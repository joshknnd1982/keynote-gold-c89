/* Generated from the original Keynote Gold Multimedia machine code of KGMDUT.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMDUT code segment 1, chunks 72-83 */

int kg_c02c8_72(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9995:
    KG_T(0x9995) t=RW(SB[3]+0x4e38UL); v=RW(SB[3]+((0x4e38UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e38] */
    KG_T(0x9999) u=(RW(SB[3]+0x4e38UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4e38UL,u); /* inc wds:[0x4e38] */
    KG_T(0x999d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x99a0) ; /* nop  */
    KG_T(0x99a1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99a2) PUSH16(0x99a5UL); { IP=0xa19e; return 1; } /* call 0xa19e */
  case 0x99a5:
    KG_T(0x99a5) t=RW(SB[3]+0x4e38UL); v=RW(SB[3]+((0x4e38UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e38] */
    KG_T(0x99a9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x99ac) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x99af) t=(R[0]&0xffUL); v=0x2cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2c */
    KG_T(0x99b1) if (ZF) goto L_99e5; /* jcc 0x99e5 */
    KG_T(0x99b3) t=(R[0]&0xffUL); v=0x3bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x3b */
    KG_T(0x99b5) if (ZF) goto L_99e5; /* jcc 0x99e5 */
    KG_T(0x99b7) t=(R[0]&0xffUL); v=0x3aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x3a */
    KG_T(0x99b9) if (ZF) goto L_99e5; /* jcc 0x99e5 */
    KG_T(0x99bb) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x99bd) if (ZF) goto L_99e5; /* jcc 0x99e5 */
    KG_T(0x99bf) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x21 */
    KG_T(0x99c1) if (ZF) goto L_99e5; /* jcc 0x99e5 */
    KG_T(0x99c3) t=(R[0]&0xffUL); v=0x3fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x3f */
    KG_T(0x99c5) if (ZF) goto L_99e5; /* jcc 0x99e5 */
    KG_T(0x99c7) t=(R[0]&0xffUL); v=0x29UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x29 */
    KG_T(0x99c9) if (ZF) goto L_99d3; /* jcc 0x99d3 */
    KG_T(0x99cb) t=(R[0]&0xffUL); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5d */
    KG_T(0x99cd) if (ZF) goto L_99d3; /* jcc 0x99d3 */
    KG_T(0x99cf) t=(R[0]&0xffUL); v=0x7dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x7d */
    KG_T(0x99d1) if (!ZF) goto L_99db; /* jcc 0x99db */
 L_99d3:
    KG_T(0x99d3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x99d6) ; /* nop  */
    KG_T(0x99d7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99d8) PUSH16(0x99dbUL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0x99db: L_99db:
    KG_T(0x99db) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x99de) ; /* nop  */
    KG_T(0x99df) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99e0) PUSH16(0x99e3UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x99e3:
    KG_T(0x99e3) goto L_99ec; /* jmp 0x99ec */
 L_99e5:
    KG_T(0x99e5) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x99e7) ; /* nop  */
    KG_T(0x99e8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99e9) PUSH16(0x99ecUL); { IP=0x939c; return 1; } /* call 0x939c */
  case 0x99ec: L_99ec:
    KG_T(0x99ec) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x99ee) ; /* nop  */
    KG_T(0x99ef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99f0) PUSH16(0x99f3UL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x99f3:
    KG_T(0x99f3) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x99f5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x99f6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x99f8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x99f9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x99fa:
    KG_T(0x99fa) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x99fb) ; /* nop  */
    KG_T(0x99fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99fd) PUSH16(0x9a00UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x9a00:
    KG_T(0x9a00) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9a02) if (!ZF) goto L_9a27; /* jcc 0x9a27 */
    KG_T(0x9a04) ; /* nop  */
    KG_T(0x9a05) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a06) PUSH16(0x9a09UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x9a09:
    KG_T(0x9a09) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9a0b) if (ZF) goto L_9a12; /* jcc 0x9a12 */
    KG_T(0x9a0d) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x9a10) goto L_9a4e; /* jmp 0x9a4e */
 L_9a12:
    KG_T(0x9a12) ; /* nop  */
    KG_T(0x9a13) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a14) PUSH16(0x9a17UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x9a17:
    KG_T(0x9a17) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9a19) if (ZF) goto L_9a12; /* jcc 0x9a12 */
    KG_T(0x9a1b) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9a1e) ; /* nop  */
    KG_T(0x9a1f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a20) PUSH16(0x9a23UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x9a23: L_9a23:
    KG_T(0x9a23) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9a25) goto L_9a55; /* jmp 0x9a55 */
 L_9a27:
    KG_T(0x9a27) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_9a2a:
    KG_T(0x9a2a) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9a2b) ; /* nop  */
    KG_T(0x9a2c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a2d) PUSH16(0x9a30UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x9a30:
    KG_T(0x9a30) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9a32) if (!ZF) goto L_9a3e; /* jcc 0x9a3e */
    KG_T(0x9a34) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9a35) ; /* nop  */
    KG_T(0x9a36) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a37) PUSH16(0x9a3aUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x9a3a:
    KG_T(0x9a3a) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x20 */
    KG_T(0x9a3c) if (ZF) goto L_9a2a; /* jcc 0x9a2a */
 L_9a3e:
    KG_T(0x9a3e) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9a41) ; /* nop  */
    KG_T(0x9a42) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a43) PUSH16(0x9a46UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x9a46:
    KG_T(0x9a46) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x9a47) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3 */
    KG_T(0x9a4a) if ((!ZF&&(SF==OF))) goto L_9a23; /* jcc 0x9a23 */
    KG_T(0x9a4c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_9a4e:
    KG_T(0x9a4e) ; /* nop  */
    KG_T(0x9a4f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a50) PUSH16(0x9a53UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x9a53:
    KG_T(0x9a53) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_9a55:
    KG_T(0x9a55) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9a56) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9a58:
    KG_T(0x9a58) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9a5b) ; /* nop  */
    KG_T(0x9a5c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a5d) PUSH16(0x9a60UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x9a60:
    KG_T(0x9a60) t=RB(SB[3]+0x5aa9UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5aa9], 0x1 */
    KG_T(0x9a65) if (!ZF) goto L_9a73; /* jcc 0x9a73 */
    KG_T(0x9a67) t=RW(SB[3]+0x4e38UL); v=RW(SB[3]+((0x4e38UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e38] */
    KG_T(0x9a6b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9a6e) ; /* nop  */
    KG_T(0x9a6f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a70) PUSH16(0x9a73UL); { IP=0xa19e; return 1; } /* call 0xa19e */
  case 0x9a73: L_9a73:
    KG_T(0x9a73) R[0]=(R[0]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov al, 0x8 */
    KG_T(0x9a75) ; /* nop  */
    KG_T(0x9a76) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a77) PUSH16(0x9a7aUL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x9a7a:
    KG_T(0x9a7a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9a7c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9a7e:
    KG_T(0x9a7e) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9a81) ; /* nop  */
    KG_T(0x9a82) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a83) PUSH16(0x9a86UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x9a86:
    KG_T(0x9a86) WW(SB[3]+0x6656UL,0x0UL); /* mov wds:[0x6656], 0x0 */
    KG_T(0x9a8c) t=RB(SB[3]+0x5a98UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a98], 0x0 */
    KG_T(0x9a91) if (ZF) goto L_9adf; /* jcc 0x9adf */
    KG_T(0x9a93) t=RB(SB[3]+0x5a98UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a98], 0x2 */
    KG_T(0x9a98) if (!ZF) goto L_9ab1; /* jcc 0x9ab1 */
    KG_T(0x9a9a) t=RW(SB[3]+0x4e3aUL); PUSH16(t); /* push wds:[0x4e3a] */
    KG_T(0x9a9e) t=RW(SB[3]+0x4e38UL); PUSH16(t); /* push wds:[0x4e38] */
    KG_T(0x9aa2) t=RW(SB[3]+0x4b36UL); PUSH16(t); /* push wds:[0x4b36] */
    KG_T(0x9aa6) t=RW(SB[3]+0x4b34UL); PUSH16(t); /* push wds:[0x4b34] */
    KG_T(0x9aaa) ; /* nop  */
    KG_T(0x9aab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9aac) PUSH16(0x9aafUL); { IP=0xa330; return 1; } /* call 0xa330 */
  case 0x9aaf:
    KG_T(0x9aaf) goto L_9af4; /* jmp 0x9af4 */
 L_9ab1:
    KG_T(0x9ab1) R[0]=(R[0]&0xffff0000UL)|((0x2668UL)&0xffffUL); /* mov ax, 0x2668 */
    KG_T(0x9ab4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9ab5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9ab6) ; /* nop  */
    KG_T(0x9ab7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ab8) PUSH16(0x9abbUL); { IP=0x7806; return 1; } /* call 0x7806 */
  case 0x9abb:
    KG_T(0x9abb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov ax, wds:[0x4e38] */
    KG_T(0x9abe) t=RW(SB[3]+0x4b34UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b34], ax */
    KG_T(0x9ac2) if (CF) goto L_9af4; /* jcc 0x9af4 */
 L_9ac4:
    KG_T(0x9ac4) t=RW(SB[3]+0x4e38UL); v=RW(SB[3]+((0x4e38UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e38] */
    KG_T(0x9ac8) u=(RW(SB[3]+0x4e38UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4e38UL,u); /* inc wds:[0x4e38] */
    KG_T(0x9acc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9acf) ; /* nop  */
    KG_T(0x9ad0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ad1) PUSH16(0x9ad4UL); { IP=0x9d30; return 1; } /* call 0x9d30 */
  case 0x9ad4:
    KG_T(0x9ad4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov ax, wds:[0x4e38] */
    KG_T(0x9ad7) t=RW(SB[3]+0x4b34UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b34], ax */
    KG_T(0x9adb) if (!CF) goto L_9ac4; /* jcc 0x9ac4 */
    KG_T(0x9add) goto L_9af4; /* jmp 0x9af4 */
 L_9adf:
    KG_T(0x9adf) t=RW(SB[3]+0x4e3aUL); PUSH16(t); /* push wds:[0x4e3a] */
    KG_T(0x9ae3) t=RW(SB[3]+0x4e38UL); PUSH16(t); /* push wds:[0x4e38] */
    KG_T(0x9ae7) t=RW(SB[3]+0x4b36UL); PUSH16(t); /* push wds:[0x4b36] */
    KG_T(0x9aeb) t=RW(SB[3]+0x4b34UL); PUSH16(t); /* push wds:[0x4b34] */
    KG_T(0x9aef) ; /* nop  */
    KG_T(0x9af0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9af1) PUSH16(0x9af4UL); { IP=0x9e06; return 1; } /* call 0x9e06 */
  case 0x9af4: L_9af4:
    KG_T(0x9af4) t=RW(SB[3]+0x4e38UL); v=RW(SB[3]+((0x4e38UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e38] */
    KG_T(0x9af8) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x9afb) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9afd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1714UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1714] */
    KG_T(0x9b01) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x9b03) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x9b05) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x9b07) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x9b09) t=(R[0]&0xffUL); v=0x5UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x5 */
    KG_T(0x9b0b) ; /* nop  */
    KG_T(0x9b0c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b0d) PUSH16(0x9b10UL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x9b10:
    KG_T(0x9b10) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9b12) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9b14:
    KG_T(0x9b14) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9b15) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9b17) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9b18) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x9b1b) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
 L_9b1e:
    KG_T(0x9b1e) t=(R[1]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, bx */
    KG_T(0x9b20) if (CF) goto L_9b35; /* jcc 0x9b35 */
    KG_T(0x9b22) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x9b25) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x9b27) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x9b28) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0x9b2c) if (!ZF) goto L_9b1e; /* jcc 0x9b1e */
    KG_T(0x9b2e) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xffff] */
    KG_T(0x9b31) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x9b33) goto L_9b38; /* jmp 0x9b38 */
 L_9b35:
    KG_T(0x9b35) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9b37) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_9b38:
    KG_T(0x9b38) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9b39) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9b3b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9b3c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x9b40:
    KG_T(0x9b40) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9b41) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9b43) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x9b46) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9b47) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9b48) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9b4b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x9b4e) ; /* nop  */
    KG_T(0x9b4f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b50) PUSH16(0x9b53UL); { IP=0x7026; return 1; } /* call 0x7026 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_73(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9b53:
    KG_T(0x9b53) t=RB(SB[3]+0x5a98UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a98], 0x0 */
    KG_T(0x9b58) if (ZF) goto L_9b5d; /* jcc 0x9b5d */
    KG_T(0x9b5a) goto L_9ce4; /* jmp 0x9ce4 */
 L_9b5d:
    KG_T(0x9b5d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov ax, wds:[0x4e38] */
    KG_T(0x9b60) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e3aUL))&0xffffUL); /* mov dx, wds:[0x4e3a] */
    KG_T(0x9b64) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x9b67) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x9b6a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x9b6d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b36UL))&0xffffUL); /* mov dx, wds:[0x4b36] */
    KG_T(0x9b71) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x9b74) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0x9b77) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0x9b7a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9b7b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9b7c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x9b7f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9b80) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9b81) ; /* nop  */
    KG_T(0x9b82) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b83) PUSH16(0x9b86UL); goto L_9d2a; /* call 0x9d2a */
  case 0x9b86:
    KG_T(0x9b86) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9b89) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9b8b) if (ZF) goto L_9bd1; /* jcc 0x9bd1 */
    KG_T(0x9b8d) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x9b90) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2e */
    KG_T(0x9b94) if (!ZF) goto L_9bc6; /* jcc 0x9bc6 */
    KG_T(0x9b96) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x9b99) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0x9b9c) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp bx, ax */
    KG_T(0x9b9e) if (!ZF) goto L_9bab; /* jcc 0x9bab */
    KG_T(0x9ba0) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], dx */
    KG_T(0x9ba3) if (!ZF) goto L_9bab; /* jcc 0x9bab */
    KG_T(0x9ba5) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* add wss:[bp+0xfff6], 0x2 */
    KG_T(0x9ba9) goto L_9bc6; /* jmp 0x9bc6 */
 L_9bab:
    KG_T(0x9bab) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x9bac) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9bad) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* dec wss:[bp+0xfff6] */
    KG_T(0x9bb0) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x9bb1) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff6] */
    KG_T(0x9bb4) ; /* nop  */
    KG_T(0x9bb5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bb6) PUSH16(0x9bb9UL); { IP=0x9b14; return 1; } /* call 0x9b14 */
  case 0x9bb9:
    KG_T(0x9bb9) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x9bbb) if (ZF) goto L_9bc1; /* jcc 0x9bc1 */
    KG_T(0x9bbd) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9bbf) goto L_9bc3; /* jmp 0x9bc3 */
 L_9bc1:
    KG_T(0x9bc1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_9bc3:
    KG_T(0x9bc3) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_9bc6:
    KG_T(0x9bc6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x9bc9) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff6] */
    KG_T(0x9bcc) ; /* nop  */
    KG_T(0x9bcd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bce) PUSH16(0x9bd1UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x9bd1: L_9bd1:
    KG_T(0x9bd1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x9bd5) if (ZF) goto L_9bfa; /* jcc 0x9bfa */
    KG_T(0x9bd7) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0x9bda) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9bdb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9bdc) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x9bdf) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9be0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9be1) R[0]=(R[0]&0xffff0000UL)|((0x5106UL)&0xffffUL); /* mov ax, 0x5106 */
    KG_T(0x9be4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9be5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9be6) R[0]=(R[0]&0xffff0000UL)|((0x5816UL)&0xffffUL); /* mov ax, 0x5816 */
    KG_T(0x9be9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9bea) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9beb) ; /* nop  */
    KG_T(0x9bec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bed) PUSH16(0x9bf0UL); { IP=0xaee4; return 1; } /* call 0xaee4 */
  case 0x9bf0:
    KG_T(0x9bf0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9bf2) if (ZF) goto L_9bfa; /* jcc 0x9bfa */
    KG_T(0x9bf4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x9bf8) goto L_9bfe; /* jmp 0x9bfe */
 L_9bfa:
    KG_T(0x9bfa) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_9bfe:
    KG_T(0x9bfe) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x9c02) if (ZF) goto L_9c17; /* jcc 0x9c17 */
 L_9c04:
    KG_T(0x9c04) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x9c07) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* inc wss:[bp+0xfff6] */
    KG_T(0x9c0a) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b34UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4b34] */
    KG_T(0x9c0e) if (!CF) goto L_9c17; /* jcc 0x9c17 */
    KG_T(0x9c10) ; /* nop  */
    KG_T(0x9c11) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c12) PUSH16(0x9c15UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x9c15:
    KG_T(0x9c15) goto L_9c04; /* jmp 0x9c04 */
 L_9c17:
    KG_T(0x9c17) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x9c1b) if (ZF) goto L_9c36; /* jcc 0x9c36 */
    KG_T(0x9c1d) ; /* nop  */
    KG_T(0x9c1e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c1f) PUSH16(0x9c22UL); { IP=0x92cc; return 1; } /* call 0x92cc */
  case 0x9c22: L_9c22:
    KG_T(0x9c22) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x9c26) if (!ZF) goto L_9c2b; /* jcc 0x9c2b */
    KG_T(0x9c28) goto L_9d06; /* jmp 0x9d06 */
 L_9c2b:
    KG_T(0x9c2b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x9c2e) ; /* nop  */
    KG_T(0x9c2f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c30) PUSH16(0x9c33UL); { IP=0xa12a; return 1; } /* call 0xa12a */
  case 0x9c33:
    KG_T(0x9c33) goto L_9d06; /* jmp 0x9d06 */
 L_9c36:
    KG_T(0x9c36) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x9c39) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0x9c3c) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff8] */
    KG_T(0x9c3f) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff6] */
    KG_T(0x9c42) ; /* nop  */
    KG_T(0x9c43) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c44) PUSH16(0x9c47UL); { IP=0x9d5a; return 1; } /* call 0x9d5a */
  case 0x9c47:
    KG_T(0x9c47) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9c49) if (!ZF) goto L_9c22; /* jcc 0x9c22 */
    KG_T(0x9c4b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x9c4e) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff2] */
    KG_T(0x9c51) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0x9c54) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x9c56) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x9c59) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x9c5b) ; /* nop  */
    KG_T(0x9c5c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c5d) PUSH16(0x9c60UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x9c60: L_9c60:
    KG_T(0x9c60) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x9c63) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0x9c67) if (!ZF) goto L_9c8b; /* jcc 0x9c8b */
 L_9c69:
    KG_T(0x9c69) LSEG(0,RW(SB[3]+0x2952UL)); /* mov es, wds:[0x2952] */
    KG_T(0x9c6d) t=RW(SB[0]+0x25c0UL); PUSH16(t); /* push wes:[0x25c0] */
    KG_T(0x9c72) t=RW(SB[0]+0x25beUL); PUSH16(t); /* push wes:[0x25be] */
    KG_T(0x9c77) ; /* nop  */
    KG_T(0x9c78) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c79) PUSH16(0x9c7cUL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x9c7c:
    KG_T(0x9c7c) ; /* nop  */
    KG_T(0x9c7d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c7e) PUSH16(0x9c81UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x9c81:
    KG_T(0x9c81) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x9c84) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9c85) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0x9c89) if (ZF) goto L_9c69; /* jcc 0x9c69 */
 L_9c8b:
    KG_T(0x9c8b) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0x9c8f) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x2e */
    KG_T(0x9c93) if (ZF) goto L_9cac; /* jcc 0x9cac */
    KG_T(0x9c95) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffa], si */
 L_9c98:
    KG_T(0x9c98) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], bx */
    KG_T(0x9c9b) if (CF) goto L_9cac; /* jcc 0x9cac */
    KG_T(0x9c9d) ; /* nop  */
    KG_T(0x9c9e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c9f) PUSH16(0x9ca2UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x9ca2:
    KG_T(0x9ca2) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0x9ca6) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x2e */
    KG_T(0x9caa) if (!ZF) goto L_9c98; /* jcc 0x9c98 */
 L_9cac:
    KG_T(0x9cac) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9caf) ; /* nop  */
    KG_T(0x9cb0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9cb1) PUSH16(0x9cb4UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x9cb4:
    KG_T(0x9cb4) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x9cb7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9cb8) t=RW(SB[3]+0x4b36UL); PUSH16(t); /* push wds:[0x4b36] */
    KG_T(0x9cbc) t=RW(SB[3]+0x4b34UL); PUSH16(t); /* push wds:[0x4b34] */
    KG_T(0x9cc0) ; /* nop  */
    KG_T(0x9cc1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9cc2) PUSH16(0x9cc5UL); { IP=0x9e06; return 1; } /* call 0x9e06 */
  case 0x9cc5:
    KG_T(0x9cc5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x9cc8) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], ax */
    KG_T(0x9ccb) if ((!CF&&!ZF)) goto L_9cd0; /* jcc 0x9cd0 */
    KG_T(0x9ccd) goto L_9c22; /* jmp 0x9c22 */
 L_9cd0:
    KG_T(0x9cd0) ; /* nop  */
    KG_T(0x9cd1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9cd2) PUSH16(0x9cd5UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x9cd5:
    KG_T(0x9cd5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x9cd8) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b36UL))&0xffffUL); /* mov dx, wds:[0x4b36] */
    KG_T(0x9cdc) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9cde) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x9ce1) goto L_9c60; /* jmp 0x9c60 */
 L_9ce4:
    KG_T(0x9ce4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov ax, wds:[0x4e38] */
    KG_T(0x9ce7) t=RW(SB[3]+0x4b34UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b34], ax */
    KG_T(0x9ceb) if (CF) goto L_9d06; /* jcc 0x9d06 */
 L_9ced:
    KG_T(0x9ced) t=RW(SB[3]+0x4e38UL); v=RW(SB[3]+((0x4e38UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e38] */
    KG_T(0x9cf1) u=(RW(SB[3]+0x4e38UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4e38UL,u); /* inc wds:[0x4e38] */
    KG_T(0x9cf5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9cf8) ; /* nop  */
    KG_T(0x9cf9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9cfa) PUSH16(0x9cfdUL); goto L_9d30; /* call 0x9d30 */
  case 0x9cfd:
    KG_T(0x9cfd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov ax, wds:[0x4e38] */
    KG_T(0x9d00) t=RW(SB[3]+0x4b34UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b34], ax */
    KG_T(0x9d04) if (!CF) goto L_9ced; /* jcc 0x9ced */
 L_9d06:
    KG_T(0x9d06) t=RW(SB[3]+0x4e38UL); v=RW(SB[3]+((0x4e38UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e38] */
    KG_T(0x9d0a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x9d0d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9d0f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1714UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1714] */
    KG_T(0x9d13) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x9d15) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x9d17) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x9d19) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x9d1b) t=(R[0]&0xffUL); v=0x5UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x5 */
    KG_T(0x9d1d) ; /* nop  */
    KG_T(0x9d1e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d1f) PUSH16(0x9d22UL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x9d22:
    KG_T(0x9d22) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9d24) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9d25) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9d27) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9d28) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9d2a: L_9d2a:
    KG_T(0x9d2a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x9d2c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x9d30: L_9d30:
    KG_T(0x9d30) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9d31) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9d33) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9d34) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9d36) if (!ZF) { IP=0x9d4d; return 1; } /* jcc 0x9d4d */
    KG_T(0x9d38) LSEG(0,RW(SB[3]+0x2952UL)); /* mov es, wds:[0x2952] */
    KG_T(0x9d3c) t=RW(SB[0]+0x25c0UL); PUSH16(t); /* push wes:[0x25c0] */
    KG_T(0x9d41) t=RW(SB[0]+0x25beUL); PUSH16(t); /* push wes:[0x25be] */
    KG_T(0x9d46) ; /* nop  */
    KG_T(0x9d47) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d48) PUSH16(0x9d4bUL); { IP=0x7840; return 1; } /* call 0x7840 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_74(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9d4b:
    KG_T(0x9d4b) goto L_9d55; /* jmp 0x9d55 */
  case 0x9d4d:
    KG_T(0x9d4d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x9d50) ; /* nop  */
    KG_T(0x9d51) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d52) PUSH16(0x9d55UL); { IP=0xa19e; return 1; } /* call 0xa19e */
  case 0x9d55: L_9d55:
    KG_T(0x9d55) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9d57) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9d58) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9d5a: L_9d5a:
    KG_T(0x9d5a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9d5b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9d5d) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x9d60) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9d61) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9d62) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x9d65) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0x9d68) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x9d6b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9d6d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x9d70) WB(SB[3]+0x5a59UL,0x0UL); /* mov bds:[0x5a59], 0x0 */
    KG_T(0x9d75) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x9d77) if ((!CF&&!ZF)) goto L_9dab; /* jcc 0x9dab */
    KG_T(0x9d79) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
 L_9d7c:
    KG_T(0x9d7c) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x9d7f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9d82) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9d84) ; /* nop  */
    KG_T(0x9d85) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d86) PUSH16(0x9d89UL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x9d89:
    KG_T(0x9d89) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9d8b) if (!ZF) goto L_9d96; /* jcc 0x9d96 */
    KG_T(0x9d8d) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x9d90) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7aUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x7a */
    KG_T(0x9d94) if ((CF||ZF)) goto L_9dd6; /* jcc 0x9dd6 */
 L_9d96:
    KG_T(0x9d96) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x9d99) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x1], 0x2e */
    KG_T(0x9d9e) if (!ZF) goto L_9dd6; /* jcc 0x9dd6 */
    KG_T(0x9da0) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9da1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9da2) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9da4) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x9da6) if ((CF||ZF)) goto L_9d7c; /* jcc 0x9d7c */
    KG_T(0x9da8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_9dab:
    KG_T(0x9dab) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x9dae) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9daf) ; /* nop  */
    KG_T(0x9db0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9db1) PUSH16(0x9db4UL); { IP=0xb282; return 1; } /* call 0xb282 */
  case 0x9db4:
    KG_T(0x9db4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6656UL))&0xffffUL); /* mov ax, wds:[0x6656] */
    KG_T(0x9db7) ; /* nop  */
    KG_T(0x9db8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9db9) PUSH16(0x9dbcUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x9dbc:
    KG_T(0x9dbc) WW(SB[3]+0x6656UL,0x0UL); /* mov wds:[0x6656], 0x0 */
    KG_T(0x9dc2) t=RB(SB[3]+0x5a59UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a59], 0x0 */
    KG_T(0x9dc7) if (ZF) goto L_9ddb; /* jcc 0x9ddb */
    KG_T(0x9dc9) t=RW(SB[3]+0x4b34UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b34], di */
    KG_T(0x9dcd) if ((!CF&&!ZF)) goto L_9dda; /* jcc 0x9dda */
    KG_T(0x9dcf) ; /* nop  */
    KG_T(0x9dd0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9dd1) PUSH16(0x9dd4UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x9dd4:
    KG_T(0x9dd4) goto L_9ddb; /* jmp 0x9ddb */
 L_9dd6:
    KG_T(0x9dd6) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x9dd8) goto L_9dfe; /* jmp 0x9dfe */
 L_9dda:
    KG_T(0x9dda) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_9ddb:
    KG_T(0x9ddb) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, di */
    KG_T(0x9ddd) if ((!CF&&!ZF)) goto L_9dfc; /* jcc 0x9dfc */
    KG_T(0x9ddf) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
 L_9de2:
    KG_T(0x9de2) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x9de5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9de8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9dea) ; /* nop  */
    KG_T(0x9deb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9dec) PUSH16(0x9defUL); { IP=0x77e4; return 1; } /* call 0x77e4 */
  case 0x9def:
    KG_T(0x9def) ; /* nop  */
    KG_T(0x9df0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9df1) PUSH16(0x9df4UL); { IP=0x9d30; return 1; } /* call 0x9d30 */
  case 0x9df4:
    KG_T(0x9df4) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9df5) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9df6) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9df8) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x9dfa) if ((CF||ZF)) goto L_9de2; /* jcc 0x9de2 */
 L_9dfc:
    KG_T(0x9dfc) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_9dfe:
    KG_T(0x9dfe) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9dff) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9e00) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9e02) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9e03) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x9e06:
    KG_T(0x9e06) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9e07) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9e09) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x9e0c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9e0d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9e0e) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xaUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xa] */
    KG_T(0x9e11) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9e12) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x9e13) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0x6] */
    KG_T(0x9e16) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9e17) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x9e18) ; /* nop  */
    KG_T(0x9e19) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e1a) PUSH16(0x9e1dUL); { IP=0x9d2a; return 1; } /* call 0x9d2a */
  case 0x9e1d:
    KG_T(0x9e1d) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0x9e20) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x9e23) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b36UL))&0xffffUL); /* mov dx, wds:[0x4b36] */
    KG_T(0x9e27) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9e29) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x9e2c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0x6] */
    KG_T(0x9e2f) ; /* nop  */
    KG_T(0x9e30) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e31) PUSH16(0x9e34UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x9e34:
    KG_T(0x9e34) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xa] */
    KG_T(0x9e37) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9e38) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9e39) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0x9e3c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9e3d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9e3e) R[0]=(R[0]&0xffff0000UL)|((0x5106UL)&0xffffUL); /* mov ax, 0x5106 */
    KG_T(0x9e41) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9e42) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9e43) R[0]=(R[0]&0xffff0000UL)|((0x5816UL)&0xffffUL); /* mov ax, 0x5816 */
    KG_T(0x9e46) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9e47) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9e48) ; /* nop  */
    KG_T(0x9e49) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e4a) PUSH16(0x9e4dUL); { IP=0xaee4; return 1; } /* call 0xaee4 */
  case 0x9e4d:
    KG_T(0x9e4d) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x9e50) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov ax, wds:[0x4e38] */
    KG_T(0x9e53) t=RW(SB[3]+0x4b34UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b34], ax */
    KG_T(0x9e57) if (CF) goto L_9e6a; /* jcc 0x9e6a */
    KG_T(0x9e59) t=RW(SB[3]+0x4b34UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b34], si */
    KG_T(0x9e5d) if (!CF) goto L_9e6a; /* jcc 0x9e6a */
 L_9e5f:
    KG_T(0x9e5f) ; /* nop  */
    KG_T(0x9e60) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e61) PUSH16(0x9e64UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x9e64:
    KG_T(0x9e64) t=RW(SB[3]+0x4b34UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b34], si */
    KG_T(0x9e68) if (CF) goto L_9e5f; /* jcc 0x9e5f */
 L_9e6a:
    KG_T(0x9e6a) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x9e6e) if (ZF) goto L_9e78; /* jcc 0x9e78 */
    KG_T(0x9e70) ; /* nop  */
    KG_T(0x9e71) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e72) PUSH16(0x9e75UL); { IP=0x92cc; return 1; } /* call 0x92cc */
  case 0x9e75:
    KG_T(0x9e75) { IP=0x9fda; return 1; } /* jmp 0x9fda */
 L_9e78:
    KG_T(0x9e78) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x9e7b) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x9e7e) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x9e81) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x9e84) ; /* nop  */
    KG_T(0x9e85) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e86) PUSH16(0x9e89UL); goto L_9d5a; /* call 0x9d5a */
  case 0x9e89:
    KG_T(0x9e89) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9e8b) if (ZF) goto L_9e90; /* jcc 0x9e90 */
    KG_T(0x9e8d) { IP=0x9fe8; return 1; } /* jmp 0x9fe8 */
 L_9e90:
    KG_T(0x9e90) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x9e93) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7e */
    KG_T(0x9e97) if (!ZF) goto L_9e9c; /* jcc 0x9e9c */
    KG_T(0x9e99) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* inc wss:[bp+0xa] */
 L_9e9c:
    KG_T(0x9e9c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0x9e9f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0x6], ax */
    KG_T(0x9ea2) if (!ZF) goto L_9ee0; /* jcc 0x9ee0 */
    KG_T(0x9ea4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov ax, wds:[0x4e38] */
    KG_T(0x9ea7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e3aUL))&0xffffUL); /* mov dx, wds:[0x4e3a] */
    KG_T(0x9eab) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xa], ax */
    KG_T(0x9eae) if (!ZF) goto L_9ee0; /* jcc 0x9ee0 */
    KG_T(0x9eb0) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xc], dx */
    KG_T(0x9eb3) if (!ZF) goto L_9ee0; /* jcc 0x9ee0 */
    KG_T(0x9eb5) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0x9eb9) if (!ZF) goto L_9ecb; /* jcc 0x9ecb */
    KG_T(0x9ebb) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x9ebc) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x9ebf) ; /* nop  */
    KG_T(0x9ec0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ec1) PUSH16(0x9ec4UL); { IP=0xa164; return 1; } /* call 0xa164 */
  case 0x9ec4:
    KG_T(0x9ec4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9ec6) if (!ZF) goto L_9ecb; /* jcc 0x9ecb */
    KG_T(0x9ec8) { IP=0x9fc9; return 1; } /* jmp 0x9fc9 */
 L_9ecb:
    KG_T(0x9ecb) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x9ece) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9ed0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9ed3) ; /* nop  */
    KG_T(0x9ed4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ed5) PUSH16(0x9ed8UL); { IP=0x77e4; return 1; } /* call 0x77e4 */
  case 0x9ed8:
    KG_T(0x9ed8) ; /* nop  */
    KG_T(0x9ed9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9eda) PUSH16(0x9eddUL); { IP=0x9d30; return 1; } /* call 0x9d30 */
  case 0x9edd:
    KG_T(0x9edd) { IP=0x9fda; return 1; } /* jmp 0x9fda */
 L_9ee0:
    KG_T(0x9ee0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x9ee3) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x9ee5) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x9ee8) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x9eeb) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9eed) u=(RB(SB[3]+((R[3]+0x1714UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x1714], 0x20 */
    KG_T(0x9ef2) if (ZF) goto L_9f06; /* jcc 0x9f06 */
 L_9ef4:
    KG_T(0x9ef4) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0x6], si */
    KG_T(0x9ef7) if (CF) goto L_9f06; /* jcc 0x9f06 */
    KG_T(0x9ef9) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9efa) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9efc) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x9eff) u=(RB(SB[3]+((R[3]+0x1714UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x1714], 0x20 */
    KG_T(0x9f04) if (!ZF) goto L_9ef4; /* jcc 0x9ef4 */
 L_9f06:
    KG_T(0x9f06) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9f08) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0x9f0b) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x3b24UL))&0xffUL); /* mov cl, bds:[0x3b24] */
    KG_T(0x9f0f) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x9f11) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0x9f13) if (!CF) { IP=0x9f88; return 1; } /* jcc 0x9f88 */
    KG_T(0x9f15) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x9f18) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x9f1b) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x9f1c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0x9f1f) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, ax */
    KG_T(0x9f21) if (!ZF) goto L_9f31; /* jcc 0x9f31 */
    KG_T(0x9f23) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, dx */
    KG_T(0x9f25) if (!ZF) goto L_9f31; /* jcc 0x9f31 */
    KG_T(0x9f27) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x9f2a) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0x9f2d) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9f2f) if ((!ZF&&(SF==OF))) goto L_9f4e; /* jcc 0x9f4e */
 L_9f31:
    KG_T(0x9f31) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x9f33) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wss:[bp+0x6] */
    KG_T(0x9f36) if (!ZF) { IP=0x9f88; return 1; } /* jcc 0x9f88 */
    KG_T(0x9f38) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, dx */
    KG_T(0x9f3a) if (!ZF) { IP=0x9f88; return 1; } /* jcc 0x9f88 */
    KG_T(0x9f3c) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x9f3e) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x73UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x73 */
    KG_T(0x9f42) if (!ZF) { IP=0x9f88; return 1; } /* jcc 0x9f88 */
    KG_T(0x9f44) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9f46) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0x9f49) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x9f4c) if ((ZF||(SF!=OF))) { IP=0x9f88; return 1; } /* jcc 0x9f88 */
 L_9f4e:
    KG_T(0x9f4e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0x9f51) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x9f54) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9f56) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x9f59) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0x9f5b) if (!CF) { IP=0x9f76; return 1; } /* jcc 0x9f76 */
  case 0x9f5d:
    KG_T(0x9f5d) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x9f60) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x9f63) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9f65) ; /* nop  */
    KG_T(0x9f66) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f67) PUSH16(0x9f6aUL); { IP=0x77e4; return 1; } /* call 0x77e4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_75(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9f6a:
    KG_T(0x9f6a) ; /* nop  */
    KG_T(0x9f6b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f6c) PUSH16(0x9f6fUL); { IP=0x9d30; return 1; } /* call 0x9d30 */
  case 0x9f6f:
    KG_T(0x9f6f) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x9f70) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x9f72) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0x9f74) if (CF) { IP=0x9f5d; return 1; } /* jcc 0x9f5d */
  case 0x9f76:
    KG_T(0x9f76) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x9f79) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x73UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x73 */
    KG_T(0x9f7d) if (!ZF) goto L_9fda; /* jcc 0x9fda */
    KG_T(0x9f7f) R[0]=(R[0]&0xffffff00UL)|((0x73UL)&0xffUL); /* mov al, 0x73 */
    KG_T(0x9f81) ; /* nop  */
    KG_T(0x9f82) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f83) PUSH16(0x9f86UL); goto L_a12a; /* call 0xa12a */
  case 0x9f86:
    KG_T(0x9f86) goto L_9fda; /* jmp 0x9fda */
  case 0x9f88:
    KG_T(0x9f88) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x9f8b) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x9f8e) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x9f91) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x9f94) ; /* nop  */
    KG_T(0x9f95) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f96) PUSH16(0x9f99UL); goto L_a16a; /* call 0xa16a */
  case 0x9f99:
    KG_T(0x9f99) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9f9b) if (ZF) goto L_9fc9; /* jcc 0x9fc9 */
    KG_T(0x9f9d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0x9fa0) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x9fa3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9fa5) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x9fa8) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0x9fab) if ((!CF&&!ZF)) goto L_9fda; /* jcc 0x9fda */
 L_9fad:
    KG_T(0x9fad) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x9fb0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9fb3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9fb5) ; /* nop  */
    KG_T(0x9fb6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9fb7) PUSH16(0x9fbaUL); { IP=0x77e4; return 1; } /* call 0x77e4 */
  case 0x9fba:
    KG_T(0x9fba) ; /* nop  */
    KG_T(0x9fbb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9fbc) PUSH16(0x9fbfUL); { IP=0x9d30; return 1; } /* call 0x9d30 */
  case 0x9fbf:
    KG_T(0x9fbf) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9fc0) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9fc2) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0x9fc5) if ((CF||ZF)) goto L_9fad; /* jcc 0x9fad */
    KG_T(0x9fc7) goto L_9fda; /* jmp 0x9fda */
  case 0x9fc9: L_9fc9:
    KG_T(0x9fc9) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x9fcc) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x9fcf) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x9fd2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x9fd5) ; /* nop  */
    KG_T(0x9fd6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9fd7) PUSH16(0x9fdaUL); goto L_a12c; /* call 0xa12c */
  case 0x9fda: L_9fda:
    KG_T(0x9fda) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0x9fde) if (ZF) goto L_9fe8; /* jcc 0x9fe8 */
    KG_T(0x9fe0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff7] */
    KG_T(0x9fe3) ; /* nop  */
    KG_T(0x9fe4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9fe5) PUSH16(0x9fe8UL); goto L_a12a; /* call 0xa12a */
  case 0x9fe8: L_9fe8:
    KG_T(0x9fe8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9fe9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9fea) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9fec) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9fed) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa12a: L_a12a:
    KG_T(0xa12a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa12c: L_a12c:
    KG_T(0xa12c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa12d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa12f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa130) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa131) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xa134) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xa137) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, si */
    KG_T(0xa139) if (CF) goto L_a154; /* jcc 0xa154 */
 L_a13b:
    KG_T(0xa13b) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa13e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa141) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa143) ; /* nop  */
    KG_T(0xa144) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa145) PUSH16(0xa148UL); { IP=0x77e4; return 1; } /* call 0x77e4 */
  case 0xa148:
    KG_T(0xa148) ; /* nop  */
    KG_T(0xa149) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa14a) PUSH16(0xa14dUL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0xa14d:
    KG_T(0xa14d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa14e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa150) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xa152) if ((CF||ZF)) goto L_a13b; /* jcc 0xa13b */
 L_a154:
    KG_T(0xa154) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0xa156) ; /* nop  */
    KG_T(0xa157) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa158) PUSH16(0xa15bUL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0xa15b:
    KG_T(0xa15b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa15c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa15d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa15f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa160) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa164:
    KG_T(0xa164) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa166) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xa16a: L_a16a:
    KG_T(0xa16a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa16b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa16d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa16e) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0xa171) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xa174) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, si */
    KG_T(0xa176) if (CF) goto L_a194; /* jcc 0xa194 */
 L_a178:
    KG_T(0xa178) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa17b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xa17e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa180) u=(RB(SB[3]+((R[3]+0x1714UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x1714], 0x10 */
    KG_T(0xa185) if (!ZF) goto L_a190; /* jcc 0xa190 */
    KG_T(0xa187) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa188) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa18a) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0xa18c) if ((CF||ZF)) goto L_a178; /* jcc 0xa178 */
    KG_T(0xa18e) goto L_a194; /* jmp 0xa194 */
 L_a190:
    KG_T(0xa190) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xa192) goto L_a196; /* jmp 0xa196 */
 L_a194:
    KG_T(0xa194) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_a196:
    KG_T(0xa196) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa197) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa199) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa19a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa19e:
    KG_T(0xa19e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa19f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa1a1) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xa1a4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa1a5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa1a6) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xa1aa) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa1ac) ; /* nop  */
    KG_T(0xa1ad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa1ae) PUSH16(0xa1b1UL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0xa1b1:
    KG_T(0xa1b1) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa1b3) if (ZF) goto L_a1c0; /* jcc 0xa1c0 */
    KG_T(0xa1b5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa1b8) ; /* nop  */
    KG_T(0xa1b9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa1ba) PUSH16(0xa1bdUL); { IP=0xa5aa; return 1; } /* call 0xa5aa */
  case 0xa1bd:
    KG_T(0xa1bd) { IP=0xa32b; return 1; } /* jmp 0xa32b */
 L_a1c0:
    KG_T(0xa1c0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xa1c3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa1c5) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0xa1ca) if (ZF) goto L_a1db; /* jcc 0xa1db */
    KG_T(0xa1cc) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa1ce) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa1d0) t=RW(SB[3]+((R[3]+0x2244UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2244] */
    KG_T(0xa1d4) t=RW(SB[3]+((R[3]+0x2242UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2242] */
    KG_T(0xa1d8) { IP=0xa326; return 1; } /* jmp 0xa326 */
 L_a1db:
    KG_T(0xa1db) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffc], 0x21 */
    KG_T(0xa1df) if (!CF) goto L_a204; /* jcc 0xa204 */
    KG_T(0xa1e1) LSEG(0,RW(SB[3]+0x2954UL)); /* mov es, wds:[0x2954] */
    KG_T(0xa1e5) t=RW(SB[0]+0x25c8UL); PUSH16(t); /* push wes:[0x25c8] */
    KG_T(0xa1ea) t=RW(SB[0]+0x25c6UL); PUSH16(t); /* push wes:[0x25c6] */
    KG_T(0xa1ef) ; /* nop  */
    KG_T(0xa1f0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa1f1) PUSH16(0xa1f4UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0xa1f4:
    KG_T(0xa1f4) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1bUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffc], 0x1b */
    KG_T(0xa1f8) if (CF) goto L_a1ff; /* jcc 0xa1ff */
    KG_T(0xa1fa) R[6]=(R[6]&0xffff0000UL)|((0xfffbUL)&0xffffUL); /* mov si, 0xfffb */
    KG_T(0xa1fd) goto L_a239; /* jmp 0xa239 */
 L_a1ff:
    KG_T(0xa1ff) R[6]=(R[6]&0xffff0000UL)|((0x1bUL)&0xffffUL); /* mov si, 0x1b */
    KG_T(0xa202) goto L_a239; /* jmp 0xa239 */
 L_a204:
    KG_T(0xa204) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfffc], 0x2f */
    KG_T(0xa208) if ((!CF&&!ZF)) goto L_a20f; /* jcc 0xa20f */
    KG_T(0xa20a) R[6]=(R[6]&0xffff0000UL)|((0xffdfUL)&0xffffUL); /* mov si, 0xffdf */
    KG_T(0xa20d) goto L_a239; /* jmp 0xa239 */
 L_a20f:
    KG_T(0xa20f) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfffc], 0x40 */
    KG_T(0xa213) if ((!CF&&!ZF)) goto L_a21a; /* jcc 0xa21a */
    KG_T(0xa215) R[6]=(R[6]&0xffff0000UL)|((0xffd5UL)&0xffffUL); /* mov si, 0xffd5 */
    KG_T(0xa218) goto L_a239; /* jmp 0xa239 */
 L_a21a:
    KG_T(0xa21a) R[6]=(R[6]&0xffff0000UL)|((0xffbbUL)&0xffffUL); /* mov si, 0xffbb */
    KG_T(0xa21d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xa220) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa222) u=(RB(SB[3]+((R[3]+0x1714UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x1714], 0x20 */
    KG_T(0xa227) if (ZF) goto L_a239; /* jcc 0xa239 */
    KG_T(0xa229) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xa22d) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0xa22f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa231) ; /* nop  */
    KG_T(0xa232) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa233) PUSH16(0xa236UL); { IP=0x77e4; return 1; } /* call 0x77e4 */
  case 0xa236:
    KG_T(0xa236) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
 L_a239:
    KG_T(0xa239) t=RB(SB[3]+0x5aa9UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5aa9], 0x1 */
    KG_T(0xa23e) if (ZF) goto L_a243; /* jcc 0xa243 */
    KG_T(0xa240) { IP=0xa2cf; return 1; } /* jmp 0xa2cf */
 L_a243:
    KG_T(0xa243) LSEG(0,RW(SB[3]+0x2956UL)); /* mov es, wds:[0x2956] */
    KG_T(0xa247) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xa24a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa24c) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xa24e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa250) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa252) t=RW(SB[0]+((R[3]+0x1fe4UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1fe4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x1fe4] */
    KG_T(0xa257) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xa25b) if (!ZF) { IP=0xa2cf; return 1; } /* jcc 0xa2cf */
    KG_T(0xa25d) LSEG(0,RW(SB[3]+0x2954UL)); /* mov es, wds:[0x2954] */
    KG_T(0xa261) t=RW(SB[0]+0x25c8UL); PUSH16(t); /* push wes:[0x25c8] */
    KG_T(0xa266) t=RW(SB[0]+0x25c6UL); PUSH16(t); /* push wes:[0x25c6] */
    KG_T(0xa26b) ; /* nop  */
    KG_T(0xa26c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa26d) PUSH16(0xa270UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0xa270:
    KG_T(0xa270) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa273) R[1]=(R[1]&0xffffff00UL)|((0x64UL)&0xffUL); /* mov cl, 0x64 */
    KG_T(0xa275) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa277) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xa277; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xa279) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0xa27b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa27d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa27f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa281) t=RW(SB[3]+((R[3]+0x2304UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2304] */
    KG_T(0xa285) t=RW(SB[3]+((R[3]+0x2302UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2302] */
    KG_T(0xa289) ; /* nop  */
    KG_T(0xa28a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa28b) PUSH16(0xa28eUL); { IP=0x7840; return 1; } /* call 0x7840 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_76(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa28e:
    KG_T(0xa28e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa291) R[1]=(R[1]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov cl, 0xa */
    KG_T(0xa293) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa295) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xa295; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xa297) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa299) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xa299; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xa29b) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xa29d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa29f) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xa2a1) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xa2a3) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xa2a5) t=RW(SB[3]+((R[3]+0x2304UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2304] */
    KG_T(0xa2a9) t=RW(SB[3]+((R[3]+0x2302UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2302] */
    KG_T(0xa2ad) ; /* nop  */
    KG_T(0xa2ae) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa2af) PUSH16(0xa2b2UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0xa2b2:
    KG_T(0xa2b2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa2b5) R[1]=(R[1]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov cl, 0xa */
    KG_T(0xa2b7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa2b9) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xa2b9; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xa2bb) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xa2bd) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa2bf) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xa2c1) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xa2c3) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xa2c5) t=RW(SB[3]+((R[3]+0x2304UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2304] */
    KG_T(0xa2c9) t=RW(SB[3]+((R[3]+0x2302UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2302] */
    KG_T(0xa2cd) goto L_a326; /* jmp 0xa326 */
  case 0xa2cf:
    KG_T(0xa2cf) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xa2d3) if (ZF) goto L_a30d; /* jcc 0xa30d */
    KG_T(0xa2d5) t=RB(SB[3]+0x5813UL); v=0x2UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x5813], 0x2 */
    KG_T(0xa2da) if (!CF) goto L_a30d; /* jcc 0xa30d */
    KG_T(0xa2dc) t=RB(SB[3]+0x57d4UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x57d4], 0x0 */
    KG_T(0xa2e1) if (!ZF) goto L_a30d; /* jcc 0xa30d */
    KG_T(0xa2e3) t=RB(SB[3]+0x5813UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5813], 0x0 */
    KG_T(0xa2e8) if (!ZF) goto L_a2fa; /* jcc 0xa2fa */
    KG_T(0xa2ea) LSEG(0,RW(SB[3]+0x2954UL)); /* mov es, wds:[0x2954] */
    KG_T(0xa2ee) t=RW(SB[0]+0x25c4UL); PUSH16(t); /* push wes:[0x25c4] */
    KG_T(0xa2f3) t=RW(SB[0]+0x25c2UL); PUSH16(t); /* push wes:[0x25c2] */
    KG_T(0xa2f8) goto L_a308; /* jmp 0xa308 */
 L_a2fa:
    KG_T(0xa2fa) LSEG(0,RW(SB[3]+0x2954UL)); /* mov es, wds:[0x2954] */
    KG_T(0xa2fe) t=RW(SB[0]+0x264cUL); PUSH16(t); /* push wes:[0x264c] */
    KG_T(0xa303) t=RW(SB[0]+0x264aUL); PUSH16(t); /* push wes:[0x264a] */
 L_a308:
    KG_T(0xa308) ; /* nop  */
    KG_T(0xa309) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa30a) PUSH16(0xa30dUL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0xa30d: L_a30d:
    KG_T(0xa30d) LSEG(0,RW(SB[3]+0x2956UL)); /* mov es, wds:[0x2956] */
    KG_T(0xa311) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xa314) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa316) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xa318) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa31a) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa31c) t=RW(SB[0]+((R[3]+0x1fe6UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x1fe6] */
    KG_T(0xa321) t=RW(SB[0]+((R[3]+0x1fe4UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x1fe4] */
  case 0xa326: L_a326:
    KG_T(0xa326) ; /* nop  */
    KG_T(0xa327) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa328) PUSH16(0xa32bUL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0xa32b:
    KG_T(0xa32b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa32c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa32e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa32f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa330:
    KG_T(0xa330) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa331) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa333) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xa336) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa337) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa338) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xa33b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xa33e) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffe], 0x1 */
    KG_T(0xa342) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, si */
    KG_T(0xa344) if ((CF||ZF)) goto L_a34a; /* jcc 0xa34a */
    KG_T(0xa346) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffe], 0x0 */
 L_a34a:
    KG_T(0xa34a) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, si */
    KG_T(0xa34c) if ((CF||ZF)) goto L_a3cb; /* jcc 0xa3cb */
 L_a34e:
    KG_T(0xa34e) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa351) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xa354) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bss:[bp+0xffff], bl */
    KG_T(0xa357) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa359) u=(RB(SB[3]+((R[3]+0x1714UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1714], 0x20 */
    KG_T(0xa35e) if (ZF) goto L_a36c; /* jcc 0xa36c */
    KG_T(0xa360) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0xa362) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa364) ; /* nop  */
    KG_T(0xa365) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa366) PUSH16(0xa369UL); { IP=0x77e4; return 1; } /* call 0x77e4 */
  case 0xa369:
    KG_T(0xa369) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_a36c:
    KG_T(0xa36c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa36f) ; /* nop  */
    KG_T(0xa370) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa371) PUSH16(0xa374UL); { IP=0xa19e; return 1; } /* call 0xa19e */
  case 0xa374:
    KG_T(0xa374) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x61UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x61 */
    KG_T(0xa378) if (CF) goto L_a3b9; /* jcc 0xa3b9 */
    KG_T(0xa37a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x7a */
    KG_T(0xa37e) if ((!CF&&!ZF)) goto L_a3b9; /* jcc 0xa3b9 */
    KG_T(0xa380) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0xa383) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa385) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa387) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa389) LSEG(0,RW(SB[3]+0x2958UL)); /* mov es, wds:[0x2958] */
    KG_T(0xa38d) t=RW(SB[0]+((R[3]+0x22ecUL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x22ecUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x22ec] */
    KG_T(0xa392) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xa394) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0xa397) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xa39b) if (ZF) goto L_a3b9; /* jcc 0xa3b9 */
    KG_T(0xa39d) LSEG(0,RW(SB[3]+0x2958UL)); /* mov es, wds:[0x2958] */
    KG_T(0xa3a1) t=RW(SB[0]+0x24daUL); PUSH16(t); /* push wes:[0x24da] */
    KG_T(0xa3a6) t=RW(SB[0]+0x24d8UL); PUSH16(t); /* push wes:[0x24d8] */
    KG_T(0xa3ab) ; /* nop  */
    KG_T(0xa3ac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa3ad) PUSH16(0xa3b0UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0xa3b0:
    KG_T(0xa3b0) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xa3b3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa3b4) ; /* nop  */
    KG_T(0xa3b5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa3b6) PUSH16(0xa3b9UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0xa3b9: L_a3b9:
    KG_T(0xa3b9) R[0]=(R[0]&0xffff0000UL)|((0x266aUL)&0xffffUL); /* mov ax, 0x266a */
    KG_T(0xa3bc) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa3bd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa3be) ; /* nop  */
    KG_T(0xa3bf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa3c0) PUSH16(0xa3c3UL); { IP=0x7806; return 1; } /* call 0x7806 */
  case 0xa3c3:
    KG_T(0xa3c3) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa3c4) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa3c6) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xa3c9) if (CF) goto L_a34e; /* jcc 0xa34e */
 L_a3cb:
    KG_T(0xa3cb) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0xa3ce) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0xa3d2) if (ZF) goto L_a3e7; /* jcc 0xa3e7 */
    KG_T(0xa3d4) LSEG(0,RW(SB[3]+0x2958UL)); /* mov es, wds:[0x2958] */
    KG_T(0xa3d8) t=RW(SB[0]+0x24deUL); PUSH16(t); /* push wes:[0x24de] */
    KG_T(0xa3dd) t=RW(SB[0]+0x24dcUL); PUSH16(t); /* push wes:[0x24dc] */
    KG_T(0xa3e2) ; /* nop  */
    KG_T(0xa3e3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa3e4) PUSH16(0xa3e7UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0xa3e7: L_a3e7:
    KG_T(0xa3e7) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xa3ea) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa3ed) ; /* nop  */
    KG_T(0xa3ee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa3ef) PUSH16(0xa3f2UL); { IP=0xa19e; return 1; } /* call 0xa19e */
  case 0xa3f2:
    KG_T(0xa3f2) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xa3f5) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x61UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x61 */
    KG_T(0xa3f9) if (CF) goto L_a443; /* jcc 0xa443 */
    KG_T(0xa3fb) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x7a */
    KG_T(0xa3ff) if ((!CF&&!ZF)) goto L_a443; /* jcc 0xa443 */
    KG_T(0xa401) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa404) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa406) ; /* nop  */
    KG_T(0xa407) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa408) PUSH16(0xa40bUL); { IP=0x77e4; return 1; } /* call 0x77e4 */
  case 0xa40b:
    KG_T(0xa40b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xa40d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa40f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa411) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa413) LSEG(0,RW(SB[3]+0x2958UL)); /* mov es, wds:[0x2958] */
    KG_T(0xa417) t=RW(SB[0]+((R[3]+0x22ecUL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x22ecUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x22ec] */
    KG_T(0xa41c) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xa41e) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0xa421) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xa425) if (ZF) goto L_a443; /* jcc 0xa443 */
    KG_T(0xa427) LSEG(0,RW(SB[3]+0x2958UL)); /* mov es, wds:[0x2958] */
    KG_T(0xa42b) t=RW(SB[0]+0x24daUL); PUSH16(t); /* push wes:[0x24da] */
    KG_T(0xa430) t=RW(SB[0]+0x24d8UL); PUSH16(t); /* push wes:[0x24d8] */
    KG_T(0xa435) ; /* nop  */
    KG_T(0xa436) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa437) PUSH16(0xa43aUL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0xa43a:
    KG_T(0xa43a) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xa43d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa43e) ; /* nop  */
    KG_T(0xa43f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa440) PUSH16(0xa443UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0xa443: L_a443:
    KG_T(0xa443) R[0]=(R[0]&0xffff0000UL)|((0x266dUL)&0xffffUL); /* mov ax, 0x266d */
    KG_T(0xa446) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa447) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa448) ; /* nop  */
    KG_T(0xa449) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa44a) PUSH16(0xa44dUL); { IP=0x7806; return 1; } /* call 0x7806 */
  case 0xa44d:
    KG_T(0xa44d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa44e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa44f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa451) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa452) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa456:
    KG_T(0xa456) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xa459) ; /* nop  */
    KG_T(0xa45a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa45b) PUSH16(0xa45eUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xa45e:
    KG_T(0xa45e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa460) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa462:
    KG_T(0xa462) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0xa465) ; /* nop  */
    KG_T(0xa466) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa467) PUSH16(0xa46aUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xa46a:
    KG_T(0xa46a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa46c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa46e:
    KG_T(0xa46e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa46f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa471) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa472) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e3cUL))&0xffUL); /* mov al, bds:[0x4e3c] */
    KG_T(0xa475) WB(SB[3]+0x4e14UL,(R[0]&0xffUL)); /* mov bds:[0x4e14], al */
    KG_T(0xa478) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xa47b) WB(SB[3]+0x4e3cUL,(R[0]&0xffUL)); /* mov bds:[0x4e3c], al */
    KG_T(0xa47e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa480) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa481) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_77(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa482:
    KG_T(0xa482) t=(R[0]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x73 */
    KG_T(0xa485) if (ZF) goto L_a494; /* jcc 0xa494 */
    KG_T(0xa487) t=(R[0]&0xffffUL); v=0x53UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x53 */
    KG_T(0xa48a) if (ZF) goto L_a494; /* jcc 0xa494 */
    KG_T(0xa48c) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa48f) ; /* nop  */
    KG_T(0xa490) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa491) PUSH16(0xa494UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xa494: L_a494:
    KG_T(0xa494) R[0]=(R[0]&0xffffff00UL)|((0x73UL)&0xffUL); /* mov al, 0x73 */
    KG_T(0xa496) ; /* nop  */
    KG_T(0xa497) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa498) PUSH16(0xa49bUL); { IP=0xa12a; return 1; } /* call 0xa12a */
  case 0xa49b:
    KG_T(0xa49b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa49d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa538:
    KG_T(0xa538) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa539) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa53b) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xa53e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa53f) t=RB(SB[3]+0x2a7dUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a7d], 0x1 */
    KG_T(0xa544) if (!ZF) goto L_a589; /* jcc 0xa589 */
    KG_T(0xa546) t=RB(SB[3]+0x4e3cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e3c], 0x0 */
    KG_T(0xa54b) if (ZF) goto L_a557; /* jcc 0xa557 */
    KG_T(0xa54d) R[0]=(R[0]&0xffff0000UL)|((0x2672UL)&0xffffUL); /* mov ax, 0x2672 */
    KG_T(0xa550) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa551) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa552) ; /* nop  */
    KG_T(0xa553) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa554) PUSH16(0xa557UL); { IP=0x7806; return 1; } /* call 0x7806 */
  case 0xa557: L_a557:
    KG_T(0xa557) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov ax, wds:[0x4e38] */
    KG_T(0xa55a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e3aUL))&0xffffUL); /* mov dx, wds:[0x4e3a] */
    KG_T(0xa55e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa560) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xa563) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b34UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4b34] */
    KG_T(0xa567) if (!CF) goto L_a593; /* jcc 0xa593 */
 L_a569:
    KG_T(0xa569) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xa56c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa56f) ; /* nop  */
    KG_T(0xa570) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa571) PUSH16(0xa574UL); goto L_a5aa; /* call 0xa5aa */
  case 0xa574:
    KG_T(0xa574) R[0]=(R[0]&0xffff0000UL)|((0x2674UL)&0xffffUL); /* mov ax, 0x2674 */
    KG_T(0xa577) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa578) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa579) ; /* nop  */
    KG_T(0xa57a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa57b) PUSH16(0xa57eUL); { IP=0x7806; return 1; } /* call 0x7806 */
  case 0xa57e:
    KG_T(0xa57e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa57f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa581) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b34UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4b34] */
    KG_T(0xa585) if (CF) goto L_a569; /* jcc 0xa569 */
    KG_T(0xa587) goto L_a593; /* jmp 0xa593 */
 L_a589:
    KG_T(0xa589) R[0]=(R[0]&0xffff0000UL)|((0x2676UL)&0xffffUL); /* mov ax, 0x2676 */
    KG_T(0xa58c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa58d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa58e) ; /* nop  */
    KG_T(0xa58f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa590) PUSH16(0xa593UL); { IP=0x7806; return 1; } /* call 0x7806 */
  case 0xa593: L_a593:
    KG_T(0xa593) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0xa595) ; /* nop  */
    KG_T(0xa596) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa597) PUSH16(0xa59aUL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0xa59a:
    KG_T(0xa59a) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa59d) ; /* nop  */
    KG_T(0xa59e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa59f) PUSH16(0xa5a2UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xa5a2:
    KG_T(0xa5a2) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa5a4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa5a5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa5a7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa5a8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa5aa: L_a5aa:
    KG_T(0xa5aa) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa5ac) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x20 */
    KG_T(0xa5af) if (ZF) goto L_a5f1; /* jcc 0xa5f1 */
    KG_T(0xa5b1) if ((!CF&&!ZF)) goto L_a604; /* jcc 0xa604 */
    KG_T(0xa5b3) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x9 */
    KG_T(0xa5b5) if (ZF) goto L_a5c1; /* jcc 0xa5c1 */
    KG_T(0xa5b7) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xa5b9) if (ZF) goto L_a5d1; /* jcc 0xa5d1 */
    KG_T(0xa5bb) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xa5bd) if (ZF) goto L_a5e1; /* jcc 0xa5e1 */
    KG_T(0xa5bf) goto L_a604; /* jmp 0xa604 */
 L_a5c1:
    KG_T(0xa5c1) LSEG(0,RW(SB[3]+0x295aUL)); /* mov es, wds:[0x295a] */
    KG_T(0xa5c5) t=RW(SB[0]+0x2614UL); PUSH16(t); /* push wes:[0x2614] */
    KG_T(0xa5ca) t=RW(SB[0]+0x2612UL); PUSH16(t); /* push wes:[0x2612] */
    KG_T(0xa5cf) goto L_a5ff; /* jmp 0xa5ff */
 L_a5d1:
    KG_T(0xa5d1) LSEG(0,RW(SB[3]+0x295aUL)); /* mov es, wds:[0x295a] */
    KG_T(0xa5d5) t=RW(SB[0]+0x2610UL); PUSH16(t); /* push wes:[0x2610] */
    KG_T(0xa5da) t=RW(SB[0]+0x260eUL); PUSH16(t); /* push wes:[0x260e] */
    KG_T(0xa5df) goto L_a5ff; /* jmp 0xa5ff */
 L_a5e1:
    KG_T(0xa5e1) LSEG(0,RW(SB[3]+0x295aUL)); /* mov es, wds:[0x295a] */
    KG_T(0xa5e5) t=RW(SB[0]+0x260cUL); PUSH16(t); /* push wes:[0x260c] */
    KG_T(0xa5ea) t=RW(SB[0]+0x260aUL); PUSH16(t); /* push wes:[0x260a] */
    KG_T(0xa5ef) goto L_a5ff; /* jmp 0xa5ff */
 L_a5f1:
    KG_T(0xa5f1) LSEG(0,RW(SB[3]+0x295aUL)); /* mov es, wds:[0x295a] */
    KG_T(0xa5f5) t=RW(SB[0]+0x2618UL); PUSH16(t); /* push wes:[0x2618] */
    KG_T(0xa5fa) t=RW(SB[0]+0x2616UL); PUSH16(t); /* push wes:[0x2616] */
 L_a5ff:
    KG_T(0xa5ff) ; /* nop  */
    KG_T(0xa600) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa601) PUSH16(0xa604UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0xa604: L_a604:
    KG_T(0xa604) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa606:
    KG_T(0xa606) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa607) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa609) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xa60c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa60d) t=RW(SB[3]+0x6650UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x6650], 0x0 */
    KG_T(0xa612) if (ZF) goto L_a61f; /* jcc 0xa61f */
 L_a614:
    KG_T(0xa614) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xa616) WW(SB[3]+0x6650UL,0x0UL); /* mov wds:[0x6650], 0x0 */
    KG_T(0xa61c) { IP=0xa766; return 1; } /* jmp 0xa766 */
 L_a61f:
    KG_T(0xa61f) WW(SB[3]+0x6650UL,0x1UL); /* mov wds:[0x6650], 0x1 */
    KG_T(0xa625) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xa627) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xa62a) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xa62d) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0xa630) ; /* nop  */
    KG_T(0xa631) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa632) PUSH16(0xa635UL); { IP=0xc2a0; return 1; } /* call 0xc2a0 */
  case 0xa635:
    KG_T(0xa635) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa638) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b33UL))&0xffUL); /* mov al, bds:[0x4b33] */
    KG_T(0xa63b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], al */
    KG_T(0xa63e) if (ZF) goto L_a614; /* jcc 0xa614 */
    KG_T(0xa640) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa643) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa645) ; /* nop  */
    KG_T(0xa646) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa647) PUSH16(0xa64aUL); { IP=0xc294; return 1; } /* call 0xc294 */
  case 0xa64a:
    KG_T(0xa64a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2f */
    KG_T(0xa64e) if (!ZF) goto L_a697; /* jcc 0xa697 */
    KG_T(0xa650) ; /* nop  */
    KG_T(0xa651) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa652) PUSH16(0xa655UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xa655:
    KG_T(0xa655) ; /* nop  */
    KG_T(0xa656) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa657) PUSH16(0xa65aUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xa65a:
    KG_T(0xa65a) t=(R[0]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2f */
    KG_T(0xa65d) if (!ZF) goto L_a692; /* jcc 0xa692 */
    KG_T(0xa65f) ; /* nop  */
    KG_T(0xa660) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa661) PUSH16(0xa664UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xa664:
    KG_T(0xa664) t=(R[0]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5d */
    KG_T(0xa667) if (ZF) goto L_a673; /* jcc 0xa673 */
    KG_T(0xa669) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
  case 0xa66c: L_a66c:
    KG_T(0xa66c) ; /* nop  */
    KG_T(0xa66d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa66e) PUSH16(0xa671UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xa671:
    KG_T(0xa671) goto L_a614; /* jmp 0xa614 */
 L_a673:
    KG_T(0xa673) ; /* nop  */
    KG_T(0xa674) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa675) PUSH16(0xa678UL); { IP=0xc2a0; return 1; } /* call 0xc2a0 */
  case 0xa678:
    KG_T(0xa678) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa67b) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xa */
    KG_T(0xa67d) if (ZF) goto L_a687; /* jcc 0xa687 */
    KG_T(0xa67f) t=(R[0]&0xffUL); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5d */
    KG_T(0xa681) if (ZF) goto L_a687; /* jcc 0xa687 */
    KG_T(0xa683) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xff */
    KG_T(0xa685) if (!ZF) goto L_a673; /* jcc 0xa673 */
 L_a687:
    KG_T(0xa687) WW(SB[3]+0x6650UL,0x0UL); /* mov wds:[0x6650], 0x0 */
    KG_T(0xa68d) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0xa68f) { IP=0xa766; return 1; } /* jmp 0xa766 */
 L_a692:
    KG_T(0xa692) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xa695) goto L_a66c; /* jmp 0xa66c */
 L_a697:
    KG_T(0xa697) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xa69a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa69b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa69c) ; /* nop  */
    KG_T(0xa69d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa69e) PUSH16(0xa6a1UL); { IP=0xa76c; return 1; } /* call 0xa76c */
  case 0xa6a1:
    KG_T(0xa6a1) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xa6a4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa6a7) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0xa6aa) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xa6ad) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa6ae) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa6af) ; /* nop  */
    KG_T(0xa6b0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6b1) PUSH16(0xa6b4UL); { IP=0xa76c; return 1; } /* call 0xa76c */
  case 0xa6b4:
    KG_T(0xa6b4) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xa6b7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xa6bb) if (!ZF) goto L_a6c3; /* jcc 0xa6c3 */
    KG_T(0xa6bd) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff7], 0x1 */
    KG_T(0xa6c1) goto L_a6e8; /* jmp 0xa6e8 */
 L_a6c3:
    KG_T(0xa6c3) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa6c6) ; /* nop  */
    KG_T(0xa6c7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6c8) PUSH16(0xa6cbUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xa6cb:
    KG_T(0xa6cb) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0xa6ce) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0xa6d1) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa6d2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa6d3) ; /* nop  */
    KG_T(0xa6d4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6d5) PUSH16(0xa6d8UL); { IP=0xa784; return 1; } /* call 0xa784 */
  case 0xa6d8:
    KG_T(0xa6d8) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa6da) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
    KG_T(0xa6dc) if ((!ZF&&(SF==OF))) goto L_a6e5; /* jcc 0xa6e5 */
  case 0xa6de:
    KG_T(0xa6de) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xa6e1) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0xa6e3) goto L_a66c; /* jmp 0xa66c */
 L_a6e5:
    KG_T(0xa6e5) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], si */
 L_a6e8:
    KG_T(0xa6e8) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0xa6ec) if (!ZF) { IP=0xa74a; return 1; } /* jcc 0xa74a */
    KG_T(0xa6ee) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xa6f1) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa6f2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa6f3) ; /* nop  */
    KG_T(0xa6f4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6f5) PUSH16(0xa6f8UL); { IP=0xa76c; return 1; } /* call 0xa76c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_78(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa6f8:
    KG_T(0xa6f8) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xa6fb) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xa6ff) if (ZF) goto L_a74a; /* jcc 0xa74a */
    KG_T(0xa701) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2c */
    KG_T(0xa705) if (!ZF) goto L_a714; /* jcc 0xa714 */
    KG_T(0xa707) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xa70a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa70b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa70c) ; /* nop  */
    KG_T(0xa70d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa70e) PUSH16(0xa711UL); goto L_a76c; /* call 0xa76c */
  case 0xa711:
    KG_T(0xa711) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
 L_a714:
    KG_T(0xa714) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa717) ; /* nop  */
    KG_T(0xa718) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa719) PUSH16(0xa71cUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xa71c:
    KG_T(0xa71c) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0xa71f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0xa722) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa723) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa724) ; /* nop  */
    KG_T(0xa725) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa726) PUSH16(0xa729UL); goto L_a784; /* call 0xa784 */
  case 0xa729:
    KG_T(0xa729) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa72b) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
    KG_T(0xa72d) if ((ZF||(SF!=OF))) { IP=0xa6de; return 1; } /* jcc 0xa6de */
    KG_T(0xa72f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xa732) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa733) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa734) ; /* nop  */
    KG_T(0xa735) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa736) PUSH16(0xa739UL); goto L_a76c; /* call 0xa76c */
  case 0xa739:
    KG_T(0xa739) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0xa73b) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xa73e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xa742) if (ZF) goto L_a74a; /* jcc 0xa74a */
    KG_T(0xa744) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xa747) { IP=0xa66c; return 1; } /* jmp 0xa66c */
  case 0xa74a: L_a74a:
    KG_T(0xa74a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa74d) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0xa74f) WB(SB[3]+0x62aeUL,(R[0]&0xffUL)); /* mov bds:[0x62ae], al */
    KG_T(0xa752) WW(SB[3]+0x6650UL,0x0UL); /* mov wds:[0x6650], 0x0 */
    KG_T(0xa758) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xa75b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0xa75e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0xa761) ; /* nop  */
    KG_T(0xa762) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa763) PUSH16(0xa766UL); { IP=0xa9f6; return 1; } /* call 0xa9f6 */
  case 0xa766:
    KG_T(0xa766) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa767) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa769) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa76a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa76c: L_a76c:
    KG_T(0xa76c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa76d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa76f) ; /* nop  */
    KG_T(0xa770) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa771) PUSH16(0xa774UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xa774:
    KG_T(0xa774) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xa777) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xa77a) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa77d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa77f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa780) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xa784: L_a784:
    KG_T(0xa784) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa785) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa787) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0xa78a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa78b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa78c) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x2bUL); /* mov bss:[bp+0xfff4], 0x2b */
    KG_T(0xa790) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
    KG_T(0xa793) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0xa796) ; /* nop  */
    KG_T(0xa797) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa798) PUSH16(0xa79bUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xa79b:
    KG_T(0xa79b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa79d) t=(R[7]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2b */
    KG_T(0xa7a0) if (ZF) goto L_a7a7; /* jcc 0xa7a7 */
    KG_T(0xa7a2) t=(R[7]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2d */
    KG_T(0xa7a5) if (!ZF) goto L_a7b4; /* jcc 0xa7b4 */
 L_a7a7:
    KG_T(0xa7a7) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
    KG_T(0xa7aa) ; /* nop  */
    KG_T(0xa7ab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7ac) PUSH16(0xa7afUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xa7af:
    KG_T(0xa7af) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa7b1) R[6]=(R[6]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov si, 0x2 */
 L_a7b4:
    KG_T(0xa7b4) t=(R[7]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x30 */
    KG_T(0xa7b7) if (SF!=OF) goto L_a7e2; /* jcc 0xa7e2 */
    KG_T(0xa7b9) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xa7bc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffe] */
 L_a7bf:
    KG_T(0xa7bf) t=(R[7]&0xffffUL); v=0x39UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x39 */
    KG_T(0xa7c2) if ((!ZF&&(SF==OF))) goto L_a7dc; /* jcc 0xa7dc */
    KG_T(0xa7c4) t=(R[6]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7 */
    KG_T(0xa7c7) if (SF==OF) goto L_a7dc; /* jcc 0xa7dc */
    KG_T(0xa7c9) WB(SB[2]+((R[5]+R[6]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfff4], al */
    KG_T(0xa7cc) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa7cd) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* inc wss:[bp+0xfffc] */
    KG_T(0xa7d0) ; /* nop  */
    KG_T(0xa7d1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7d2) PUSH16(0xa7d5UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xa7d5:
    KG_T(0xa7d5) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa7d7) t=(R[7]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x30 */
    KG_T(0xa7da) if (SF==OF) goto L_a7bf; /* jcc 0xa7bf */
 L_a7dc:
    KG_T(0xa7dc) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0xa7df) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_a7e2:
    KG_T(0xa7e2) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa7e5) ; /* nop  */
    KG_T(0xa7e6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7e7) PUSH16(0xa7eaUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xa7ea:
    KG_T(0xa7ea) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xa7eb) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffe], 0x7 */
    KG_T(0xa7ef) if (SF==OF) goto L_a815; /* jcc 0xa815 */
    KG_T(0xa7f1) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x1 */
    KG_T(0xa7f5) if (ZF) goto L_a815; /* jcc 0xa815 */
    KG_T(0xa7f7) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
    KG_T(0xa7fa) WB(SB[2]+((R[5]+R[7]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+di+0xfff4], 0x0 */
    KG_T(0xa7fe) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff4] */
    KG_T(0xa801) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa802) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa803) ; /* nop  */
    KG_T(0xa804) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa805) PUSH16(0xa808UL); { IP=0xc79e; return 1; } /* call 0xc79e */
  case 0xa808:
    KG_T(0xa808) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xa80b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xa80e) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xa811) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa813) goto L_a819; /* jmp 0xa819 */
 L_a815:
    KG_T(0xa815) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa817) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
 L_a819:
    KG_T(0xa819) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa81a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa81b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa81d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa81e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xa822:
    KG_T(0xa822) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa823) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa825) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xa828) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa829) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa82a) ; /* nop  */
    KG_T(0xa82b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa82c) PUSH16(0xa82fUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xa82f:
    KG_T(0xa82f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa832) WB(SB[3]+0x62aeUL,0x2UL); /* mov bds:[0x62ae], 0x2 */
    KG_T(0xa837) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xa839) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa83b) t=(R[0]&0xffffUL); v=0x7cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7c */
    KG_T(0xa83e) if (!ZF) goto L_a843; /* jcc 0xa843 */
    KG_T(0xa840) { IP=0xa9cc; return 1; } /* jmp 0xa9cc */
 L_a843:
    KG_T(0xa843) if ((CF||ZF)) goto L_a848; /* jcc 0xa848 */
    KG_T(0xa845) { IP=0xa9e2; return 1; } /* jmp 0xa9e2 */
 L_a848:
    KG_T(0xa848) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0xa84a) if (ZF) goto L_a899; /* jcc 0xa899 */
    KG_T(0xa84c) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0xa84e) if (ZF) goto L_a89f; /* jcc 0xa89f */
    KG_T(0xa850) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xa852) if (!ZF) goto L_a857; /* jcc 0xa857 */
    KG_T(0xa854) { IP=0xa966; return 1; } /* jmp 0xa966 */
 L_a857:
    KG_T(0xa857) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xa859) if (!ZF) goto L_a85e; /* jcc 0xa85e */
    KG_T(0xa85b) { IP=0xa96b; return 1; } /* jmp 0xa96b */
 L_a85e:
    KG_T(0xa85e) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xa860) if (!ZF) goto L_a865; /* jcc 0xa865 */
    KG_T(0xa862) { IP=0xa998; return 1; } /* jmp 0xa998 */
 L_a865:
    KG_T(0xa865) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xa867) if (!ZF) goto L_a86c; /* jcc 0xa86c */
    KG_T(0xa869) { IP=0xa99d; return 1; } /* jmp 0xa99d */
 L_a86c:
    KG_T(0xa86c) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xa86e) if (!ZF) goto L_a873; /* jcc 0xa873 */
    KG_T(0xa870) { IP=0xa9a2; return 1; } /* jmp 0xa9a2 */
 L_a873:
    KG_T(0xa873) t=(R[0]&0xffUL); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xf */
    KG_T(0xa875) if (!ZF) goto L_a87a; /* jcc 0xa87a */
    KG_T(0xa877) { IP=0xa9a7; return 1; } /* jmp 0xa9a7 */
 L_a87a:
    KG_T(0xa87a) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xa87c) if (!ZF) goto L_a881; /* jcc 0xa881 */
    KG_T(0xa87e) { IP=0xa9b8; return 1; } /* jmp 0xa9b8 */
 L_a881:
    KG_T(0xa881) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0xa883) if (!ZF) goto L_a888; /* jcc 0xa888 */
    KG_T(0xa885) { IP=0xa9bd; return 1; } /* jmp 0xa9bd */
 L_a888:
    KG_T(0xa888) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xa88a) if (!ZF) goto L_a88f; /* jcc 0xa88f */
    KG_T(0xa88c) { IP=0xa9c2; return 1; } /* jmp 0xa9c2 */
 L_a88f:
    KG_T(0xa88f) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xa891) if (!ZF) goto L_a896; /* jcc 0xa896 */
    KG_T(0xa893) { IP=0xa9c7; return 1; } /* jmp 0xa9c7 */
 L_a896:
    KG_T(0xa896) { IP=0xa9e2; return 1; } /* jmp 0xa9e2 */
 L_a899:
    KG_T(0xa899) R[7]=(R[7]&0xffff0000UL)|((0x1dUL)&0xffffUL); /* mov di, 0x1d */
    KG_T(0xa89c) { IP=0xa9cf; return 1; } /* jmp 0xa9cf */
 L_a89f:
    KG_T(0xa89f) WB(SB[3]+0x62aeUL,0x3UL); /* mov bds:[0x62ae], 0x3 */
    KG_T(0xa8a4) ; /* nop  */
    KG_T(0xa8a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8a6) PUSH16(0xa8a9UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xa8a9:
    KG_T(0xa8a9) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa8ac) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xa8ae) if (!ZF) { IP=0xa8e0; return 1; } /* jcc 0xa8e0 */
    KG_T(0xa8b0) WB(SB[3]+0x62aeUL,0x4UL); /* mov bds:[0x62ae], 0x4 */
    KG_T(0xa8b5) ; /* nop  */
    KG_T(0xa8b6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8b7) PUSH16(0xa8baUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xa8ba:
    KG_T(0xa8ba) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa8bd) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xa8bf) if (!ZF) { IP=0xa8c7; return 1; } /* jcc 0xa8c7 */
    KG_T(0xa8c1) R[7]=(R[7]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov di, 0xf */
    KG_T(0xa8c4) { IP=0xa94b; return 1; } /* jmp 0xa94b */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_79(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa8c7:
    KG_T(0xa8c7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xa8cb) if (!ZF) goto L_a8d2; /* jcc 0xa8d2 */
    KG_T(0xa8cd) R[7]=(R[7]&0xffff0000UL)|((0x15UL)&0xffffUL); /* mov di, 0x15 */
    KG_T(0xa8d0) goto L_a94b; /* jmp 0xa94b */
 L_a8d2:
    KG_T(0xa8d2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xa8d6) if (ZF) goto L_a8db; /* jcc 0xa8db */
    KG_T(0xa8d8) goto L_a9e2; /* jmp 0xa9e2 */
 L_a8db:
    KG_T(0xa8db) R[7]=(R[7]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov di, 0x10 */
    KG_T(0xa8de) goto L_a94b; /* jmp 0xa94b */
  case 0xa8e0:
    KG_T(0xa8e0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xa8e4) if (!ZF) goto L_a915; /* jcc 0xa915 */
    KG_T(0xa8e6) WB(SB[3]+0x62aeUL,0x4UL); /* mov bds:[0x62ae], 0x4 */
    KG_T(0xa8eb) ; /* nop  */
    KG_T(0xa8ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8ed) PUSH16(0xa8f0UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xa8f0:
    KG_T(0xa8f0) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa8f3) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xa8f5) if (!ZF) goto L_a8fc; /* jcc 0xa8fc */
    KG_T(0xa8f7) R[7]=(R[7]&0xffff0000UL)|((0x11UL)&0xffffUL); /* mov di, 0x11 */
    KG_T(0xa8fa) goto L_a94b; /* jmp 0xa94b */
 L_a8fc:
    KG_T(0xa8fc) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xa900) if (!ZF) goto L_a907; /* jcc 0xa907 */
    KG_T(0xa902) R[7]=(R[7]&0xffff0000UL)|((0x13UL)&0xffffUL); /* mov di, 0x13 */
    KG_T(0xa905) goto L_a94b; /* jmp 0xa94b */
 L_a907:
    KG_T(0xa907) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xa90b) if (ZF) goto L_a910; /* jcc 0xa910 */
    KG_T(0xa90d) goto L_a9e2; /* jmp 0xa9e2 */
 L_a910:
    KG_T(0xa910) R[7]=(R[7]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov di, 0x12 */
    KG_T(0xa913) goto L_a94b; /* jmp 0xa94b */
 L_a915:
    KG_T(0xa915) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xa919) if (ZF) goto L_a91e; /* jcc 0xa91e */
    KG_T(0xa91b) goto L_a9e2; /* jmp 0xa9e2 */
 L_a91e:
    KG_T(0xa91e) WB(SB[3]+0x62aeUL,0x4UL); /* mov bds:[0x62ae], 0x4 */
    KG_T(0xa923) ; /* nop  */
    KG_T(0xa924) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa925) PUSH16(0xa928UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xa928:
    KG_T(0xa928) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa92b) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xa92d) if (!ZF) goto L_a934; /* jcc 0xa934 */
    KG_T(0xa92f) R[7]=(R[7]&0xffff0000UL)|((0x16UL)&0xffffUL); /* mov di, 0x16 */
    KG_T(0xa932) goto L_a94b; /* jmp 0xa94b */
 L_a934:
    KG_T(0xa934) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xa938) if (!ZF) goto L_a93f; /* jcc 0xa93f */
    KG_T(0xa93a) R[7]=(R[7]&0xffff0000UL)|((0x14UL)&0xffffUL); /* mov di, 0x14 */
    KG_T(0xa93d) goto L_a94b; /* jmp 0xa94b */
 L_a93f:
    KG_T(0xa93f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xa943) if (ZF) goto L_a948; /* jcc 0xa948 */
    KG_T(0xa945) goto L_a9e2; /* jmp 0xa9e2 */
 L_a948:
    KG_T(0xa948) R[7]=(R[7]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov di, 0x17 */
  case 0xa94b: L_a94b:
    KG_T(0xa94b) ; /* nop  */
    KG_T(0xa94c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa94d) PUSH16(0xa950UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xa950:
    KG_T(0xa950) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa952) WB(SB[3]+0x62aeUL,0x5UL); /* mov bds:[0x62ae], 0x5 */
    KG_T(0xa957) t=(R[6]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x30 */
    KG_T(0xa95a) if (SF==OF) goto L_a95f; /* jcc 0xa95f */
    KG_T(0xa95c) goto L_a9e2; /* jmp 0xa9e2 */
 L_a95f:
    KG_T(0xa95f) t=(R[6]&0xffffUL); v=0x35UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x35 */
    KG_T(0xa962) if ((ZF||(SF!=OF))) goto L_a9cf; /* jcc 0xa9cf */
    KG_T(0xa964) goto L_a9e2; /* jmp 0xa9e2 */
  case 0xa966:
    KG_T(0xa966) R[7]=(R[7]&0xffff0000UL)|((0x1fUL)&0xffffUL); /* mov di, 0x1f */
    KG_T(0xa969) goto L_a9cf; /* jmp 0xa9cf */
  case 0xa96b:
    KG_T(0xa96b) ; /* nop  */
    KG_T(0xa96c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa96d) PUSH16(0xa970UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xa970:
    KG_T(0xa970) WB(SB[3]+0x62aeUL,0x3UL); /* mov bds:[0x62ae], 0x3 */
    KG_T(0xa975) R[7]=(R[7]&0xffff0000UL)|((0x1dUL)&0xffffUL); /* mov di, 0x1d */
    KG_T(0xa978) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa97a) t=(R[0]&0xffffUL); v=0x48UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x48 */
    KG_T(0xa97d) if (ZF) goto L_a989; /* jcc 0xa989 */
    KG_T(0xa97f) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0xa982) if (ZF) goto L_a98e; /* jcc 0xa98e */
    KG_T(0xa984) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xa985) if (ZF) goto L_a993; /* jcc 0xa993 */
    KG_T(0xa987) goto L_a9e2; /* jmp 0xa9e2 */
 L_a989:
    KG_T(0xa989) R[6]=(R[6]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov si, 0x10 */
    KG_T(0xa98c) goto L_a9cf; /* jmp 0xa9cf */
 L_a98e:
    KG_T(0xa98e) R[6]=(R[6]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov si, 0x12 */
    KG_T(0xa991) goto L_a9cf; /* jmp 0xa9cf */
 L_a993:
    KG_T(0xa993) R[6]=(R[6]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov si, 0x17 */
    KG_T(0xa996) goto L_a9cf; /* jmp 0xa9cf */
  case 0xa998:
    KG_T(0xa998) R[7]=(R[7]&0xffff0000UL)|((0x1bUL)&0xffffUL); /* mov di, 0x1b */
    KG_T(0xa99b) goto L_a9cf; /* jmp 0xa9cf */
  case 0xa99d:
    KG_T(0xa99d) R[7]=(R[7]&0xffff0000UL)|((0x1cUL)&0xffffUL); /* mov di, 0x1c */
    KG_T(0xa9a0) goto L_a9cf; /* jmp 0xa9cf */
  case 0xa9a2:
    KG_T(0xa9a2) R[7]=(R[7]&0xffff0000UL)|((0xbUL)&0xffffUL); /* mov di, 0xb */
    KG_T(0xa9a5) goto L_a9cf; /* jmp 0xa9cf */
  case 0xa9a7:
    KG_T(0xa9a7) R[7]=(R[7]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov di, 0x20 */
 L_a9aa:
    KG_T(0xa9aa) ; /* nop  */
    KG_T(0xa9ab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa9ac) PUSH16(0xa9afUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xa9af:
    KG_T(0xa9af) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa9b1) WB(SB[3]+0x62aeUL,0x3UL); /* mov bds:[0x62ae], 0x3 */
    KG_T(0xa9b6) goto L_a9cf; /* jmp 0xa9cf */
  case 0xa9b8:
    KG_T(0xa9b8) R[7]=(R[7]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov di, 0xc */
    KG_T(0xa9bb) goto L_a9cf; /* jmp 0xa9cf */
  case 0xa9bd:
    KG_T(0xa9bd) R[7]=(R[7]&0xffff0000UL)|((0xeUL)&0xffffUL); /* mov di, 0xe */
    KG_T(0xa9c0) goto L_a9cf; /* jmp 0xa9cf */
  case 0xa9c2:
    KG_T(0xa9c2) R[7]=(R[7]&0xffff0000UL)|((0x21UL)&0xffffUL); /* mov di, 0x21 */
    KG_T(0xa9c5) goto L_a9aa; /* jmp 0xa9aa */
  case 0xa9c7:
    KG_T(0xa9c7) R[7]=(R[7]&0xffff0000UL)|((0x1eUL)&0xffffUL); /* mov di, 0x1e */
    KG_T(0xa9ca) goto L_a9cf; /* jmp 0xa9cf */
  case 0xa9cc:
    KG_T(0xa9cc) R[7]=(R[7]&0xffff0000UL)|((0xdUL)&0xffffUL); /* mov di, 0xd */
  case 0xa9cf: L_a9cf:
    KG_T(0xa9cf) WW(SB[3]+0x6650UL,0x0UL); /* mov wds:[0x6650], 0x0 */
    KG_T(0xa9d5) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xa9d7) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0xa9d9) R[0]=(R[0]&0xffffff00UL)|((0x7eUL)&0xffUL); /* mov al, 0x7e */
    KG_T(0xa9db) ; /* nop  */
    KG_T(0xa9dc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa9dd) PUSH16(0xa9e0UL); goto L_a9f6; /* call 0xa9f6 */
  case 0xa9e0:
    KG_T(0xa9e0) goto L_a9ef; /* jmp 0xa9ef */
  case 0xa9e2: L_a9e2:
    KG_T(0xa9e2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x62aeUL))&0xffUL); /* mov al, bds:[0x62ae] */
    KG_T(0xa9e5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa9e7) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xa9e8) ; /* nop  */
    KG_T(0xa9e9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa9ea) PUSH16(0xa9edUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xa9ed:
    KG_T(0xa9ed) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_a9ef:
    KG_T(0xa9ef) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa9f0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa9f1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa9f3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa9f4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa9f6: L_a9f6:
    KG_T(0xa9f6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa9f7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa9f9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa9fa) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa9fb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa9fc) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xa9fe) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0xaa00) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x62aeUL))&0xffUL); /* mov al, bds:[0x62ae] */
    KG_T(0xaa03) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xaa05) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b34UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4b34] */
    KG_T(0xaa09) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xaa0b) t=(R[0]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xa */
    KG_T(0xaa0e) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e5eUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4e5e] */
    KG_T(0xaa12) if (!CF) goto L_aa5b; /* jcc 0xaa5b */
    KG_T(0xaa14) t=RW(SB[3]+0x4e18UL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x4e18UL,u); /* sub wds:[0x4e18], 0x5 */
    KG_T(0xaa19) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e18UL))&0xffffUL); /* mov ax, wds:[0x4e18] */
    KG_T(0xaa1c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e1aUL))&0xffffUL); /* mov dx, wds:[0x4e1a] */
    KG_T(0xaa20) WW(SB[3]+0x4e5eUL,(R[0]&0xffffUL)); /* mov wds:[0x4e5e], ax */
    KG_T(0xaa23) WW(SB[3]+0x4e60UL,(R[2]&0xffffUL)); /* mov wds:[0x4e60], dx */
    KG_T(0xaa27) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xaa29) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xaa2b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xaa2e) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xaa31) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xaa33) t=RW(SB[3]+0x4e18UL); v=RW(SB[3]+((0x4e18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e18] */
    KG_T(0xaa37) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0xaa3b) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xaa3d) t=RW(SB[3]+0x4e18UL); v=RW(SB[3]+((0x4e18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e18] */
    KG_T(0xaa41) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),((R[0]>>8)&0xffUL)); /* mov bes:[bx+0x1], ah */
    KG_T(0xaa45) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xaa47) t=RW(SB[3]+0x4e18UL); v=RW(SB[3]+((0x4e18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e18] */
    KG_T(0xaa4b) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x4], al */
    KG_T(0xaa4f) t=RW(SB[3]+0x4e18UL); v=RW(SB[3]+((0x4e18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e18] */
    KG_T(0xaa53) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xaa55) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),((R[0]>>8)&0xffUL)); /* mov bes:[bx+0x3], ah */
    KG_T(0xaa59) goto L_aa5d; /* jmp 0xaa5d */
 L_aa5b:
    KG_T(0xaa5b) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
 L_aa5d:
    KG_T(0xaa5d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xaa5e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xaa5f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xaa61) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xaa62) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xaa64:
    KG_T(0xaa64) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xaa65) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xaa67) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xaa6a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xaa6b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xaa6c) t=RW(SB[3]+0x4e18UL); v=RW(SB[3]+((0x4e18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e18] */
    KG_T(0xaa70) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0xaa72) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x1] */
    KG_T(0xaa76) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xaa78) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0xaa7c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xaa7e) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0xaa80) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0xaa84) R[1]=(R[1]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL)<<8); /* mov ch, bes:[bx+0x3] */
    KG_T(0xaa88) t=(R[1]&0xffUL); v=(R[1]&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* sub cl, cl */
    KG_T(0xaa8a) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0xaa8c) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
    KG_T(0xaa8e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xaa91) t=(R[0]&0xffffUL); v=0x7aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7a */
    KG_T(0xaa94) if (!ZF) goto L_aa99; /* jcc 0xaa99 */
    KG_T(0xaa96) { IP=0xacfe; return 1; } /* jmp 0xacfe */
 L_aa99:
    KG_T(0xaa99) if ((!CF&&!ZF)) { IP=0xaace; return 1; } /* jcc 0xaace */
    KG_T(0xaa9b) t=(R[0]&0xffUL); v=0x43UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x43 */
    KG_T(0xaa9d) if (ZF) { IP=0xaade; return 1; } /* jcc 0xaade */
    KG_T(0xaa9f) t=(R[0]&0xffUL); v=0xeUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xe */
    KG_T(0xaaa1) if (ZF) { IP=0xaaff; return 1; } /* jcc 0xaaff */
    KG_T(0xaaa3) t=(R[0]&0xffUL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x12 */
    KG_T(0xaaa5) if (ZF) { IP=0xab18; return 1; } /* jcc 0xab18 */
    KG_T(0xaaa7) t=(R[0]&0xffUL); v=0xbUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xb */
    KG_T(0xaaa9) if (ZF) { IP=0xab28; return 1; } /* jcc 0xab28 */
    KG_T(0xaaab) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xaaad) if (!ZF) goto L_aab2; /* jcc 0xaab2 */
    KG_T(0xaaaf) { IP=0xac2d; return 1; } /* jmp 0xac2d */
 L_aab2:
    KG_T(0xaab2) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xaab4) if (!ZF) { IP=0xaab9; return 1; } /* jcc 0xaab9 */
    KG_T(0xaab6) { IP=0xac76; return 1; } /* jmp 0xac76 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_80(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xaab9:
    KG_T(0xaab9) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xaabb) if (!ZF) goto L_aac0; /* jcc 0xaac0 */
    KG_T(0xaabd) goto L_ac98; /* jmp 0xac98 */
 L_aac0:
    KG_T(0xaac0) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xaac2) if (!ZF) goto L_aac7; /* jcc 0xaac7 */
    KG_T(0xaac4) goto L_acbd; /* jmp 0xacbd */
 L_aac7:
    KG_T(0xaac7) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0xaac9) if (!ZF) goto L_aace; /* jcc 0xaace */
    KG_T(0xaacb) goto L_acdf; /* jmp 0xacdf */
  case 0xaace: L_aace:
    KG_T(0xaace) t=RW(SB[3]+0x4e1aUL); PUSH16(t); /* push wds:[0x4e1a] */
    KG_T(0xaad2) t=RW(SB[3]+0x4e18UL); PUSH16(t); /* push wds:[0x4e18] */
    KG_T(0xaad6) ; /* nop  */
    KG_T(0xaad7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaad8) PUSH16(0xaadbUL); { IP=0xada0; return 1; } /* call 0xada0 */
  case 0xaadb:
    KG_T(0xaadb) { IP=0xad96; return 1; } /* jmp 0xad96 */
  case 0xaade:
    KG_T(0xaade) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xaadf) if (ZF) goto L_aae4; /* jcc 0xaae4 */
    KG_T(0xaae1) { IP=0xad96; return 1; } /* jmp 0xad96 */
 L_aae4:
    KG_T(0xaae4) t=(R[6]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2 */
    KG_T(0xaae7) if (!ZF) goto L_aaf1; /* jcc 0xaaf1 */
    KG_T(0xaae9) ; /* nop  */
    KG_T(0xaaea) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaaeb) PUSH16(0xaaeeUL); { IP=0x0d84; return 1; } /* call 0xd84 */
  case 0xaaee:
    KG_T(0xaaee) { IP=0xad96; return 1; } /* jmp 0xad96 */
 L_aaf1:
    KG_T(0xaaf1) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xaaf2) if (ZF) goto L_aaf7; /* jcc 0xaaf7 */
    KG_T(0xaaf4) { IP=0xad96; return 1; } /* jmp 0xad96 */
 L_aaf7:
    KG_T(0xaaf7) ; /* nop  */
    KG_T(0xaaf8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaaf9) PUSH16(0xaafcUL); { IP=0x8ec6; return 1; } /* call 0x8ec6 */
  case 0xaafc:
    KG_T(0xaafc) { IP=0xad96; return 1; } /* jmp 0xad96 */
  case 0xaaff:
    KG_T(0xaaff) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xab01) u=((R[6]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; CF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, di */
    KG_T(0xab03) if (!ZF) goto L_ab09; /* jcc 0xab09 */
    KG_T(0xab05) WW(SB[3]+0x4e20UL,(R[6]&0xffffUL)); /* mov wds:[0x4e20], si */
 L_ab09:
    KG_T(0xab09) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xab0a) if (ZF) goto L_ab0f; /* jcc 0xab0f */
    KG_T(0xab0c) { IP=0xad96; return 1; } /* jmp 0xad96 */
 L_ab0f:
    KG_T(0xab0f) WW(SB[3]+0x4e20UL,0x1UL); /* mov wds:[0x4e20], 0x1 */
    KG_T(0xab15) { IP=0xad96; return 1; } /* jmp 0xad96 */
  case 0xab18:
    KG_T(0xab18) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xab1a) t=(R[6]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x80 */
    KG_T(0xab1e) if (SF==OF) goto L_ab34; /* jcc 0xab34 */
    KG_T(0xab20) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xab22) WB(SB[3]+0x4b33UL,(R[0]&0xffUL)); /* mov bds:[0x4b33], al */
    KG_T(0xab25) { IP=0xad96; return 1; } /* jmp 0xad96 */
  case 0xab28:
    KG_T(0xab28) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xab2a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xab2d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xab2f) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xe */
    KG_T(0xab32) if ((CF||ZF)) goto L_ab37; /* jcc 0xab37 */
 L_ab34:
    KG_T(0xab34) { IP=0xad96; return 1; } /* jmp 0xad96 */
 L_ab37:
    KG_T(0xab37) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0xab39) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xab3a) IP=(unsigned)RW(SB[1]+((R[3]+0xab3fUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xab3f] */
  case 0xab5d:
    KG_T(0xab5d) WB(SB[3]+0x3b24UL,0x5UL); /* mov bds:[0x3b24], 0x5 */
    KG_T(0xab62) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xab64) WB(SB[3]+0x5813UL,(R[0]&0xffUL)); /* mov bds:[0x5813], al */
    KG_T(0xab67) WB(SB[3]+0x5a98UL,(R[0]&0xffUL)); /* mov bds:[0x5a98], al */
    KG_T(0xab6a) WB(SB[3]+0x4e69UL,(R[0]&0xffUL)); /* mov bds:[0x4e69], al */
    KG_T(0xab6d) WB(SB[3]+0x5812UL,(R[0]&0xffUL)); /* mov bds:[0x5812], al */
    KG_T(0xab70) WB(SB[3]+0x2a7dUL,(R[0]&0xffUL)); /* mov bds:[0x2a7d], al */
    KG_T(0xab73) WB(SB[3]+0x665cUL,(R[0]&0xffUL)); /* mov bds:[0x665c], al */
    KG_T(0xab76) WB(SB[3]+0x2a64UL,(R[0]&0xffUL)); /* mov bds:[0x2a64], al */
    KG_T(0xab79) WB(SB[3]+0x5aa9UL,(R[0]&0xffUL)); /* mov bds:[0x5aa9], al */
    KG_T(0xab7c) WB(SB[3]+0x62aaUL,(R[0]&0xffUL)); /* mov bds:[0x62aa], al */
    KG_T(0xab7f) WB(SB[3]+0x4e1dUL,(R[0]&0xffUL)); /* mov bds:[0x4e1d], al */
    KG_T(0xab82) WB(SB[3]+0x57d4UL,(R[0]&0xffUL)); /* mov bds:[0x57d4], al */
    KG_T(0xab85) WB(SB[3]+0x4b2dUL,0x2UL); /* mov bds:[0x4b2d], 0x2 */
    KG_T(0xab8a) WB(SB[3]+0x4b4aUL,0x3UL); /* mov bds:[0x4b4a], 0x3 */
    KG_T(0xab8f) { IP=0xad96; return 1; } /* jmp 0xad96 */
  case 0xab92:
    KG_T(0xab92) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xab95) WB(SB[3]+0x5a98UL,(R[0]&0xffUL)); /* mov bds:[0x5a98], al */
    KG_T(0xab98) { IP=0xad96; return 1; } /* jmp 0xad96 */
  case 0xab9b:
    KG_T(0xab9b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xab9e) WB(SB[3]+0x4e69UL,(R[0]&0xffUL)); /* mov bds:[0x4e69], al */
    KG_T(0xaba1) { IP=0xad96; return 1; } /* jmp 0xad96 */
  case 0xaba4:
    KG_T(0xaba4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaba7) WB(SB[3]+0x5812UL,(R[0]&0xffUL)); /* mov bds:[0x5812], al */
    KG_T(0xabaa) { IP=0xad96; return 1; } /* jmp 0xad96 */
  case 0xabad:
    KG_T(0xabad) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xabb0) WB(SB[3]+0x2a7dUL,(R[0]&0xffUL)); /* mov bds:[0x2a7d], al */
    KG_T(0xabb3) { IP=0xad96; return 1; } /* jmp 0xad96 */
  case 0xabb6:
    KG_T(0xabb6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xabb9) WB(SB[3]+0x665cUL,(R[0]&0xffUL)); /* mov bds:[0x665c], al */
    KG_T(0xabbc) { IP=0xad96; return 1; } /* jmp 0xad96 */
  case 0xabbf:
    KG_T(0xabbf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xabc2) WB(SB[3]+0x2a64UL,(R[0]&0xffUL)); /* mov bds:[0x2a64], al */
    KG_T(0xabc5) { IP=0xad96; return 1; } /* jmp 0xad96 */
  case 0xabc8:
    KG_T(0xabc8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xabcc) if (ZF) goto L_abd3; /* jcc 0xabd3 */
    KG_T(0xabce) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xabd1) goto L_abd5; /* jmp 0xabd5 */
 L_abd3:
    KG_T(0xabd3) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
 L_abd5:
    KG_T(0xabd5) WB(SB[3]+0x3b24UL,(R[0]&0xffUL)); /* mov bds:[0x3b24], al */
    KG_T(0xabd8) { IP=0xad96; return 1; } /* jmp 0xad96 */
  case 0xabdb:
    KG_T(0xabdb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xabde) WB(SB[3]+0x5aa9UL,(R[0]&0xffUL)); /* mov bds:[0x5aa9], al */
    KG_T(0xabe1) { IP=0xad96; return 1; } /* jmp 0xad96 */
  case 0xabe4:
    KG_T(0xabe4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xabe7) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xabe9) WB(SB[3]+0x62aaUL,(R[0]&0xffUL)); /* mov bds:[0x62aa], al */
    KG_T(0xabec) { IP=0xad96; return 1; } /* jmp 0xad96 */
  case 0xabef:
    KG_T(0xabef) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xabf2) WB(SB[3]+0x4e1dUL,(R[0]&0xffUL)); /* mov bds:[0x4e1d], al */
    KG_T(0xabf5) { IP=0xad96; return 1; } /* jmp 0xad96 */
  case 0xabf8:
    KG_T(0xabf8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xabfb) WB(SB[3]+0x57d4UL,(R[0]&0xffUL)); /* mov bds:[0x57d4], al */
    KG_T(0xabfe) { IP=0xad96; return 1; } /* jmp 0xad96 */
  case 0xac01:
    KG_T(0xac01) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xac04) WB(SB[3]+0x5813UL,(R[0]&0xffUL)); /* mov bds:[0x5813], al */
    KG_T(0xac07) { IP=0xad96; return 1; } /* jmp 0xad96 */
  case 0xac0a:
    KG_T(0xac0a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xac0e) if (!ZF) goto L_ac14; /* jcc 0xac14 */
    KG_T(0xac10) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0xac12) goto L_ac17; /* jmp 0xac17 */
 L_ac14:
    KG_T(0xac14) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_ac17:
    KG_T(0xac17) WB(SB[3]+0x4b2dUL,(R[0]&0xffUL)); /* mov bds:[0x4b2d], al */
  case 0xac1a:
    KG_T(0xac1a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xac1e) if (!ZF) goto L_ac24; /* jcc 0xac24 */
    KG_T(0xac20) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0xac22) goto L_ac27; /* jmp 0xac27 */
 L_ac24:
    KG_T(0xac24) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_ac27:
    KG_T(0xac27) WB(SB[3]+0x4b4aUL,(R[0]&0xffUL)); /* mov bds:[0x4b4a], al */
    KG_T(0xac2a) { IP=0xad96; return 1; } /* jmp 0xad96 */
  case 0xac2d:
    KG_T(0xac2d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xac2f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xac32) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xac34) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0xac36) if (ZF) goto L_ac44; /* jcc 0xac44 */
    KG_T(0xac38) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xac39) if (ZF) goto L_ac52; /* jcc 0xac52 */
    KG_T(0xac3b) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xac3c) if (ZF) goto L_ac64; /* jcc 0xac64 */
    KG_T(0xac3e) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xac3f) if (ZF) goto L_ac6f; /* jcc 0xac6f */
    KG_T(0xac41) goto L_aace; /* jmp 0xaace */
 L_ac44:
    KG_T(0xac44) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xac46) WW(SB[3]+0x4b3aUL,(R[0]&0xffffUL)); /* mov wds:[0x4b3a], ax */
    KG_T(0xac49) WW(SB[3]+0x6658UL,(R[0]&0xffffUL)); /* mov wds:[0x6658], ax */
 L_ac4c:
    KG_T(0xac4c) WW(SB[3]+0x4e12UL,(R[0]&0xffffUL)); /* mov wds:[0x4e12], ax */
    KG_T(0xac4f) { IP=0xad96; return 1; } /* jmp 0xad96 */
 L_ac52:
    KG_T(0xac52) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xac54) if (SF==OF) goto L_ac5b; /* jcc 0xac5b */
    KG_T(0xac56) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xac59) goto L_ac5e; /* jmp 0xac5e */
 L_ac5b:
    KG_T(0xac5b) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_ac5e:
    KG_T(0xac5e) WW(SB[3]+0x4b3aUL,(R[0]&0xffffUL)); /* mov wds:[0x4b3a], ax */
    KG_T(0xac61) goto L_aace; /* jmp 0xaace */
 L_ac64:
    KG_T(0xac64) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xac67) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xac69) WW(SB[3]+0x6658UL,(R[0]&0xffffUL)); /* mov wds:[0x6658], ax */
    KG_T(0xac6c) { IP=0xad96; return 1; } /* jmp 0xad96 */
 L_ac6f:
    KG_T(0xac6f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xac72) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xac74) goto L_ac4c; /* jmp 0xac4c */
  case 0xac76:
    KG_T(0xac76) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xac78) if (ZF) goto L_ac7d; /* jcc 0xac7d */
    KG_T(0xac7a) { IP=0xad96; return 1; } /* jmp 0xad96 */
 L_ac7d:
    KG_T(0xac7d) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xac7f) if (!ZF) goto L_ac88; /* jcc 0xac88 */
    KG_T(0xac81) t=RB(SB[3]+0x62b0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x62b0], 0x0 */
    KG_T(0xac86) if (ZF) goto L_ac8b; /* jcc 0xac8b */
 L_ac88:
    KG_T(0xac88) { IP=0xad96; return 1; } /* jmp 0xad96 */
 L_ac8b:
    KG_T(0xac8b) ; /* nop  */
    KG_T(0xac8c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xac8d) PUSH16(0xac90UL); { IP=0x7918; return 1; } /* call 0x7918 */
  case 0xac90:
    KG_T(0xac90) WB(SB[3]+0x62b0UL,0x1UL); /* mov bds:[0x62b0], 0x1 */
    KG_T(0xac95) { IP=0xad96; return 1; } /* jmp 0xad96 */
 L_ac98:
    KG_T(0xac98) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xac9a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xac9d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xac9f) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0xaca1) if (ZF) goto L_aca9; /* jcc 0xaca9 */
    KG_T(0xaca3) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xaca4) if (ZF) goto L_acb2; /* jcc 0xacb2 */
    KG_T(0xaca6) { IP=0xad96; return 1; } /* jmp 0xad96 */
 L_aca9:
    KG_T(0xaca9) WW(SB[3]+0x4e1eUL,0x0UL); /* mov wds:[0x4e1e], 0x0 */
    KG_T(0xacaf) { IP=0xad96; return 1; } /* jmp 0xad96 */
 L_acb2:
    KG_T(0xacb2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xacb5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xacb7) WW(SB[3]+0x4e1eUL,(R[0]&0xffffUL)); /* mov wds:[0x4e1e], ax */
    KG_T(0xacba) { IP=0xad96; return 1; } /* jmp 0xad96 */
 L_acbd:
    KG_T(0xacbd) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xacbf) if (ZF) goto L_acc4; /* jcc 0xacc4 */
    KG_T(0xacc1) { IP=0xad96; return 1; } /* jmp 0xad96 */
 L_acc4:
    KG_T(0xacc4) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xacc6) if (ZF) goto L_accb; /* jcc 0xaccb */
    KG_T(0xacc8) { IP=0xad96; return 1; } /* jmp 0xad96 */
 L_accb:
    KG_T(0xaccb) t=RB(SB[3]+0x62b0UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x62b0], 0x1 */
    KG_T(0xacd0) if (!ZF) goto L_acd7; /* jcc 0xacd7 */
    KG_T(0xacd2) ; /* nop  */
    KG_T(0xacd3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xacd4) PUSH16(0xacd7UL); { IP=0x7920; return 1; } /* call 0x7920 */
  case 0xacd7: L_acd7:
    KG_T(0xacd7) WB(SB[3]+0x62b0UL,0x0UL); /* mov bds:[0x62b0], 0x0 */
    KG_T(0xacdc) { IP=0xad96; return 1; } /* jmp 0xad96 */
 L_acdf:
    KG_T(0xacdf) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xace1) if (!ZF) goto L_ace7; /* jcc 0xace7 */
    KG_T(0xace3) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xace5) if (ZF) { IP=0xacea; return 1; } /* jcc 0xacea */
 L_ace7:
    KG_T(0xace7) { IP=0xad96; return 1; } /* jmp 0xad96 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_81(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xacea:
    KG_T(0xacea) t=RB(SB[3]+0x62b0UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x62b0], 0x1 */
    KG_T(0xacef) if (!ZF) goto L_acf6; /* jcc 0xacf6 */
    KG_T(0xacf1) ; /* nop  */
    KG_T(0xacf2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xacf3) PUSH16(0xacf6UL); { IP=0x7920; return 1; } /* call 0x7920 */
  case 0xacf6: L_acf6:
    KG_T(0xacf6) WB(SB[3]+0x62b0UL,0x2UL); /* mov bds:[0x62b0], 0x2 */
    KG_T(0xacfb) goto L_ad96; /* jmp 0xad96 */
  case 0xacfe:
    KG_T(0xacfe) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xad00) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xad03) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xad05) t=(R[0]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x14 */
    KG_T(0xad08) if ((CF||ZF)) goto L_ad0d; /* jcc 0xad0d */
    KG_T(0xad0a) goto L_ad96; /* jmp 0xad96 */
 L_ad0d:
    KG_T(0xad0d) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0xad0f) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xad10) IP=(unsigned)RW(SB[1]+((R[3]+0xad15UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xad15] */
  case 0xad3f:
    KG_T(0xad3f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xad41) WB(SB[3]+0x4b32UL,(R[0]&0xffUL)); /* mov bds:[0x4b32], al */
    KG_T(0xad44) WB(SB[3]+0x57e1UL,(R[0]&0xffUL)); /* mov bds:[0x57e1], al */
    KG_T(0xad47) WB(SB[3]+0x3aa0UL,(R[0]&0xffUL)); /* mov bds:[0x3aa0], al */
    KG_T(0xad4a) WB(SB[3]+0x5a96UL,(R[0]&0xffUL)); /* mov bds:[0x5a96], al */
    KG_T(0xad4d) WB(SB[3]+0x4b2eUL,(R[0]&0xffUL)); /* mov bds:[0x4b2e], al */
    KG_T(0xad50) WB(SB[3]+0x57daUL,(R[0]&0xffUL)); /* mov bds:[0x57da], al */
    KG_T(0xad53) WB(SB[3]+0x57deUL,(R[0]&0xffUL)); /* mov bds:[0x57de], al */
    KG_T(0xad56) goto L_ad93; /* jmp 0xad93 */
  case 0xad58:
    KG_T(0xad58) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xad5b) WB(SB[3]+0x4b32UL,(R[0]&0xffUL)); /* mov bds:[0x4b32], al */
    KG_T(0xad5e) goto L_ad96; /* jmp 0xad96 */
  case 0xad60:
    KG_T(0xad60) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xad63) WB(SB[3]+0x57e1UL,(R[0]&0xffUL)); /* mov bds:[0x57e1], al */
    KG_T(0xad66) goto L_ad96; /* jmp 0xad96 */
  case 0xad68:
    KG_T(0xad68) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xad6b) WB(SB[3]+0x3aa0UL,(R[0]&0xffUL)); /* mov bds:[0x3aa0], al */
    KG_T(0xad6e) goto L_ad96; /* jmp 0xad96 */
  case 0xad70:
    KG_T(0xad70) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xad73) WB(SB[3]+0x5a96UL,(R[0]&0xffUL)); /* mov bds:[0x5a96], al */
    KG_T(0xad76) goto L_ad96; /* jmp 0xad96 */
  case 0xad78:
    KG_T(0xad78) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xad7b) WB(SB[3]+0x4b2eUL,(R[0]&0xffUL)); /* mov bds:[0x4b2e], al */
    KG_T(0xad7e) goto L_ad96; /* jmp 0xad96 */
  case 0xad80:
    KG_T(0xad80) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xad83) WB(SB[3]+0x57daUL,(R[0]&0xffUL)); /* mov bds:[0x57da], al */
    KG_T(0xad86) goto L_ad96; /* jmp 0xad96 */
  case 0xad88:
    KG_T(0xad88) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xad8b) WB(SB[3]+0x57deUL,(R[0]&0xffUL)); /* mov bds:[0x57de], al */
    KG_T(0xad8e) goto L_ad96; /* jmp 0xad96 */
  case 0xad90:
    KG_T(0xad90) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_ad93:
    KG_T(0xad93) WB(SB[3]+0x3b2aUL,(R[0]&0xffUL)); /* mov bds:[0x3b2a], al */
  case 0xad96: L_ad96:
    KG_T(0xad96) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xad98) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xad99) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xad9a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xad9c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xad9d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xada0:
    KG_T(0xada0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xada1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xada3) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0xada6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xada7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xada8) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x85UL); /* mov bss:[bp+0xfff8], 0x85 */
    KG_T(0xadac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xadaf) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xadb2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xadb3) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff9UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff9] */
    KG_T(0xadb6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xadb8) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xadb9) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xadba) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0xadbc) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xadbd) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xadbe) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0xadbf) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xadc0) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffe], 0x0 */
    KG_T(0xadc4) t=RB(SB[3]+0x62b0UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x62b0], 0x1 */
    KG_T(0xadc9) if (!ZF) goto L_add0; /* jcc 0xadd0 */
    KG_T(0xadcb) ; /* nop  */
    KG_T(0xadcc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xadcd) PUSH16(0xadd0UL); { IP=0x7920; return 1; } /* call 0x7920 */
  case 0xadd0: L_add0:
    KG_T(0xadd0) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0xadd3) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xadd4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xadd5) ; /* nop  */
    KG_T(0xadd6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xadd7) PUSH16(0xaddaUL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0xadda:
    KG_T(0xadda) t=RB(SB[3]+0x62b0UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x62b0], 0x1 */
    KG_T(0xaddf) if (!ZF) goto L_ade6; /* jcc 0xade6 */
    KG_T(0xade1) ; /* nop  */
    KG_T(0xade2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xade3) PUSH16(0xade6UL); { IP=0x7918; return 1; } /* call 0x7918 */
  case 0xade6: L_ade6:
    KG_T(0xade6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xade7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xade8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xadea) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xadeb) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xadf2:
    KG_T(0xadf2) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xadf4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xadf6:
    KG_T(0xadf6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xadf7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xadf9) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xadfc) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xadfd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0xae00) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e38UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e38] */
    KG_T(0xae04) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xae05) ; /* nop  */
    KG_T(0xae06) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae07) PUSH16(0xae0aUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xae0a: L_ae0a:
    KG_T(0xae0a) ; /* nop  */
    KG_T(0xae0b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae0c) PUSH16(0xae0fUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xae0f:
    KG_T(0xae0f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xae11) ; /* nop  */
    KG_T(0xae12) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae13) PUSH16(0xae16UL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0xae16:
    KG_T(0xae16) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xae18) if (ZF) goto L_ae24; /* jcc 0xae24 */
    KG_T(0xae1a) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0xae1d) if (ZF) goto L_ae24; /* jcc 0xae24 */
    KG_T(0xae1f) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xae22) if (!ZF) goto L_ae0a; /* jcc 0xae0a */
 L_ae24:
    KG_T(0xae24) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0xae27) if (ZF) goto L_ae40; /* jcc 0xae40 */
    KG_T(0xae29) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xae2c) if (ZF) goto L_ae40; /* jcc 0xae40 */
    KG_T(0xae2e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xae30) ; /* nop  */
    KG_T(0xae31) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae32) PUSH16(0xae35UL); goto L_ae50; /* call 0xae50 */
  case 0xae35:
    KG_T(0xae35) t=(R[0]&0xffUL); v=0x86UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x86 */
    KG_T(0xae37) if (ZF) goto L_ae48; /* jcc 0xae48 */
    KG_T(0xae39) ; /* nop  */
    KG_T(0xae3a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae3b) PUSH16(0xae3eUL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0xae3e:
    KG_T(0xae3e) goto L_ae48; /* jmp 0xae48 */
 L_ae40:
    KG_T(0xae40) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xae43) ; /* nop  */
    KG_T(0xae44) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae45) PUSH16(0xae48UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xae48: L_ae48:
    KG_T(0xae48) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xae4a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xae4b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xae4d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xae4e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xae50: L_ae50:
    KG_T(0xae50) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xae51) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xae53) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xae56) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xae57) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xae58) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xae59) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xae5b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xae5f) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffUL)); /* mov bss:[bp+0xfff6], dl */
    KG_T(0xae62) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_ae65:
    KG_T(0xae65) ; /* nop  */
    KG_T(0xae66) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae67) PUSH16(0xae6aUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xae6a:
    KG_T(0xae6a) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xae6c) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xae6d) if (ZF) goto L_ae95; /* jcc 0xae95 */
    KG_T(0xae6f) t=(R[0]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xa */
    KG_T(0xae72) if (SF!=OF) goto L_ae88; /* jcc 0xae88 */
    KG_T(0xae74) if (OF) goto L_ae88; /* jcc 0xae88 */
    KG_T(0xae76) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); ZF=(u)==0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xae77) if ((ZF||(SF!=OF))) goto L_ae95; /* jcc 0xae95 */
    KG_T(0xae79) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x3 */
    KG_T(0xae7c) if (ZF) goto L_ae95; /* jcc 0xae95 */
    KG_T(0xae7e) t=(R[0]&0xffffUL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x13 */
    KG_T(0xae81) if (ZF) goto L_ae95; /* jcc 0xae95 */
    KG_T(0xae83) t=(R[0]&0xffffUL); v=0x5fUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5f */
    KG_T(0xae86) if (ZF) goto L_ae95; /* jcc 0xae95 */
 L_ae88:
    KG_T(0xae88) t=(R[6]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x8 */
    KG_T(0xae8b) if (ZF) goto L_aebe; /* jcc 0xaebe */
    KG_T(0xae8d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xae8f) WB(SB[2]+((R[5]+R[6]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfff6], al */
    KG_T(0xae92) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xae93) goto L_ae99; /* jmp 0xae99 */
 L_ae95:
    KG_T(0xae95) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_ae99:
    KG_T(0xae99) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xae9d) if (ZF) goto L_ae65; /* jcc 0xae65 */
    KG_T(0xae9f) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xaea2) ; /* nop  */
    KG_T(0xaea3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaea4) PUSH16(0xaea7UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xaea7:
    KG_T(0xaea7) WB(SB[2]+((R[5]+R[6]+0xfff6UL)&0xffffUL),0x0UL); /* mov bss:[bp+si+0xfff6], 0x0 */
    KG_T(0xaeab) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0xaeae) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xaeaf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaeb0) ; /* nop  */
    KG_T(0xaeb1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaeb2) PUSH16(0xaeb5UL); { IP=0x5a72; return 1; } /* call 0x5a72 */
  case 0xaeb5:
    KG_T(0xaeb5) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xaeb8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xaeba) if (ZF) { IP=0xaed1; return 1; } /* jcc 0xaed1 */
    KG_T(0xaebc) { IP=0xaedd; return 1; } /* jmp 0xaedd */
  case 0xaebe: L_aebe:
    KG_T(0xaebe) ; /* nop  */
    KG_T(0xaebf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaec0) PUSH16(0xaec3UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xaec3:
    KG_T(0xaec3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xaec5) ; /* nop  */
    KG_T(0xaec6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaec7) PUSH16(0xaecaUL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_82(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xaeca:
    KG_T(0xaeca) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xaecc) if (!ZF) goto L_aed1; /* jcc 0xaed1 */
    KG_T(0xaece) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xaecf) if (!ZF) { IP=0xaebe; return 1; } /* jcc 0xaebe */
  case 0xaed1: L_aed1:
    KG_T(0xaed1) R[0]=(R[0]&0xffff0000UL)|((0xf1UL)&0xffffUL); /* mov ax, 0xf1 */
    KG_T(0xaed4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaed5) ; /* nop  */
    KG_T(0xaed6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaed7) PUSH16(0xaedaUL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0xaeda:
    KG_T(0xaeda) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xaedb) R[0]=(R[0]&0xffffff00UL)|((0x86UL)&0xffUL); /* mov al, 0x86 */
  case 0xaedd:
    KG_T(0xaedd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xaede) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xaedf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xaee1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xaee2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xaee4:
    KG_T(0xaee4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xaee5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xaee7) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0xaeea) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xaeeb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xaeec) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xe] */
    KG_T(0xaeef) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0xaef2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wes:[si] */
    KG_T(0xaef5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[si+0x2] */
    KG_T(0xaef9) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xaefc) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff0], dx */
    KG_T(0xaeff) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xaf02) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0xaf06) u=((R[0]&0xffffUL))|(RW(SB[0]+((R[3])&0xffffUL))); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wes:[bx] */
    KG_T(0xaf09) if (!ZF) goto L_af0e; /* jcc 0xaf0e */
    KG_T(0xaf0b) goto L_b093; /* jmp 0xb093 */
 L_af0e:
    KG_T(0xaf0e) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx] */
    KG_T(0xaf11) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x1 */
    KG_T(0xaf15) if (!ZF) goto L_af21; /* jcc 0xaf21 */
    KG_T(0xaf17) t=RW(SB[3]+0x2a8bUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x2a8b], 0x0 */
    KG_T(0xaf1c) if (!ZF) goto L_af21; /* jcc 0xaf21 */
    KG_T(0xaf1e) goto L_b093; /* jmp 0xb093 */
 L_af21:
    KG_T(0xaf21) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xaf23) WW(SB[3]+0x6656UL,0x0UL); /* mov wds:[0x6656], 0x0 */
    KG_T(0xaf29) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xaf2c) WB(SB[3]+0x5a59UL,(R[0]&0xffUL)); /* mov bds:[0x5a59], al */
    KG_T(0xaf2f) t=RW(SB[2]+((R[5]+0x12UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x12UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x12] */
    KG_T(0xaf32) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xaf35) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0x2] */
    KG_T(0xaf39) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xaf3b) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xaf3e) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xaf40) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xaf42) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x7e */
    KG_T(0xaf46) if (!ZF) goto L_af49; /* jcc 0xaf49 */
    KG_T(0xaf48) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_af49:
    KG_T(0xaf49) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff2], di */
    KG_T(0xaf4c) t=RW(SB[2]+((R[5]+0x14UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x14] */
    KG_T(0xaf4f) t=RW(SB[2]+((R[5]+0x12UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x12] */
    KG_T(0xaf52) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0xaf55) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xaf56) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xaf59) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xaf5c) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xaf5f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xaf62) ; /* nop  */
    KG_T(0xaf63) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaf64) PUSH16(0xaf67UL); { IP=0xb5f4; return 1; } /* call 0xb5f4 */
  case 0xaf67:
    KG_T(0xaf67) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xaf69) if (!ZF) goto L_af6e; /* jcc 0xaf6e */
    KG_T(0xaf6b) goto L_b095; /* jmp 0xb095 */
 L_af6e:
    KG_T(0xaf6e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x38f8UL))&0xffffUL); /* mov ax, wds:[0x38f8] */
    KG_T(0xaf71) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x38faUL))&0xffffUL); /* mov dx, wds:[0x38fa] */
    KG_T(0xaf75) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xaf77) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xaf7a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x38fcUL))&0xffffUL); /* mov cx, wds:[0x38fc] */
    KG_T(0xaf7e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x38feUL))&0xffffUL); /* mov bx, wds:[0x38fe] */
    KG_T(0xaf82) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0xaf84) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
    KG_T(0xaf87) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, ax */
    KG_T(0xaf89) if (!CF) goto L_af8e; /* jcc 0xaf8e */
    KG_T(0xaf8b) goto L_b04c; /* jmp 0xb04c */
 L_af8e:
    KG_T(0xaf8e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xaf92) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xaf95) t=RB(SB[0]+((R[6])&0xffffUL)); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0xfd */
    KG_T(0xaf99) if (!ZF) goto L_afa1; /* jcc 0xafa1 */
    KG_T(0xaf9b) t=(R[6]&0xffffUL); v=0x7UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x7 */
    KG_T(0xaf9e) goto L_b042; /* jmp 0xb042 */
 L_afa1:
    KG_T(0xafa1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xafa4) ; /* nop  */
    KG_T(0xafa5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xafa6) PUSH16(0xafa9UL); { IP=0x938c; return 1; } /* call 0x938c */
  case 0xafa9:
    KG_T(0xafa9) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xafab) if (!ZF) goto L_afb0; /* jcc 0xafb0 */
    KG_T(0xafad) goto L_b042; /* jmp 0xb042 */
 L_afb0:
    KG_T(0xafb0) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0xafb3) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffff] */
    KG_T(0xafb6) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0xafb9) WW(SB[3]+0x38fcUL,(R[0]&0xffffUL)); /* mov wds:[0x38fc], ax */
    KG_T(0xafbc) WW(SB[3]+0x38feUL,(R[1]&0xffffUL)); /* mov wds:[0x38fe], cx */
    KG_T(0xafc0) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff2] */
 L_afc3:
    KG_T(0xafc3) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0xafc6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xafc7) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xafca) t=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2] */
    KG_T(0xafce) t=RW(SB[0]+((R[3])&0xffffUL)); PUSH16(t); /* push wes:[bx] */
    KG_T(0xafd1) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xafd4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xafd7) ; /* nop  */
    KG_T(0xafd8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xafd9) PUSH16(0xafdcUL); goto L_b09e; /* call 0xb09e */
  case 0xafdc:
    KG_T(0xafdc) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xafdf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6656UL))&0xffffUL); /* mov ax, wds:[0x6656] */
    KG_T(0xafe2) ; /* nop  */
    KG_T(0xafe3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xafe4) PUSH16(0xafe7UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xafe7:
    KG_T(0xafe7) WW(SB[3]+0x6656UL,0x0UL); /* mov wds:[0x6656], 0x0 */
    KG_T(0xafed) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xafee) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xaff0) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfffa] */
    KG_T(0xaff3) if ((!CF&&!ZF)) goto L_b00a; /* jcc 0xb00a */
    KG_T(0xaff5) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xaff8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xaffb) ; /* nop  */
    KG_T(0xaffc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaffd) PUSH16(0xb000UL); { IP=0x938c; return 1; } /* call 0x938c */
  case 0xb000:
    KG_T(0xb000) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb002) if (ZF) goto L_b00a; /* jcc 0xb00a */
    KG_T(0xb004) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb008) if (!ZF) goto L_afc3; /* jcc 0xafc3 */
 L_b00a:
    KG_T(0xb00a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb00e) if (!ZF) goto L_b04c; /* jcc 0xb04c */
    KG_T(0xb010) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], si */
    KG_T(0xb013) if (CF) goto L_b065; /* jcc 0xb065 */
    KG_T(0xb015) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_b018:
    KG_T(0xb018) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xb01b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb01e) ; /* nop  */
    KG_T(0xb01f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb020) PUSH16(0xb023UL); { IP=0x938c; return 1; } /* call 0x938c */
  case 0xb023:
    KG_T(0xb023) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb025) if (ZF) goto L_b02e; /* jcc 0xb02e */
    KG_T(0xb027) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb028) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb02a) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xb02c) if ((CF||ZF)) goto L_b018; /* jcc 0xb018 */
 L_b02e:
    KG_T(0xb02e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xb031) WW(SB[3]+0x38f8UL,(R[6]&0xffffUL)); /* mov wds:[0x38f8], si */
    KG_T(0xb035) WW(SB[3]+0x38faUL,(R[0]&0xffffUL)); /* mov wds:[0x38fa], ax */
    KG_T(0xb038) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xb03b) WW(SB[3]+0x38fcUL,(R[7]&0xffffUL)); /* mov wds:[0x38fc], di */
    KG_T(0xb03f) WW(SB[3]+0x38feUL,(R[0]&0xffffUL)); /* mov wds:[0x38fe], ax */
 L_b042:
    KG_T(0xb042) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb043) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb045) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, di */
    KG_T(0xb047) if ((!CF&&!ZF)) goto L_b04c; /* jcc 0xb04c */
    KG_T(0xb049) goto L_af8e; /* jmp 0xaf8e */
 L_b04c:
    KG_T(0xb04c) t=RB(SB[3]+0x5a59UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a59], 0x0 */
    KG_T(0xb051) if (ZF) goto L_b06d; /* jcc 0xb06d */
    KG_T(0xb053) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0xb056) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xb059) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0xb05c) if (CF) goto L_b06a; /* jcc 0xb06a */
    KG_T(0xb05e) ; /* nop  */
    KG_T(0xb05f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb060) PUSH16(0xb063UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xb063:
    KG_T(0xb063) goto L_b06d; /* jmp 0xb06d */
 L_b065:
    KG_T(0xb065) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0xb068) goto L_b02e; /* jmp 0xb02e */
 L_b06a:
    KG_T(0xb06a) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
 L_b06d:
    KG_T(0xb06d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb071) if (!ZF) goto L_b08e; /* jcc 0xb08e */
    KG_T(0xb073) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0xb076) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffee] */
    KG_T(0xb079) ; /* nop  */
    KG_T(0xb07a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb07b) PUSH16(0xb07eUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xb07e:
    KG_T(0xb07e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0xb081) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff0] */
    KG_T(0xb084) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xb087) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xb08a) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
 L_b08e:
    KG_T(0xb08e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb091) goto L_b095; /* jmp 0xb095 */
 L_b093:
    KG_T(0xb093) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_b095:
    KG_T(0xb095) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb096) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb097) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb099) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb09a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0xb09e: L_b09e:
    KG_T(0xb09e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb09f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb0a1) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb0a4) t=RB(SB[3]+0x4e1dUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e1d], 0x0 */
    KG_T(0xb0a9) if (ZF) goto L_b0ae; /* jcc 0xb0ae */
    KG_T(0xb0ab) { IP=0xb175; return 1; } /* jmp 0xb175 */
 L_b0ae:
    KG_T(0xb0ae) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb0b0) t=(R[0]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x66 */
    KG_T(0xb0b3) t=(R[0]&0xffffUL); v=0x15UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x15 */
    KG_T(0xb0b6) if ((!CF&&!ZF)) goto L_b0ec; /* jcc 0xb0ec */
    KG_T(0xb0b8) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xb0ba) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xb0bb) IP=(unsigned)RW(SB[1]+((R[3]+0xb0c0UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xb0c0] */
 L_b0ec:
    KG_T(0xb0ec) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0xb0ef) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb0f0) ; /* nop  */
    KG_T(0xb0f1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0f2) PUSH16(0xb0f5UL); { IP=0xc398; return 1; } /* call 0xc398 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_83(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb0f5:
    KG_T(0xb0f5) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xb0f6) goto L_b175; /* jmp 0xb175 */
  case 0xb0f8:
    KG_T(0xb0f8) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb0fb) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb0fe) ; /* nop  */
    KG_T(0xb0ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb100) PUSH16(0xb103UL); goto L_b266; /* call 0xb266 */
  case 0xb103:
    KG_T(0xb103) goto L_b25d; /* jmp 0xb25d */
  case 0xb106:
    KG_T(0xb106) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb109) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb10c) ; /* nop  */
    KG_T(0xb10d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb10e) PUSH16(0xb111UL); goto L_b282; /* call 0xb282 */
  case 0xb111:
    KG_T(0xb111) goto L_b25d; /* jmp 0xb25d */
  case 0xb114:
    KG_T(0xb114) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb117) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb11a) ; /* nop  */
    KG_T(0xb11b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb11c) PUSH16(0xb11fUL); { IP=0xb338; return 1; } /* call 0xb338 */
  case 0xb11f:
    KG_T(0xb11f) goto L_b25d; /* jmp 0xb25d */
  case 0xb122:
    KG_T(0xb122) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb125) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb128) ; /* nop  */
    KG_T(0xb129) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb12a) PUSH16(0xb12dUL); { IP=0xb356; return 1; } /* call 0xb356 */
  case 0xb12d:
    KG_T(0xb12d) goto L_b25d; /* jmp 0xb25d */
  case 0xb130:
    KG_T(0xb130) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb133) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb136) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb139) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb13c) ; /* nop  */
    KG_T(0xb13d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb13e) PUSH16(0xb141UL); { IP=0xb388; return 1; } /* call 0xb388 */
  case 0xb141:
    KG_T(0xb141) goto L_b25d; /* jmp 0xb25d */
  case 0xb144:
    KG_T(0xb144) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb147) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb14a) ; /* nop  */
    KG_T(0xb14b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb14c) PUSH16(0xb14fUL); { IP=0xb488; return 1; } /* call 0xb488 */
  case 0xb14f:
    KG_T(0xb14f) goto L_b25d; /* jmp 0xb25d */
  case 0xb152:
    KG_T(0xb152) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb155) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb158) ; /* nop  */
    KG_T(0xb159) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb15a) PUSH16(0xb15dUL); { IP=0xb4e2; return 1; } /* call 0xb4e2 */
  case 0xb15d:
    KG_T(0xb15d) goto L_b25d; /* jmp 0xb25d */
  case 0xb160:
    KG_T(0xb160) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb163) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb166) ; /* nop  */
    KG_T(0xb167) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb168) PUSH16(0xb16bUL); { IP=0xb4fe; return 1; } /* call 0xb4fe */
  case 0xb16b:
    KG_T(0xb16b) goto L_b25d; /* jmp 0xb25d */
  case 0xb16e:
    KG_T(0xb16e) t=RB(SB[3]+0x3b24UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x3b24], 0x1 */
    KG_T(0xb173) if (!ZF) goto L_b17a; /* jcc 0xb17a */
  case 0xb175: L_b175:
    KG_T(0xb175) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb177) goto L_b25d; /* jmp 0xb25d */
 L_b17a:
    KG_T(0xb17a) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb17d) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb180) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb183) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb186) ; /* nop  */
    KG_T(0xb187) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb188) PUSH16(0xb18bUL); { IP=0xb51a; return 1; } /* call 0xb51a */
  case 0xb18b:
    KG_T(0xb18b) goto L_b25d; /* jmp 0xb25d */
  case 0xb18e:
    KG_T(0xb18e) t=RB(SB[3]+0x4e3cUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e3c], 0x2 */
    KG_T(0xb193) if (!ZF) goto L_b175; /* jcc 0xb175 */
    KG_T(0xb195) t=RB(SB[3]+0x4e14UL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e14], 0x5 */
    KG_T(0xb19a) if (!ZF) goto L_b175; /* jcc 0xb175 */
 L_b19c:
    KG_T(0xb19c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb19e) goto L_b25d; /* jmp 0xb25d */
  case 0xb1a1:
    KG_T(0xb1a1) t=RB(SB[3]+0x4e3cUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e3c], 0x2 */
    KG_T(0xb1a6) if (!ZF) goto L_b1ad; /* jcc 0xb1ad */
    KG_T(0xb1a8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e14UL))&0xffUL); /* mov al, bds:[0x4e14] */
    KG_T(0xb1ab) goto L_b1b0; /* jmp 0xb1b0 */
 L_b1ad:
    KG_T(0xb1ad) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e3cUL))&0xffUL); /* mov al, bds:[0x4e3c] */
 L_b1b0:
    KG_T(0xb1b0) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xa */
    KG_T(0xb1b2) if (ZF) goto L_b19c; /* jcc 0xb19c */
    KG_T(0xb1b4) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x6 */
    KG_T(0xb1b6) if (ZF) goto L_b19c; /* jcc 0xb19c */
    KG_T(0xb1b8) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x9 */
    KG_T(0xb1ba) if (ZF) goto L_b19c; /* jcc 0xb19c */
    KG_T(0xb1bc) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x1 */
    KG_T(0xb1be) if (ZF) goto L_b19c; /* jcc 0xb19c */
    KG_T(0xb1c0) goto L_b175; /* jmp 0xb175 */
  case 0xb1c2:
    KG_T(0xb1c2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b32UL))&0xffUL); /* mov al, bds:[0x4b32] */
    KG_T(0xb1c5) goto L_b25d; /* jmp 0xb25d */
  case 0xb1c8:
    KG_T(0xb1c8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x3aa0UL))&0xffUL); /* mov al, bds:[0x3aa0] */
    KG_T(0xb1cb) goto L_b25d; /* jmp 0xb25d */
  case 0xb1ce:
    KG_T(0xb1ce) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a96UL))&0xffUL); /* mov al, bds:[0x5a96] */
    KG_T(0xb1d1) goto L_b25d; /* jmp 0xb25d */
  case 0xb1d4:
    KG_T(0xb1d4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b2eUL))&0xffUL); /* mov al, bds:[0x4b2e] */
    KG_T(0xb1d7) goto L_b25d; /* jmp 0xb25d */
  case 0xb1da:
    KG_T(0xb1da) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x57daUL))&0xffUL); /* mov al, bds:[0x57da] */
    KG_T(0xb1dd) goto L_b25d; /* jmp 0xb25d */
  case 0xb1df:
    KG_T(0xb1df) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x57deUL))&0xffUL); /* mov al, bds:[0x57de] */
    KG_T(0xb1e2) goto L_b25d; /* jmp 0xb25d */
  case 0xb1e4:
    KG_T(0xb1e4) t=RB(SB[3]+0x5a96UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a96], 0x0 */
    KG_T(0xb1e9) if (!ZF) goto L_b19c; /* jcc 0xb19c */
    KG_T(0xb1eb) t=RB(SB[3]+0x4b2eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4b2e], 0x0 */
    KG_T(0xb1f0) if (!ZF) goto L_b19c; /* jcc 0xb19c */
    KG_T(0xb1f2) t=RB(SB[3]+0x57daUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57da], 0x0 */
    KG_T(0xb1f7) if (!ZF) goto L_b19c; /* jcc 0xb19c */
    KG_T(0xb1f9) t=RB(SB[3]+0x57deUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57de], 0x0 */
    KG_T(0xb1fe) if (!ZF) goto L_b19c; /* jcc 0xb19c */
    KG_T(0xb200) goto L_b175; /* jmp 0xb175 */
  case 0xb203:
    KG_T(0xb203) t=RB(SB[3]+0x57daUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57da], 0x0 */
    KG_T(0xb208) if (!ZF) goto L_b20d; /* jcc 0xb20d */
    KG_T(0xb20a) goto L_b175; /* jmp 0xb175 */
 L_b20d:
    KG_T(0xb20d) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb210) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb213) ; /* nop  */
    KG_T(0xb214) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb215) PUSH16(0xb218UL); { IP=0xb55c; return 1; } /* call 0xb55c */
  case 0xb218:
    KG_T(0xb218) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb21a) if (ZF) goto L_b22d; /* jcc 0xb22d */
    KG_T(0xb21c) goto L_b19c; /* jmp 0xb19c */
  case 0xb21f:
    KG_T(0xb21f) t=RB(SB[3]+0x5a96UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a96], 0x0 */
    KG_T(0xb224) if (ZF) goto L_b22d; /* jcc 0xb22d */
    KG_T(0xb226) t=RB(SB[3]+0x5a97UL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a97], 0x20 */
    KG_T(0xb22b) if (ZF) goto L_b230; /* jcc 0xb230 */
 L_b22d:
    KG_T(0xb22d) goto L_b175; /* jmp 0xb175 */
 L_b230:
    KG_T(0xb230) t=RB(SB[3]+0x33f2UL); v=0x61UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x33f2], 0x61 */
    KG_T(0xb235) if (CF) goto L_b241; /* jcc 0xb241 */
    KG_T(0xb237) t=RB(SB[3]+0x33f2UL); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x33f2], 0x7a */
    KG_T(0xb23c) if ((!CF&&!ZF)) goto L_b241; /* jcc 0xb241 */
    KG_T(0xb23e) goto L_b19c; /* jmp 0xb19c */
 L_b241:
    KG_T(0xb241) t=RB(SB[3]+0x33f2UL); v=0x41UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x33f2], 0x41 */
    KG_T(0xb246) if (CF) goto L_b24f; /* jcc 0xb24f */
    KG_T(0xb248) t=RB(SB[3]+0x33f2UL); v=0x5aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x33f2], 0x5a */
    KG_T(0xb24d) if ((CF||ZF)) goto L_b252; /* jcc 0xb252 */
 L_b24f:
    KG_T(0xb24f) goto L_b175; /* jmp 0xb175 */
 L_b252:
    KG_T(0xb252) goto L_b19c; /* jmp 0xb19c */
  case 0xb255:
    KG_T(0xb255) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x57e1UL))&0xffUL); /* mov al, bds:[0x57e1] */
    KG_T(0xb258) goto L_b25d; /* jmp 0xb25d */
  case 0xb25a:
    KG_T(0xb25a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x3b2aUL))&0xffUL); /* mov al, bds:[0x3b2a] */
 L_b25d:
    KG_T(0xb25d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb25f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb260) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xb266: L_b266:
    KG_T(0xb266) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb267) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb269) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xb26c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb26f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb271) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1714UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1714] */
    KG_T(0xb275) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0xb277) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0xb279) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xb27b) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0xb27d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb27e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb282: L_b282:
    KG_T(0xb282) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb283) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb285) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb286) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb289) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb28a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb28b) ; /* nop  */
    KG_T(0xb28c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb28d) PUSH16(0xb290UL); { IP=0xb5b8; return 1; } /* call 0xb5b8 */
  case 0xb290:
    KG_T(0xb290) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb292) t=(R[6]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2d */
    KG_T(0xb295) if (!ZF) goto L_b29c; /* jcc 0xb29c */
    KG_T(0xb297) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb299) { IP=0xb331; return 1; } /* jmp 0xb331 */
 L_b29c:
    KG_T(0xb29c) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb29f) if (ZF) goto L_b2a4; /* jcc 0xb2a4 */
    KG_T(0xb2a1) { IP=0xb32f; return 1; } /* jmp 0xb32f */
 L_b2a4:
    KG_T(0xb2a4) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb2a7) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb2a8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb2a9) ; /* nop  */
    KG_T(0xb2aa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb2ab) PUSH16(0xb2aeUL); { IP=0xb5b8; return 1; } /* call 0xb5b8 */
  case 0xb2ae:
    KG_T(0xb2ae) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb2b0) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x22 */
    KG_T(0xb2b3) if (ZF) goto L_b2a4; /* jcc 0xb2a4 */
    KG_T(0xb2b5) t=(R[6]&0xffffUL); v=0xafUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xaf */
    KG_T(0xb2b9) if (ZF) goto L_b2a4; /* jcc 0xb2a4 */
    KG_T(0xb2bb) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0xb2be) if (ZF) goto L_b2a4; /* jcc 0xb2a4 */
    KG_T(0xb2c0) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7d */
    KG_T(0xb2c3) if (ZF) goto L_b2a4; /* jcc 0xb2a4 */
    KG_T(0xb2c5) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x5d */
    KG_T(0xb2c8) if (ZF) goto L_b2a4; /* jcc 0xb2a4 */
    KG_T(0xb2ca) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x29 */
    KG_T(0xb2cd) if (ZF) goto L_b2a4; /* jcc 0xb2a4 */
    KG_T(0xb2cf) ; /* nop  */
    KG_T(0xb2d0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb2d1) PUSH16(0xb2d4UL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0xb2d4:
    KG_T(0xb2d4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb2d6) if (ZF) { IP=0xb32f; return 1; } /* jcc 0xb32f */
    KG_T(0xb2d8) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb2db) if (!ZF) { IP=0xb310; return 1; } /* jcc 0xb310 */
    KG_T(0xb2dd) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb2e0) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb2e1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb2e2) ; /* nop  */
    KG_T(0xb2e3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb2e4) PUSH16(0xb2e7UL); { IP=0xb5b8; return 1; } /* call 0xb5b8 */
  case 0xb2e7:
    KG_T(0xb2e7) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb2e9) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb2ec) if (!ZF) { IP=0xb30b; return 1; } /* jcc 0xb30b */
    KG_T(0xb2ee) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb2f1) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb2f2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb2f3) ; /* nop  */
    KG_T(0xb2f4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb2f5) PUSH16(0xb2f8UL); { IP=0xb5b8; return 1; } /* call 0xb5b8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

