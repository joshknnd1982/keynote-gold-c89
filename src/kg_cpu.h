/*
 * kg_cpu.h - execution model shared by the translated engine code (kg_*_N.c)
 * and the runtime (kg_rt.c).  Portable ANSI C (C89); no 64-bit types needed.
 *
 * The engine state is a 16-bit protected-mode machine image: eight 32-bit
 * general registers, six segment selectors with cached linear bases, an
 * instruction pointer, individual flag variables and one flat little-endian
 * memory arena that holds every original segment.
 */
#ifndef KG_CPU_H
#define KG_CPU_H

#include <stddef.h>

typedef unsigned long  kg_u32;      /* at least 32 bits, always masked */
typedef unsigned short kg_u16;
typedef unsigned char  kg_u8;

struct kg_cpu {
    kg_u32 r[8];            /* eax ecx edx ebx esp ebp esi edi */
    kg_u16 sr[6];           /* es cs ss ds fs gs */
    kg_u32 sb[6];           /* cached linear bases of sr[] */
    unsigned ip;
    int cf, pf, af, zf, sf, of, df, iff;
    kg_u32 lastcf, lastof;  /* flag results of shift/mul helpers */
    kg_u32 wtmp;            /* store value, evaluated once by WW/WD */
};

extern struct kg_cpu kgc;
extern kg_u8 *kg_mem;

#define R   kgc.r
#define SR  kgc.sr
#define SB  kgc.sb
#define IP  kgc.ip
#define CF  kgc.cf
#define PF  kgc.pf
#define AF  kgc.af
#define ZF  kgc.zf
#define SF  kgc.sf
#define OF  kgc.of
#define DF  kgc.df
#define IFL kgc.iff
#define kg_lastcf kgc.lastcf
#define kg_lastof kgc.lastof

/* ---- memory ---------------------------------------------------------- */
#define RB(a)    ((kg_u32)kg_mem[(a)])
#define WB(a,v)  (kg_mem[(a)] = (kg_u8)((v) & 0xff))

/* multi-byte accessors: little-endian, alignment-free.  The address is
   evaluated more than once (it is always a pure register expression); the
   stored value is evaluated exactly once, before any byte is written. */
#define RW(a)    ((kg_u32)kg_mem[(a)] | ((kg_u32)kg_mem[(a) + 1] << 8))
#define RD(a)    ((kg_u32)kg_mem[(a)] | ((kg_u32)kg_mem[(a) + 1] << 8) | \
                  ((kg_u32)kg_mem[(a) + 2] << 16) | ((kg_u32)kg_mem[(a) + 3] << 24))
#define WW(a,v)  (kgc.wtmp = (v), kg_mem[(a)] = (kg_u8)(kgc.wtmp & 0xff), \
                  kg_mem[(a) + 1] = (kg_u8)((kgc.wtmp >> 8) & 0xff))
#define WD(a,v)  (kgc.wtmp = (v), kg_mem[(a)] = (kg_u8)(kgc.wtmp & 0xff), \
                  kg_mem[(a) + 1] = (kg_u8)((kgc.wtmp >> 8) & 0xff), \
                  kg_mem[(a) + 2] = (kg_u8)((kgc.wtmp >> 16) & 0xff), \
                  kg_mem[(a) + 3] = (kg_u8)((kgc.wtmp >> 24) & 0xff))

/* ---- stack (16-bit stack segment: SP only) --------------------------- */
#define PUSH16(x) do { R[4] = (R[4] & 0xffff0000UL) | ((R[4] - 2) & 0xffffUL); \
                       WW(SB[2] + (R[4] & 0xffffUL), (x)); } while (0)
#define POP16(t)  do { (t) = RW(SB[2] + (R[4] & 0xffffUL)); \
                       R[4] = (R[4] & 0xffff0000UL) | ((R[4] + 2) & 0xffffUL); } while (0)
#define PUSH32(x) do { R[4] = (R[4] & 0xffff0000UL) | ((R[4] - 4) & 0xffffUL); \
                       WD(SB[2] + (R[4] & 0xffffUL), (x)); } while (0)
#define POP32(t)  do { (t) = RD(SB[2] + (R[4] & 0xffffUL)); \
                       R[4] = (R[4] & 0xffff0000UL) | ((R[4] + 4) & 0xffffUL); } while (0)

/* ---- segments / control transfer ------------------------------------- */
kg_u32 kg_selbase(unsigned sel);
#define LSEG(i,v)    do { SR[i] = (kg_u16)((v) & 0xffff); SB[i] = kg_selbase(SR[i]); } while (0)
#define FARJMP(s,o)  do { kg_u32 s_ = (s), o_ = (o); LSEG(1, s_); IP = (unsigned)(o_ & 0xffff); } while (0)
void kg_fault(unsigned cs, unsigned ip, const char *msg);
#define FAULT(a,m)   { kg_fault(SR[1], (a), (m)); return 0; }
void kg_int(int n);
#define INTR(n)      kg_int(n)

