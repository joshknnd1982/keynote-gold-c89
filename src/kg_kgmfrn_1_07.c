/* Generated from the original Keynote Gold Multimedia machine code of KGMFRN.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMFRN code segment 1, chunks 84-95 */

int kg_c01c0_84(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb0eb:
    KG_T(0xb0eb) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0xb0ed:
    KG_T(0xb0ed) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb0ee:
    KG_T(0xb0ee) t=RB(SB[3]+0x4704UL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4704], 0x3 */
    KG_T(0xb0f3) if (!ZF) goto L_b105; /* jcc 0xb105 */
    KG_T(0xb0f5) LSEG(0,RW(SB[3]+0x24aeUL)); /* mov es, wds:[0x24ae] */
    KG_T(0xb0f9) t=RW(SB[0]+0x2166UL); PUSH16(t); /* push wes:[0x2166] */
    KG_T(0xb0fe) t=RW(SB[0]+0x2164UL); PUSH16(t); /* push wes:[0x2164] */
    KG_T(0xb103) goto L_b11a; /* jmp 0xb11a */
 L_b105:
    KG_T(0xb105) t=RB(SB[3]+0x4704UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4704], 0x2 */
    KG_T(0xb10a) if (!ZF) goto L_b11e; /* jcc 0xb11e */
    KG_T(0xb10c) LSEG(0,RW(SB[3]+0x24aeUL)); /* mov es, wds:[0x24ae] */
    KG_T(0xb110) t=RW(SB[0]+0x216aUL); PUSH16(t); /* push wes:[0x216a] */
    KG_T(0xb115) t=RW(SB[0]+0x2168UL); PUSH16(t); /* push wes:[0x2168] */
 L_b11a:
    KG_T(0xb11a) R[0]=(R[0]&0xffffff00UL)|((0x52UL)&0xffUL); /* mov al, 0x52 */
    KG_T(0xb11c) goto L_b188; /* jmp 0xb188 */
 L_b11e:
    KG_T(0xb11e) t=RB(SB[3]+0x4704UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4704], 0x0 */
    KG_T(0xb123) if (ZF) goto L_b12c; /* jcc 0xb12c */
    KG_T(0xb125) t=RB(SB[3]+0x4704UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4704], 0x1 */
    KG_T(0xb12a) if (!ZF) goto L_b18d; /* jcc 0xb18d */
 L_b12c:
    KG_T(0xb12c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4705UL))&0xffUL); /* mov al, bds:[0x4705] */
    KG_T(0xb12f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb131) t=(R[0]&0xffffUL); v=0x39UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x39 */
    KG_T(0xb134) if (ZF) goto L_b178; /* jcc 0xb178 */
    KG_T(0xb136) if ((!CF&&!ZF)) goto L_b144; /* jcc 0xb144 */
    KG_T(0xb138) t=(R[0]&0xffUL); v=0x32UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x32 */
    KG_T(0xb13a) if (SF!=OF) goto L_b144; /* jcc 0xb144 */
    KG_T(0xb13c) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); ZF=(u)==0; SF=((u)&0x80UL)!=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xb13e) if ((ZF||(SF!=OF))) goto L_b154; /* jcc 0xb154 */
    KG_T(0xb140) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xb142) if (ZF) goto L_b166; /* jcc 0xb166 */
 L_b144:
    KG_T(0xb144) LSEG(0,RW(SB[3]+0x24aeUL)); /* mov es, wds:[0x24ae] */
    KG_T(0xb148) t=RW(SB[0]+0x2172UL); PUSH16(t); /* push wes:[0x2172] */
    KG_T(0xb14d) t=RW(SB[0]+0x2170UL); PUSH16(t); /* push wes:[0x2170] */
    KG_T(0xb152) goto L_b162; /* jmp 0xb162 */
 L_b154:
    KG_T(0xb154) LSEG(0,RW(SB[3]+0x24aeUL)); /* mov es, wds:[0x24ae] */
    KG_T(0xb158) t=RW(SB[0]+0x2176UL); PUSH16(t); /* push wes:[0x2176] */
    KG_T(0xb15d) t=RW(SB[0]+0x2174UL); PUSH16(t); /* push wes:[0x2174] */
 L_b162:
    KG_T(0xb162) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb164) goto L_b188; /* jmp 0xb188 */
 L_b166:
    KG_T(0xb166) LSEG(0,RW(SB[3]+0x24aeUL)); /* mov es, wds:[0x24ae] */
    KG_T(0xb16a) t=RW(SB[0]+0x217aUL); PUSH16(t); /* push wes:[0x217a] */
    KG_T(0xb16f) t=RW(SB[0]+0x2178UL); PUSH16(t); /* push wes:[0x2178] */
    KG_T(0xb174) R[0]=(R[0]&0xffffff00UL)|((0x26UL)&0xffUL); /* mov al, 0x26 */
    KG_T(0xb176) goto L_b188; /* jmp 0xb188 */
 L_b178:
    KG_T(0xb178) LSEG(0,RW(SB[3]+0x24aeUL)); /* mov es, wds:[0x24ae] */
    KG_T(0xb17c) t=RW(SB[0]+0x217eUL); PUSH16(t); /* push wes:[0x217e] */
    KG_T(0xb181) t=RW(SB[0]+0x217cUL); PUSH16(t); /* push wes:[0x217c] */
    KG_T(0xb186) R[0]=(R[0]&0xffffff00UL)|((0xbUL)&0xffUL); /* mov al, 0xb */
 L_b188:
    KG_T(0xb188) ; /* nop  */
    KG_T(0xb189) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb18a) PUSH16(0xb18dUL); { IP=0x7894; return 1; } /* call 0x7894 */
  case 0xb18d: L_b18d:
    KG_T(0xb18d) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb190) ; /* nop  */
    KG_T(0xb191) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb192) PUSH16(0xb195UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xb195:
    KG_T(0xb195) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb197) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb19a:
    KG_T(0xb19a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb19b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb19d) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb1a0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb1a1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0xb1a4) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4994UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4994] */
    KG_T(0xb1a8) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xb1a9) ; /* nop  */
    KG_T(0xb1aa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1ab) PUSH16(0xb1aeUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xb1ae: L_b1ae:
    KG_T(0xb1ae) ; /* nop  */
    KG_T(0xb1af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1b0) PUSH16(0xb1b3UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xb1b3:
    KG_T(0xb1b3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb1b5) ; /* nop  */
    KG_T(0xb1b6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1b7) PUSH16(0xb1baUL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0xb1ba:
    KG_T(0xb1ba) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb1bc) if (ZF) goto L_b1c8; /* jcc 0xb1c8 */
    KG_T(0xb1be) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0xb1c1) if (ZF) goto L_b1c8; /* jcc 0xb1c8 */
    KG_T(0xb1c3) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xb1c6) if (!ZF) goto L_b1ae; /* jcc 0xb1ae */
 L_b1c8:
    KG_T(0xb1c8) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0xb1cb) if (ZF) goto L_b1e4; /* jcc 0xb1e4 */
    KG_T(0xb1cd) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xb1d0) if (ZF) goto L_b1e4; /* jcc 0xb1e4 */
    KG_T(0xb1d2) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb1d4) ; /* nop  */
    KG_T(0xb1d5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1d6) PUSH16(0xb1d9UL); goto L_b1f4; /* call 0xb1f4 */
  case 0xb1d9:
    KG_T(0xb1d9) t=(R[0]&0xffUL); v=0x6fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x6f */
    KG_T(0xb1db) if (ZF) goto L_b1ec; /* jcc 0xb1ec */
    KG_T(0xb1dd) ; /* nop  */
    KG_T(0xb1de) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1df) PUSH16(0xb1e2UL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0xb1e2:
    KG_T(0xb1e2) goto L_b1ec; /* jmp 0xb1ec */
 L_b1e4:
    KG_T(0xb1e4) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb1e7) ; /* nop  */
    KG_T(0xb1e8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1e9) PUSH16(0xb1ecUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xb1ec: L_b1ec:
    KG_T(0xb1ec) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb1ee) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb1ef) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb1f1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb1f2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb1f4: L_b1f4:
    KG_T(0xb1f4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb1f5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb1f7) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xb1fa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb1fb) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb1fc) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb1fd) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xb1ff) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xb203) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffUL)); /* mov bss:[bp+0xfff6], dl */
    KG_T(0xb206) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_b209:
    KG_T(0xb209) ; /* nop  */
    KG_T(0xb20a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb20b) PUSH16(0xb20eUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xb20e:
    KG_T(0xb20e) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xb210) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xb211) if (ZF) goto L_b239; /* jcc 0xb239 */
    KG_T(0xb213) t=(R[0]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xa */
    KG_T(0xb216) if (SF!=OF) goto L_b22c; /* jcc 0xb22c */
    KG_T(0xb218) if (OF) goto L_b22c; /* jcc 0xb22c */
    KG_T(0xb21a) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); ZF=(u)==0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xb21b) if ((ZF||(SF!=OF))) goto L_b239; /* jcc 0xb239 */
    KG_T(0xb21d) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x3 */
    KG_T(0xb220) if (ZF) goto L_b239; /* jcc 0xb239 */
    KG_T(0xb222) t=(R[0]&0xffffUL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x13 */
    KG_T(0xb225) if (ZF) goto L_b239; /* jcc 0xb239 */
    KG_T(0xb227) t=(R[0]&0xffffUL); v=0x5fUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5f */
    KG_T(0xb22a) if (ZF) goto L_b239; /* jcc 0xb239 */
 L_b22c:
    KG_T(0xb22c) t=(R[6]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x8 */
    KG_T(0xb22f) if (ZF) goto L_b262; /* jcc 0xb262 */
    KG_T(0xb231) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xb233) WB(SB[2]+((R[5]+R[6]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfff6], al */
    KG_T(0xb236) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb237) goto L_b23d; /* jmp 0xb23d */
 L_b239:
    KG_T(0xb239) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_b23d:
    KG_T(0xb23d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb241) if (ZF) goto L_b209; /* jcc 0xb209 */
    KG_T(0xb243) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb246) ; /* nop  */
    KG_T(0xb247) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb248) PUSH16(0xb24bUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xb24b:
    KG_T(0xb24b) WB(SB[2]+((R[5]+R[6]+0xfff6UL)&0xffffUL),0x0UL); /* mov bss:[bp+si+0xfff6], 0x0 */
    KG_T(0xb24f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0xb252) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb253) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb254) ; /* nop  */
    KG_T(0xb255) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb256) PUSH16(0xb259UL); { IP=0x5862; return 1; } /* call 0x5862 */
  case 0xb259:
    KG_T(0xb259) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb25c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb25e) if (ZF) goto L_b275; /* jcc 0xb275 */
    KG_T(0xb260) goto L_b281; /* jmp 0xb281 */
 L_b262:
    KG_T(0xb262) ; /* nop  */
    KG_T(0xb263) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb264) PUSH16(0xb267UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xb267:
    KG_T(0xb267) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb269) ; /* nop  */
    KG_T(0xb26a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb26b) PUSH16(0xb26eUL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0xb26e:
    KG_T(0xb26e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb270) if (!ZF) goto L_b275; /* jcc 0xb275 */
    KG_T(0xb272) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb273) if (!ZF) goto L_b262; /* jcc 0xb262 */
 L_b275:
    KG_T(0xb275) R[0]=(R[0]&0xffff0000UL)|((0xf1UL)&0xffffUL); /* mov ax, 0xf1 */
    KG_T(0xb278) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb279) ; /* nop  */
    KG_T(0xb27a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb27b) PUSH16(0xb27eUL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0xb27e:
    KG_T(0xb27e) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xb27f) R[0]=(R[0]&0xffffff00UL)|((0x6fUL)&0xffUL); /* mov al, 0x6f */
 L_b281:
    KG_T(0xb281) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb282) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb283) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb285) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb286) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb288:
    KG_T(0xb288) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb289) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb28b) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0xb28e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb28f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb290) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xe] */
    KG_T(0xb293) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0xb296) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wes:[si] */
    KG_T(0xb299) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[si+0x2] */
    KG_T(0xb29d) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xb2a0) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff0], dx */
    KG_T(0xb2a3) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xb2a6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0xb2aa) u=((R[0]&0xffffUL))|(RW(SB[0]+((R[3])&0xffffUL))); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wes:[bx] */
    KG_T(0xb2ad) if (!ZF) goto L_b2b2; /* jcc 0xb2b2 */
    KG_T(0xb2af) { IP=0xb437; return 1; } /* jmp 0xb437 */
 L_b2b2:
    KG_T(0xb2b2) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx] */
    KG_T(0xb2b5) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x1 */
    KG_T(0xb2b9) if (!ZF) goto L_b2c5; /* jcc 0xb2c5 */
    KG_T(0xb2bb) t=RW(SB[3]+0x25dbUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x25db], 0x0 */
    KG_T(0xb2c0) if (!ZF) goto L_b2c5; /* jcc 0xb2c5 */
    KG_T(0xb2c2) { IP=0xb437; return 1; } /* jmp 0xb437 */
 L_b2c5:
    KG_T(0xb2c5) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb2c7) WW(SB[3]+0x61b2UL,0x0UL); /* mov wds:[0x61b2], 0x0 */
    KG_T(0xb2cd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb2d0) WB(SB[3]+0x55b5UL,(R[0]&0xffUL)); /* mov bds:[0x55b5], al */
    KG_T(0xb2d3) t=RW(SB[2]+((R[5]+0x12UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x12UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x12] */
    KG_T(0xb2d6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xb2d9) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0x2] */
    KG_T(0xb2dd) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xb2df) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xb2e2) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xb2e4) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb2e6) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x7e */
    KG_T(0xb2ea) if (!ZF) goto L_b2ed; /* jcc 0xb2ed */
    KG_T(0xb2ec) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_b2ed:
    KG_T(0xb2ed) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff2], di */
    KG_T(0xb2f0) t=RW(SB[2]+((R[5]+0x14UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x14] */
    KG_T(0xb2f3) t=RW(SB[2]+((R[5]+0x12UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x12] */
    KG_T(0xb2f6) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0xb2f9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb2fa) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb2fd) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb300) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb303) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb306) ; /* nop  */
    KG_T(0xb307) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb308) PUSH16(0xb30bUL); { IP=0xb982; return 1; } /* call 0xb982 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_85(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb30b:
    KG_T(0xb30b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb30d) if (!ZF) goto L_b312; /* jcc 0xb312 */
    KG_T(0xb30f) goto L_b439; /* jmp 0xb439 */
 L_b312:
    KG_T(0xb312) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3448UL))&0xffffUL); /* mov ax, wds:[0x3448] */
    KG_T(0xb315) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x344aUL))&0xffffUL); /* mov dx, wds:[0x344a] */
    KG_T(0xb319) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb31b) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xb31e) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x344cUL))&0xffffUL); /* mov cx, wds:[0x344c] */
    KG_T(0xb322) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x344eUL))&0xffffUL); /* mov bx, wds:[0x344e] */
    KG_T(0xb326) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0xb328) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
    KG_T(0xb32b) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, ax */
    KG_T(0xb32d) if (!CF) goto L_b332; /* jcc 0xb332 */
    KG_T(0xb32f) goto L_b3f0; /* jmp 0xb3f0 */
 L_b332:
    KG_T(0xb332) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xb336) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xb339) t=RB(SB[0]+((R[6])&0xffffUL)); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0xfd */
    KG_T(0xb33d) if (!ZF) goto L_b345; /* jcc 0xb345 */
    KG_T(0xb33f) t=(R[6]&0xffffUL); v=0x7UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x7 */
    KG_T(0xb342) goto L_b3e6; /* jmp 0xb3e6 */
 L_b345:
    KG_T(0xb345) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb348) ; /* nop  */
    KG_T(0xb349) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb34a) PUSH16(0xb34dUL); { IP=0x939e; return 1; } /* call 0x939e */
  case 0xb34d:
    KG_T(0xb34d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb34f) if (!ZF) goto L_b354; /* jcc 0xb354 */
    KG_T(0xb351) goto L_b3e6; /* jmp 0xb3e6 */
 L_b354:
    KG_T(0xb354) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0xb357) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffff] */
    KG_T(0xb35a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0xb35d) WW(SB[3]+0x344cUL,(R[0]&0xffffUL)); /* mov wds:[0x344c], ax */
    KG_T(0xb360) WW(SB[3]+0x344eUL,(R[1]&0xffffUL)); /* mov wds:[0x344e], cx */
    KG_T(0xb364) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff2] */
 L_b367:
    KG_T(0xb367) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0xb36a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb36b) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xb36e) t=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2] */
    KG_T(0xb372) t=RW(SB[0]+((R[3])&0xffffUL)); PUSH16(t); /* push wes:[bx] */
    KG_T(0xb375) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xb378) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb37b) ; /* nop  */
    KG_T(0xb37c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb37d) PUSH16(0xb380UL); goto L_b442; /* call 0xb442 */
  case 0xb380:
    KG_T(0xb380) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb383) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x61b2UL))&0xffffUL); /* mov ax, wds:[0x61b2] */
    KG_T(0xb386) ; /* nop  */
    KG_T(0xb387) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb388) PUSH16(0xb38bUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xb38b:
    KG_T(0xb38b) WW(SB[3]+0x61b2UL,0x0UL); /* mov wds:[0x61b2], 0x0 */
    KG_T(0xb391) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb392) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb394) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfffa] */
    KG_T(0xb397) if ((!CF&&!ZF)) goto L_b3ae; /* jcc 0xb3ae */
    KG_T(0xb399) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xb39c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb39f) ; /* nop  */
    KG_T(0xb3a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb3a1) PUSH16(0xb3a4UL); { IP=0x939e; return 1; } /* call 0x939e */
  case 0xb3a4:
    KG_T(0xb3a4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb3a6) if (ZF) goto L_b3ae; /* jcc 0xb3ae */
    KG_T(0xb3a8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb3ac) if (!ZF) goto L_b367; /* jcc 0xb367 */
 L_b3ae:
    KG_T(0xb3ae) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb3b2) if (!ZF) goto L_b3f0; /* jcc 0xb3f0 */
    KG_T(0xb3b4) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], si */
    KG_T(0xb3b7) if (CF) goto L_b409; /* jcc 0xb409 */
    KG_T(0xb3b9) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_b3bc:
    KG_T(0xb3bc) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xb3bf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb3c2) ; /* nop  */
    KG_T(0xb3c3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb3c4) PUSH16(0xb3c7UL); { IP=0x939e; return 1; } /* call 0x939e */
  case 0xb3c7:
    KG_T(0xb3c7) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb3c9) if (ZF) goto L_b3d2; /* jcc 0xb3d2 */
    KG_T(0xb3cb) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb3cc) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb3ce) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xb3d0) if ((CF||ZF)) goto L_b3bc; /* jcc 0xb3bc */
 L_b3d2:
    KG_T(0xb3d2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xb3d5) WW(SB[3]+0x3448UL,(R[6]&0xffffUL)); /* mov wds:[0x3448], si */
    KG_T(0xb3d9) WW(SB[3]+0x344aUL,(R[0]&0xffffUL)); /* mov wds:[0x344a], ax */
    KG_T(0xb3dc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xb3df) WW(SB[3]+0x344cUL,(R[7]&0xffffUL)); /* mov wds:[0x344c], di */
    KG_T(0xb3e3) WW(SB[3]+0x344eUL,(R[0]&0xffffUL)); /* mov wds:[0x344e], ax */
 L_b3e6:
    KG_T(0xb3e6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb3e7) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb3e9) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, di */
    KG_T(0xb3eb) if ((!CF&&!ZF)) goto L_b3f0; /* jcc 0xb3f0 */
    KG_T(0xb3ed) goto L_b332; /* jmp 0xb332 */
 L_b3f0:
    KG_T(0xb3f0) t=RB(SB[3]+0x55b5UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x55b5], 0x0 */
    KG_T(0xb3f5) if (ZF) goto L_b411; /* jcc 0xb411 */
    KG_T(0xb3f7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0xb3fa) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xb3fd) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0xb400) if (CF) goto L_b40e; /* jcc 0xb40e */
    KG_T(0xb402) ; /* nop  */
    KG_T(0xb403) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb404) PUSH16(0xb407UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xb407:
    KG_T(0xb407) goto L_b411; /* jmp 0xb411 */
 L_b409:
    KG_T(0xb409) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0xb40c) goto L_b3d2; /* jmp 0xb3d2 */
 L_b40e:
    KG_T(0xb40e) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
 L_b411:
    KG_T(0xb411) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb415) if (!ZF) goto L_b432; /* jcc 0xb432 */
    KG_T(0xb417) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0xb41a) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffee] */
    KG_T(0xb41d) ; /* nop  */
    KG_T(0xb41e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb41f) PUSH16(0xb422UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xb422:
    KG_T(0xb422) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0xb425) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff0] */
    KG_T(0xb428) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xb42b) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xb42e) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
 L_b432:
    KG_T(0xb432) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb435) goto L_b439; /* jmp 0xb439 */
  case 0xb437:
    KG_T(0xb437) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_b439:
    KG_T(0xb439) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb43a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb43b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb43d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb43e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0xb442: L_b442:
    KG_T(0xb442) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb443) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb445) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb448) t=RB(SB[3]+0x4979UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4979], 0x0 */
    KG_T(0xb44d) if (ZF) goto L_b452; /* jcc 0xb452 */
    KG_T(0xb44f) goto L_b519; /* jmp 0xb519 */
 L_b452:
    KG_T(0xb452) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb454) t=(R[0]&0xffffUL); v=0x55UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x55 */
    KG_T(0xb457) t=(R[0]&0xffffUL); v=0x15UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x15 */
    KG_T(0xb45a) if ((!CF&&!ZF)) goto L_b490; /* jcc 0xb490 */
    KG_T(0xb45c) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xb45e) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xb45f) IP=(unsigned)RW(SB[1]+((R[3]+0xb464UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xb464] */
 L_b490:
    KG_T(0xb490) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0xb493) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb494) ; /* nop  */
    KG_T(0xb495) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb496) PUSH16(0xb499UL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0xb499:
    KG_T(0xb499) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xb49a) goto L_b519; /* jmp 0xb519 */
  case 0xb49c:
    KG_T(0xb49c) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb49f) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb4a2) ; /* nop  */
    KG_T(0xb4a3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb4a4) PUSH16(0xb4a7UL); { IP=0xb5f0; return 1; } /* call 0xb5f0 */
  case 0xb4a7:
    KG_T(0xb4a7) { IP=0xb5e7; return 1; } /* jmp 0xb5e7 */
  case 0xb4aa:
    KG_T(0xb4aa) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb4ad) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb4b0) ; /* nop  */
    KG_T(0xb4b1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb4b2) PUSH16(0xb4b5UL); { IP=0xb60c; return 1; } /* call 0xb60c */
  case 0xb4b5:
    KG_T(0xb4b5) { IP=0xb5e7; return 1; } /* jmp 0xb5e7 */
  case 0xb4b8:
    KG_T(0xb4b8) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb4bb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb4be) ; /* nop  */
    KG_T(0xb4bf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb4c0) PUSH16(0xb4c3UL); { IP=0xb6c2; return 1; } /* call 0xb6c2 */
  case 0xb4c3:
    KG_T(0xb4c3) { IP=0xb5e7; return 1; } /* jmp 0xb5e7 */
  case 0xb4c6:
    KG_T(0xb4c6) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb4c9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb4cc) ; /* nop  */
    KG_T(0xb4cd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb4ce) PUSH16(0xb4d1UL); { IP=0xb6e0; return 1; } /* call 0xb6e0 */
  case 0xb4d1:
    KG_T(0xb4d1) { IP=0xb5e7; return 1; } /* jmp 0xb5e7 */
  case 0xb4d4:
    KG_T(0xb4d4) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb4d7) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb4da) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb4dd) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb4e0) ; /* nop  */
    KG_T(0xb4e1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb4e2) PUSH16(0xb4e5UL); { IP=0xb712; return 1; } /* call 0xb712 */
  case 0xb4e5:
    KG_T(0xb4e5) { IP=0xb5e7; return 1; } /* jmp 0xb5e7 */
  case 0xb4e8:
    KG_T(0xb4e8) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb4eb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb4ee) ; /* nop  */
    KG_T(0xb4ef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb4f0) PUSH16(0xb4f3UL); { IP=0xb812; return 1; } /* call 0xb812 */
  case 0xb4f3:
    KG_T(0xb4f3) { IP=0xb5e7; return 1; } /* jmp 0xb5e7 */
  case 0xb4f6:
    KG_T(0xb4f6) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb4f9) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb4fc) ; /* nop  */
    KG_T(0xb4fd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb4fe) PUSH16(0xb501UL); { IP=0xb870; return 1; } /* call 0xb870 */
  case 0xb501:
    KG_T(0xb501) { IP=0xb5e7; return 1; } /* jmp 0xb5e7 */
  case 0xb504:
    KG_T(0xb504) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb507) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb50a) ; /* nop  */
    KG_T(0xb50b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb50c) PUSH16(0xb50fUL); { IP=0xb88c; return 1; } /* call 0xb88c */
  case 0xb50f:
    KG_T(0xb50f) { IP=0xb5e7; return 1; } /* jmp 0xb5e7 */
  case 0xb512:
    KG_T(0xb512) t=RB(SB[3]+0x3674UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x3674], 0x1 */
    KG_T(0xb517) if (!ZF) goto L_b51e; /* jcc 0xb51e */
  case 0xb519: L_b519:
    KG_T(0xb519) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb51b) { IP=0xb5e7; return 1; } /* jmp 0xb5e7 */
 L_b51e:
    KG_T(0xb51e) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb521) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb524) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb527) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb52a) ; /* nop  */
    KG_T(0xb52b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb52c) PUSH16(0xb52fUL); { IP=0xb8a8; return 1; } /* call 0xb8a8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_86(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb52f:
    KG_T(0xb52f) goto L_b5e7; /* jmp 0xb5e7 */
  case 0xb532:
    KG_T(0xb532) t=RB(SB[3]+0x4998UL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4998], 0x2 */
    KG_T(0xb537) if (!ZF) { IP=0xb519; return 1; } /* jcc 0xb519 */
    KG_T(0xb539) t=RB(SB[3]+0x4970UL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4970], 0x5 */
    KG_T(0xb53e) goto L_b5a4; /* jmp 0xb5a4 */
  case 0xb540:
    KG_T(0xb540) t=RB(SB[3]+0x4998UL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4998], 0x2 */
    KG_T(0xb545) if (!ZF) goto L_b54c; /* jcc 0xb54c */
    KG_T(0xb547) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4970UL))&0xffUL); /* mov al, bds:[0x4970] */
    KG_T(0xb54a) goto L_b54f; /* jmp 0xb54f */
 L_b54c:
    KG_T(0xb54c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4998UL))&0xffUL); /* mov al, bds:[0x4998] */
 L_b54f:
    KG_T(0xb54f) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xa */
    KG_T(0xb551) if (ZF) goto L_b5a9; /* jcc 0xb5a9 */
    KG_T(0xb553) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x6 */
    KG_T(0xb555) if (ZF) goto L_b5a9; /* jcc 0xb5a9 */
    KG_T(0xb557) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x9 */
    KG_T(0xb559) if (ZF) goto L_b5a9; /* jcc 0xb5a9 */
    KG_T(0xb55b) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x1 */
    KG_T(0xb55d) if (ZF) goto L_b5a9; /* jcc 0xb5a9 */
    KG_T(0xb55f) { IP=0xb519; return 1; } /* jmp 0xb519 */
  case 0xb561:
    KG_T(0xb561) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4682UL))&0xffUL); /* mov al, bds:[0x4682] */
    KG_T(0xb564) goto L_b5e7; /* jmp 0xb5e7 */
  case 0xb567:
    KG_T(0xb567) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x35f0UL))&0xffUL); /* mov al, bds:[0x35f0] */
    KG_T(0xb56a) goto L_b5e7; /* jmp 0xb5e7 */
  case 0xb56c:
    KG_T(0xb56c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x55f2UL))&0xffUL); /* mov al, bds:[0x55f2] */
    KG_T(0xb56f) goto L_b5e7; /* jmp 0xb5e7 */
  case 0xb571:
    KG_T(0xb571) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x467eUL))&0xffUL); /* mov al, bds:[0x467e] */
    KG_T(0xb574) goto L_b5e7; /* jmp 0xb5e7 */
  case 0xb576:
    KG_T(0xb576) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5336UL))&0xffUL); /* mov al, bds:[0x5336] */
    KG_T(0xb579) goto L_b5e7; /* jmp 0xb5e7 */
  case 0xb57b:
    KG_T(0xb57b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x533aUL))&0xffUL); /* mov al, bds:[0x533a] */
    KG_T(0xb57e) goto L_b5e7; /* jmp 0xb5e7 */
  case 0xb580:
    KG_T(0xb580) t=RB(SB[3]+0x55f2UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x55f2], 0x0 */
    KG_T(0xb585) if (!ZF) goto L_b5a9; /* jcc 0xb5a9 */
    KG_T(0xb587) t=RB(SB[3]+0x467eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x467e], 0x0 */
    KG_T(0xb58c) if (!ZF) goto L_b5a9; /* jcc 0xb5a9 */
    KG_T(0xb58e) t=RB(SB[3]+0x5336UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5336], 0x0 */
    KG_T(0xb593) if (!ZF) goto L_b5a9; /* jcc 0xb5a9 */
    KG_T(0xb595) t=RB(SB[3]+0x533aUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x533a], 0x0 */
    KG_T(0xb59a) if (!ZF) goto L_b5a9; /* jcc 0xb5a9 */
    KG_T(0xb59c) { IP=0xb519; return 1; } /* jmp 0xb519 */
  case 0xb59f:
    KG_T(0xb59f) t=RB(SB[3]+0x55f3UL); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x55f3], 0x2d */
 L_b5a4:
    KG_T(0xb5a4) if (ZF) goto L_b5a9; /* jcc 0xb5a9 */
    KG_T(0xb5a6) { IP=0xb519; return 1; } /* jmp 0xb519 */
 L_b5a9:
    KG_T(0xb5a9) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb5ab) goto L_b5e7; /* jmp 0xb5e7 */
  case 0xb5ad:
    KG_T(0xb5ad) t=RB(SB[3]+0x55f2UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x55f2], 0x0 */
    KG_T(0xb5b2) if (ZF) goto L_b5bb; /* jcc 0xb5bb */
    KG_T(0xb5b4) t=RB(SB[3]+0x55f3UL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x55f3], 0x20 */
    KG_T(0xb5b9) if (ZF) goto L_b5be; /* jcc 0xb5be */
 L_b5bb:
    KG_T(0xb5bb) { IP=0xb519; return 1; } /* jmp 0xb519 */
 L_b5be:
    KG_T(0xb5be) t=RB(SB[3]+0x2f42UL); v=0x61UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x2f42], 0x61 */
    KG_T(0xb5c3) if (CF) goto L_b5cc; /* jcc 0xb5cc */
    KG_T(0xb5c5) t=RB(SB[3]+0x2f42UL); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2f42], 0x7a */
    KG_T(0xb5ca) if ((CF||ZF)) goto L_b5a9; /* jcc 0xb5a9 */
 L_b5cc:
    KG_T(0xb5cc) t=RB(SB[3]+0x2f42UL); v=0x41UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x2f42], 0x41 */
    KG_T(0xb5d1) if (CF) goto L_b5da; /* jcc 0xb5da */
    KG_T(0xb5d3) t=RB(SB[3]+0x2f42UL); v=0x5aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2f42], 0x5a */
    KG_T(0xb5d8) if ((CF||ZF)) goto L_b5dd; /* jcc 0xb5dd */
 L_b5da:
    KG_T(0xb5da) { IP=0xb519; return 1; } /* jmp 0xb519 */
 L_b5dd:
    KG_T(0xb5dd) goto L_b5a9; /* jmp 0xb5a9 */
  case 0xb5df:
    KG_T(0xb5df) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x533dUL))&0xffUL); /* mov al, bds:[0x533d] */
    KG_T(0xb5e2) goto L_b5e7; /* jmp 0xb5e7 */
  case 0xb5e4:
    KG_T(0xb5e4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x367aUL))&0xffUL); /* mov al, bds:[0x367a] */
  case 0xb5e7: L_b5e7:
    KG_T(0xb5e7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb5e9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb5ea) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xb5f0:
    KG_T(0xb5f0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb5f1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb5f3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xb5f6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb5f9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb5fb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x13a2] */
    KG_T(0xb5ff) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0xb601) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0xb603) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xb605) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0xb607) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb608) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb60c:
    KG_T(0xb60c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb60d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb60f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb610) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb613) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb614) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb615) ; /* nop  */
    KG_T(0xb616) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb617) PUSH16(0xb61aUL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb61a:
    KG_T(0xb61a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb61c) t=(R[6]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2d */
    KG_T(0xb61f) if (!ZF) goto L_b626; /* jcc 0xb626 */
    KG_T(0xb621) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb623) goto L_b6bb; /* jmp 0xb6bb */
 L_b626:
    KG_T(0xb626) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb629) if (ZF) goto L_b62e; /* jcc 0xb62e */
    KG_T(0xb62b) goto L_b6b9; /* jmp 0xb6b9 */
 L_b62e:
    KG_T(0xb62e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb631) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb632) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb633) ; /* nop  */
    KG_T(0xb634) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb635) PUSH16(0xb638UL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb638:
    KG_T(0xb638) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb63a) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x22 */
    KG_T(0xb63d) if (ZF) goto L_b62e; /* jcc 0xb62e */
    KG_T(0xb63f) t=(R[6]&0xffffUL); v=0xafUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xaf */
    KG_T(0xb643) if (ZF) goto L_b62e; /* jcc 0xb62e */
    KG_T(0xb645) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0xb648) if (ZF) goto L_b62e; /* jcc 0xb62e */
    KG_T(0xb64a) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7d */
    KG_T(0xb64d) if (ZF) goto L_b62e; /* jcc 0xb62e */
    KG_T(0xb64f) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x5d */
    KG_T(0xb652) if (ZF) goto L_b62e; /* jcc 0xb62e */
    KG_T(0xb654) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x29 */
    KG_T(0xb657) if (ZF) goto L_b62e; /* jcc 0xb62e */
    KG_T(0xb659) ; /* nop  */
    KG_T(0xb65a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb65b) PUSH16(0xb65eUL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0xb65e:
    KG_T(0xb65e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb660) if (ZF) goto L_b6b9; /* jcc 0xb6b9 */
    KG_T(0xb662) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb665) if (!ZF) goto L_b69a; /* jcc 0xb69a */
    KG_T(0xb667) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb66a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb66b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb66c) ; /* nop  */
    KG_T(0xb66d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb66e) PUSH16(0xb671UL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb671:
    KG_T(0xb671) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb673) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb676) if (!ZF) goto L_b695; /* jcc 0xb695 */
    KG_T(0xb678) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb67b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb67c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb67d) ; /* nop  */
    KG_T(0xb67e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb67f) PUSH16(0xb682UL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb682:
    KG_T(0xb682) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x20 */
    KG_T(0xb685) if (!ZF) goto L_b6b4; /* jcc 0xb6b4 */
    KG_T(0xb687) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb68a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb68b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb68c) ; /* nop  */
    KG_T(0xb68d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb68e) PUSH16(0xb691UL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb691:
    KG_T(0xb691) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xb693) goto L_b6b2; /* jmp 0xb6b2 */
 L_b695:
    KG_T(0xb695) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb698) goto L_b6b2; /* jmp 0xb6b2 */
 L_b69a:
    KG_T(0xb69a) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0xb69d) if (!ZF) goto L_b6b9; /* jcc 0xb6b9 */
    KG_T(0xb69f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb6a2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb6a3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb6a4) ; /* nop  */
    KG_T(0xb6a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb6a6) PUSH16(0xb6a9UL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb6a9:
    KG_T(0xb6a9) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb6ab) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb6ad) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x231b], 0x2 */
 L_b6b2:
    KG_T(0xb6b2) if (ZF) goto L_b6b9; /* jcc 0xb6b9 */
 L_b6b4:
    KG_T(0xb6b4) WB(SB[3]+0x55b5UL,0x1UL); /* mov bds:[0x55b5], 0x1 */
 L_b6b9:
    KG_T(0xb6b9) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_b6bb:
    KG_T(0xb6bb) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb6bc) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb6be) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb6bf) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb6c2:
    KG_T(0xb6c2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb6c3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb6c5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb6c8) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb6c9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb6ca) ; /* nop  */
    KG_T(0xb6cb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb6cc) PUSH16(0xb6cfUL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb6cf:
    KG_T(0xb6cf) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0xb6d2) if (ZF) goto L_b6d8; /* jcc 0xb6d8 */
    KG_T(0xb6d4) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb6d6) goto L_b6da; /* jmp 0xb6da */
 L_b6d8:
    KG_T(0xb6d8) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_b6da:
    KG_T(0xb6da) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb6dc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb6dd) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb6e0:
    KG_T(0xb6e0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb6e1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb6e3) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb6e6) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb6e7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb6e8) ; /* nop  */
    KG_T(0xb6e9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb6ea) PUSH16(0xb6edUL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb6ed:
    KG_T(0xb6ed) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0xb6f0) if (!ZF) { IP=0xb70a; return 1; } /* jcc 0xb70a */
    KG_T(0xb6f2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb6f5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb6f6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb6f7) ; /* nop  */
    KG_T(0xb6f8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb6f9) PUSH16(0xb6fcUL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb6fc:
    KG_T(0xb6fc) ; /* nop  */
    KG_T(0xb6fd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb6fe) PUSH16(0xb701UL); { IP=0x775c; return 1; } /* call 0x775c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_87(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb701:
    KG_T(0xb701) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb703) if (ZF) goto L_b70a; /* jcc 0xb70a */
    KG_T(0xb705) WB(SB[3]+0x55b5UL,0x1UL); /* mov bds:[0x55b5], 0x1 */
  case 0xb70a: L_b70a:
    KG_T(0xb70a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb70c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb70e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb70f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb712:
    KG_T(0xb712) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb713) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb715) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb716) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb719) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb71a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb71b) ; /* nop  */
    KG_T(0xb71c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb71d) PUSH16(0xb720UL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb720:
    KG_T(0xb720) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x2e */
    KG_T(0xb723) if (ZF) goto L_b72a; /* jcc 0xb72a */
 L_b725:
    KG_T(0xb725) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb727) goto L_b80b; /* jmp 0xb80b */
 L_b72a:
    KG_T(0xb72a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* add wss:[bp+0x6], 0x2 */
    KG_T(0xb72e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xa] */
    KG_T(0xb731) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb732) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb733) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb736) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb737) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb738) ; /* nop  */
    KG_T(0xb739) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb73a) PUSH16(0xb73dUL); { IP=0x9d3c; return 1; } /* call 0x9d3c */
  case 0xb73d:
    KG_T(0xb73d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb73f) if (ZF) goto L_b744; /* jcc 0xb744 */
    KG_T(0xb741) goto L_b806; /* jmp 0xb806 */
 L_b744:
    KG_T(0xb744) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* sub wss:[bp+0x6], 0x2 */
    KG_T(0xb748) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb74b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb74c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb74d) ; /* nop  */
    KG_T(0xb74e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb74f) PUSH16(0xb752UL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb752:
    KG_T(0xb752) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb754) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb757) if (!ZF) goto L_b76c; /* jcc 0xb76c */
    KG_T(0xb759) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb75c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb75d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb75e) ; /* nop  */
    KG_T(0xb75f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb760) PUSH16(0xb763UL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb763:
    KG_T(0xb763) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xb765) if (ZF) goto L_b76a; /* jcc 0xb76a */
    KG_T(0xb767) goto L_b806; /* jmp 0xb806 */
 L_b76a:
    KG_T(0xb76a) goto L_b725; /* jmp 0xb725 */
 L_b76c:
    KG_T(0xb76c) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb76f) if (!ZF) goto L_b79d; /* jcc 0xb79d */
    KG_T(0xb771) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb774) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb775) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb776) ; /* nop  */
    KG_T(0xb777) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb778) PUSH16(0xb77bUL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb77b:
    KG_T(0xb77b) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0xb77e) if (!ZF) goto L_b79d; /* jcc 0xb79d */
    KG_T(0xb780) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb783) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb784) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb785) ; /* nop  */
    KG_T(0xb786) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb787) PUSH16(0xb78aUL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb78a:
    KG_T(0xb78a) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xb78c) if (!ZF) goto L_b79d; /* jcc 0xb79d */
    KG_T(0xb78e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb791) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb792) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb793) ; /* nop  */
    KG_T(0xb794) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb795) PUSH16(0xb798UL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb798:
    KG_T(0xb798) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x2e */
    KG_T(0xb79b) if (ZF) goto L_b725; /* jcc 0xb725 */
 L_b79d:
    KG_T(0xb79d) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x22 */
    KG_T(0xb7a0) if (ZF) goto L_b7bc; /* jcc 0xb7bc */
    KG_T(0xb7a2) t=(R[6]&0xffffUL); v=0xafUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xaf */
    KG_T(0xb7a6) if (ZF) goto L_b7bc; /* jcc 0xb7bc */
    KG_T(0xb7a8) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0xb7ab) if (ZF) goto L_b7bc; /* jcc 0xb7bc */
    KG_T(0xb7ad) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7d */
    KG_T(0xb7b0) if (ZF) goto L_b7bc; /* jcc 0xb7bc */
    KG_T(0xb7b2) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x5d */
    KG_T(0xb7b5) if (ZF) goto L_b7bc; /* jcc 0xb7bc */
    KG_T(0xb7b7) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x29 */
    KG_T(0xb7ba) if (!ZF) goto L_b7ca; /* jcc 0xb7ca */
 L_b7bc:
    KG_T(0xb7bc) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb7bf) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb7c0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb7c1) ; /* nop  */
    KG_T(0xb7c2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb7c3) PUSH16(0xb7c6UL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb7c6:
    KG_T(0xb7c6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb7c8) goto L_b79d; /* jmp 0xb79d */
 L_b7ca:
    KG_T(0xb7ca) t=(R[6]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2c */
    KG_T(0xb7cd) if (ZF) goto L_b806; /* jcc 0xb806 */
    KG_T(0xb7cf) t=(R[6]&0xffffUL); v=0x3bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3b */
    KG_T(0xb7d2) if (ZF) goto L_b806; /* jcc 0xb806 */
    KG_T(0xb7d4) t=(R[6]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3a */
    KG_T(0xb7d7) if (ZF) goto L_b806; /* jcc 0xb806 */
    KG_T(0xb7d9) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb7dc) if (ZF) goto L_b806; /* jcc 0xb806 */
    KG_T(0xb7de) t=(R[6]&0xffffUL); v=0x21UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x21 */
    KG_T(0xb7e1) if (ZF) goto L_b806; /* jcc 0xb806 */
    KG_T(0xb7e3) t=(R[6]&0xffffUL); v=0x3fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3f */
    KG_T(0xb7e6) if (ZF) goto L_b806; /* jcc 0xb806 */
    KG_T(0xb7e8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x61b2UL))&0xffffUL); /* mov ax, wds:[0x61b2] */
    KG_T(0xb7eb) ; /* nop  */
    KG_T(0xb7ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb7ed) PUSH16(0xb7f0UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xb7f0:
    KG_T(0xb7f0) WW(SB[3]+0x61b2UL,0x0UL); /* mov wds:[0x61b2], 0x0 */
    KG_T(0xb7f6) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb7f9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb7fc) ; /* nop  */
    KG_T(0xb7fd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb7fe) PUSH16(0xb801UL); { IP=0xb60c; return 1; } /* call 0xb60c */
  case 0xb801:
    KG_T(0xb801) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x55b5UL))&0xffUL); /* mov al, bds:[0x55b5] */
    KG_T(0xb804) goto L_b80b; /* jmp 0xb80b */
 L_b806:
    KG_T(0xb806) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb808) WB(SB[3]+0x55b5UL,(R[0]&0xffUL)); /* mov bds:[0x55b5], al */
 L_b80b:
    KG_T(0xb80b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb80c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb80e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb80f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xb812:
    KG_T(0xb812) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb813) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb815) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb818) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb819) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb81c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb81d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb81e) ; /* nop  */
    KG_T(0xb81f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb820) PUSH16(0xb823UL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb823:
    KG_T(0xb823) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb825) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb828) if (!ZF) goto L_b83c; /* jcc 0xb83c */
    KG_T(0xb82a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xb82e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb831) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb832) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb833) ; /* nop  */
    KG_T(0xb834) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb835) PUSH16(0xb838UL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb838:
    KG_T(0xb838) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb83a) goto L_b840; /* jmp 0xb840 */
 L_b83c:
    KG_T(0xb83c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_b840:
    KG_T(0xb840) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb843) if (ZF) goto L_b84e; /* jcc 0xb84e */
    KG_T(0xb845) t=(R[6]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2d */
    KG_T(0xb848) if (ZF) goto L_b84e; /* jcc 0xb84e */
 L_b84a:
    KG_T(0xb84a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb84c) goto L_b869; /* jmp 0xb869 */
 L_b84e:
    KG_T(0xb84e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb851) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb852) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb853) ; /* nop  */
    KG_T(0xb854) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb855) PUSH16(0xb858UL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb858:
    KG_T(0xb858) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb85a) u=(RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x13a2], 0x20 */
    KG_T(0xb85f) if (ZF) goto L_b84a; /* jcc 0xb84a */
    KG_T(0xb861) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb864) WB(SB[3]+0x55b5UL,(R[0]&0xffUL)); /* mov bds:[0x55b5], al */
    KG_T(0xb867) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_b869:
    KG_T(0xb869) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb86a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb86c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb86d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb870:
    KG_T(0xb870) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb871) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb873) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xb876) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb879) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb87b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x13a2] */
    KG_T(0xb87f) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0xb881) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0xb883) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xb885) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0xb887) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb888) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb88c:
    KG_T(0xb88c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb88d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb88f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb892) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb893) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb894) ; /* nop  */
    KG_T(0xb895) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb896) PUSH16(0xb899UL); { IP=0xb946; return 1; } /* call 0xb946 */
  case 0xb899:
    KG_T(0xb899) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb89b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x13a2] */
    KG_T(0xb89f) u=((R[0]&0xffUL))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x2 */
    KG_T(0xb8a1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb8a3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb8a4) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_88(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb8a8:
    KG_T(0xb8a8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb8a9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb8ab) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb8ac) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb8ad) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xb8b0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xb8b3) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, si */
    KG_T(0xb8b5) if (CF) goto L_b8e0; /* jcc 0xb8e0 */
 L_b8b7:
    KG_T(0xb8b7) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xb8ba) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xb8bd) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb8bf) u=(RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x13a2], 0x20 */
    KG_T(0xb8c4) if (!ZF) goto L_b8d3; /* jcc 0xb8d3 */
    KG_T(0xb8c6) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0xb8c8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb8ca) ; /* nop  */
    KG_T(0xb8cb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb8cc) PUSH16(0xb8cfUL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0xb8cf:
    KG_T(0xb8cf) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb8d1) if (!ZF) goto L_b8dc; /* jcc 0xb8dc */
 L_b8d3:
    KG_T(0xb8d3) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb8d4) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb8d6) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xb8d8) if ((CF||ZF)) goto L_b8b7; /* jcc 0xb8b7 */
    KG_T(0xb8da) goto L_b8e0; /* jmp 0xb8e0 */
 L_b8dc:
    KG_T(0xb8dc) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb8de) goto L_b8e2; /* jmp 0xb8e2 */
 L_b8e0:
    KG_T(0xb8e0) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_b8e2:
    KG_T(0xb8e2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb8e3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb8e4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb8e6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb8e7) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xb946:
    KG_T(0xb946) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb947) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb949) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb94a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb94b) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
 L_b94e:
    KG_T(0xb94e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0xb951) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xb954) t=RW(SB[0]+((R[7])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wes:[di], ax */
    KG_T(0xb957) if (CF) goto L_b967; /* jcc 0xb967 */
    KG_T(0xb959) u=(RW(SB[3]+0x61b2UL)+1)&0xffffUL; WW(SB[3]+0x61b2UL,u); /* inc wds:[0x61b2] */
    KG_T(0xb95d) u=(RW(SB[0]+((R[7])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[7])&0xffffUL),u); /* inc wes:[di] */
    KG_T(0xb960) ; /* nop  */
    KG_T(0xb961) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb962) PUSH16(0xb965UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xb965:
    KG_T(0xb965) goto L_b972; /* jmp 0xb972 */
 L_b967:
    KG_T(0xb967) u=(RW(SB[0]+((R[7])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[7])&0xffffUL),u); /* inc wes:[di] */
    KG_T(0xb96a) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xb96d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb96f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
 L_b972:
    KG_T(0xb972) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb974) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xb977) if (ZF) goto L_b94e; /* jcc 0xb94e */
    KG_T(0xb979) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb97a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb97b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb97d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb97e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb982:
    KG_T(0xb982) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb983) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb985) t=(R[4]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x40 */
    KG_T(0xb988) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb989) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb98a) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0xb98f) WB(SB[2]+((R[5]+0xfff3UL)&0xffffUL),0x20UL); /* mov bss:[bp+0xfff3], 0x20 */
    KG_T(0xb993) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffe4], 0x0 */
    KG_T(0xb998) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xb99b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xb99e) t=(R[0]&0xffffUL); v=0x40UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x40 */
    KG_T(0xb9a1) WW(SB[2]+((R[5]+0xffe0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe0], ax */
    KG_T(0xb9a4) WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffe2], dx */
    KG_T(0xb9a7) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x12UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x12] */
    KG_T(0xb9aa) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xb9ad) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx] */
    KG_T(0xb9b0) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x1 */
    KG_T(0xb9b4) if (!ZF) goto L_b9da; /* jcc 0xb9da */
    KG_T(0xb9b6) LSEG(0,RW(SB[2]+((R[5]+0x14UL)&0xffffUL))); /* mov es, wss:[bp+0x14] */
    KG_T(0xb9b9) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xb9bc) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb9bf) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb9c1) u=(RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&(0xcUL); ZF=(u)==0; /* test bds:[bx+0x13a2], 0xc */
    KG_T(0xb9c6) if (!ZF) goto L_b9d4; /* jcc 0xb9d4 */
    KG_T(0xb9c8) LSEG(0,RW(SB[2]+((R[5]+0x14UL)&0xffffUL))); /* mov es, wss:[bp+0x14] */
    KG_T(0xb9cb) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xb9ce) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x27 */
    KG_T(0xb9d2) if (!ZF) goto L_b9da; /* jcc 0xb9da */
 L_b9d4:
    KG_T(0xb9d4) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff1], 0x1 */
    KG_T(0xb9d8) goto L_b9de; /* jmp 0xb9de */
 L_b9da:
    KG_T(0xb9da) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff1], 0x0 */
 L_b9de:
    KG_T(0xb9de) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff4], 0x1 */
    KG_T(0xb9e2) LSEG(0,RW(SB[2]+((R[5]+0x14UL)&0xffffUL))); /* mov es, wss:[bp+0x14] */
    KG_T(0xb9e5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7])&0xffffUL)))&0xffffUL); /* mov ax, wes:[di] */
    KG_T(0xb9e8) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[di+0x2] */
    KG_T(0xb9ec) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe6], ax */
    KG_T(0xb9ef) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffe8], dx */
    KG_T(0xb9f2) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xb9f5) R[1]=(R[1]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov cx, wes:[bx] */
    KG_T(0xb9f8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[bx+0x2] */
    KG_T(0xb9fc) WW(SB[2]+((R[5]+0xffd8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xffd8], cx */
    KG_T(0xb9ff) WW(SB[2]+((R[5]+0xffdaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffda], si */
    KG_T(0xba02) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0xba06) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffec], 0x1 */
    KG_T(0xba0b) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffee], 0x0 */
    KG_T(0xba10) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xba12) if ((CF||ZF)) goto L_ba17; /* jcc 0xba17 */
    KG_T(0xba14) { IP=0xbd70; return 1; } /* jmp 0xbd70 */
  case 0xba17: L_ba17:
    KG_T(0xba17) t=RB(SB[2]+((R[5]+0xfff1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff1], 0x0 */
    KG_T(0xba1b) if (ZF) goto L_ba24; /* jcc 0xba24 */
    KG_T(0xba1d) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff1], 0x0 */
    KG_T(0xba21) goto L_bac2; /* jmp 0xbac2 */
 L_ba24:
    KG_T(0xba24) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x3 */
    KG_T(0xba28) if (!ZF) goto L_ba31; /* jcc 0xba31 */
    KG_T(0xba2a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff3UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff3] */
    KG_T(0xba2d) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0xba2f) goto L_ba37; /* jmp 0xba37 */
 L_ba31:
    KG_T(0xba31) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe6] */
    KG_T(0xba34) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xffe8] */
 L_ba37:
    KG_T(0xba37) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xba39) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xba3c) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffea], 0x3 */
    KG_T(0xba40) if (!ZF) goto L_ba49; /* jcc 0xba49 */
    KG_T(0xba42) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff3UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff3] */
    KG_T(0xba45) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0xba47) goto L_ba50; /* jmp 0xba50 */
 L_ba49:
    KG_T(0xba49) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0xba4c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4686UL))&0xffffUL); /* mov dx, wds:[0x4686] */
 L_ba50:
    KG_T(0xba50) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xba53) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xba56) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xba57) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xba58) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xba59) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xba5c) t=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2] */
    KG_T(0xba60) t=RW(SB[0]+((R[3])&0xffffUL)); PUSH16(t); /* push wes:[bx] */
    KG_T(0xba63) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0xba66) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xba67) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xba68) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff4] */
    KG_T(0xba6b) ; /* nop  */
    KG_T(0xba6c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xba6d) PUSH16(0xba70UL); { IP=0xbd7a; return 1; } /* call 0xbd7a */
  case 0xba70:
    KG_T(0xba70) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xba73) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xba75) if (ZF) goto L_ba90; /* jcc 0xba90 */
    KG_T(0xba77) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0xba7a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4686UL))&0xffffUL); /* mov dx, wds:[0x4686] */
    KG_T(0xba7e) WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffdc], ax */
    KG_T(0xba81) WW(SB[2]+((R[5]+0xffdeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffde], dx */
    KG_T(0xba84) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0xba87) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe4], ax */
    KG_T(0xba8a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0xba8d) WW(SB[2]+((R[5]+0xffd6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffd6], ax */
 L_ba90:
    KG_T(0xba90) t=RB(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfff2], 0x0 */
    KG_T(0xba94) if (!ZF) goto L_baab; /* jcc 0xbaab */
    KG_T(0xba96) t=RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff5], 0x0 */
    KG_T(0xba9a) if (!ZF) goto L_ba9f; /* jcc 0xba9f */
    KG_T(0xba9c) { IP=0xbc1e; return 1; } /* jmp 0xbc1e */
 L_ba9f:
    KG_T(0xba9f) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xbaa2) ; /* nop  */
    KG_T(0xbaa3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbaa4) PUSH16(0xbaa7UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xbaa7:
    KG_T(0xbaa7) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
 L_baab:
    KG_T(0xbaab) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff4], 0x0 */
    KG_T(0xbaaf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0xbab2) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4686UL))&0xffffUL); /* mov dx, wds:[0x4686] */
    KG_T(0xbab6) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xbab7) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe6], ax */
    KG_T(0xbaba) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffe8], dx */
    KG_T(0xbabd) ; /* nop  */
    KG_T(0xbabe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbabf) PUSH16(0xbac2UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xbac2: L_bac2:
    KG_T(0xbac2) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0xbac6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xbac9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xbacb) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x231b], 0x8 */
    KG_T(0xbad0) if (ZF) goto L_bad5; /* jcc 0xbad5 */
    KG_T(0xbad2) { IP=0xbb74; return 1; } /* jmp 0xbb74 */
 L_bad5:
    KG_T(0xbad5) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov bx, wds:[0x4684] */
    KG_T(0xbad9) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7f */
    KG_T(0xbadd) if (!ZF) goto L_baec; /* jcc 0xbaec */
    KG_T(0xbadf) t=RW(SB[3]+0x4974UL); v=RW(SB[3]+((0x4974UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4974] */
    KG_T(0xbae3) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7e */
    KG_T(0xbae7) if (ZF) goto L_baec; /* jcc 0xbaec */
    KG_T(0xbae9) { IP=0xbb74; return 1; } /* jmp 0xbb74 */
 L_baec:
    KG_T(0xbaec) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0xbaf0) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2e */
    KG_T(0xbaf4) if (!ZF) goto L_bafe; /* jcc 0xbafe */
    KG_T(0xbaf6) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffea], 0x1 */
    KG_T(0xbafb) goto L_ba17; /* jmp 0xba17 */
 L_bafe:
    KG_T(0xbafe) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2d */
    KG_T(0xbb02) if (!ZF) goto L_bb0c; /* jcc 0xbb0c */
    KG_T(0xbb04) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xffea], 0x2 */
    goto L_bb09;
  case 0xbb06:
    KG_T(0xbb06) FARJMP(0x0be9,0x0002); return 0; /* ljmp be9:2 */
 L_bb09:
    KG_T(0xbb09) goto L_ba17; /* jmp 0xba17 */
    KG_T(0xbb0b) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    goto L_bb0d;
 L_bb0c:
    KG_T(0xbb0c) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    { IP=0xbb11; return 1; }
 L_bb0d:
    KG_T(0xbb0d) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xbb0e) FARJMP(0x8a26,0x0000); return 0; /* ljmp 8a26:0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_89(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xbb11:
    KG_T(0xbb11) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    goto L_bb14;
    KG_T(0xbb13) POP16(t); LSEG(3,t); /* pop ds */
 L_bb14:
    KG_T(0xbb14) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xbb16) u=(RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&(0xcUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x13a2], 0xc */
    KG_T(0xbb1b) if (!ZF) goto L_bb61; /* jcc 0xbb61 */
    KG_T(0xbb1d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov bx, wds:[0x4684] */
    KG_T(0xbb21) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x27 */
    KG_T(0xbb25) if (ZF) goto L_bb2a; /* jcc 0xbb2a */
    KG_T(0xbb27) { IP=0xba17; return 1; } /* jmp 0xba17 */
 L_bb2a:
    KG_T(0xbb2a) goto L_bb61; /* jmp 0xbb61 */
 L_bb2c:
    KG_T(0xbb2c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xbb30) if (!ZF) goto L_bb67; /* jcc 0xbb67 */
    KG_T(0xbb32) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_bb36:
    KG_T(0xbb36) ; /* nop  */
    KG_T(0xbb37) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbb38) PUSH16(0xbb3bUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xbb3b:
    KG_T(0xbb3b) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0xbb3f) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2e */
    KG_T(0xbb43) if (ZF) goto L_bb2c; /* jcc 0xbb2c */
    KG_T(0xbb45) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xbb48) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xbb4a) u=(RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&(0xcUL); ZF=(u)==0; /* test bds:[bx+0x13a2], 0xc */
    KG_T(0xbb4f) if (!ZF) goto L_bb5b; /* jcc 0xbb5b */
    KG_T(0xbb51) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov bx, wds:[0x4684] */
    KG_T(0xbb55) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x27 */
    KG_T(0xbb59) if (!ZF) goto L_bb67; /* jcc 0xbb67 */
 L_bb5b:
    KG_T(0xbb5b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xbb5f) if (ZF) goto L_bb36; /* jcc 0xbb36 */
 L_bb61:
    KG_T(0xbb61) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xbb65) goto L_bb36; /* jmp 0xbb36 */
 L_bb67:
    KG_T(0xbb67) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbb6a) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0xbb6b) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xbb6c) ; /* nop  */
    KG_T(0xbb6d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbb6e) PUSH16(0xbb71UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xbb71:
    KG_T(0xbb71) { IP=0xba17; return 1; } /* jmp 0xba17 */
  case 0xbb74:
    KG_T(0xbb74) R[7]=(R[7]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov di, 0xffff */
    KG_T(0xbb77) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xbb7b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffee] */
    KG_T(0xbb7e) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xbb80) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffc0] */
    KG_T(0xbb83) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
 L_bb85:
    KG_T(0xbb85) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0xbb89) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x7f */
    KG_T(0xbb8d) if (!ZF) goto L_bba2; /* jcc 0xbba2 */
    KG_T(0xbb8f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd4] */
    KG_T(0xbb92) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, ax */
    KG_T(0xbb94) if (!CF) goto L_bba3; /* jcc 0xbba3 */
    KG_T(0xbb96) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffec] */
    KG_T(0xbb99) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0xbb9b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xbb9c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xbb9d) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* inc wss:[bp+0xffee] */
    KG_T(0xbba0) goto L_bba3; /* jmp 0xbba3 */
 L_bba2:
    KG_T(0xbba2) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_bba3:
    KG_T(0xbba3) ; /* nop  */
    KG_T(0xbba4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbba5) PUSH16(0xbba8UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xbba8:
    KG_T(0xbba8) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0xbbac) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0xa */
    KG_T(0xbbb0) if (!ZF) goto L_bbb6; /* jcc 0xbbb6 */
    KG_T(0xbbb2) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_bbb6:
    KG_T(0xbbb6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xbbb9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xbbbb) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x231b], 0x8 */
    KG_T(0xbbc0) if (!ZF) goto L_bb85; /* jcc 0xbb85 */
    KG_T(0xbbc2) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov bx, wds:[0x4684] */
    KG_T(0xbbc6) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x7f */
    KG_T(0xbbca) if (!ZF) goto L_bbd6; /* jcc 0xbbd6 */
    KG_T(0xbbcc) t=RW(SB[3]+0x4974UL); v=RW(SB[3]+((0x4974UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4974] */
    KG_T(0xbbd0) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x7e */
    KG_T(0xbbd4) if (!ZF) goto L_bb85; /* jcc 0xbb85 */
 L_bbd6:
    KG_T(0xbbd6) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0xbbd9) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xbbdc) ; /* nop  */
    KG_T(0xbbdd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbbde) PUSH16(0xbbe1UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xbbe1:
    KG_T(0xbbe1) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x2 */
    KG_T(0xbbe5) if (!ZF) goto L_bbf1; /* jcc 0xbbf1 */
    KG_T(0xbbe7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xbbeb) if (ZF) goto L_bbf1; /* jcc 0xbbf1 */
    KG_T(0xbbed) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff5], 0x1 */
 L_bbf1:
    KG_T(0xbbf1) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x1 */
    KG_T(0xbbf5) if (!ZF) goto L_bc13; /* jcc 0xbc13 */
    KG_T(0xbbf7) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffc], 0x1 */
    KG_T(0xbbfb) if ((ZF||(SF!=OF))) goto L_bc13; /* jcc 0xbc13 */
    KG_T(0xbbfd) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xbc01) if (ZF) goto L_bc1e; /* jcc 0xbc1e */
    KG_T(0xbc03) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0xbc07) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xbc0a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xbc0c) u=(RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x13a2], 0x20 */
    KG_T(0xbc11) if (ZF) goto L_bc1e; /* jcc 0xbc1e */
 L_bc13:
    KG_T(0xbc13) u=(RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),u); /* inc wss:[bp+0xffec] */
    KG_T(0xbc16) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x3UL); /* mov wss:[bp+0xffea], 0x3 */
    KG_T(0xbc1b) { IP=0xba17; return 1; } /* jmp 0xba17 */
  case 0xbc1e: L_bc1e:
    KG_T(0xbc1e) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffec], 0x1 */
    KG_T(0xbc23) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xbc25) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffee] */
    KG_T(0xbc28) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xbc2a) WW(SB[2]+((R[5]+R[6]+0xffc0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+si+0xffc0], ax */
    KG_T(0xbc2d) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xbc30) t=RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffe4], ax */
    KG_T(0xbc33) if (!ZF) goto L_bc38; /* jcc 0xbc38 */
    KG_T(0xbc35) { IP=0xbd54; return 1; } /* jmp 0xbd54 */
 L_bc38:
    KG_T(0xbc38) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0xbc3b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffdc] */
    KG_T(0xbc3e) ; /* nop  */
    KG_T(0xbc3f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbc40) PUSH16(0xbc43UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xbc43:
    KG_T(0xbc43) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xbc46) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx] */
    KG_T(0xbc49) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xdUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0xd] */
    KG_T(0xbc4d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xfUL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0xf] */
    KG_T(0xbc51) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xffe4] */
    KG_T(0xbc54) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xbc57) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xbc5a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xbc5d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xbc60) WW(SB[3]+0x3448UL,(R[0]&0xffffUL)); /* mov wds:[0x3448], ax */
    KG_T(0xbc63) WW(SB[3]+0x344aUL,(R[2]&0xffffUL)); /* mov wds:[0x344a], dx */
    KG_T(0xbc67) WW(SB[3]+0x344cUL,(R[0]&0xffffUL)); /* mov wds:[0x344c], ax */
    KG_T(0xbc6a) WW(SB[3]+0x344eUL,(R[2]&0xffffUL)); /* mov wds:[0x344e], dx */
    KG_T(0xbc6e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_bc71:
    KG_T(0xbc71) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xbc74) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x7f */
    KG_T(0xbc78) if (!ZF) goto L_bc82; /* jcc 0xbc82 */
    KG_T(0xbc7a) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xbc7b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xbc7e) t=(R[0]&0xffUL); v=0x7eUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x7e */
    KG_T(0xbc80) goto L_bc85; /* jmp 0xbc85 */
 L_bc82:
    KG_T(0xbc82) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
 L_bc85:
    KG_T(0xbc85) t=RW(SB[3]+0x344cUL); v=RW(SB[3]+((0x344cUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x344c] */
    KG_T(0xbc89) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xbc8c) t=RW(SB[3]+0x344cUL); v=RW(SB[3]+((0x344cUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x344c] */
    KG_T(0xbc90) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xbc93) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xbc95) t=(R[0]&0xffUL); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x44 */
    KG_T(0xbc97) if (!ZF) goto L_bce0; /* jcc 0xbce0 */
    KG_T(0xbc99) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x7fUL); WB(SB[0]+((R[3])&0xffffUL),u); /* and bes:[bx], 0x7f */
    KG_T(0xbc9d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffec] */
    KG_T(0xbca0) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0xbca3) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xbca5) t=RW(SB[2]+((R[5]+R[7]+0xffc0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+di+0xffc0], ax */
    KG_T(0xbca8) if (!ZF) goto L_bcdd; /* jcc 0xbcdd */
    KG_T(0xbcaa) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xbcad) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffee] */
    KG_T(0xbcb0) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xbcb2) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xffc0] */
    KG_T(0xbcb5) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0xbcb8) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe0] */
 L_bcbb:
    KG_T(0xbcbb) t=RW(SB[3]+0x344cUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x344c], cx */
    KG_T(0xbcbf) if (!CF) goto L_bccd; /* jcc 0xbccd */
    KG_T(0xbcc1) u=(RW(SB[3]+0x344cUL)+1)&0xffffUL; WW(SB[3]+0x344cUL,u); /* inc wds:[0x344c] */
    KG_T(0xbcc5) t=RW(SB[3]+0x344cUL); v=RW(SB[3]+((0x344cUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x344c] */
    KG_T(0xbcc9) WB(SB[0]+((R[6])&0xffffUL),0x6eUL); /* mov bes:[si], 0x6e */
 L_bccd:
    KG_T(0xbccd) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xbcce) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffec] */
    KG_T(0xbcd1) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xbcd2) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xbcd3) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[bx], ax */
    KG_T(0xbcd5) if (ZF) goto L_bcbb; /* jcc 0xbcbb */
    KG_T(0xbcd7) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffee], di */
    KG_T(0xbcda) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_bcdd:
    KG_T(0xbcdd) u=(RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),u); /* inc wss:[bp+0xffec] */
 L_bce0:
    KG_T(0xbce0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x344cUL))&0xffffUL); /* mov ax, wds:[0x344c] */
    KG_T(0xbce3) t=RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xffe0], ax */
    KG_T(0xbce6) if ((CF||ZF)) goto L_bcec; /* jcc 0xbcec */
    KG_T(0xbce8) u=(RW(SB[3]+0x344cUL)+1)&0xffffUL; WW(SB[3]+0x344cUL,u); /* inc wds:[0x344c] */
 L_bcec:
    KG_T(0xbcec) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xbcef) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0xbcf1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xbcf2) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx], 0x80 */
    KG_T(0xbcf6) if (!ZF) goto L_bcfb; /* jcc 0xbcfb */
    KG_T(0xbcf8) goto L_bc71; /* jmp 0xbc71 */
 L_bcfb:
    KG_T(0xbcfb) u=(RW(SB[3]+0x344cUL)-1)&0xffffUL; WW(SB[3]+0x344cUL,u); /* dec wds:[0x344c] */
    KG_T(0xbcff) t=RW(SB[3]+0x344cUL); v=RW(SB[3]+((0x344cUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x344c] */
    KG_T(0xbd03) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x7fUL); WB(SB[0]+((R[3])&0xffffUL),u); /* and bes:[bx], 0x7f */
    KG_T(0xbd07) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0xbd0a) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xffc0] */
    KG_T(0xbd0d) t=RW(SB[2]+((R[3]+R[7])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bx+di], 0x0 */
    KG_T(0xbd11) if (ZF) goto L_bd3f; /* jcc 0xbd3f */
    KG_T(0xbd13) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xbd15) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0xbd17) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xffc0] */
    KG_T(0xbd1a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffd6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffd6] */
 L_bd1d:
    KG_T(0xbd1d) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xbd1e) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xbd1f) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbd21) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xbd22) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0xbd24) if (SF==OF) goto L_bd3f; /* jcc 0xbd3f */
    KG_T(0xbd26) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x344cUL))&0xffffUL); /* mov ax, wds:[0x344c] */
    KG_T(0xbd29) t=RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffe0], ax */
    KG_T(0xbd2c) if ((CF||ZF)) goto L_bd3f; /* jcc 0xbd3f */
    KG_T(0xbd2e) u=(RW(SB[3]+0x344cUL)+1)&0xffffUL; WW(SB[3]+0x344cUL,u); /* inc wds:[0x344c] */
    KG_T(0xbd32) t=RW(SB[3]+0x344cUL); v=RW(SB[3]+((0x344cUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x344c] */
    KG_T(0xbd36) WB(SB[0]+((R[6])&0xffffUL),0x6eUL); /* mov bes:[si], 0x6e */
    KG_T(0xbd3a) t=RW(SB[3]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx], 0x0 */
    KG_T(0xbd3d) if (!ZF) goto L_bd1d; /* jcc 0xbd1d */
 L_bd3f:
    KG_T(0xbd3f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0xbd42) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4686UL))&0xffffUL); /* mov dx, wds:[0x4686] */
    KG_T(0xbd46) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xbd49) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xbd4c) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0xbd50) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xbd52) { IP=0xbd72; return 1; } /* jmp 0xbd72 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_90(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xbd54:
    KG_T(0xbd54) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0xbd57) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffd8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffd8] */
    KG_T(0xbd5a) ; /* nop  */
    KG_T(0xbd5b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbd5c) PUSH16(0xbd5fUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xbd5f:
    KG_T(0xbd5f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0xbd62) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4686UL))&0xffffUL); /* mov dx, wds:[0x4686] */
    KG_T(0xbd66) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xbd69) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xbd6c) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
  case 0xbd70:
    KG_T(0xbd70) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0xbd72:
    KG_T(0xbd72) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xbd73) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xbd74) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbd76) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbd77) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0xbd7a:
    KG_T(0xbd7a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbd7b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbd7d) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0xbd80) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbd81) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xbd82) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbd83) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xa] */
    KG_T(0xbd86) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xbd89) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x9UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x9] */
    KG_T(0xbd8d) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xbd90) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0xbUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0xb] */
    KG_T(0xbd94) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0xbd97) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x1] */
    KG_T(0xbd9b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x3UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[di+0x3] */
    KG_T(0xbd9f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbda1) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xbda4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x5UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x5] */
    KG_T(0xbda8) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x7UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[di+0x7] */
    KG_T(0xbdac) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xbdaf) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff0], dx */
    KG_T(0xbdb2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xbdb5) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0xbdb9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x12UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x12] */
    KG_T(0xbdbc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x14UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x14] */
    KG_T(0xbdbf) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xbdc2) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xe] */
    KG_T(0xbdc5) if ((CF||ZF)) goto L_bdca; /* jcc 0xbdca */
    KG_T(0xbdc7) goto L_be76; /* jmp 0xbe76 */
 L_bdca:
    KG_T(0xbdca) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_bdcc:
    KG_T(0xbdcc) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0xbdcf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbdd2) ; /* nop  */
    KG_T(0xbdd3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbdd4) PUSH16(0xbdd7UL); { IP=0x584e; return 1; } /* call 0x584e */
  case 0xbdd7:
    KG_T(0xbdd7) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xbdda) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xbddc) if (!ZF) goto L_bde1; /* jcc 0xbde1 */
    KG_T(0xbdde) goto L_beb2; /* jmp 0xbeb2 */
 L_bde1:
    KG_T(0xbde1) t=RB(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffec], 0x0 */
    KG_T(0xbde5) if (ZF) goto L_bdf3; /* jcc 0xbdf3 */
    KG_T(0xbde7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xbdea) WW(SB[3]+0x4688UL,(R[0]&0xffffUL)); /* mov wds:[0x4688], ax */
    KG_T(0xbded) WB(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffec], 0x0 */
    KG_T(0xbdf1) goto L_be40; /* jmp 0xbe40 */
 L_bdf3:
    KG_T(0xbdf3) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbdf6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4688UL))&0xffffUL); /* mov bx, wds:[0x4688] */
    KG_T(0xbdfa) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbdfc) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbdfe) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbe00) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbe02) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xbe07) if (ZF) goto L_be20; /* jcc 0xbe20 */
    KG_T(0xbe09) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbe0b) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbe0d) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbe0f) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbe11) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wes:[bx] */
    KG_T(0xbe14) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbe16) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbe18) LSEG(0,RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); /* mov es, wss:[bp+0xfff0] */
    KG_T(0xbe1b) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0xffee] */
    KG_T(0xbe1e) goto L_be3a; /* jmp 0xbe3a */
 L_be20:
    KG_T(0xbe20) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbe22) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbe24) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbe26) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbe28) u=(RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x2], 0x80 */
    KG_T(0xbe2d) if (!ZF) goto L_be32; /* jcc 0xbe32 */
    KG_T(0xbe2f) goto L_beb2; /* jmp 0xbeb2 */
 L_be32:
    KG_T(0xbe32) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbe34) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbe36) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbe38) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
 L_be3a:
    KG_T(0xbe3a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xbe3d) WW(SB[3]+0x4688UL,(R[0]&0xffffUL)); /* mov wds:[0x4688], ax */
 L_be40:
    KG_T(0xbe40) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xbe43) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xffff] */
    KG_T(0xbe46) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xbe48) t=RW(SB[3]+0x4688UL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4688UL,u); /* add wds:[0x4688], cx */
    KG_T(0xbe4c) t=RW(SB[3]+0x4688UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x4688], ax */
    KG_T(0xbe50) if ((!CF&&!ZF)) goto L_beb2; /* jcc 0xbeb2 */
    KG_T(0xbe52) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbe55) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4688UL))&0xffffUL); /* mov bx, wds:[0x4688] */
    KG_T(0xbe59) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbe5b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbe5d) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbe5f) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbe61) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0xbe65) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xbe67) t=(R[0]&0xffUL); v=(R[1]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, cl */
    KG_T(0xbe69) if (!ZF) goto L_beb2; /* jcc 0xbeb2 */
    KG_T(0xbe6b) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xbe6c) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbe6e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xe] */
    KG_T(0xbe71) if ((!CF&&!ZF)) goto L_be76; /* jcc 0xbe76 */
    KG_T(0xbe73) goto L_bdcc; /* jmp 0xbdcc */
 L_be76:
    KG_T(0xbe76) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbe79) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4688UL))&0xffffUL); /* mov bx, wds:[0x4688] */
    KG_T(0xbe7d) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbe7f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbe81) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbe83) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbe85) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xbe8a) if (ZF) goto L_beb6; /* jcc 0xbeb6 */
    KG_T(0xbe8c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xbe8f) WB(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov bes:[bx], 0x1 */
    KG_T(0xbe93) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbe96) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4688UL))&0xffffUL); /* mov bx, wds:[0x4688] */
    KG_T(0xbe9a) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbe9c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbe9e) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbea0) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbea2) R[7]=(R[7]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov di, wes:[bx] */
    KG_T(0xbea5) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xbea7) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xbea9) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xffeeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xffee] */
    KG_T(0xbeac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+di+0x2] */
    KG_T(0xbeb0) goto L_bee0; /* jmp 0xbee0 */
 L_beb2:
    KG_T(0xbeb2) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xbeb4) goto L_bee0; /* jmp 0xbee0 */
 L_beb6:
    KG_T(0xbeb6) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbeb8) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbeba) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbebc) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbebe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0xbec2) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0xbec4) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xbec7) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xbeca) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xbecc) if (!ZF) goto L_beb2; /* jcc 0xbeb2 */
    KG_T(0xbece) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbed1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4688UL))&0xffffUL); /* mov bx, wds:[0x4688] */
    KG_T(0xbed5) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbed7) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbed9) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbedb) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbedd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
 L_bee0:
    KG_T(0xbee0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xbee1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xbee2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbee4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbee5) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0xbee8:
    KG_T(0xbee8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbee9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbeeb) t=(R[4]&0xffffUL); v=0x16UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x16 */
    KG_T(0xbeee) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbeef) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xbef0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbef1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25d9UL))&0xffffUL); /* mov ax, wds:[0x25d9] */
    KG_T(0xbef4) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbef6) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbef8) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbefa) t=(R[0]&0xffffUL); v=0x4d4cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4d4c */
    KG_T(0xbefd) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xbf00) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffa], ds */
    KG_T(0xbf03) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0xbf05) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffec], ax */
    KG_T(0xbf08) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffea], ax */
    KG_T(0xbf0b) t=RB(SB[3]+0x499eUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x499e], al */
    KG_T(0xbf0f) if (ZF) goto L_bf1e; /* jcc 0xbf1e */
    KG_T(0xbf11) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0xbf14) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbf15) ; /* nop  */
    KG_T(0xbf16) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbf17) PUSH16(0xbf1aUL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0xbf1a:
    KG_T(0xbf1a) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xbf1b) { IP=0xc265; return 1; } /* jmp 0xc265 */
 L_bf1e:
    KG_T(0xbf1e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xe] */
    KG_T(0xbf21) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x10UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x10] */
    KG_T(0xbf24) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xbf26) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0xbf29) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xa] */
    KG_T(0xbf2c) if ((!CF&&!ZF)) { IP=0xbf9d; return 1; } /* jcc 0xbf9d */
    KG_T(0xbf2e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff8] */
  case 0xbf31:
    KG_T(0xbf31) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbf34) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbf37) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbf39) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbf3b) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xbf3d) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbf3f) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xbf41) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xbf43) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0xbf46) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0xbf4a) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xbf4c) t=(R[0]&0xffUL); v=(R[1]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, cl */
    KG_T(0xbf4e) if (!ZF) { IP=0xbf9a; return 1; } /* jcc 0xbf9a */
    KG_T(0xbf50) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25dbUL))&0xffffUL); /* mov ax, wds:[0x25db] */
    KG_T(0xbf53) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbf55) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbf57) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbf59) t=(R[0]&0xffffUL); v=0x4d4cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4d4c */
    KG_T(0xbf5c) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xbf5e) if (CF) { IP=0xbf9a; return 1; } /* jcc 0xbf9a */
    KG_T(0xbf60) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffea], si */
    KG_T(0xbf63) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xffec], es */
    KG_T(0xbf66) u=(RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[si+0x1], 0x80 */
    KG_T(0xbf6b) if (ZF) { IP=0xbf7a; return 1; } /* jcc 0xbf7a */
    KG_T(0xbf6d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0xbf70) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbf72) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbf74) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x5328UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x5328] */
    KG_T(0xbf78) { IP=0xbf84; return 1; } /* jmp 0xbf84 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_91(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xbf7a:
    KG_T(0xbf7a) u=(RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[si+0x2], 0x80 */
    KG_T(0xbf7f) if (ZF) goto L_bf9a; /* jcc 0xbf9a */
    KG_T(0xbf81) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wes:[si] */
  case 0xbf84:
    KG_T(0xbf84) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbf86) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbf88) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbf8a) t=(R[0]&0xffffUL); v=0x4d4cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4d4c */
    KG_T(0xbf8d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbf8f) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffa], ds */
    KG_T(0xbf92) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xbf93) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbf95) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xa] */
    KG_T(0xbf98) if ((CF||ZF)) { IP=0xbf31; return 1; } /* jcc 0xbf31 */
  case 0xbf9a: L_bf9a:
    KG_T(0xbf9a) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff8], si */
  case 0xbf9d:
    KG_T(0xbf9d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x61aeUL))&0xffffUL); /* mov ax, wds:[0x61ae] */
    KG_T(0xbfa0) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0xbfa3) if ((CF||ZF)) goto L_bfb7; /* jcc 0xbfb7 */
    KG_T(0xbfa5) R[0]=(R[0]&0xffff0000UL)|((0xfaUL)&0xffffUL); /* mov ax, 0xfa */
    KG_T(0xbfa8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbfa9) ; /* nop  */
    KG_T(0xbfaa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbfab) PUSH16(0xbfaeUL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0xbfae:
    KG_T(0xbfae) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xbfaf) WB(SB[3]+0x499eUL,0x1UL); /* mov bds:[0x499e], 0x1 */
    KG_T(0xbfb4) { IP=0xc265; return 1; } /* jmp 0xc265 */
 L_bfb7:
    KG_T(0xbfb7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xbfba) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wss:[bp+0xe] */
    KG_T(0xbfbd) if (!ZF) goto L_bfc8; /* jcc 0xbfc8 */
    KG_T(0xbfbf) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wss:[bp+0x10] */
    KG_T(0xbfc2) if (!ZF) goto L_bfc8; /* jcc 0xbfc8 */
    KG_T(0xbfc4) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xbfc6) goto L_bfca; /* jmp 0xbfca */
 L_bfc8:
    KG_T(0xbfc8) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_bfca:
    KG_T(0xbfca) WB(SB[2]+((R[5]+0xffefUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffef], al */
    KG_T(0xbfcd) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xbfd0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff8] */
    KG_T(0xbfd3) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbfd5) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0xbfd7) if (CF) goto L_c039; /* jcc 0xc039 */
    KG_T(0xbfd9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xbfdc) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, cx */
    KG_T(0xbfde) if (!ZF) goto L_bff6; /* jcc 0xbff6 */
    KG_T(0xbfe0) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wss:[bp+0xc] */
    KG_T(0xbfe3) if (!ZF) goto L_bff6; /* jcc 0xbff6 */
    KG_T(0xbfe5) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0xbfe8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0xbfec) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xbfee) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbff1) t=(R[0]&0xffUL); v=RB(SB[0]+((R[7])&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, bes:[di] */
    KG_T(0xbff4) if (!ZF) goto L_c039; /* jcc 0xc039 */
 L_bff6:
    KG_T(0xbff6) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xffeaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xffea] */
    KG_T(0xbff9) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xbffe) if (ZF) goto L_c013; /* jcc 0xc013 */
    KG_T(0xc000) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xc003) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc005) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc007) t=(R[0]&0xffffUL); v=0x532aUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x532a */
    KG_T(0xc00a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xc00d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0xc010) { IP=0xc20c; return 1; } /* jmp 0xc20c */
 L_c013:
    KG_T(0xc013) u=(RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx+0x2], 0x80 */
    KG_T(0xc018) if (!ZF) goto L_c01d; /* jcc 0xc01d */
    KG_T(0xc01a) { IP=0xc206; return 1; } /* jmp 0xc206 */
 L_c01d:
    KG_T(0xc01d) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xc01e) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xc01f) R[0]=(R[0]&0xffff0000UL)|((0x80UL)&0xffffUL); /* mov ax, 0x80 */
    KG_T(0xc022) ; /* nop  */
    KG_T(0xc023) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc024) PUSH16(0xc027UL); { IP=0xc55c; return 1; } /* call 0xc55c */
  case 0xc027:
    KG_T(0xc027) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xc028) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xc029) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xc02c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xc02f) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xc031) if (!ZF) goto L_c036; /* jcc 0xc036 */
    KG_T(0xc033) { IP=0xc265; return 1; } /* jmp 0xc265 */
 L_c036:
    KG_T(0xc036) { IP=0xc20c; return 1; } /* jmp 0xc20c */
 L_c039:
    KG_T(0xc039) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc03c) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov cl, bes:[di] */
    KG_T(0xc03f) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0xc041) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xc043) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xc045) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xc047) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0xc049) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xc04b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0xc04e) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xc050) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xc053) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xc056) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc058) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x2], bl */
    KG_T(0xc05c) if (!ZF) goto L_c06f; /* jcc 0xc06f */
    KG_T(0xc05e) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc05f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc060) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc062) ; /* nop  */
    KG_T(0xc063) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc064) PUSH16(0xc067UL); { IP=0xc55c; return 1; } /* call 0xc55c */
  case 0xc067:
    KG_T(0xc067) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xc06a) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xc06d) goto L_c0ec; /* jmp 0xc0ec */
 L_c06f:
    KG_T(0xc06f) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc071) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x2], 0x0 */
    KG_T(0xc076) if (ZF) goto L_c0ba; /* jcc 0xc0ba */
    KG_T(0xc078) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0xc07b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc07c) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffec] */
    KG_T(0xc07f) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffea] */
    KG_T(0xc082) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc085) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc088) ; /* nop  */
    KG_T(0xc089) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc08a) PUSH16(0xc08dUL); { IP=0xc26e; return 1; } /* call 0xc26e */
  case 0xc08d:
    KG_T(0xc08d) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xc090) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xc093) t=RB(SB[2]+((R[5]+0xffefUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffef], 0x0 */
    KG_T(0xc097) if (ZF) goto L_c0ec; /* jcc 0xc0ec */
    KG_T(0xc099) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc09c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc09f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc0a1) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc0a3) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc0a5) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc0a7) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff0] */
    KG_T(0xc0aa) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc0ac) t=(R[0]&0xffffUL); v=0x4d4cUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4d4c */
    KG_T(0xc0af) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc0b2) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc0b3) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc0b3; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc0b5) WW(SB[3]+0x25d9UL,(R[0]&0xffffUL)); /* mov wds:[0x25d9], ax */
    KG_T(0xc0b8) goto L_c0ec; /* jmp 0xc0ec */
 L_c0ba:
    KG_T(0xc0ba) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc0bd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc0c0) u=((R[0]&0xffUL))|(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0x80 */
    KG_T(0xc0c2) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc0c4) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x2], al */
    KG_T(0xc0c8) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff0], si */
    KG_T(0xc0cb) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff2], es */
    KG_T(0xc0ce) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25dbUL))&0xffffUL); /* mov ax, wds:[0x25db] */
    KG_T(0xc0d1) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc0d3) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc0d5) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc0d7) t=(R[0]&0xffffUL); v=0x4d4cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4d4c */
    KG_T(0xc0da) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xc0dc) if (!CF) goto L_c0ec; /* jcc 0xc0ec */
    KG_T(0xc0de) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xc0e0) t=(R[0]&0xffffUL); v=0x4d4cUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4d4c */
    KG_T(0xc0e3) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc0e6) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc0e7) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc0e7; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc0e9) WW(SB[3]+0x25dbUL,(R[0]&0xffffUL)); /* mov wds:[0x25db], ax */
 L_c0ec:
    KG_T(0xc0ec) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc0ef) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0xc0f2) if (!ZF) goto L_c0f7; /* jcc 0xc0f7 */
    KG_T(0xc0f4) { IP=0xc265; return 1; } /* jmp 0xc265 */
  case 0xc0f7: L_c0f7:
    KG_T(0xc0f7) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xc0f8) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xc0fa) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xa] */
    KG_T(0xc0fd) if ((CF||ZF)) goto L_c102; /* jcc 0xc102 */
    KG_T(0xc0ff) { IP=0xc1fb; return 1; } /* jmp 0xc1fb */
 L_c102:
    KG_T(0xc102) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc105) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc108) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc10a) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc10c) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc10e) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc110) t=(R[0]&0xffffUL); v=RW(SB[3]+0x61aeUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x61ae] */
    KG_T(0xc114) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc116) R[1]=(R[1]&0xffff0000UL)|((0x4d4fUL)&0xffffUL); /* mov cx, 0x4d4f */
    KG_T(0xc119) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0xc11b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0xc11e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0xc121) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0xc123) if (!CF) goto L_c128; /* jcc 0xc128 */
    KG_T(0xc125) { IP=0xc1c6; return 1; } /* jmp 0xc1c6 */
 L_c128:
    KG_T(0xc128) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov bl, bes:[di] */
    KG_T(0xc12b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xc12d) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xc12f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xc131) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xc133) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xc135) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xc138) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], ah */
    KG_T(0xc13c) if (!ZF) goto L_c149; /* jcc 0xc149 */
    KG_T(0xc13e) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xc13f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc140) ; /* nop  */
    KG_T(0xc141) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc142) PUSH16(0xc145UL); { IP=0xc528; return 1; } /* call 0xc528 */
  case 0xc145:
    KG_T(0xc145) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc147) if (!ZF) { IP=0xc169; return 1; } /* jcc 0xc169 */
 L_c149:
    KG_T(0xc149) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc14c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc14f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc151) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc153) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc155) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc157) t=(R[0]&0xffffUL); v=RW(SB[3]+0x61aeUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x61ae] */
    KG_T(0xc15b) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc15d) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0xc160) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xc162) if (!CF) goto L_c128; /* jcc 0xc128 */
    KG_T(0xc164) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xc167) { IP=0xc1c6; return 1; } /* jmp 0xc1c6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_92(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc169:
    KG_T(0xc169) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xc16c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xc16e) t=(R[0]&0xffffUL); v=0x4d4cUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4d4c */
    KG_T(0xc171) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc174) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc175) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc175; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc177) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff0UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff0] */
    KG_T(0xc17a) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xc17d) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc180) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc183) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xc185) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc187) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc189) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc18b) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, bx */
    KG_T(0xc18d) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xc18f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffc] */
    KG_T(0xc192) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0xc195) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xc198) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xc19b) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc19d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc19f) u=((R[3]&0xffUL))|(0x80UL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* or bl, 0x80 */
    KG_T(0xc1a2) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[3]&0xffUL)); /* mov bes:[si+0x2], bl */
    KG_T(0xc1a6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25dbUL))&0xffffUL); /* mov ax, wds:[0x25db] */
    KG_T(0xc1a9) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc1ab) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc1ad) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc1af) t=(R[0]&0xffffUL); v=0x4d4cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4d4c */
    KG_T(0xc1b2) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0xfff0] */
    KG_T(0xc1b5) if (!CF) goto L_c1c6; /* jcc 0xc1c6 */
    KG_T(0xc1b7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xc1ba) t=(R[0]&0xffffUL); v=0x4d4cUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4d4c */
    KG_T(0xc1bd) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc1c0) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc1c1) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc1c1; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc1c3) WW(SB[3]+0x25dbUL,(R[0]&0xffffUL)); /* mov wds:[0x25db], ax */
  case 0xc1c6: L_c1c6:
    KG_T(0xc1c6) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc1c9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc1cc) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc1ce) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc1d0) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc1d2) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc1d4) t=(R[0]&0xffffUL); v=RW(SB[3]+0x61aeUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x61ae] */
    KG_T(0xc1d8) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc1da) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfffc] */
    KG_T(0xc1dd) if (CF) goto L_c1e2; /* jcc 0xc1e2 */
    KG_T(0xc1df) { IP=0xc0f7; return 1; } /* jmp 0xc0f7 */
 L_c1e2:
    KG_T(0xc1e2) R[0]=(R[0]&0xffff0000UL)|((0xfbUL)&0xffffUL); /* mov ax, 0xfb */
    KG_T(0xc1e5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc1e6) ; /* nop  */
    KG_T(0xc1e7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc1e8) PUSH16(0xc1ebUL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0xc1eb:
    KG_T(0xc1eb) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc1ec) WB(SB[3]+0x499eUL,0x1UL); /* mov bds:[0x499e], 0x1 */
    KG_T(0xc1f1) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff0UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff0] */
    KG_T(0xc1f4) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0xc1f9) goto L_c265; /* jmp 0xc265 */
  case 0xc1fb:
    KG_T(0xc1fb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff0] */
    KG_T(0xc1fe) LSEG(0,RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL))); /* mov es, wss:[bp+0xfff2] */
    KG_T(0xc201) u=(RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&(0x7fUL); WB(SB[0]+((R[3]+0x2UL)&0xffffUL),u); /* and bes:[bx+0x2], 0x7f */
  case 0xc206:
    KG_T(0xc206) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
    KG_T(0xc209) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
  case 0xc20c:
    KG_T(0xc20c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5328UL))&0xffffUL); /* mov ax, wds:[0x5328] */
    KG_T(0xc20f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xffe8] */
    KG_T(0xc212) t=(R[0]&0xffffUL); v=0x4c60UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x4c60 */
    KG_T(0xc215) if ((CF||ZF)) goto L_c230; /* jcc 0xc230 */
    KG_T(0xc217) R[0]=(R[0]&0xffff0000UL)|((0xfcUL)&0xffffUL); /* mov ax, 0xfc */
    KG_T(0xc21a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc21b) ; /* nop  */
    KG_T(0xc21c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc21d) PUSH16(0xc220UL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0xc220:
    KG_T(0xc220) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc221) WB(SB[3]+0x499eUL,0x1UL); /* mov bds:[0x499e], 0x1 */
    KG_T(0xc226) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xc229) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0xc22e) goto L_c265; /* jmp 0xc265 */
 L_c230:
    KG_T(0xc230) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5328UL))&0xffffUL); /* mov ax, wds:[0x5328] */
    KG_T(0xc233) t=(R[0]&0xffffUL); v=0x49c6UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x49c6 */
    KG_T(0xc236) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xc239) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xc23c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5328UL))&0xffffUL); /* mov ax, wds:[0x5328] */
    KG_T(0xc23f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x532aUL))&0xffffUL); /* mov dx, wds:[0x532a] */
    KG_T(0xc243) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xc246) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x8] */
    KG_T(0xc249) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe8] */
    KG_T(0xc24c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc24d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc24e) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xc250) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0xc252) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc254) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc255) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xc257) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xc259) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xc25b) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xc25d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc25e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe8] */
    KG_T(0xc261) t=RW(SB[3]+0x5328UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+0x5328UL,u); /* add wds:[0x5328], ax */
  case 0xc265: L_c265:
    KG_T(0xc265) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc266) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc267) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc269) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc26a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0xc26e:
    KG_T(0xc26e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc26f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc271) t=(R[4]&0xffffUL); v=0x146UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x146 */
    KG_T(0xc275) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc276) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc277) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc278) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc27a) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xc27d) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff6], 0x1 */
    KG_T(0xc282) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfebdUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfebd] */
    KG_T(0xc286) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xc289) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xc28c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xc28f) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xc292) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xc295) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_c298:
    KG_T(0xc298) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xc29b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xc29e) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xc2a0) t=(R[0]&0xffUL); v=RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, bss:[bp+0xfff6] */
    KG_T(0xc2a3) if (!ZF) goto L_c2d7; /* jcc 0xc2d7 */
    KG_T(0xc2a5) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xc2a7) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0xc2a9) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xc2aa) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xc2ab) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0xc2ae) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc2af) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xc2b1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc2b3) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc2b4) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xc2b5) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0xc2b7) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xc2b8) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0xc2b9) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc2ba) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xc2bd) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0xc2c1) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xc2c4) WW(SB[0]+((R[3]+0xfffeUL)&0xffffUL),0x0UL); /* mov wes:[bx+0xfffe], 0x0 */
    KG_T(0xc2ca) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xc2cd) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff0], ax */
    KG_T(0xc2d0) if (!CF) goto L_c2e5; /* jcc 0xc2e5 */
    KG_T(0xc2d2) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xc2d5) goto L_c2e5; /* jmp 0xc2e5 */
 L_c2d7:
    KG_T(0xc2d7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0xc2da) WB(SB[3]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bds:[bx+0x2], 0x0 */
    KG_T(0xc2de) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0xc2e1) WW(SB[3]+((R[3])&0xffffUL),0x0UL); /* mov wds:[bx], 0x0 */
 L_c2e5:
    KG_T(0xc2e5) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], 0x3 */
    KG_T(0xc2e9) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* inc wss:[bp+0xfff6] */
    KG_T(0xc2ec) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffec] */
    KG_T(0xc2ef) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x3 */
    KG_T(0xc2f3) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfffa], ax */
    KG_T(0xc2f6) if ((CF||ZF)) goto L_c298; /* jcc 0xc298 */
    KG_T(0xc2f8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfeb8] */
    KG_T(0xc2fc) u=((R[0]&0xffUL))|(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0x80 */
    KG_T(0xc2fe) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfeb8] */
    KG_T(0xc302) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0xc306) R[1]=(R[1]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov cx, si */
    KG_T(0xc308) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xc30a) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0xc30c) WB(SB[2]+((R[5]+R[6]+0xfebcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfebc], al */
    KG_T(0xc310) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xc313) t=(R[0]&0xffffUL); v=RW(SB[3]+0x25dbUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x25db] */
    KG_T(0xc317) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc319) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc31b) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc31d) t=(R[0]&0xffffUL); v=0x4d4cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4d4c */
    KG_T(0xc320) t=(R[0]&0xffffUL); v=RW(SB[3]+0x61aeUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x61ae] */
    KG_T(0xc324) if ((!CF&&!ZF)) goto L_c32a; /* jcc 0xc32a */
    KG_T(0xc326) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xc328) goto L_c32c; /* jmp 0xc32c */
 L_c32a:
    KG_T(0xc32a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_c32c:
    KG_T(0xc32c) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0xc32f) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xc332) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xc335) ; /* nop  */
    KG_T(0xc336) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc337) PUSH16(0xc33aUL); { IP=0xc5da; return 1; } /* call 0xc5da */
  case 0xc33a:
    KG_T(0xc33a) t=(R[0]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x7 */
    KG_T(0xc33d) if ((!ZF&&(SF==OF))) goto L_c345; /* jcc 0xc345 */
    KG_T(0xc33f) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0xc343) if (!ZF) goto L_c348; /* jcc 0xc348 */
 L_c345:
    KG_T(0xc345) goto L_c3df; /* jmp 0xc3df */
 L_c348:
    KG_T(0xc348) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25dbUL))&0xffffUL); /* mov ax, wds:[0x25db] */
    KG_T(0xc34b) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc34d) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc34f) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc351) t=(R[0]&0xffffUL); v=0x4d4cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4d4c */
    KG_T(0xc354) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xc356) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff0] */
    KG_T(0xc359) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0xc35b) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xc35d) t=(R[1]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, bx */
    KG_T(0xc35f) t=(R[1]&0xffffUL); v=RW(SB[3]+0x61aeUL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wds:[0x61ae] */
    KG_T(0xc363) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0xc365) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x61b0UL))&0xffffUL); /* mov bx, wds:[0x61b0] */
    KG_T(0xc369) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp dx, bx */
    KG_T(0xc36b) if (CF) goto L_c377; /* jcc 0xc377 */
    KG_T(0xc36d) if ((!CF&&!ZF)) goto L_c373; /* jcc 0xc373 */
    KG_T(0xc36f) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xc371) if ((CF||ZF)) goto L_c377; /* jcc 0xc377 */
 L_c373:
    KG_T(0xc373) R[2]=(R[2]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov dx, bx */
    KG_T(0xc375) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
 L_c377:
    KG_T(0xc377) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xc37a) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xc37d) R[1]=(R[1]&0xffff0000UL)|((0x4d4fUL)&0xffffUL); /* mov cx, 0x4d4f */
    KG_T(0xc380) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff2], cx */
    KG_T(0xc383) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff4], ds */
    KG_T(0xc386) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xc388) if ((CF||ZF)) goto L_c3d7; /* jcc 0xc3d7 */
 L_c38a:
    KG_T(0xc38a) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xc38d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc390) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0xc393) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xc396) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc398) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc39a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfebfUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfebf] */
    KG_T(0xc39e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xc3a1) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_c3a3:
    KG_T(0xc3a3) t=RB(SB[3]+((R[7])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di], 0x0 */
    KG_T(0xc3a6) if (ZF) goto L_c3ae; /* jcc 0xc3ae */
    KG_T(0xc3a8) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0xc3ac) if (!ZF) goto L_c3c6; /* jcc 0xc3c6 */
 L_c3ae:
    KG_T(0xc3ae) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xc3b1) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0xc3b4) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xc3b6) if (ZF) goto L_c3c6; /* jcc 0xc3c6 */
    KG_T(0xc3b8) t=(R[3]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x3 */
    KG_T(0xc3bb) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xc3bc) t=(R[7]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x3 */
    KG_T(0xc3bf) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffee] */
    KG_T(0xc3c2) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, ax */
    KG_T(0xc3c4) if ((CF||ZF)) goto L_c3a3; /* jcc 0xc3a3 */
 L_c3c6:
    KG_T(0xc3c6) t=(R[1]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp cx, 0x66 */
    KG_T(0xc3c9) if ((!CF&&!ZF)) goto L_c3d7; /* jcc 0xc3d7 */
    KG_T(0xc3cb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xc3ce) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),u); /* add wss:[bp+0xfff2], 0x3 */
    KG_T(0xc3d2) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff2], ax */
    KG_T(0xc3d5) if (CF) goto L_c38a; /* jcc 0xc38a */
 L_c3d7:
    KG_T(0xc3d7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc3da) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0xc3dd) if ((!CF&&!ZF)) { IP=0xc413; return 1; } /* jcc 0xc413 */
 L_c3df:
    KG_T(0xc3df) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0xc3e3) if (!ZF) { IP=0xc45c; return 1; } /* jcc 0xc45c */
    KG_T(0xc3e5) R[0]=(R[0]&0xffff0000UL)|((0xfdUL)&0xffffUL); /* mov ax, 0xfd */
    KG_T(0xc3e8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc3e9) ; /* nop  */
    KG_T(0xc3ea) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc3eb) PUSH16(0xc3eeUL); { IP=0xc726; return 1; } /* call 0xc726 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_93(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc3ee:
    KG_T(0xc3ee) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc3ef) WB(SB[3]+0x499eUL,0x1UL); /* mov bds:[0x499e], 0x1 */
    KG_T(0xc3f4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xc3f7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xc3fa) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xc3fd) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xc400) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfeb8] */
    KG_T(0xc404) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0xc408) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xc40a) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xc40c) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xc40e) WB(SB[2]+((R[5]+R[6]+0xfebcUL)&0xffffUL),0x0UL); /* mov bss:[bp+si+0xfebc], 0x0 */
  case 0xc413:
    KG_T(0xc413) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff6], 0x1 */
    KG_T(0xc418) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff0], 0x1 */
    KG_T(0xc41c) if (CF) goto L_c487; /* jcc 0xc487 */
    KG_T(0xc41e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfebfUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfebf] */
    KG_T(0xc422) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xc425) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    goto L_c428;
  case 0xc426:
    KG_T(0xc426) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xc427) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* repne mov dx, wss:[bp+0xfff4] */
    goto L_c42b;
 L_c428:
    KG_T(0xc428) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
 L_c42b:
    KG_T(0xc42b) t=(R[0]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3 */
    KG_T(0xc42e) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xc431) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xc434) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xc437) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
 L_c43a:
    KG_T(0xc43a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0xc43d) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x0 */
    KG_T(0xc440) if (ZF) goto L_c44d; /* jcc 0xc44d */
    KG_T(0xc442) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xffff] */
    KG_T(0xc445) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xc446) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc448) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xfffa] */
    KG_T(0xc44b) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xc44c) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_c44d:
    KG_T(0xc44d) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x3 */
    KG_T(0xc451) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x3 */
    KG_T(0xc455) u=(RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))-1)&0xffffUL; ZF=(u)==0; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* dec wss:[bp+0xfff8] */
    KG_T(0xc458) if (!ZF) goto L_c43a; /* jcc 0xc43a */
    KG_T(0xc45a) goto L_c487; /* jmp 0xc487 */
  case 0xc45c:
    KG_T(0xc45c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25dbUL))&0xffffUL); /* mov ax, wds:[0x25db] */
    KG_T(0xc45f) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc461) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc463) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc465) t=(R[0]&0xffffUL); v=0x4d4fUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4d4f */
    KG_T(0xc468) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xc46b) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff4], ds */
    KG_T(0xc46e) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff0] */
    KG_T(0xc471) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xc473) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xc475) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, dx */
    KG_T(0xc477) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xc479) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfebaUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfeba] */
    KG_T(0xc47d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc47e) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xc47f) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xc481) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xc483) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xc485) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
 L_c487:
    KG_T(0xc487) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xc48a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xc48d) u=((R[0]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, bx */
    KG_T(0xc48f) if (ZF) goto L_c4c3; /* jcc 0xc4c3 */
    KG_T(0xc491) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xc494) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xc499) if (ZF) goto L_c4b4; /* jcc 0xc4b4 */
    KG_T(0xc49b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc49e) t=(R[0]&0xffffUL); v=0x4d4cUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4d4c */
    KG_T(0xc4a1) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc4a4) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc4a5) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc4a5; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc4a7) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wes:[bx] */
    KG_T(0xc4aa) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xc4ac) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xc4ae) WW(SB[3]+((R[6]+0x5328UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x5328], ax */
    KG_T(0xc4b2) goto L_c4c3; /* jmp 0xc4c3 */
 L_c4b4:
    KG_T(0xc4b4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc4b7) t=(R[0]&0xffffUL); v=0x4d4cUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4d4c */
    KG_T(0xc4ba) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc4bd) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc4be) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc4be; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc4c0) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
 L_c4c3:
    KG_T(0xc4c3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xc4c6) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc4c8) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc4ca) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc4cc) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff2] */
    KG_T(0xc4cf) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x25dbUL))&0xffffUL); /* mov cx, wds:[0x25db] */
    KG_T(0xc4d3) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xc4d5) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xc4d7) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, dx */
    KG_T(0xc4d9) t=(R[1]&0xffffUL); v=0x4d4cUL; u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, 0x4d4c */
    KG_T(0xc4dd) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xc4df) if ((CF||ZF)) goto L_c4f9; /* jcc 0xc4f9 */
    KG_T(0xc4e1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xc4e4) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc4e6) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc4e8) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc4ea) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff2] */
    KG_T(0xc4ed) t=(R[0]&0xffffUL); v=0x4d4cUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4d4c */
    KG_T(0xc4f0) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc4f3) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc4f4) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc4f4; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc4f6) WW(SB[3]+0x25dbUL,(R[0]&0xffffUL)); /* mov wds:[0x25db], ax */
 L_c4f9:
    KG_T(0xc4f9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xc4fc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xc4ff) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff2], ax */
    KG_T(0xc502) if (!ZF) goto L_c50e; /* jcc 0xc50e */
    KG_T(0xc504) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff4], dx */
    KG_T(0xc507) if (!ZF) goto L_c50e; /* jcc 0xc50e */
    KG_T(0xc509) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc50b) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc50c) goto L_c520; /* jmp 0xc520 */
 L_c50e:
    KG_T(0xc50e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfeb8] */
    KG_T(0xc512) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc514) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc516) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc518) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc51a) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff2] */
    KG_T(0xc51d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
 L_c520:
    KG_T(0xc520) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc521) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc522) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc524) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc525) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xc528:
    KG_T(0xc528) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc529) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc52b) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xc52e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc531) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc534) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xc537) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc539) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
 L_c53b:
    KG_T(0xc53b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xc53e) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0xc541) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xc543) if (ZF) goto L_c550; /* jcc 0xc550 */
    KG_T(0xc545) t=(R[3]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x3 */
    KG_T(0xc548) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xc549) t=(R[1]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x66 */
    KG_T(0xc54c) if ((ZF||(SF!=OF))) goto L_c53b; /* jcc 0xc53b */
    KG_T(0xc54e) goto L_c554; /* jmp 0xc554 */
 L_c550:
    KG_T(0xc550) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xc552) goto L_c556; /* jmp 0xc556 */
 L_c554:
    KG_T(0xc554) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_c556:
    KG_T(0xc556) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc558) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc559) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc55c:
    KG_T(0xc55c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc55d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc55f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc560) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc562) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25dbUL))&0xffffUL); /* mov ax, wds:[0x25db] */
    KG_T(0xc565) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc567) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc569) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc56b) t=(R[0]&0xffffUL); v=RW(SB[3]+0x61aeUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x61ae] */
    KG_T(0xc56f) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc571) t=(R[0]&0xffffUL); v=0x4d4cUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4d4c */
    KG_T(0xc574) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x4 */
    KG_T(0xc577) if (!CF) goto L_c58d; /* jcc 0xc58d */
    KG_T(0xc579) R[0]=(R[0]&0xffff0000UL)|((0xfeUL)&0xffffUL); /* mov ax, 0xfe */
    KG_T(0xc57c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc57d) ; /* nop  */
    KG_T(0xc57e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc57f) PUSH16(0xc582UL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0xc582:
    KG_T(0xc582) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc583) WB(SB[3]+0x499eUL,0x1UL); /* mov bds:[0x499e], 0x1 */
    KG_T(0xc588) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc58a) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc58b) goto L_c5d2; /* jmp 0xc5d2 */
 L_c58d:
    KG_T(0xc58d) t=RW(SB[3]+0x61aeUL); v=0x4UL; u=(t-v)&0xffffUL; WW(SB[3]+0x61aeUL,u); /* sub wds:[0x61ae], 0x4 */
    KG_T(0xc592) t=(R[3]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp bx, 0x80 */
    KG_T(0xc596) if (!ZF) goto L_c5aa; /* jcc 0xc5aa */
    KG_T(0xc598) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xc59b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xc59e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xc5a1) t=RW(SB[3]+0x61aeUL); v=RW(SB[3]+((0x61aeUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x61ae] */
    KG_T(0xc5a5) WW(SB[0]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si], ax */
    KG_T(0xc5a8) goto L_c5bb; /* jmp 0xc5bb */
 L_c5aa:
    KG_T(0xc5aa) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xc5ad) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xc5b0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xc5b3) t=RW(SB[3]+0x61aeUL); v=RW(SB[3]+((0x61aeUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x61ae] */
    KG_T(0xc5b7) WW(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si+0x2], ax */
 L_c5bb:
    KG_T(0xc5bb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x61aeUL))&0xffffUL); /* mov ax, wds:[0x61ae] */
    KG_T(0xc5be) t=(R[0]&0xffffUL); v=0x5328UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5328 */
    KG_T(0xc5c1) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0xc5c3) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* sar ax, 0x1 */
    KG_T(0xc5c5) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xc5c8) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xc5cb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x61aeUL))&0xffffUL); /* mov ax, wds:[0x61ae] */
    KG_T(0xc5ce) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x61b0UL))&0xffffUL); /* mov dx, wds:[0x61b0] */
 L_c5d2:
    KG_T(0xc5d2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc5d3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc5d5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc5d6) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc5da:
    KG_T(0xc5da) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc5db) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc5dd) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc5de) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xc5e1) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xc5e3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc5e6) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc5e9) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xc5ec) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc5ee) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
 L_c5f0:
    KG_T(0xc5f0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xc5f3) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0xc5f6) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xc5f8) if (!ZF) goto L_c5fb; /* jcc 0xc5fb */
    KG_T(0xc5fa) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_c5fb:
    KG_T(0xc5fb) t=(R[3]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x3 */
    KG_T(0xc5fe) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xc5ff) t=(R[1]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x66 */
    KG_T(0xc602) if ((ZF||(SF!=OF))) goto L_c5f0; /* jcc 0xc5f0 */
    KG_T(0xc604) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xc606) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc607) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc609) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc60a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_94(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc60e:
    KG_T(0xc60e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc60f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc611) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc614) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc617) WW(SB[3]+0x4c62UL,(R[0]&0xffffUL)); /* mov wds:[0x4c62], ax */
    KG_T(0xc61a) WW(SB[3]+0x4c64UL,(R[2]&0xffffUL)); /* mov wds:[0x4c64], dx */
    KG_T(0xc61e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc61f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc622:
    KG_T(0xc622) WW(SB[3]+0x55d2UL,(R[0]&0xffffUL)); /* mov wds:[0x55d2], ax */
    KG_T(0xc625) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc626:
    KG_T(0xc626) WW(SB[3]+0x55d2UL,0x0UL); /* mov wds:[0x55d2], 0x0 */
    KG_T(0xc62c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc62e:
    KG_T(0xc62e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc62f) t=RB(SB[3]+0x533cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x533c], 0x0 */
    KG_T(0xc634) if (ZF) goto L_c63b; /* jcc 0xc63b */
    KG_T(0xc636) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xc639) goto L_c657; /* jmp 0xc657 */
 L_c63b:
    KG_T(0xc63b) t=RW(SB[3]+0x55d2UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x55d2], 0x0 */
    KG_T(0xc640) if (ZF) goto L_c64e; /* jcc 0xc64e */
    KG_T(0xc642) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x55d2UL))&0xffffUL); /* mov si, wds:[0x55d2] */
    KG_T(0xc646) WW(SB[3]+0x55d2UL,0x0UL); /* mov wds:[0x55d2], 0x0 */
    KG_T(0xc64c) goto L_c655; /* jmp 0xc655 */
 L_c64e:
    KG_T(0xc64e) ; /* nop  */
    KG_T(0xc64f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc650) PUSH16(0xc653UL); goto L_c778; /* call 0xc778 */
  case 0xc653:
    KG_T(0xc653) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_c655:
    KG_T(0xc655) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_c657:
    KG_T(0xc657) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc658) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc69a:
    KG_T(0xc69a) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc69c) ; /* nop  */
    KG_T(0xc69d) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc69e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc69f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc6a1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc6a2) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc6a4) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc6a8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc6a9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc6aa) t=RW(SB[3]+0x25a2UL); v=RW(SB[3]+((0x25a2UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x25a2] */
    KG_T(0xc6ae) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc6b1UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx] */
  case 0xc6b1:
    KG_T(0xc6b1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc6b2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc6b3) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc6b6) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc6b7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc6b8) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc6b9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc6ba:
    KG_T(0xc6ba) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc6bc) ; /* nop  */
    KG_T(0xc6bd) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc6be) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc6bf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc6c1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc6c2) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc6c4) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc6c8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc6c9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc6ca) t=RW(SB[3]+0x25a2UL); v=RW(SB[3]+((0x25a2UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x25a2] */
    KG_T(0xc6ce) t=RW(SB[0]+((R[3]+0x4UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x4UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc6d2UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x4] */
  case 0xc6d2:
    KG_T(0xc6d2) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc6d3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc6d4) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc6d7) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc6d8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc6d9) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc6da) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc6dc:
    KG_T(0xc6dc) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc6de) ; /* nop  */
    KG_T(0xc6df) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc6e0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc6e1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc6e3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc6e4) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc6e6) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc6ea) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc6eb) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc6ec) t=RW(SB[3]+0x25a2UL); v=RW(SB[3]+((0x25a2UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x25a2] */
    KG_T(0xc6f0) t=RW(SB[0]+((R[3]+0x8UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x8UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc6f4UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x8] */
  case 0xc6f4:
    KG_T(0xc6f4) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc6f5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc6f6) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc6f9) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc6fa) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc6fb) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc6fc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc726:
    KG_T(0xc726) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc728) ; /* nop  */
    KG_T(0xc729) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc72a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc72b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc72d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc72e) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc730) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc734) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc735) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc736) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc739) t=RW(SB[3]+0x25a2UL); v=RW(SB[3]+((0x25a2UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x25a2] */
    KG_T(0xc73d) t=RW(SB[0]+((R[3]+0x10UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x10UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc741UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x10] */
  case 0xc741:
    KG_T(0xc741) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0xc744) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc745) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc746) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc749) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc74a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc74b) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc74c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc74e:
    KG_T(0xc74e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc750) ; /* nop  */
    KG_T(0xc751) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc752) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc753) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc755) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc756) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc758) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc75c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc75d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc75e) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xc761) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc764) t=RW(SB[3]+0x25a2UL); v=RW(SB[3]+((0x25a2UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x25a2] */
    KG_T(0xc768) t=RW(SB[0]+((R[3]+0x14UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x14UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc76cUL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x14] */
  case 0xc76c:
    KG_T(0xc76c) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc76f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc770) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc771) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc774) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc775) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc776) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc777) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc778: L_c778:
    KG_T(0xc778) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc77a) ; /* nop  */
    KG_T(0xc77b) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc77c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc77d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc77f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc780) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc782) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0xc786) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc787) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc788) t=RW(SB[3]+0x25a2UL); v=RW(SB[3]+((0x25a2UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x25a2] */
    KG_T(0xc78c) t=RW(SB[0]+((R[3]+0x18UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x18UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc790UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x18] */
  case 0xc790:
    KG_T(0xc790) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xc793) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xc796) goto L_c799; /* jmp 0xc799 */
 L_c799:
    KG_T(0xc799) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc79a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc79b) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc79e) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc79f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc7a0) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc7a1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc7a2:
    KG_T(0xc7a2) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc7a4) ; /* nop  */
    KG_T(0xc7a5) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc7a6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc7a7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc7a9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc7aa) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc7ac) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc7b0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc7b1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc7b2) R[0]=(R[0]&0xffff0000UL)|((0x208UL)&0xffffUL); /* mov ax, 0x208 */
    KG_T(0xc7b5) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc7b7) ; /* nop  */
    KG_T(0xc7b8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc7b9) PUSH16(0xc7bcUL); { IP=0x0eec; return 1; } /* call 0xeec */
  case 0xc7bc:
    KG_T(0xc7bc) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc7bd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc7be) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc7c1) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc7c2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc7c3) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc7c4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc7c6:
    KG_T(0xc7c6) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc7c8) ; /* nop  */
    KG_T(0xc7c9) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc7ca) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc7cb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc7cd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc7ce) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc7d0) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc7d4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc7d5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc7d6) R[0]=(R[0]&0xffff0000UL)|((0x208UL)&0xffffUL); /* mov ax, 0x208 */
    KG_T(0xc7d9) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc7db) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0xc7de) R[2]=(R[2]&0xffff0000UL)|((0x1f0UL)&0xffffUL); /* mov dx, 0x1f0 */
    KG_T(0xc7e1) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc7e2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc7e3) ; /* nop  */
    KG_T(0xc7e4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc7e5) PUSH16(0xc7e8UL); { IP=0x0070; return 1; } /* call 0x70 */
  case 0xc7e8:
    KG_T(0xc7e8) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc7eb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc7ec) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc7ed) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc7f0) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc7f1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc7f2) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc7f3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_95(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc7f4:
    KG_T(0xc7f4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc7f6) ; /* nop  */
    KG_T(0xc7f7) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc7f8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc7f9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc7fb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc7fc) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc7fe) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc802) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc803) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc804) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0xc807) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xc80a) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xc80d) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xc810) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc813) ; /* nop  */
    KG_T(0xc814) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc815) PUSH16(0xc818UL); { IP=0xcaf8; return 1; } /* call 0xcaf8 */
  case 0xc818:
    KG_T(0xc818) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0xc81b) goto L_c81e; /* jmp 0xc81e */
 L_c81e:
    KG_T(0xc81e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc81f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc820) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc823) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc824) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc825) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc826) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc828:
    KG_T(0xc828) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc82a) ; /* nop  */
    KG_T(0xc82b) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc82c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc82d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc82f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc830) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc832) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc836) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc837) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc838) R[0]=(R[0]&0xffff0000UL)|((0x208UL)&0xffffUL); /* mov ax, 0x208 */
    KG_T(0xc83b) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc83d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc840) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc843) WW(SB[3]+0x25a2UL,(R[0]&0xffffUL)); /* mov wds:[0x25a2], ax */
    KG_T(0xc846) WW(SB[3]+0x25a4UL,(R[2]&0xffffUL)); /* mov wds:[0x25a4], dx */
    KG_T(0xc84a) R[0]=(R[0]&0xffff0000UL)|((0x22a8UL)&0xffffUL); /* mov ax, 0x22a8 */
    KG_T(0xc84d) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xc84f) goto L_c852; /* jmp 0xc852 */
 L_c852:
    KG_T(0xc852) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc853) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc854) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc857) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc858) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc859) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc85a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc85c: L_c85c:
    KG_T(0xc85c) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc85e) ; /* nop  */
    KG_T(0xc85f) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc860) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc861) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc863) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc864) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc866) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0xc86a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc86b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc86c) WW(SB[3]+0x22adUL,0x533cUL); /* mov wds:[0x22ad], 0x533c */
    KG_T(0xc872) WW(SB[3]+0x22afUL,0x208UL); /* mov wds:[0x22af], 0x208 */
    KG_T(0xc878) WW(SB[3]+0x22b1UL,0x4972UL); /* mov wds:[0x22b1], 0x4972 */
    KG_T(0xc87e) WW(SB[3]+0x22b3UL,0x208UL); /* mov wds:[0x22b3], 0x208 */
    KG_T(0xc884) R[0]=(R[0]&0xffff0000UL)|((0x467aUL)&0xffffUL); /* mov ax, 0x467a */
    KG_T(0xc887) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xc889) WW(SB[3]+0x22b5UL,(R[0]&0xffffUL)); /* mov wds:[0x22b5], ax */
    KG_T(0xc88c) WW(SB[3]+0x22b7UL,(R[2]&0xffffUL)); /* mov wds:[0x22b7], dx */
    KG_T(0xc890) WW(SB[3]+0x22bdUL,0xc7c6UL); /* mov wds:[0x22bd], 0xc7c6 */
    KG_T(0xc896) WW(SB[3]+0x22bfUL,0x1c0UL); /* mov wds:[0x22bf], 0x1c0 */
    goto L_c89c;
  case 0xc89a:
    KG_T(0xc89a) t=RB(SB[3]+((R[3]+R[7])&0xffffUL)); w=(0xc7UL&0x1fUL); u=ROL8(t,w); WB(SB[3]+((R[3]+R[7])&0xffffUL),u);  /* rol bds:[bx+di], 0xc7 */
    goto L_c89d;
    KG_T(0xc89b) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    goto L_c89d;
 L_c89c:
    KG_T(0xc89c) WW(SB[3]+0x22b9UL,0xc7a2UL); /* mov wds:[0x22b9], 0xc7a2 */
    goto L_c8a2;
 L_c89d:
    KG_T(0xc89d) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xc89e) R[1]=(R[1]&0xffff0000UL)|((0xa222UL)&0xffffUL); /* mov cx, 0xa222 */
    KG_T(0xc8a1) R[7]=(R[7]&0xffff0000UL)|((0xbb06UL)&0xffffUL); /* mov di, 0xbb06 */
    goto L_c8a5;
 L_c8a2:
    KG_T(0xc8a2) WW(SB[3]+0x22bbUL,0x1c0UL); /* mov wds:[0x22bb], 0x1c0 */
    goto L_c8a8;
 L_c8a5:
    KG_T(0xc8a5) u=((R[0]&0xffUL))&((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, al */
    { IP=0xc8a7; return 1; }
 L_c8a8:
    KG_T(0xc8a8) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    goto L_c8ab;
    KG_T(0xc8a9) t=RW(SB[3]+((R[3]+R[6])&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+((R[3]+R[6])&0xffffUL),u); /* add wds:[bx+si], ax */
 L_c8ab:
    KG_T(0xc8ab) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xc8ae) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc8af) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc8b0) ; /* nop  */
    KG_T(0xc8b1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc8b2) PUSH16(0xc8b5UL); { IP=0x0de8; return 1; } /* call 0xde8 */
  case 0xc8b5:
    KG_T(0xc8b5) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc8b8) WB(SB[3]+0x22a9UL,(R[0]&0xffUL)); /* mov bds:[0x22a9], al */
    KG_T(0xc8bb) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xc8be) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xc8c1) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc8c2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc8c3) ; /* nop  */
    KG_T(0xc8c4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc8c5) PUSH16(0xc8c8UL); { IP=0x0de8; return 1; } /* call 0xde8 */
  case 0xc8c8:
    KG_T(0xc8c8) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc8cb) WB(SB[3]+0x22aaUL,(R[0]&0xffUL)); /* mov bds:[0x22aa], al */
    KG_T(0xc8ce) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0xc8d1) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xc8d4) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc8d5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc8d6) ; /* nop  */
    KG_T(0xc8d7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc8d8) PUSH16(0xc8dbUL); { IP=0x0de8; return 1; } /* call 0xde8 */
  case 0xc8db:
    KG_T(0xc8db) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc8de) WB(SB[3]+0x22abUL,(R[0]&0xffUL)); /* mov bds:[0x22ab], al */
    KG_T(0xc8e1) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0xc8e4) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xc8e7) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc8e8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc8e9) ; /* nop  */
    KG_T(0xc8ea) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc8eb) PUSH16(0xc8eeUL); { IP=0x0de8; return 1; } /* call 0xde8 */
  case 0xc8ee:
    KG_T(0xc8ee) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc8f1) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0xc8f4) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xc8f7) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff4], 0x0 */
    KG_T(0xc8fc) goto L_c92a; /* jmp 0xc92a */
 L_c8ff:
    KG_T(0xc8ff) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff4] */
    KG_T(0xc902) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xc905) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff8] */
    KG_T(0xc908) ; /* nop  */
    KG_T(0xc909) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc90a) PUSH16(0xc90dUL); { IP=0xccf2; return 1; } /* call 0xccf2 */
  case 0xc90d:
    KG_T(0xc90d) u=((R[0]&0xffffUL))&(0x1UL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x1 */
    KG_T(0xc910) u=((R[2]&0xffffUL))&(0x0UL); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, 0x0 */
    KG_T(0xc913) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x0 */
    KG_T(0xc916) if (ZF) goto L_c91b; /* jcc 0xc91b */
    KG_T(0xc918) goto L_c923; /* jmp 0xc923 */
 L_c91b:
    KG_T(0xc91b) t=(R[2]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, 0x0 */
    KG_T(0xc91e) if (!ZF) goto L_c923; /* jcc 0xc923 */
    KG_T(0xc920) goto L_c926; /* jmp 0xc926 */
 L_c923:
    KG_T(0xc923) goto L_c933; /* jmp 0xc933 */
 L_c926:
    KG_T(0xc926) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x1UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* add wss:[bp+0xfff4], 0x1 */
 L_c92a:
    KG_T(0xc92a) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], 0x20 */
    KG_T(0xc92e) if (SF==OF) goto L_c933; /* jcc 0xc933 */
    KG_T(0xc930) goto L_c8ff; /* jmp 0xc8ff */
 L_c933:
    KG_T(0xc933) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0xc936) t=(R[0]&0xffffUL); v=0xbUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0xb */
    KG_T(0xc939) if (CF) goto L_c93e; /* jcc 0xc93e */
    KG_T(0xc93b) goto L_c94b; /* jmp 0xc94b */
 L_c93e:
    KG_T(0xc93e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff4] */
    KG_T(0xc941) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x22c2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x22c2] */
    KG_T(0xc945) WB(SB[3]+0x22acUL,(R[0]&0xffUL)); /* mov bds:[0x22ac], al */
    KG_T(0xc948) goto L_c950; /* jmp 0xc950 */
 L_c94b:
    KG_T(0xc94b) WB(SB[3]+0x22acUL,0xffUL); /* mov bds:[0x22ac], 0xff */
 L_c950:
    KG_T(0xc950) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc951) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc952) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc955) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc956) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc957) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc958) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc95a:
    KG_T(0xc95a) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc95c) ; /* nop  */
    KG_T(0xc95d) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc95e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc95f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc961) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc962) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc964) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc968) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc969) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc96a) ; /* nop  */
    KG_T(0xc96b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc96c) PUSH16(0xc96fUL); goto L_c85c; /* call 0xc85c */
  case 0xc96f:
    KG_T(0xc96f) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xc972) goto L_c975; /* jmp 0xc975 */
 L_c975:
    KG_T(0xc975) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc976) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc977) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc97a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc97b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc97c) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc97d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+10)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xa */
  case 0xc9d4:
    KG_T(0xc9d4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc9d6) ; /* nop  */
    KG_T(0xc9d7) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc9d8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc9d9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc9db) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc9dc) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc9de) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc9df) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc9e0) WW(SB[3]+0x2306UL,(R[7]&0xffffUL)); /* mov wds:[0x2306], di */
    KG_T(0xc9e4) WW(SB[3]+0x2308UL,(unsigned long)SR[3]); /* mov wds:[0x2308], ds */
    KG_T(0xc9e8) WW(SB[3]+0x230aUL,(R[1]&0xffffUL)); /* mov wds:[0x230a], cx */
    KG_T(0xc9ec) WW(SB[3]+0x230cUL,(R[3]&0xffffUL)); /* mov wds:[0x230c], bx */
    KG_T(0xc9f0) WW(SB[3]+0x230eUL,(R[6]&0xffffUL)); /* mov wds:[0x230e], si */
    KG_T(0xc9f4) if ((R[1]&0xffffUL)==0) goto L_ca04; /* jcxz 0xca04 */
    KG_T(0xc9f6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc9f7) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc9f9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc9fa) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xc9fb) PUSH16(SR[1]); PUSH16(0xca00UL); FARJMP(0x0080,0x002c); return 0; /* lcall 80:2c */
  case 0xca00:
    KG_T(0xca00) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xca02) if (ZF) { IP=0xca6d; return 1; } /* jcc 0xca6d */
 L_ca04:
    KG_T(0xca04) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xca07) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xca08) PUSH16(SR[1]); PUSH16(0xca0dUL); FARJMP(0x0080,0x0068); return 0; /* lcall 80:68 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

