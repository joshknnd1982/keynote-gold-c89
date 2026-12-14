"""Initialise the original engine in the oracle and export a post-init snapshot
(selectors, memory, thunks, host addresses) used by the C generator."""
import os as _os
_HERE = _os.path.dirname(_os.path.abspath(__file__))
ORIG = _os.environ.get('KGMM_ORIG', _os.path.join(_HERE, '..', 'orig', 'kdm11508'))
import sys, json, struct, zlib
sys.path.insert(0, _HERE)
from oracle import *

def make_oracle():
    o = Oracle()
    o.w.tick_step = 0
    return o

def export(o, path):
    w = o.w
    sels = []
    aliases = {}
    seen_base = {}
    for sel in sorted(w.sel_base):
        b = w.sel_base[sel]
        if b in seen_base:
            aliases[sel] = seen_base[b]; continue
        seen_base[b] = sel
    mods = {}
    for nm, m in w.modules.items():
        mods[nm] = {'sels': m['sels'], 'code': [s for i, s in enumerate(m['sels']) if not (m['segs'][i]['flags'] & 1)],
                    'hinst': m['hinst'], 'exports': m['exports']}
    blob = bytearray()
    for sel in sorted(w.sel_base):
        if sel in aliases: continue
        size = min(w.sel_size[sel], 0x10000) if w.sel_size[sel] else 0
        data = w.rd(sel, 0, size) if size else b''
        # grow-able segments: DGROUPs and stack get a full 64K reservation
        reserve = size
        is_dgroup = any(m['hinst'] == sel for m in w.modules.values())
        if sel == w.ss or is_dgroup or sel == w.tsel:
            reserve = 0x10000
        sels.append({'sel': sel, 'size': size, 'reserve': reserve, 'off': len(blob), 'code': any(sel in mm['code'] for mm in mods.values())})
        blob += data
    thunks = {str(off): v[0] for off, v in w.thunks.items()}
    snap = {
        'sels': sels, 'aliases': {str(k): v for k, v in aliases.items()},
        'modules': mods, 'thunk_sel': w.tsel, 'thunks': thunks,
        'rettrap': w.ret_trap & 0xffff, 'ss': w.ss, 'sp0': w.sp0,
        'next_idx': w.next_idx, 'ticks': w.ticks,
        'timer': o.timer, 'queue': [o.qsel, o.qoff], 'status': [o.ssel, o.soff],
        'kngmm_ds': o.m['hinst'], 'kngmm_cs': o.m['sels'][0],
        'mailbox_sel': w.rw(o.m['hinst'], 0x1618),
        'vxd_thunk': getattr(w, 'vxd_thunk', 0) & 0xffff,
        'wave_handle': 0x77,
        'regs': [w.reg(r) for r in (UC_X86_REG_EAX, UC_X86_REG_ECX, UC_X86_REG_EDX, UC_X86_REG_EBX,
                 UC_X86_REG_ESP, UC_X86_REG_EBP, UC_X86_REG_ESI, UC_X86_REG_EDI, UC_X86_REG_EFLAGS)],
        'wave_total': sum(len(x) for x in w.wave_out),
    }
    json.dump(snap, open(path + '.json', 'w'), indent=1)
    open(path + '.bin', 'wb').write(bytes(blob))
    print('snapshot: %d selectors, %d aliases, %d bytes (zlib %d)' % (len(sels), len(aliases), len(blob), len(zlib.compress(bytes(blob), 9))))

if __name__ == '__main__':
    o = make_oracle()
    export(o, sys.argv[1] if len(sys.argv) > 1 else _os.path.join(_HERE, '..', 'build', 'snap'))