/* ---- flags ------------------------------------------------------------ */
extern const kg_u8 kg_parity[256];
#define PAR(x)       (kg_parity[(x) & 0xff])
kg_u32 kg_getflags(void);
void kg_setflags(kg_u32 f);
void kg_setflags8(kg_u32 f);
#define GETFLAGS()   kg_getflags()
#define SETFLAGS(f)  kg_setflags(f)
#define SETFLAGS8(f) kg_setflags8(f)
#define SXT(v,s,m)   (((v) & (s)) ? (((v) | ((m) & ~(((s) << 1) - 1UL))) & (m)) : (v))

/* ---- arithmetic helpers (kg_alu.c) ------------------------------------- */
kg_u32 kg_shl(int n, kg_u32 t, kg_u32 c);
kg_u32 kg_shr(int n, kg_u32 t, kg_u32 c);
kg_u32 kg_sar(int n, kg_u32 t, kg_u32 c);
kg_u32 kg_rol(int n, kg_u32 t, kg_u32 c);
kg_u32 kg_ror(int n, kg_u32 t, kg_u32 c);
kg_u32 kg_rcl(int n, kg_u32 t, kg_u32 c);
kg_u32 kg_rcr(int n, kg_u32 t, kg_u32 c);
kg_u32 kg_shxd(int left, kg_u32 d, kg_u32 s, kg_u32 c, int n);
#define SHL8(t,c)  kg_shl(8,(t),(c))
#define SHL16(t,c) kg_shl(16,(t),(c))
#define SHL32(t,c) kg_shl(32,(t),(c))
#define SHR8(t,c)  kg_shr(8,(t),(c))
#define SHR16(t,c) kg_shr(16,(t),(c))
#define SHR32(t,c) kg_shr(32,(t),(c))
#define SAR8(t,c)  kg_sar(8,(t),(c))
#define SAR16(t,c) kg_sar(16,(t),(c))
#define SAR32(t,c) kg_sar(32,(t),(c))
#define ROL8(t,c)  kg_rol(8,(t),(c))
#define ROL16(t,c) kg_rol(16,(t),(c))
#define ROL32(t,c) kg_rol(32,(t),(c))
#define ROR8(t,c)  kg_ror(8,(t),(c))
#define ROR16(t,c) kg_ror(16,(t),(c))
#define ROR32(t,c) kg_ror(32,(t),(c))
#define RCL8(t,c)  kg_rcl(8,(t),(c))
#define RCL16(t,c) kg_rcl(16,(t),(c))
#define RCL32(t,c) kg_rcl(32,(t),(c))
#define RCR8(t,c)  kg_rcr(8,(t),(c))
#define RCR16(t,c) kg_rcr(16,(t),(c))
#define RCR32(t,c) kg_rcr(32,(t),(c))
#define SHxD(l,d,s,c,n) kg_shxd((l),(d),(s),(c),(n))

void kg_mul1(int n, kg_u32 src);
void kg_imul1(int n, kg_u32 src);
void kg_imuln(int n, kg_u32 a, kg_u32 b, kg_u32 *lo, kg_u32 *ovf);
int  kg_divu(int n, kg_u32 src);
int  kg_divs(int n, kg_u32 src);
kg_u32 kg_bsf(kg_u32 v);
kg_u32 kg_bsr(kg_u32 v);
void kg_aam(int b);
void kg_aad(int b);
void kg_daa(void);
void kg_das(void);
void kg_aaa(void);
void kg_aas(void);
#define MUL1(n,s)          kg_mul1((n),(s))
#define IMUL1(n,s)         kg_imul1((n),(s))
#define IMULN(n,a,b,lo,ov) kg_imuln((n),(a),(b),(lo),(ov))
#define DIVU(n,s)          kg_divu((n),(s))
#define DIVS(n,s)          kg_divs((n),(s))
#define BSF(v)             kg_bsf(v)
#define BSR(v)             kg_bsr(v)
#define AAM(b)             kg_aam(b)
#define AAD(b)             kg_aad(b)
#define DAA()              kg_daa()
#define DAS()              kg_das()
#define AAA()              kg_aaa()
#define AAS()              kg_aas()

void kg_hook_mark(void);
#define KG_HOOK_MARK() kg_hook_mark()

#ifdef KG_TRACE
void kg_trace(unsigned ip);
#define KG_T(a) kg_trace(a);
#else
#define KG_T(a)
#endif

#endif
