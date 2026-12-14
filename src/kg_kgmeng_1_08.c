/* Generated from the original Keynote Gold Multimedia machine code of KGMENG.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMENG code segment 1, chunks 96-107 */

int kg_c00e0_96(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc5b7:
    KG_T(0xc5b7) t=RB(SB[3]+0x57caUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57ca], 0x0 */
    KG_T(0xc5bc) if (!ZF) goto L_c5c1; /* jcc 0xc5c1 */
    KG_T(0xc5be) { IP=0xc529; return 1; } /* jmp 0xc529 */
 L_c5c1:
    KG_T(0xc5c1) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xc5c4) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc5c7) ; /* nop  */
    KG_T(0xc5c8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc5c9) PUSH16(0xc5ccUL); { IP=0xc910; return 1; } /* call 0xc910 */
  case 0xc5cc:
    KG_T(0xc5cc) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc5ce) if (ZF) goto L_c5e1; /* jcc 0xc5e1 */
    KG_T(0xc5d0) { IP=0xc550; return 1; } /* jmp 0xc550 */
  case 0xc5d3:
    KG_T(0xc5d3) t=RB(SB[3]+0x5a86UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a86], 0x0 */
    KG_T(0xc5d8) if (ZF) goto L_c5e1; /* jcc 0xc5e1 */
    KG_T(0xc5da) t=RB(SB[3]+0x5a87UL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a87], 0x20 */
    KG_T(0xc5df) if (ZF) goto L_c5e4; /* jcc 0xc5e4 */
 L_c5e1:
    KG_T(0xc5e1) { IP=0xc529; return 1; } /* jmp 0xc529 */
 L_c5e4:
    KG_T(0xc5e4) t=RB(SB[3]+0x33e2UL); v=0x61UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x33e2], 0x61 */
    KG_T(0xc5e9) if (CF) goto L_c5f5; /* jcc 0xc5f5 */
    KG_T(0xc5eb) t=RB(SB[3]+0x33e2UL); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x33e2], 0x7a */
    KG_T(0xc5f0) if ((!CF&&!ZF)) goto L_c5f5; /* jcc 0xc5f5 */
    KG_T(0xc5f2) { IP=0xc550; return 1; } /* jmp 0xc550 */
 L_c5f5:
    KG_T(0xc5f5) t=RB(SB[3]+0x33e2UL); v=0x41UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x33e2], 0x41 */
    KG_T(0xc5fa) if (CF) goto L_c603; /* jcc 0xc603 */
    KG_T(0xc5fc) t=RB(SB[3]+0x33e2UL); v=0x5aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x33e2], 0x5a */
    KG_T(0xc601) if ((CF||ZF)) goto L_c606; /* jcc 0xc606 */
 L_c603:
    KG_T(0xc603) { IP=0xc529; return 1; } /* jmp 0xc529 */
 L_c606:
    KG_T(0xc606) { IP=0xc550; return 1; } /* jmp 0xc550 */
  case 0xc609:
    KG_T(0xc609) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x57d1UL))&0xffUL); /* mov al, bds:[0x57d1] */
    KG_T(0xc60c) goto L_c611; /* jmp 0xc611 */
  case 0xc60e:
    KG_T(0xc60e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x3b1aUL))&0xffUL); /* mov al, bds:[0x3b1a] */
  case 0xc611: L_c611:
    KG_T(0xc611) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc613) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc614) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xc61a:
    KG_T(0xc61a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc61b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc61d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xc620) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xc623) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xc625) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1476UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1476] */
    KG_T(0xc629) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0xc62b) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0xc62d) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xc62f) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0xc631) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc632) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc636:
    KG_T(0xc636) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc637) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc639) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc63a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc63d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc63e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc63f) ; /* nop  */
    KG_T(0xc640) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc641) PUSH16(0xc644UL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc644:
    KG_T(0xc644) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc646) t=(R[6]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2d */
    KG_T(0xc649) if (!ZF) goto L_c650; /* jcc 0xc650 */
    KG_T(0xc64b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xc64d) goto L_c6e5; /* jmp 0xc6e5 */
 L_c650:
    KG_T(0xc650) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xc653) if (ZF) goto L_c658; /* jcc 0xc658 */
    KG_T(0xc655) goto L_c6e3; /* jmp 0xc6e3 */
 L_c658:
    KG_T(0xc658) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc65b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc65c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc65d) ; /* nop  */
    KG_T(0xc65e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc65f) PUSH16(0xc662UL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc662:
    KG_T(0xc662) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc664) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x22 */
    KG_T(0xc667) if (ZF) goto L_c658; /* jcc 0xc658 */
    KG_T(0xc669) t=(R[6]&0xffffUL); v=0xafUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xaf */
    KG_T(0xc66d) if (ZF) goto L_c658; /* jcc 0xc658 */
    KG_T(0xc66f) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0xc672) if (ZF) goto L_c658; /* jcc 0xc658 */
    KG_T(0xc674) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7d */
    KG_T(0xc677) if (ZF) goto L_c658; /* jcc 0xc658 */
    KG_T(0xc679) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x5d */
    KG_T(0xc67c) if (ZF) goto L_c658; /* jcc 0xc658 */
    KG_T(0xc67e) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x29 */
    KG_T(0xc681) if (ZF) goto L_c658; /* jcc 0xc658 */
    KG_T(0xc683) ; /* nop  */
    KG_T(0xc684) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc685) PUSH16(0xc688UL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0xc688:
    KG_T(0xc688) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc68a) if (ZF) goto L_c6e3; /* jcc 0xc6e3 */
    KG_T(0xc68c) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xc68f) if (!ZF) goto L_c6c4; /* jcc 0xc6c4 */
    KG_T(0xc691) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc694) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc695) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc696) ; /* nop  */
    KG_T(0xc697) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc698) PUSH16(0xc69bUL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc69b:
    KG_T(0xc69b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc69d) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xc6a0) if (!ZF) goto L_c6bf; /* jcc 0xc6bf */
    KG_T(0xc6a2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc6a5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc6a6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc6a7) ; /* nop  */
    KG_T(0xc6a8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc6a9) PUSH16(0xc6acUL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc6ac:
    KG_T(0xc6ac) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x20 */
    KG_T(0xc6af) if (!ZF) goto L_c6de; /* jcc 0xc6de */
    KG_T(0xc6b1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc6b4) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc6b5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc6b6) ; /* nop  */
    KG_T(0xc6b7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc6b8) PUSH16(0xc6bbUL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc6bb:
    KG_T(0xc6bb) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xc6bd) goto L_c6dc; /* jmp 0xc6dc */
 L_c6bf:
    KG_T(0xc6bf) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xc6c2) goto L_c6dc; /* jmp 0xc6dc */
 L_c6c4:
    KG_T(0xc6c4) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0xc6c7) if (!ZF) goto L_c6e3; /* jcc 0xc6e3 */
    KG_T(0xc6c9) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc6cc) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc6cd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc6ce) ; /* nop  */
    KG_T(0xc6cf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc6d0) PUSH16(0xc6d3UL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc6d3:
    KG_T(0xc6d3) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc6d5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xc6d7) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27b7], 0x2 */
 L_c6dc:
    KG_T(0xc6dc) if (ZF) goto L_c6e3; /* jcc 0xc6e3 */
 L_c6de:
    KG_T(0xc6de) WB(SB[3]+0x5a49UL,0x1UL); /* mov bds:[0x5a49], 0x1 */
 L_c6e3:
    KG_T(0xc6e3) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_c6e5:
    KG_T(0xc6e5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc6e6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc6e8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc6e9) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc6ec:
    KG_T(0xc6ec) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc6ed) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc6ef) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc6f2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc6f3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc6f4) ; /* nop  */
    KG_T(0xc6f5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc6f6) PUSH16(0xc6f9UL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc6f9:
    KG_T(0xc6f9) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0xc6fc) if (ZF) goto L_c702; /* jcc 0xc702 */
    KG_T(0xc6fe) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xc700) goto L_c704; /* jmp 0xc704 */
 L_c702:
    KG_T(0xc702) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_c704:
    KG_T(0xc704) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc706) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc707) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc70a:
    KG_T(0xc70a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc70b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc70d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc710) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc711) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc712) ; /* nop  */
    KG_T(0xc713) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc714) PUSH16(0xc717UL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc717:
    KG_T(0xc717) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0xc71a) if (!ZF) goto L_c734; /* jcc 0xc734 */
    KG_T(0xc71c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc71f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc720) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc721) ; /* nop  */
    KG_T(0xc722) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc723) PUSH16(0xc726UL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc726:
    KG_T(0xc726) ; /* nop  */
    KG_T(0xc727) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc728) PUSH16(0xc72bUL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0xc72b:
    KG_T(0xc72b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc72d) if (ZF) goto L_c734; /* jcc 0xc734 */
    KG_T(0xc72f) WB(SB[3]+0x5a49UL,0x1UL); /* mov bds:[0x5a49], 0x1 */
 L_c734:
    KG_T(0xc734) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xc736) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc738) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc739) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc73c:
    KG_T(0xc73c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc73d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc73f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc740) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc743) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc744) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc745) ; /* nop  */
    KG_T(0xc746) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc747) PUSH16(0xc74aUL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc74a:
    KG_T(0xc74a) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x2e */
    KG_T(0xc74d) if (ZF) goto L_c754; /* jcc 0xc754 */
  case 0xc74f:
    KG_T(0xc74f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xc751) { IP=0xc835; return 1; } /* jmp 0xc835 */
 L_c754:
    KG_T(0xc754) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* add wss:[bp+0x6], 0x2 */
    KG_T(0xc758) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xa] */
    KG_T(0xc75b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc75c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc75d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc760) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc761) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc762) ; /* nop  */
    KG_T(0xc763) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc764) PUSH16(0xc767UL); { IP=0xac72; return 1; } /* call 0xac72 */
  case 0xc767:
    KG_T(0xc767) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc769) if (ZF) { IP=0xc76e; return 1; } /* jcc 0xc76e */
    KG_T(0xc76b) { IP=0xc830; return 1; } /* jmp 0xc830 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_97(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc76e:
    KG_T(0xc76e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* sub wss:[bp+0x6], 0x2 */
    KG_T(0xc772) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc775) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc776) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc777) ; /* nop  */
    KG_T(0xc778) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc779) PUSH16(0xc77cUL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc77c:
    KG_T(0xc77c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc77e) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xc781) if (!ZF) goto L_c796; /* jcc 0xc796 */
    KG_T(0xc783) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc786) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc787) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc788) ; /* nop  */
    KG_T(0xc789) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc78a) PUSH16(0xc78dUL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc78d:
    KG_T(0xc78d) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xc78f) if (ZF) goto L_c794; /* jcc 0xc794 */
    KG_T(0xc791) goto L_c830; /* jmp 0xc830 */
 L_c794:
    KG_T(0xc794) { IP=0xc74f; return 1; } /* jmp 0xc74f */
 L_c796:
    KG_T(0xc796) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xc799) if (!ZF) goto L_c7c7; /* jcc 0xc7c7 */
    KG_T(0xc79b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc79e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc79f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc7a0) ; /* nop  */
    KG_T(0xc7a1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc7a2) PUSH16(0xc7a5UL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc7a5:
    KG_T(0xc7a5) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0xc7a8) if (!ZF) goto L_c7c7; /* jcc 0xc7c7 */
    KG_T(0xc7aa) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc7ad) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc7ae) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc7af) ; /* nop  */
    KG_T(0xc7b0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc7b1) PUSH16(0xc7b4UL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc7b4:
    KG_T(0xc7b4) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xc7b6) if (!ZF) goto L_c7c7; /* jcc 0xc7c7 */
    KG_T(0xc7b8) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc7bb) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc7bc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc7bd) ; /* nop  */
    KG_T(0xc7be) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc7bf) PUSH16(0xc7c2UL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc7c2:
    KG_T(0xc7c2) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x2e */
    KG_T(0xc7c5) if (ZF) { IP=0xc74f; return 1; } /* jcc 0xc74f */
 L_c7c7:
    KG_T(0xc7c7) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x22 */
    KG_T(0xc7ca) if (ZF) goto L_c7e6; /* jcc 0xc7e6 */
    KG_T(0xc7cc) t=(R[6]&0xffffUL); v=0xafUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xaf */
    KG_T(0xc7d0) if (ZF) goto L_c7e6; /* jcc 0xc7e6 */
    KG_T(0xc7d2) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0xc7d5) if (ZF) goto L_c7e6; /* jcc 0xc7e6 */
    KG_T(0xc7d7) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7d */
    KG_T(0xc7da) if (ZF) goto L_c7e6; /* jcc 0xc7e6 */
    KG_T(0xc7dc) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x5d */
    KG_T(0xc7df) if (ZF) goto L_c7e6; /* jcc 0xc7e6 */
    KG_T(0xc7e1) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x29 */
    KG_T(0xc7e4) if (!ZF) goto L_c7f4; /* jcc 0xc7f4 */
 L_c7e6:
    KG_T(0xc7e6) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc7e9) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc7ea) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc7eb) ; /* nop  */
    KG_T(0xc7ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc7ed) PUSH16(0xc7f0UL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc7f0:
    KG_T(0xc7f0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc7f2) goto L_c7c7; /* jmp 0xc7c7 */
 L_c7f4:
    KG_T(0xc7f4) t=(R[6]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2c */
    KG_T(0xc7f7) if (ZF) goto L_c830; /* jcc 0xc830 */
    KG_T(0xc7f9) t=(R[6]&0xffffUL); v=0x3bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3b */
    KG_T(0xc7fc) if (ZF) goto L_c830; /* jcc 0xc830 */
    KG_T(0xc7fe) t=(R[6]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3a */
    KG_T(0xc801) if (ZF) goto L_c830; /* jcc 0xc830 */
    KG_T(0xc803) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xc806) if (ZF) goto L_c830; /* jcc 0xc830 */
    KG_T(0xc808) t=(R[6]&0xffffUL); v=0x21UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x21 */
    KG_T(0xc80b) if (ZF) goto L_c830; /* jcc 0xc830 */
    KG_T(0xc80d) t=(R[6]&0xffffUL); v=0x3fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3f */
    KG_T(0xc810) if (ZF) goto L_c830; /* jcc 0xc830 */
    KG_T(0xc812) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6646UL))&0xffffUL); /* mov ax, wds:[0x6646] */
    KG_T(0xc815) ; /* nop  */
    KG_T(0xc816) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc817) PUSH16(0xc81aUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xc81a:
    KG_T(0xc81a) WW(SB[3]+0x6646UL,0x0UL); /* mov wds:[0x6646], 0x0 */
    KG_T(0xc820) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xc823) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc826) ; /* nop  */
    KG_T(0xc827) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc828) PUSH16(0xc82bUL); { IP=0xc636; return 1; } /* call 0xc636 */
  case 0xc82b:
    KG_T(0xc82b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a49UL))&0xffUL); /* mov al, bds:[0x5a49] */
    KG_T(0xc82e) goto L_c835; /* jmp 0xc835 */
  case 0xc830: L_c830:
    KG_T(0xc830) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xc832) WB(SB[3]+0x5a49UL,(R[0]&0xffUL)); /* mov bds:[0x5a49], al */
  case 0xc835: L_c835:
    KG_T(0xc835) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc836) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc838) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc839) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xc83c:
    KG_T(0xc83c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc83d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc83f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xc842) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc843) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc846) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc847) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc848) ; /* nop  */
    KG_T(0xc849) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc84a) PUSH16(0xc84dUL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc84d:
    KG_T(0xc84d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc84f) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xc852) if (!ZF) goto L_c866; /* jcc 0xc866 */
    KG_T(0xc854) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xc858) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc85b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc85c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc85d) ; /* nop  */
    KG_T(0xc85e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc85f) PUSH16(0xc862UL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc862:
    KG_T(0xc862) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc864) goto L_c86a; /* jmp 0xc86a */
 L_c866:
    KG_T(0xc866) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_c86a:
    KG_T(0xc86a) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xc86d) if (ZF) goto L_c873; /* jcc 0xc873 */
 L_c86f:
    KG_T(0xc86f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xc871) goto L_c88e; /* jmp 0xc88e */
 L_c873:
    KG_T(0xc873) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc876) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc877) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc878) ; /* nop  */
    KG_T(0xc879) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc87a) PUSH16(0xc87dUL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc87d:
    KG_T(0xc87d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc87f) u=(RB(SB[3]+((R[3]+0x1476UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1476], 0x20 */
    KG_T(0xc884) if (ZF) goto L_c86f; /* jcc 0xc86f */
    KG_T(0xc886) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xc889) WB(SB[3]+0x5a49UL,(R[0]&0xffUL)); /* mov bds:[0x5a49], al */
    KG_T(0xc88c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_c88e:
    KG_T(0xc88e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc88f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc891) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc892) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc896:
    KG_T(0xc896) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc897) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc899) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xc89c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xc89f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xc8a1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1476UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1476] */
    KG_T(0xc8a5) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0xc8a7) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0xc8a9) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xc8ab) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0xc8ad) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc8ae) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc8b2:
    KG_T(0xc8b2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc8b3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc8b5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc8b8) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc8b9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc8ba) ; /* nop  */
    KG_T(0xc8bb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc8bc) PUSH16(0xc8bfUL); { IP=0xc96c; return 1; } /* call 0xc96c */
  case 0xc8bf:
    KG_T(0xc8bf) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc8c1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1476UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1476] */
    KG_T(0xc8c5) u=((R[0]&0xffUL))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x2 */
    KG_T(0xc8c7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc8c9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc8ca) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc8ce:
    KG_T(0xc8ce) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc8cf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc8d1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc8d2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc8d3) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xc8d6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xc8d9) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, si */
    KG_T(0xc8db) if (CF) goto L_c906; /* jcc 0xc906 */
 L_c8dd:
    KG_T(0xc8dd) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xc8e0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xc8e3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xc8e5) u=(RB(SB[3]+((R[3]+0x1476UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x1476], 0x20 */
    KG_T(0xc8ea) if (!ZF) goto L_c8f9; /* jcc 0xc8f9 */
    KG_T(0xc8ec) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0xc8ee) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc8f0) ; /* nop  */
    KG_T(0xc8f1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc8f2) PUSH16(0xc8f5UL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0xc8f5:
    KG_T(0xc8f5) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc8f7) if (!ZF) goto L_c902; /* jcc 0xc902 */
 L_c8f9:
    KG_T(0xc8f9) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xc8fa) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xc8fc) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xc8fe) if ((CF||ZF)) goto L_c8dd; /* jcc 0xc8dd */
    KG_T(0xc900) goto L_c906; /* jmp 0xc906 */
 L_c902:
    KG_T(0xc902) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xc904) goto L_c908; /* jmp 0xc908 */
 L_c906:
    KG_T(0xc906) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_c908:
    KG_T(0xc908) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc909) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc90a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc90c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc90d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xc910:
    KG_T(0xc910) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc911) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc913) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xc916) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc917) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc91a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc91b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc91c) ; /* nop  */
    KG_T(0xc91d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc91e) PUSH16(0xc921UL); { IP=0xc96c; return 1; } /* call 0xc96c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_98(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc921:
    KG_T(0xc921) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc923) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xc926) if (!ZF) goto L_c93a; /* jcc 0xc93a */
    KG_T(0xc928) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xc92c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc92f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc930) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc931) ; /* nop  */
    KG_T(0xc932) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc933) PUSH16(0xc936UL); goto L_c96c; /* call 0xc96c */
  case 0xc936:
    KG_T(0xc936) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc938) goto L_c93e; /* jmp 0xc93e */
 L_c93a:
    KG_T(0xc93a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_c93e:
    KG_T(0xc93e) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xc941) if (!ZF) goto L_c963; /* jcc 0xc963 */
    KG_T(0xc943) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc946) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc947) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc948) ; /* nop  */
    KG_T(0xc949) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc94a) PUSH16(0xc94dUL); goto L_c96c; /* call 0xc96c */
  case 0xc94d:
    KG_T(0xc94d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc94f) t=(R[6]&0xffffUL); v=0x43UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x43 */
    KG_T(0xc952) if (ZF) goto L_c963; /* jcc 0xc963 */
    KG_T(0xc954) t=(R[6]&0xffffUL); v=0x44UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x44 */
    KG_T(0xc957) if (ZF) goto L_c963; /* jcc 0xc963 */
    KG_T(0xc959) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xc95c) WB(SB[3]+0x5a49UL,(R[0]&0xffUL)); /* mov bds:[0x5a49], al */
    KG_T(0xc95f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xc961) goto L_c965; /* jmp 0xc965 */
 L_c963:
    KG_T(0xc963) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_c965:
    KG_T(0xc965) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc966) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc968) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc969) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc96c: L_c96c:
    KG_T(0xc96c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc96d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc96f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc970) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc971) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
 L_c974:
    KG_T(0xc974) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0xc977) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xc97a) t=RW(SB[0]+((R[7])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wes:[di], ax */
    KG_T(0xc97d) if (CF) goto L_c98d; /* jcc 0xc98d */
    KG_T(0xc97f) u=(RW(SB[3]+0x6646UL)+1)&0xffffUL; WW(SB[3]+0x6646UL,u); /* inc wds:[0x6646] */
    KG_T(0xc983) u=(RW(SB[0]+((R[7])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[7])&0xffffUL),u); /* inc wes:[di] */
    KG_T(0xc986) ; /* nop  */
    KG_T(0xc987) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc988) PUSH16(0xc98bUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xc98b:
    KG_T(0xc98b) goto L_c998; /* jmp 0xc998 */
 L_c98d:
    KG_T(0xc98d) u=(RW(SB[0]+((R[7])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[7])&0xffffUL),u); /* inc wes:[di] */
    KG_T(0xc990) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xc993) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc995) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
 L_c998:
    KG_T(0xc998) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc99a) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xc99d) if (ZF) goto L_c974; /* jcc 0xc974 */
    KG_T(0xc99f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc9a0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc9a1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc9a3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc9a4) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc9a8:
    KG_T(0xc9a8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc9a9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc9ab) t=(R[4]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x40 */
    KG_T(0xc9ae) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc9af) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc9b0) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0xc9b5) WB(SB[2]+((R[5]+0xfff3UL)&0xffffUL),0x20UL); /* mov bss:[bp+0xfff3], 0x20 */
    KG_T(0xc9b9) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffe4], 0x0 */
    KG_T(0xc9be) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc9c1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc9c4) t=(R[0]&0xffffUL); v=0x40UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x40 */
    KG_T(0xc9c7) WW(SB[2]+((R[5]+0xffe0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe0], ax */
    KG_T(0xc9ca) WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffe2], dx */
    KG_T(0xc9cd) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x12UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x12] */
    KG_T(0xc9d0) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xc9d3) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx] */
    KG_T(0xc9d6) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x1 */
    KG_T(0xc9da) if (!ZF) goto L_ca00; /* jcc 0xca00 */
    KG_T(0xc9dc) LSEG(0,RW(SB[2]+((R[5]+0x14UL)&0xffffUL))); /* mov es, wss:[bp+0x14] */
    KG_T(0xc9df) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xc9e2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xc9e5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xc9e7) u=(RB(SB[3]+((R[3]+0x1476UL)&0xffffUL)))&(0xcUL); ZF=(u)==0; /* test bds:[bx+0x1476], 0xc */
    KG_T(0xc9ec) if (!ZF) goto L_c9fa; /* jcc 0xc9fa */
    KG_T(0xc9ee) LSEG(0,RW(SB[2]+((R[5]+0x14UL)&0xffffUL))); /* mov es, wss:[bp+0x14] */
    KG_T(0xc9f1) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xc9f4) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x27 */
    KG_T(0xc9f8) if (!ZF) goto L_ca00; /* jcc 0xca00 */
 L_c9fa:
    KG_T(0xc9fa) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff1], 0x1 */
    KG_T(0xc9fe) goto L_ca04; /* jmp 0xca04 */
 L_ca00:
    KG_T(0xca00) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff1], 0x0 */
 L_ca04:
    KG_T(0xca04) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff4], 0x1 */
    KG_T(0xca08) LSEG(0,RW(SB[2]+((R[5]+0x14UL)&0xffffUL))); /* mov es, wss:[bp+0x14] */
    KG_T(0xca0b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7])&0xffffUL)))&0xffffUL); /* mov ax, wes:[di] */
    KG_T(0xca0e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[di+0x2] */
    KG_T(0xca12) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe6], ax */
    KG_T(0xca15) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffe8], dx */
    KG_T(0xca18) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xca1b) R[1]=(R[1]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov cx, wes:[bx] */
    KG_T(0xca1e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[bx+0x2] */
    KG_T(0xca22) WW(SB[2]+((R[5]+0xffd8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xffd8], cx */
    KG_T(0xca25) WW(SB[2]+((R[5]+0xffdaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffda], si */
    KG_T(0xca28) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0xca2c) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffec], 0x1 */
    KG_T(0xca31) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffee], 0x0 */
    KG_T(0xca36) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xca38) if ((CF||ZF)) goto L_ca3d; /* jcc 0xca3d */
    KG_T(0xca3a) { IP=0xcd96; return 1; } /* jmp 0xcd96 */
  case 0xca3d: L_ca3d:
    KG_T(0xca3d) t=RB(SB[2]+((R[5]+0xfff1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff1], 0x0 */
    KG_T(0xca41) if (ZF) goto L_ca4a; /* jcc 0xca4a */
    KG_T(0xca43) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff1], 0x0 */
    KG_T(0xca47) goto L_cae8; /* jmp 0xcae8 */
 L_ca4a:
    KG_T(0xca4a) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x3 */
    KG_T(0xca4e) if (!ZF) goto L_ca57; /* jcc 0xca57 */
    KG_T(0xca50) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff3UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff3] */
    KG_T(0xca53) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0xca55) goto L_ca5d; /* jmp 0xca5d */
 L_ca57:
    KG_T(0xca57) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe6] */
    KG_T(0xca5a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xffe8] */
 L_ca5d:
    KG_T(0xca5d) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xca5f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xca62) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffea], 0x3 */
    KG_T(0xca66) if (!ZF) goto L_ca6f; /* jcc 0xca6f */
    KG_T(0xca68) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff3UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff3] */
    KG_T(0xca6b) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0xca6d) goto L_ca76; /* jmp 0xca76 */
 L_ca6f:
    KG_T(0xca6f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0xca72) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b26UL))&0xffffUL); /* mov dx, wds:[0x4b26] */
 L_ca76:
    KG_T(0xca76) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xca79) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xca7c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xca7d) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xca7e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xca7f) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xca82) t=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2] */
    KG_T(0xca86) t=RW(SB[0]+((R[3])&0xffffUL)); PUSH16(t); /* push wes:[bx] */
    KG_T(0xca89) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0xca8c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xca8d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xca8e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff4] */
    KG_T(0xca91) ; /* nop  */
    KG_T(0xca92) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xca93) PUSH16(0xca96UL); { IP=0xcda0; return 1; } /* call 0xcda0 */
  case 0xca96:
    KG_T(0xca96) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xca99) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xca9b) if (ZF) goto L_cab6; /* jcc 0xcab6 */
    KG_T(0xca9d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0xcaa0) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b26UL))&0xffffUL); /* mov dx, wds:[0x4b26] */
    KG_T(0xcaa4) WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffdc], ax */
    KG_T(0xcaa7) WW(SB[2]+((R[5]+0xffdeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffde], dx */
    KG_T(0xcaaa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0xcaad) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe4], ax */
    KG_T(0xcab0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0xcab3) WW(SB[2]+((R[5]+0xffd6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffd6], ax */
 L_cab6:
    KG_T(0xcab6) t=RB(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfff2], 0x0 */
    KG_T(0xcaba) if (!ZF) goto L_cad1; /* jcc 0xcad1 */
    KG_T(0xcabc) t=RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff5], 0x0 */
    KG_T(0xcac0) if (!ZF) goto L_cac5; /* jcc 0xcac5 */
    KG_T(0xcac2) { IP=0xcc44; return 1; } /* jmp 0xcc44 */
 L_cac5:
    KG_T(0xcac5) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xcac8) ; /* nop  */
    KG_T(0xcac9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcaca) PUSH16(0xcacdUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xcacd:
    KG_T(0xcacd) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
 L_cad1:
    KG_T(0xcad1) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff4], 0x0 */
    KG_T(0xcad5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0xcad8) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b26UL))&0xffffUL); /* mov dx, wds:[0x4b26] */
    KG_T(0xcadc) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xcadd) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe6], ax */
    KG_T(0xcae0) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffe8], dx */
    KG_T(0xcae3) ; /* nop  */
    KG_T(0xcae4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcae5) PUSH16(0xcae8UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xcae8: L_cae8:
    KG_T(0xcae8) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0xcaec) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xcaef) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xcaf1) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x27b7], 0x8 */
    KG_T(0xcaf6) if (ZF) goto L_cafb; /* jcc 0xcafb */
    KG_T(0xcaf8) { IP=0xcb9a; return 1; } /* jmp 0xcb9a */
 L_cafb:
    KG_T(0xcafb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov bx, wds:[0x4b24] */
    KG_T(0xcaff) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7f */
    KG_T(0xcb03) if (!ZF) goto L_cb12; /* jcc 0xcb12 */
    KG_T(0xcb05) t=RW(SB[3]+0x4e08UL); v=RW(SB[3]+((0x4e08UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e08] */
    KG_T(0xcb09) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7e */
    KG_T(0xcb0d) if (ZF) goto L_cb12; /* jcc 0xcb12 */
    KG_T(0xcb0f) { IP=0xcb9a; return 1; } /* jmp 0xcb9a */
 L_cb12:
    KG_T(0xcb12) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0xcb16) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2e */
    KG_T(0xcb1a) if (!ZF) goto L_cb24; /* jcc 0xcb24 */
    KG_T(0xcb1c) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffea], 0x1 */
    KG_T(0xcb21) goto L_ca3d; /* jmp 0xca3d */
 L_cb24:
    KG_T(0xcb24) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2d */
    KG_T(0xcb28) if (!ZF) goto L_cb32; /* jcc 0xcb32 */
    KG_T(0xcb2a) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xffea], 0x2 */
    KG_T(0xcb2f) goto L_ca3d; /* jmp 0xca3d */
 L_cb32:
    KG_T(0xcb32) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0xcb37) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xcb3a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xcb3c) u=(RB(SB[3]+((R[3]+0x1476UL)&0xffffUL)))&(0xcUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1476], 0xc */
    KG_T(0xcb41) if (!ZF) { IP=0xcb87; return 1; } /* jcc 0xcb87 */
    KG_T(0xcb43) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov bx, wds:[0x4b24] */
    KG_T(0xcb47) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x27 */
    KG_T(0xcb4b) if (ZF) { IP=0xcb50; return 1; } /* jcc 0xcb50 */
    KG_T(0xcb4d) goto L_ca3d; /* jmp 0xca3d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_99(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xcb50:
    KG_T(0xcb50) goto L_cb87; /* jmp 0xcb87 */
 L_cb52:
    KG_T(0xcb52) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xcb56) if (!ZF) goto L_cb8d; /* jcc 0xcb8d */
    KG_T(0xcb58) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_cb5c:
    KG_T(0xcb5c) ; /* nop  */
    KG_T(0xcb5d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcb5e) PUSH16(0xcb61UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xcb61:
    KG_T(0xcb61) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0xcb65) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2e */
    KG_T(0xcb69) if (ZF) goto L_cb52; /* jcc 0xcb52 */
    KG_T(0xcb6b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xcb6e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xcb70) u=(RB(SB[3]+((R[3]+0x1476UL)&0xffffUL)))&(0xcUL); ZF=(u)==0; /* test bds:[bx+0x1476], 0xc */
    KG_T(0xcb75) if (!ZF) goto L_cb81; /* jcc 0xcb81 */
    KG_T(0xcb77) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov bx, wds:[0x4b24] */
    KG_T(0xcb7b) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x27 */
    KG_T(0xcb7f) if (!ZF) goto L_cb8d; /* jcc 0xcb8d */
 L_cb81:
    KG_T(0xcb81) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xcb85) if (ZF) goto L_cb5c; /* jcc 0xcb5c */
  case 0xcb87: L_cb87:
    KG_T(0xcb87) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xcb8b) goto L_cb5c; /* jmp 0xcb5c */
 L_cb8d:
    KG_T(0xcb8d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xcb90) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0xcb91) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xcb92) ; /* nop  */
    KG_T(0xcb93) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcb94) PUSH16(0xcb97UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xcb97:
    KG_T(0xcb97) { IP=0xca3d; return 1; } /* jmp 0xca3d */
  case 0xcb9a:
    KG_T(0xcb9a) R[7]=(R[7]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov di, 0xffff */
    KG_T(0xcb9d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xcba1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffee] */
    KG_T(0xcba4) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xcba6) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffc0] */
    KG_T(0xcba9) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
 L_cbab:
    KG_T(0xcbab) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0xcbaf) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x7f */
    KG_T(0xcbb3) if (!ZF) goto L_cbc8; /* jcc 0xcbc8 */
    KG_T(0xcbb5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd4] */
    KG_T(0xcbb8) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, ax */
    KG_T(0xcbba) if (!CF) goto L_cbc9; /* jcc 0xcbc9 */
    KG_T(0xcbbc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffec] */
    KG_T(0xcbbf) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0xcbc1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xcbc2) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xcbc3) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* inc wss:[bp+0xffee] */
    KG_T(0xcbc6) goto L_cbc9; /* jmp 0xcbc9 */
 L_cbc8:
    KG_T(0xcbc8) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_cbc9:
    KG_T(0xcbc9) ; /* nop  */
    KG_T(0xcbca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcbcb) PUSH16(0xcbceUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xcbce:
    KG_T(0xcbce) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0xcbd2) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0xa */
    KG_T(0xcbd6) if (!ZF) goto L_cbdc; /* jcc 0xcbdc */
    KG_T(0xcbd8) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_cbdc:
    KG_T(0xcbdc) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xcbdf) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xcbe1) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x27b7], 0x8 */
    KG_T(0xcbe6) if (!ZF) goto L_cbab; /* jcc 0xcbab */
    KG_T(0xcbe8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov bx, wds:[0x4b24] */
    KG_T(0xcbec) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x7f */
    KG_T(0xcbf0) if (!ZF) goto L_cbfc; /* jcc 0xcbfc */
    KG_T(0xcbf2) t=RW(SB[3]+0x4e08UL); v=RW(SB[3]+((0x4e08UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e08] */
    KG_T(0xcbf6) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x7e */
    KG_T(0xcbfa) if (!ZF) goto L_cbab; /* jcc 0xcbab */
 L_cbfc:
    KG_T(0xcbfc) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0xcbff) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xcc02) ; /* nop  */
    KG_T(0xcc03) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcc04) PUSH16(0xcc07UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xcc07:
    KG_T(0xcc07) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x2 */
    KG_T(0xcc0b) if (!ZF) goto L_cc17; /* jcc 0xcc17 */
    KG_T(0xcc0d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xcc11) if (ZF) goto L_cc17; /* jcc 0xcc17 */
    KG_T(0xcc13) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff5], 0x1 */
 L_cc17:
    KG_T(0xcc17) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x1 */
    KG_T(0xcc1b) if (!ZF) goto L_cc39; /* jcc 0xcc39 */
    KG_T(0xcc1d) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffc], 0x1 */
    KG_T(0xcc21) if ((ZF||(SF!=OF))) goto L_cc39; /* jcc 0xcc39 */
    KG_T(0xcc23) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xcc27) if (ZF) goto L_cc44; /* jcc 0xcc44 */
    KG_T(0xcc29) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0xcc2d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xcc30) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xcc32) u=(RB(SB[3]+((R[3]+0x1476UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x1476], 0x20 */
    KG_T(0xcc37) if (ZF) goto L_cc44; /* jcc 0xcc44 */
 L_cc39:
    KG_T(0xcc39) u=(RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),u); /* inc wss:[bp+0xffec] */
    KG_T(0xcc3c) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x3UL); /* mov wss:[bp+0xffea], 0x3 */
    KG_T(0xcc41) { IP=0xca3d; return 1; } /* jmp 0xca3d */
  case 0xcc44: L_cc44:
    KG_T(0xcc44) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffec], 0x1 */
    KG_T(0xcc49) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xcc4b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffee] */
    KG_T(0xcc4e) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xcc50) WW(SB[2]+((R[5]+R[6]+0xffc0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+si+0xffc0], ax */
    KG_T(0xcc53) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xcc56) t=RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffe4], ax */
    KG_T(0xcc59) if (!ZF) goto L_cc5e; /* jcc 0xcc5e */
    KG_T(0xcc5b) goto L_cd7a; /* jmp 0xcd7a */
 L_cc5e:
    KG_T(0xcc5e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0xcc61) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffdc] */
    KG_T(0xcc64) ; /* nop  */
    KG_T(0xcc65) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcc66) PUSH16(0xcc69UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xcc69:
    KG_T(0xcc69) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xcc6c) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx] */
    KG_T(0xcc6f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xdUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0xd] */
    KG_T(0xcc73) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xfUL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0xf] */
    KG_T(0xcc77) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xffe4] */
    KG_T(0xcc7a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xcc7d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xcc80) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xcc83) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xcc86) WW(SB[3]+0x38e8UL,(R[0]&0xffffUL)); /* mov wds:[0x38e8], ax */
    KG_T(0xcc89) WW(SB[3]+0x38eaUL,(R[2]&0xffffUL)); /* mov wds:[0x38ea], dx */
    KG_T(0xcc8d) WW(SB[3]+0x38ecUL,(R[0]&0xffffUL)); /* mov wds:[0x38ec], ax */
    KG_T(0xcc90) WW(SB[3]+0x38eeUL,(R[2]&0xffffUL)); /* mov wds:[0x38ee], dx */
    KG_T(0xcc94) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_cc97:
    KG_T(0xcc97) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xcc9a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x7f */
    KG_T(0xcc9e) if (!ZF) goto L_cca8; /* jcc 0xcca8 */
    KG_T(0xcca0) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xcca1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xcca4) t=(R[0]&0xffUL); v=0x7eUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x7e */
    KG_T(0xcca6) goto L_ccab; /* jmp 0xccab */
 L_cca8:
    KG_T(0xcca8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
 L_ccab:
    KG_T(0xccab) t=RW(SB[3]+0x38ecUL); v=RW(SB[3]+((0x38ecUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x38ec] */
    KG_T(0xccaf) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xccb2) t=RW(SB[3]+0x38ecUL); v=RW(SB[3]+((0x38ecUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x38ec] */
    KG_T(0xccb6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xccb9) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xccbb) t=(R[0]&0xffUL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x4c */
    KG_T(0xccbd) if (!ZF) goto L_cd06; /* jcc 0xcd06 */
    KG_T(0xccbf) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x7fUL); WB(SB[0]+((R[3])&0xffffUL),u); /* and bes:[bx], 0x7f */
    KG_T(0xccc3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffec] */
    KG_T(0xccc6) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0xccc9) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xcccb) t=RW(SB[2]+((R[5]+R[7]+0xffc0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+di+0xffc0], ax */
    KG_T(0xccce) if (!ZF) goto L_cd03; /* jcc 0xcd03 */
    KG_T(0xccd0) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xccd3) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffee] */
    KG_T(0xccd6) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xccd8) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xffc0] */
    KG_T(0xccdb) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0xccde) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe0] */
 L_cce1:
    KG_T(0xcce1) t=RW(SB[3]+0x38ecUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x38ec], cx */
    KG_T(0xcce5) if (!CF) goto L_ccf3; /* jcc 0xccf3 */
    KG_T(0xcce7) u=(RW(SB[3]+0x38ecUL)+1)&0xffffUL; WW(SB[3]+0x38ecUL,u); /* inc wds:[0x38ec] */
    KG_T(0xcceb) t=RW(SB[3]+0x38ecUL); v=RW(SB[3]+((0x38ecUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x38ec] */
    KG_T(0xccef) WB(SB[0]+((R[6])&0xffffUL),0x7cUL); /* mov bes:[si], 0x7c */
 L_ccf3:
    KG_T(0xccf3) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xccf4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffec] */
    KG_T(0xccf7) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xccf8) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xccf9) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[bx], ax */
    KG_T(0xccfb) if (ZF) goto L_cce1; /* jcc 0xcce1 */
    KG_T(0xccfd) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffee], di */
    KG_T(0xcd00) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_cd03:
    KG_T(0xcd03) u=(RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),u); /* inc wss:[bp+0xffec] */
 L_cd06:
    KG_T(0xcd06) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x38ecUL))&0xffffUL); /* mov ax, wds:[0x38ec] */
    KG_T(0xcd09) t=RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xffe0], ax */
    KG_T(0xcd0c) if ((CF||ZF)) goto L_cd12; /* jcc 0xcd12 */
    KG_T(0xcd0e) u=(RW(SB[3]+0x38ecUL)+1)&0xffffUL; WW(SB[3]+0x38ecUL,u); /* inc wds:[0x38ec] */
 L_cd12:
    KG_T(0xcd12) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xcd15) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0xcd17) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xcd18) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx], 0x80 */
    KG_T(0xcd1c) if (!ZF) goto L_cd21; /* jcc 0xcd21 */
    KG_T(0xcd1e) goto L_cc97; /* jmp 0xcc97 */
 L_cd21:
    KG_T(0xcd21) u=(RW(SB[3]+0x38ecUL)-1)&0xffffUL; WW(SB[3]+0x38ecUL,u); /* dec wds:[0x38ec] */
    KG_T(0xcd25) t=RW(SB[3]+0x38ecUL); v=RW(SB[3]+((0x38ecUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x38ec] */
    KG_T(0xcd29) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x7fUL); WB(SB[0]+((R[3])&0xffffUL),u); /* and bes:[bx], 0x7f */
    KG_T(0xcd2d) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0xcd30) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xffc0] */
    KG_T(0xcd33) t=RW(SB[2]+((R[3]+R[7])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bx+di], 0x0 */
    KG_T(0xcd37) if (ZF) goto L_cd65; /* jcc 0xcd65 */
    KG_T(0xcd39) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xcd3b) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0xcd3d) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xffc0] */
    KG_T(0xcd40) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffd6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffd6] */
 L_cd43:
    KG_T(0xcd43) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xcd44) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xcd45) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xcd47) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xcd48) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0xcd4a) if (SF==OF) goto L_cd65; /* jcc 0xcd65 */
    KG_T(0xcd4c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x38ecUL))&0xffffUL); /* mov ax, wds:[0x38ec] */
    KG_T(0xcd4f) t=RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffe0], ax */
    KG_T(0xcd52) if ((CF||ZF)) goto L_cd65; /* jcc 0xcd65 */
    KG_T(0xcd54) u=(RW(SB[3]+0x38ecUL)+1)&0xffffUL; WW(SB[3]+0x38ecUL,u); /* inc wds:[0x38ec] */
    KG_T(0xcd58) t=RW(SB[3]+0x38ecUL); v=RW(SB[3]+((0x38ecUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x38ec] */
    KG_T(0xcd5c) WB(SB[0]+((R[6])&0xffffUL),0x7cUL); /* mov bes:[si], 0x7c */
    KG_T(0xcd60) t=RW(SB[3]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx], 0x0 */
    KG_T(0xcd63) if (!ZF) goto L_cd43; /* jcc 0xcd43 */
 L_cd65:
    KG_T(0xcd65) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0xcd68) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b26UL))&0xffffUL); /* mov dx, wds:[0x4b26] */
    KG_T(0xcd6c) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xcd6f) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xcd72) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0xcd76) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xcd78) { IP=0xcd98; return 1; } /* jmp 0xcd98 */
 L_cd7a:
    KG_T(0xcd7a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0xcd7d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffd8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffd8] */
    KG_T(0xcd80) ; /* nop  */
    KG_T(0xcd81) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcd82) PUSH16(0xcd85UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_100(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xcd85:
    KG_T(0xcd85) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0xcd88) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b26UL))&0xffffUL); /* mov dx, wds:[0x4b26] */
    KG_T(0xcd8c) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xcd8f) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xcd92) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
  case 0xcd96:
    KG_T(0xcd96) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0xcd98:
    KG_T(0xcd98) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xcd99) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcd9a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcd9c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcd9d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0xcda0:
    KG_T(0xcda0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcda1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcda3) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0xcda6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcda7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcda8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcda9) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xa] */
    KG_T(0xcdac) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xcdaf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x9UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x9] */
    KG_T(0xcdb3) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xcdb6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0xbUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0xb] */
    KG_T(0xcdba) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0xcdbd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x1] */
    KG_T(0xcdc1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x3UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[di+0x3] */
    KG_T(0xcdc5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xcdc7) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xcdca) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x5UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x5] */
    KG_T(0xcdce) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x7UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[di+0x7] */
    KG_T(0xcdd2) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xcdd5) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff0], dx */
    KG_T(0xcdd8) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xcddb) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0xcddf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x12UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x12] */
    KG_T(0xcde2) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x14UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x14] */
    KG_T(0xcde5) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xcde8) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xe] */
    KG_T(0xcdeb) if ((CF||ZF)) goto L_cdf0; /* jcc 0xcdf0 */
    KG_T(0xcded) goto L_ce9c; /* jmp 0xce9c */
 L_cdf0:
    KG_T(0xcdf0) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_cdf2:
    KG_T(0xcdf2) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0xcdf5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xcdf8) ; /* nop  */
    KG_T(0xcdf9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcdfa) PUSH16(0xcdfdUL); { IP=0x687a; return 1; } /* call 0x687a */
  case 0xcdfd:
    KG_T(0xcdfd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xce00) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xce02) if (!ZF) goto L_ce07; /* jcc 0xce07 */
    KG_T(0xce04) goto L_ced8; /* jmp 0xced8 */
 L_ce07:
    KG_T(0xce07) t=RB(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffec], 0x0 */
    KG_T(0xce0b) if (ZF) goto L_ce19; /* jcc 0xce19 */
    KG_T(0xce0d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xce10) WW(SB[3]+0x4b28UL,(R[0]&0xffffUL)); /* mov wds:[0x4b28], ax */
    KG_T(0xce13) WB(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffec], 0x0 */
    KG_T(0xce17) goto L_ce66; /* jmp 0xce66 */
 L_ce19:
    KG_T(0xce19) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xce1c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b28UL))&0xffffUL); /* mov bx, wds:[0x4b28] */
    KG_T(0xce20) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xce22) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xce24) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xce26) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xce28) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xce2d) if (ZF) goto L_ce46; /* jcc 0xce46 */
    KG_T(0xce2f) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xce31) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xce33) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xce35) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xce37) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wes:[bx] */
    KG_T(0xce3a) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xce3c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xce3e) LSEG(0,RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); /* mov es, wss:[bp+0xfff0] */
    KG_T(0xce41) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0xffee] */
    KG_T(0xce44) goto L_ce60; /* jmp 0xce60 */
 L_ce46:
    KG_T(0xce46) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xce48) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xce4a) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xce4c) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xce4e) u=(RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x2], 0x80 */
    KG_T(0xce53) if (!ZF) goto L_ce58; /* jcc 0xce58 */
    KG_T(0xce55) goto L_ced8; /* jmp 0xced8 */
 L_ce58:
    KG_T(0xce58) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xce5a) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xce5c) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xce5e) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
 L_ce60:
    KG_T(0xce60) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xce63) WW(SB[3]+0x4b28UL,(R[0]&0xffffUL)); /* mov wds:[0x4b28], ax */
 L_ce66:
    KG_T(0xce66) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xce69) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xffff] */
    KG_T(0xce6c) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xce6e) t=RW(SB[3]+0x4b28UL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4b28UL,u); /* add wds:[0x4b28], cx */
    KG_T(0xce72) t=RW(SB[3]+0x4b28UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x4b28], ax */
    KG_T(0xce76) if ((!CF&&!ZF)) goto L_ced8; /* jcc 0xced8 */
    KG_T(0xce78) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xce7b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b28UL))&0xffffUL); /* mov bx, wds:[0x4b28] */
    KG_T(0xce7f) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xce81) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xce83) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xce85) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xce87) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0xce8b) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xce8d) t=(R[0]&0xffUL); v=(R[1]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, cl */
    KG_T(0xce8f) if (!ZF) goto L_ced8; /* jcc 0xced8 */
    KG_T(0xce91) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xce92) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xce94) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xe] */
    KG_T(0xce97) if ((!CF&&!ZF)) goto L_ce9c; /* jcc 0xce9c */
    KG_T(0xce99) goto L_cdf2; /* jmp 0xcdf2 */
 L_ce9c:
    KG_T(0xce9c) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xce9f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b28UL))&0xffffUL); /* mov bx, wds:[0x4b28] */
    KG_T(0xcea3) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xcea5) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xcea7) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xcea9) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xceab) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xceb0) if (ZF) goto L_cedc; /* jcc 0xcedc */
    KG_T(0xceb2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xceb5) WB(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov bes:[bx], 0x1 */
    KG_T(0xceb9) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xcebc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b28UL))&0xffffUL); /* mov bx, wds:[0x4b28] */
    KG_T(0xcec0) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xcec2) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xcec4) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xcec6) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xcec8) R[7]=(R[7]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov di, wes:[bx] */
    KG_T(0xcecb) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xcecd) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xcecf) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xffeeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xffee] */
    KG_T(0xced2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+di+0x2] */
    KG_T(0xced6) goto L_cf06; /* jmp 0xcf06 */
 L_ced8:
    KG_T(0xced8) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xceda) goto L_cf06; /* jmp 0xcf06 */
 L_cedc:
    KG_T(0xcedc) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xcede) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xcee0) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xcee2) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xcee4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0xcee8) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0xceea) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xceed) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xcef0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xcef2) if (!ZF) goto L_ced8; /* jcc 0xced8 */
    KG_T(0xcef4) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xcef7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b28UL))&0xffffUL); /* mov bx, wds:[0x4b28] */
    KG_T(0xcefb) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xcefd) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xceff) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xcf01) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xcf03) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
 L_cf06:
    KG_T(0xcf06) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xcf07) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcf08) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcf0a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcf0b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0xcf0e:
    KG_T(0xcf0e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcf0f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcf11) t=(R[4]&0xffffUL); v=0x16UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x16 */
    KG_T(0xcf14) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcf15) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcf16) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcf17) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a79UL))&0xffffUL); /* mov ax, wds:[0x2a79] */
    KG_T(0xcf1a) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xcf1c) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xcf1e) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xcf20) t=(R[0]&0xffffUL); v=0x51e0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x51e0 */
    KG_T(0xcf23) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xcf26) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffa], ds */
    KG_T(0xcf29) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0xcf2b) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffec], ax */
    KG_T(0xcf2e) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffea], ax */
    KG_T(0xcf31) t=RB(SB[3]+0x4e32UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e32], al */
    KG_T(0xcf35) if (ZF) goto L_cf44; /* jcc 0xcf44 */
    KG_T(0xcf37) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0xcf3a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcf3b) ; /* nop  */
    KG_T(0xcf3c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcf3d) PUSH16(0xcf40UL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0xcf40:
    KG_T(0xcf40) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcf41) { IP=0xd28b; return 1; } /* jmp 0xd28b */
 L_cf44:
    KG_T(0xcf44) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xe] */
    KG_T(0xcf47) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x10UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x10] */
    KG_T(0xcf4a) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xcf4c) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0xcf4f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xa] */
    KG_T(0xcf52) if ((!CF&&!ZF)) { IP=0xcfc3; return 1; } /* jcc 0xcfc3 */
    KG_T(0xcf54) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff8] */
  case 0xcf57:
    KG_T(0xcf57) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xcf5a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xcf5d) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xcf5f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xcf61) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xcf63) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xcf65) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xcf67) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xcf69) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0xcf6c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0xcf70) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xcf72) t=(R[0]&0xffUL); v=(R[1]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, cl */
    KG_T(0xcf74) if (!ZF) { IP=0xcfc0; return 1; } /* jcc 0xcfc0 */
    KG_T(0xcf76) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a7bUL))&0xffffUL); /* mov ax, wds:[0x2a7b] */
    KG_T(0xcf79) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xcf7b) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xcf7d) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xcf7f) t=(R[0]&0xffffUL); v=0x51e0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x51e0 */
    KG_T(0xcf82) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xcf84) if (CF) { IP=0xcfc0; return 1; } /* jcc 0xcfc0 */
    KG_T(0xcf86) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffea], si */
    KG_T(0xcf89) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xffec], es */
    KG_T(0xcf8c) u=(RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[si+0x1], 0x80 */
    KG_T(0xcf91) if (ZF) { IP=0xcfa0; return 1; } /* jcc 0xcfa0 */
    KG_T(0xcf93) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0xcf96) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xcf98) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xcf9a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x57bcUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x57bc] */
    KG_T(0xcf9e) { IP=0xcfaa; return 1; } /* jmp 0xcfaa */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_101(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xcfa0:
    KG_T(0xcfa0) u=(RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[si+0x2], 0x80 */
    KG_T(0xcfa5) if (ZF) goto L_cfc0; /* jcc 0xcfc0 */
    KG_T(0xcfa7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wes:[si] */
  case 0xcfaa:
    KG_T(0xcfaa) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xcfac) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xcfae) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xcfb0) t=(R[0]&0xffffUL); v=0x51e0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x51e0 */
    KG_T(0xcfb3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xcfb5) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffa], ds */
    KG_T(0xcfb8) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xcfb9) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xcfbb) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xa] */
    KG_T(0xcfbe) if ((CF||ZF)) { IP=0xcf57; return 1; } /* jcc 0xcf57 */
  case 0xcfc0: L_cfc0:
    KG_T(0xcfc0) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff8], si */
  case 0xcfc3:
    KG_T(0xcfc3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6642UL))&0xffffUL); /* mov ax, wds:[0x6642] */
    KG_T(0xcfc6) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0xcfc9) if ((CF||ZF)) goto L_cfdd; /* jcc 0xcfdd */
    KG_T(0xcfcb) R[0]=(R[0]&0xffff0000UL)|((0xfaUL)&0xffffUL); /* mov ax, 0xfa */
    KG_T(0xcfce) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcfcf) ; /* nop  */
    KG_T(0xcfd0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcfd1) PUSH16(0xcfd4UL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0xcfd4:
    KG_T(0xcfd4) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcfd5) WB(SB[3]+0x4e32UL,0x1UL); /* mov bds:[0x4e32], 0x1 */
    KG_T(0xcfda) { IP=0xd28b; return 1; } /* jmp 0xd28b */
 L_cfdd:
    KG_T(0xcfdd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xcfe0) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wss:[bp+0xe] */
    KG_T(0xcfe3) if (!ZF) goto L_cfee; /* jcc 0xcfee */
    KG_T(0xcfe5) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wss:[bp+0x10] */
    KG_T(0xcfe8) if (!ZF) goto L_cfee; /* jcc 0xcfee */
    KG_T(0xcfea) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xcfec) goto L_cff0; /* jmp 0xcff0 */
 L_cfee:
    KG_T(0xcfee) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_cff0:
    KG_T(0xcff0) WB(SB[2]+((R[5]+0xffefUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffef], al */
    KG_T(0xcff3) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xcff6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff8] */
    KG_T(0xcff9) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xcffb) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0xcffd) if (CF) goto L_d05f; /* jcc 0xd05f */
    KG_T(0xcfff) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xd002) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, cx */
    KG_T(0xd004) if (!ZF) goto L_d01c; /* jcc 0xd01c */
    KG_T(0xd006) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wss:[bp+0xc] */
    KG_T(0xd009) if (!ZF) goto L_d01c; /* jcc 0xd01c */
    KG_T(0xd00b) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0xd00e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0xd012) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xd014) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xd017) t=(R[0]&0xffUL); v=RB(SB[0]+((R[7])&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, bes:[di] */
    KG_T(0xd01a) if (!ZF) goto L_d05f; /* jcc 0xd05f */
 L_d01c:
    KG_T(0xd01c) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xffeaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xffea] */
    KG_T(0xd01f) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xd024) if (ZF) goto L_d039; /* jcc 0xd039 */
    KG_T(0xd026) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xd029) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xd02b) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xd02d) t=(R[0]&0xffffUL); v=0x57beUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x57be */
    KG_T(0xd030) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xd033) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0xd036) { IP=0xd232; return 1; } /* jmp 0xd232 */
 L_d039:
    KG_T(0xd039) u=(RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx+0x2], 0x80 */
    KG_T(0xd03e) if (!ZF) goto L_d043; /* jcc 0xd043 */
    KG_T(0xd040) { IP=0xd22c; return 1; } /* jmp 0xd22c */
 L_d043:
    KG_T(0xd043) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xd044) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xd045) R[0]=(R[0]&0xffff0000UL)|((0x80UL)&0xffffUL); /* mov ax, 0x80 */
    KG_T(0xd048) ; /* nop  */
    KG_T(0xd049) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd04a) PUSH16(0xd04dUL); { IP=0xd582; return 1; } /* call 0xd582 */
  case 0xd04d:
    KG_T(0xd04d) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xd04e) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xd04f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xd052) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xd055) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xd057) if (!ZF) goto L_d05c; /* jcc 0xd05c */
    KG_T(0xd059) { IP=0xd28b; return 1; } /* jmp 0xd28b */
 L_d05c:
    KG_T(0xd05c) { IP=0xd232; return 1; } /* jmp 0xd232 */
 L_d05f:
    KG_T(0xd05f) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xd062) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov cl, bes:[di] */
    KG_T(0xd065) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0xd067) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xd069) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xd06b) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xd06d) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0xd06f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xd071) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0xd074) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xd076) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xd079) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xd07c) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xd07e) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x2], bl */
    KG_T(0xd082) if (!ZF) goto L_d095; /* jcc 0xd095 */
    KG_T(0xd084) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd085) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd086) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xd088) ; /* nop  */
    KG_T(0xd089) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd08a) PUSH16(0xd08dUL); { IP=0xd582; return 1; } /* call 0xd582 */
  case 0xd08d:
    KG_T(0xd08d) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xd090) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xd093) goto L_d112; /* jmp 0xd112 */
 L_d095:
    KG_T(0xd095) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xd097) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x2], 0x0 */
    KG_T(0xd09c) if (ZF) goto L_d0e0; /* jcc 0xd0e0 */
    KG_T(0xd09e) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0xd0a1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd0a2) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffec] */
    KG_T(0xd0a5) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffea] */
    KG_T(0xd0a8) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xd0ab) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xd0ae) ; /* nop  */
    KG_T(0xd0af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd0b0) PUSH16(0xd0b3UL); { IP=0xd294; return 1; } /* call 0xd294 */
  case 0xd0b3:
    KG_T(0xd0b3) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xd0b6) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xd0b9) t=RB(SB[2]+((R[5]+0xffefUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffef], 0x0 */
    KG_T(0xd0bd) if (ZF) goto L_d112; /* jcc 0xd112 */
    KG_T(0xd0bf) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xd0c2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xd0c5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xd0c7) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xd0c9) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xd0cb) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xd0cd) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff0] */
    KG_T(0xd0d0) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xd0d2) t=(R[0]&0xffffUL); v=0x51e0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x51e0 */
    KG_T(0xd0d5) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xd0d8) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xd0d9) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xd0d9; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xd0db) WW(SB[3]+0x2a79UL,(R[0]&0xffffUL)); /* mov wds:[0x2a79], ax */
    KG_T(0xd0de) goto L_d112; /* jmp 0xd112 */
 L_d0e0:
    KG_T(0xd0e0) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xd0e3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xd0e6) u=((R[0]&0xffUL))|(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0x80 */
    KG_T(0xd0e8) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xd0ea) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x2], al */
    KG_T(0xd0ee) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff0], si */
    KG_T(0xd0f1) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff2], es */
    KG_T(0xd0f4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a7bUL))&0xffffUL); /* mov ax, wds:[0x2a7b] */
    KG_T(0xd0f7) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xd0f9) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xd0fb) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xd0fd) t=(R[0]&0xffffUL); v=0x51e0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x51e0 */
    KG_T(0xd100) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xd102) if (!CF) goto L_d112; /* jcc 0xd112 */
    KG_T(0xd104) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xd106) t=(R[0]&0xffffUL); v=0x51e0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x51e0 */
    KG_T(0xd109) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xd10c) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xd10d) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xd10d; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xd10f) WW(SB[3]+0x2a7bUL,(R[0]&0xffffUL)); /* mov wds:[0x2a7b], ax */
 L_d112:
    KG_T(0xd112) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xd115) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0xd118) if (!ZF) goto L_d11d; /* jcc 0xd11d */
    KG_T(0xd11a) { IP=0xd28b; return 1; } /* jmp 0xd28b */
  case 0xd11d: L_d11d:
    KG_T(0xd11d) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xd11e) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xd120) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xa] */
    KG_T(0xd123) if ((CF||ZF)) goto L_d128; /* jcc 0xd128 */
    KG_T(0xd125) { IP=0xd221; return 1; } /* jmp 0xd221 */
 L_d128:
    KG_T(0xd128) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xd12b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xd12e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xd130) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xd132) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xd134) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xd136) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6642UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x6642] */
    KG_T(0xd13a) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xd13c) R[1]=(R[1]&0xffff0000UL)|((0x51e3UL)&0xffffUL); /* mov cx, 0x51e3 */
    KG_T(0xd13f) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0xd141) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0xd144) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0xd147) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0xd149) if (!CF) goto L_d14e; /* jcc 0xd14e */
    KG_T(0xd14b) { IP=0xd1ec; return 1; } /* jmp 0xd1ec */
 L_d14e:
    KG_T(0xd14e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov bl, bes:[di] */
    KG_T(0xd151) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xd153) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xd155) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xd157) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xd159) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xd15b) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xd15e) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], ah */
    KG_T(0xd162) if (!ZF) goto L_d16f; /* jcc 0xd16f */
    KG_T(0xd164) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xd165) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd166) ; /* nop  */
    KG_T(0xd167) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd168) PUSH16(0xd16bUL); { IP=0xd54e; return 1; } /* call 0xd54e */
  case 0xd16b:
    KG_T(0xd16b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xd16d) if (!ZF) { IP=0xd18f; return 1; } /* jcc 0xd18f */
 L_d16f:
    KG_T(0xd16f) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xd172) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xd175) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xd177) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xd179) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xd17b) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xd17d) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6642UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x6642] */
    KG_T(0xd181) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xd183) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0xd186) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xd188) if (!CF) goto L_d14e; /* jcc 0xd14e */
    KG_T(0xd18a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xd18d) { IP=0xd1ec; return 1; } /* jmp 0xd1ec */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_102(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xd18f:
    KG_T(0xd18f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xd192) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xd194) t=(R[0]&0xffffUL); v=0x51e0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x51e0 */
    KG_T(0xd197) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xd19a) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xd19b) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xd19b; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xd19d) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff0UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff0] */
    KG_T(0xd1a0) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xd1a3) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xd1a6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xd1a9) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xd1ab) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xd1ad) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xd1af) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xd1b1) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, bx */
    KG_T(0xd1b3) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xd1b5) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffc] */
    KG_T(0xd1b8) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0xd1bb) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xd1be) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xd1c1) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xd1c3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xd1c5) u=((R[3]&0xffUL))|(0x80UL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* or bl, 0x80 */
    KG_T(0xd1c8) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[3]&0xffUL)); /* mov bes:[si+0x2], bl */
    KG_T(0xd1cc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a7bUL))&0xffffUL); /* mov ax, wds:[0x2a7b] */
    KG_T(0xd1cf) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xd1d1) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xd1d3) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xd1d5) t=(R[0]&0xffffUL); v=0x51e0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x51e0 */
    KG_T(0xd1d8) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0xfff0] */
    KG_T(0xd1db) if (!CF) goto L_d1ec; /* jcc 0xd1ec */
    KG_T(0xd1dd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xd1e0) t=(R[0]&0xffffUL); v=0x51e0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x51e0 */
    KG_T(0xd1e3) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xd1e6) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xd1e7) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xd1e7; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xd1e9) WW(SB[3]+0x2a7bUL,(R[0]&0xffffUL)); /* mov wds:[0x2a7b], ax */
  case 0xd1ec: L_d1ec:
    KG_T(0xd1ec) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xd1ef) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xd1f2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xd1f4) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xd1f6) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xd1f8) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xd1fa) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6642UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x6642] */
    KG_T(0xd1fe) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xd200) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfffc] */
    KG_T(0xd203) if (CF) goto L_d208; /* jcc 0xd208 */
    KG_T(0xd205) { IP=0xd11d; return 1; } /* jmp 0xd11d */
 L_d208:
    KG_T(0xd208) R[0]=(R[0]&0xffff0000UL)|((0xfbUL)&0xffffUL); /* mov ax, 0xfb */
    KG_T(0xd20b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd20c) ; /* nop  */
    KG_T(0xd20d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd20e) PUSH16(0xd211UL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0xd211:
    KG_T(0xd211) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xd212) WB(SB[3]+0x4e32UL,0x1UL); /* mov bds:[0x4e32], 0x1 */
    KG_T(0xd217) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff0UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff0] */
    KG_T(0xd21a) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0xd21f) goto L_d28b; /* jmp 0xd28b */
  case 0xd221:
    KG_T(0xd221) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff0] */
    KG_T(0xd224) LSEG(0,RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL))); /* mov es, wss:[bp+0xfff2] */
    KG_T(0xd227) u=(RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&(0x7fUL); WB(SB[0]+((R[3]+0x2UL)&0xffffUL),u); /* and bes:[bx+0x2], 0x7f */
  case 0xd22c:
    KG_T(0xd22c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
    KG_T(0xd22f) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
  case 0xd232:
    KG_T(0xd232) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57bcUL))&0xffffUL); /* mov ax, wds:[0x57bc] */
    KG_T(0xd235) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xffe8] */
    KG_T(0xd238) t=(R[0]&0xffffUL); v=0x50f4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x50f4 */
    KG_T(0xd23b) if ((CF||ZF)) goto L_d256; /* jcc 0xd256 */
    KG_T(0xd23d) R[0]=(R[0]&0xffff0000UL)|((0xfcUL)&0xffffUL); /* mov ax, 0xfc */
    KG_T(0xd240) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd241) ; /* nop  */
    KG_T(0xd242) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd243) PUSH16(0xd246UL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0xd246:
    KG_T(0xd246) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xd247) WB(SB[3]+0x4e32UL,0x1UL); /* mov bds:[0x4e32], 0x1 */
    KG_T(0xd24c) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xd24f) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0xd254) goto L_d28b; /* jmp 0xd28b */
 L_d256:
    KG_T(0xd256) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57bcUL))&0xffffUL); /* mov ax, wds:[0x57bc] */
    KG_T(0xd259) t=(R[0]&0xffffUL); v=0x4e5aUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4e5a */
    KG_T(0xd25c) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xd25f) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xd262) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57bcUL))&0xffffUL); /* mov ax, wds:[0x57bc] */
    KG_T(0xd265) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x57beUL))&0xffffUL); /* mov dx, wds:[0x57be] */
    KG_T(0xd269) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xd26c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x8] */
    KG_T(0xd26f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe8] */
    KG_T(0xd272) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd273) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd274) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xd276) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0xd278) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xd27a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd27b) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xd27d) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xd27f) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xd281) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xd283) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd284) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe8] */
    KG_T(0xd287) t=RW(SB[3]+0x57bcUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+0x57bcUL,u); /* add wds:[0x57bc], ax */
  case 0xd28b: L_d28b:
    KG_T(0xd28b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd28c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd28d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xd28f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd290) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0xd294:
    KG_T(0xd294) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd295) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd297) t=(R[4]&0xffffUL); v=0x146UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x146 */
    KG_T(0xd29b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd29c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd29d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd29e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xd2a0) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xd2a3) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff6], 0x1 */
    KG_T(0xd2a8) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfebdUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfebd] */
    KG_T(0xd2ac) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xd2af) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xd2b2) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xd2b5) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xd2b8) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xd2bb) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_d2be:
    KG_T(0xd2be) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xd2c1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xd2c4) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xd2c6) t=(R[0]&0xffUL); v=RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, bss:[bp+0xfff6] */
    KG_T(0xd2c9) if (!ZF) goto L_d2fd; /* jcc 0xd2fd */
    KG_T(0xd2cb) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xd2cd) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0xd2cf) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xd2d0) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xd2d1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0xd2d4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd2d5) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xd2d7) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xd2d9) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xd2da) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xd2db) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0xd2dd) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xd2de) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0xd2df) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd2e0) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xd2e3) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0xd2e7) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xd2ea) WW(SB[0]+((R[3]+0xfffeUL)&0xffffUL),0x0UL); /* mov wes:[bx+0xfffe], 0x0 */
    KG_T(0xd2f0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xd2f3) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff0], ax */
    KG_T(0xd2f6) if (!CF) goto L_d30b; /* jcc 0xd30b */
    KG_T(0xd2f8) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xd2fb) goto L_d30b; /* jmp 0xd30b */
 L_d2fd:
    KG_T(0xd2fd) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0xd300) WB(SB[3]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bds:[bx+0x2], 0x0 */
    KG_T(0xd304) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0xd307) WW(SB[3]+((R[3])&0xffffUL),0x0UL); /* mov wds:[bx], 0x0 */
 L_d30b:
    KG_T(0xd30b) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], 0x3 */
    KG_T(0xd30f) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* inc wss:[bp+0xfff6] */
    KG_T(0xd312) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffec] */
    KG_T(0xd315) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x3 */
    KG_T(0xd319) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfffa], ax */
    KG_T(0xd31c) if ((CF||ZF)) goto L_d2be; /* jcc 0xd2be */
    KG_T(0xd31e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfeb8] */
    KG_T(0xd322) u=((R[0]&0xffUL))|(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0x80 */
    KG_T(0xd324) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfeb8] */
    KG_T(0xd328) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0xd32c) R[1]=(R[1]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov cx, si */
    KG_T(0xd32e) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xd330) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0xd332) WB(SB[2]+((R[5]+R[6]+0xfebcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfebc], al */
    KG_T(0xd336) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xd339) t=(R[0]&0xffffUL); v=RW(SB[3]+0x2a7bUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x2a7b] */
    KG_T(0xd33d) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xd33f) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xd341) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xd343) t=(R[0]&0xffffUL); v=0x51e0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x51e0 */
    KG_T(0xd346) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6642UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x6642] */
    KG_T(0xd34a) if ((!CF&&!ZF)) goto L_d350; /* jcc 0xd350 */
    KG_T(0xd34c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xd34e) goto L_d352; /* jmp 0xd352 */
 L_d350:
    KG_T(0xd350) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_d352:
    KG_T(0xd352) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0xd355) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xd358) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xd35b) ; /* nop  */
    KG_T(0xd35c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd35d) PUSH16(0xd360UL); { IP=0xd600; return 1; } /* call 0xd600 */
  case 0xd360:
    KG_T(0xd360) t=(R[0]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x7 */
    KG_T(0xd363) if ((!ZF&&(SF==OF))) goto L_d36b; /* jcc 0xd36b */
    KG_T(0xd365) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0xd369) if (!ZF) goto L_d36e; /* jcc 0xd36e */
 L_d36b:
    KG_T(0xd36b) goto L_d405; /* jmp 0xd405 */
 L_d36e:
    KG_T(0xd36e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a7bUL))&0xffffUL); /* mov ax, wds:[0x2a7b] */
    KG_T(0xd371) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xd373) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xd375) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xd377) t=(R[0]&0xffffUL); v=0x51e0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x51e0 */
    KG_T(0xd37a) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xd37c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff0] */
    KG_T(0xd37f) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0xd381) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xd383) t=(R[1]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, bx */
    KG_T(0xd385) t=(R[1]&0xffffUL); v=RW(SB[3]+0x6642UL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wds:[0x6642] */
    KG_T(0xd389) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0xd38b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x6644UL))&0xffffUL); /* mov bx, wds:[0x6644] */
    KG_T(0xd38f) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp dx, bx */
    KG_T(0xd391) if (CF) goto L_d39d; /* jcc 0xd39d */
    KG_T(0xd393) if ((!CF&&!ZF)) goto L_d399; /* jcc 0xd399 */
    KG_T(0xd395) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xd397) if ((CF||ZF)) goto L_d39d; /* jcc 0xd39d */
 L_d399:
    KG_T(0xd399) R[2]=(R[2]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov dx, bx */
    KG_T(0xd39b) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
 L_d39d:
    KG_T(0xd39d) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xd3a0) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xd3a3) R[1]=(R[1]&0xffff0000UL)|((0x51e3UL)&0xffffUL); /* mov cx, 0x51e3 */
    KG_T(0xd3a6) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff2], cx */
    KG_T(0xd3a9) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff4], ds */
    KG_T(0xd3ac) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xd3ae) if ((CF||ZF)) goto L_d3fd; /* jcc 0xd3fd */
 L_d3b0:
    KG_T(0xd3b0) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xd3b3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xd3b6) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0xd3b9) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xd3bc) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xd3be) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xd3c0) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfebfUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfebf] */
    KG_T(0xd3c4) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xd3c7) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_d3c9:
    KG_T(0xd3c9) t=RB(SB[3]+((R[7])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di], 0x0 */
    KG_T(0xd3cc) if (ZF) goto L_d3d4; /* jcc 0xd3d4 */
    KG_T(0xd3ce) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0xd3d2) if (!ZF) goto L_d3ec; /* jcc 0xd3ec */
 L_d3d4:
    KG_T(0xd3d4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xd3d7) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0xd3da) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xd3dc) if (ZF) goto L_d3ec; /* jcc 0xd3ec */
    KG_T(0xd3de) t=(R[3]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x3 */
    KG_T(0xd3e1) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xd3e2) t=(R[7]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x3 */
    KG_T(0xd3e5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffee] */
    KG_T(0xd3e8) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, ax */
    KG_T(0xd3ea) if ((CF||ZF)) goto L_d3c9; /* jcc 0xd3c9 */
 L_d3ec:
    KG_T(0xd3ec) t=(R[1]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp cx, 0x66 */
    KG_T(0xd3ef) if ((!CF&&!ZF)) goto L_d3fd; /* jcc 0xd3fd */
    KG_T(0xd3f1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xd3f4) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),u); /* add wss:[bp+0xfff2], 0x3 */
    KG_T(0xd3f8) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff2], ax */
    KG_T(0xd3fb) if (CF) goto L_d3b0; /* jcc 0xd3b0 */
 L_d3fd:
    KG_T(0xd3fd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xd400) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0xd403) if ((!CF&&!ZF)) { IP=0xd439; return 1; } /* jcc 0xd439 */
 L_d405:
    KG_T(0xd405) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0xd409) if (!ZF) { IP=0xd482; return 1; } /* jcc 0xd482 */
    KG_T(0xd40b) R[0]=(R[0]&0xffff0000UL)|((0xfdUL)&0xffffUL); /* mov ax, 0xfd */
    KG_T(0xd40e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd40f) ; /* nop  */
    KG_T(0xd410) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd411) PUSH16(0xd414UL); { IP=0xd74c; return 1; } /* call 0xd74c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_103(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xd414:
    KG_T(0xd414) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xd415) WB(SB[3]+0x4e32UL,0x1UL); /* mov bds:[0x4e32], 0x1 */
    KG_T(0xd41a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xd41d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xd420) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xd423) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xd426) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfeb8] */
    KG_T(0xd42a) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0xd42e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xd430) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xd432) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xd434) WB(SB[2]+((R[5]+R[6]+0xfebcUL)&0xffffUL),0x0UL); /* mov bss:[bp+si+0xfebc], 0x0 */
  case 0xd439:
    KG_T(0xd439) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff6], 0x1 */
    KG_T(0xd43e) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff0], 0x1 */
    KG_T(0xd442) if (CF) goto L_d4ad; /* jcc 0xd4ad */
    KG_T(0xd444) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfebfUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfebf] */
    KG_T(0xd448) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xd44b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xd44e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0xd451) t=(R[0]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3 */
    KG_T(0xd454) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xd457) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xd45a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xd45d) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
 L_d460:
    KG_T(0xd460) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0xd463) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x0 */
    KG_T(0xd466) if (ZF) goto L_d473; /* jcc 0xd473 */
    KG_T(0xd468) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xffff] */
    KG_T(0xd46b) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xd46c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xd46e) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xfffa] */
    KG_T(0xd471) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xd472) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_d473:
    KG_T(0xd473) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x3 */
    KG_T(0xd477) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x3 */
    KG_T(0xd47b) u=(RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))-1)&0xffffUL; ZF=(u)==0; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* dec wss:[bp+0xfff8] */
    KG_T(0xd47e) if (!ZF) goto L_d460; /* jcc 0xd460 */
    KG_T(0xd480) goto L_d4ad; /* jmp 0xd4ad */
  case 0xd482:
    KG_T(0xd482) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a7bUL))&0xffffUL); /* mov ax, wds:[0x2a7b] */
    KG_T(0xd485) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xd487) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xd489) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xd48b) t=(R[0]&0xffffUL); v=0x51e3UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x51e3 */
    KG_T(0xd48e) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xd491) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff4], ds */
    KG_T(0xd494) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff0] */
    KG_T(0xd497) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xd499) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xd49b) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, dx */
    KG_T(0xd49d) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xd49f) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfebaUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfeba] */
    KG_T(0xd4a3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd4a4) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xd4a5) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xd4a7) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xd4a9) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xd4ab) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
 L_d4ad:
    KG_T(0xd4ad) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xd4b0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xd4b3) u=((R[0]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, bx */
    KG_T(0xd4b5) if (ZF) goto L_d4e9; /* jcc 0xd4e9 */
    KG_T(0xd4b7) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xd4ba) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xd4bf) if (ZF) goto L_d4da; /* jcc 0xd4da */
    KG_T(0xd4c1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xd4c4) t=(R[0]&0xffffUL); v=0x51e0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x51e0 */
    KG_T(0xd4c7) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xd4ca) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xd4cb) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xd4cb; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xd4cd) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wes:[bx] */
    KG_T(0xd4d0) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xd4d2) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xd4d4) WW(SB[3]+((R[6]+0x57bcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x57bc], ax */
    KG_T(0xd4d8) goto L_d4e9; /* jmp 0xd4e9 */
 L_d4da:
    KG_T(0xd4da) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xd4dd) t=(R[0]&0xffffUL); v=0x51e0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x51e0 */
    KG_T(0xd4e0) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xd4e3) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xd4e4) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xd4e4; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xd4e6) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
 L_d4e9:
    KG_T(0xd4e9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xd4ec) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xd4ee) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xd4f0) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xd4f2) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff2] */
    KG_T(0xd4f5) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x2a7bUL))&0xffffUL); /* mov cx, wds:[0x2a7b] */
    KG_T(0xd4f9) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xd4fb) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xd4fd) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, dx */
    KG_T(0xd4ff) t=(R[1]&0xffffUL); v=0x51e0UL; u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, 0x51e0 */
    KG_T(0xd503) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xd505) if ((CF||ZF)) goto L_d51f; /* jcc 0xd51f */
    KG_T(0xd507) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xd50a) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xd50c) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xd50e) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xd510) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff2] */
    KG_T(0xd513) t=(R[0]&0xffffUL); v=0x51e0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x51e0 */
    KG_T(0xd516) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xd519) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xd51a) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xd51a; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xd51c) WW(SB[3]+0x2a7bUL,(R[0]&0xffffUL)); /* mov wds:[0x2a7b], ax */
 L_d51f:
    KG_T(0xd51f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xd522) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xd525) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff2], ax */
    KG_T(0xd528) if (!ZF) goto L_d534; /* jcc 0xd534 */
    KG_T(0xd52a) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff4], dx */
    KG_T(0xd52d) if (!ZF) goto L_d534; /* jcc 0xd534 */
    KG_T(0xd52f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xd531) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xd532) goto L_d546; /* jmp 0xd546 */
 L_d534:
    KG_T(0xd534) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfeb8] */
    KG_T(0xd538) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xd53a) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xd53c) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xd53e) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xd540) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff2] */
    KG_T(0xd543) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
 L_d546:
    KG_T(0xd546) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd547) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd548) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xd54a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd54b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xd54e:
    KG_T(0xd54e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd54f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd551) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xd554) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xd557) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xd55a) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xd55d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xd55f) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
 L_d561:
    KG_T(0xd561) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xd564) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0xd567) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xd569) if (ZF) goto L_d576; /* jcc 0xd576 */
    KG_T(0xd56b) t=(R[3]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x3 */
    KG_T(0xd56e) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xd56f) t=(R[1]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x66 */
    KG_T(0xd572) if ((ZF||(SF!=OF))) goto L_d561; /* jcc 0xd561 */
    KG_T(0xd574) goto L_d57a; /* jmp 0xd57a */
 L_d576:
    KG_T(0xd576) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xd578) goto L_d57c; /* jmp 0xd57c */
 L_d57a:
    KG_T(0xd57a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_d57c:
    KG_T(0xd57c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xd57e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd57f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xd582:
    KG_T(0xd582) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd583) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd585) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd586) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xd588) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a7bUL))&0xffffUL); /* mov ax, wds:[0x2a7b] */
    KG_T(0xd58b) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xd58d) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xd58f) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xd591) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6642UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x6642] */
    KG_T(0xd595) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xd597) t=(R[0]&0xffffUL); v=0x51e0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x51e0 */
    KG_T(0xd59a) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x4 */
    KG_T(0xd59d) if (!CF) goto L_d5b3; /* jcc 0xd5b3 */
    KG_T(0xd59f) R[0]=(R[0]&0xffff0000UL)|((0xfeUL)&0xffffUL); /* mov ax, 0xfe */
    KG_T(0xd5a2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd5a3) ; /* nop  */
    KG_T(0xd5a4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd5a5) PUSH16(0xd5a8UL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0xd5a8:
    KG_T(0xd5a8) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xd5a9) WB(SB[3]+0x4e32UL,0x1UL); /* mov bds:[0x4e32], 0x1 */
    KG_T(0xd5ae) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xd5b0) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xd5b1) goto L_d5f8; /* jmp 0xd5f8 */
 L_d5b3:
    KG_T(0xd5b3) t=RW(SB[3]+0x6642UL); v=0x4UL; u=(t-v)&0xffffUL; WW(SB[3]+0x6642UL,u); /* sub wds:[0x6642], 0x4 */
    KG_T(0xd5b8) t=(R[3]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp bx, 0x80 */
    KG_T(0xd5bc) if (!ZF) goto L_d5d0; /* jcc 0xd5d0 */
    KG_T(0xd5be) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xd5c1) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xd5c4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xd5c7) t=RW(SB[3]+0x6642UL); v=RW(SB[3]+((0x6642UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x6642] */
    KG_T(0xd5cb) WW(SB[0]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si], ax */
    KG_T(0xd5ce) goto L_d5e1; /* jmp 0xd5e1 */
 L_d5d0:
    KG_T(0xd5d0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xd5d3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xd5d6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xd5d9) t=RW(SB[3]+0x6642UL); v=RW(SB[3]+((0x6642UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x6642] */
    KG_T(0xd5dd) WW(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si+0x2], ax */
 L_d5e1:
    KG_T(0xd5e1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6642UL))&0xffffUL); /* mov ax, wds:[0x6642] */
    KG_T(0xd5e4) t=(R[0]&0xffffUL); v=0x57bcUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x57bc */
    KG_T(0xd5e7) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0xd5e9) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* sar ax, 0x1 */
    KG_T(0xd5eb) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xd5ee) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xd5f1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6642UL))&0xffffUL); /* mov ax, wds:[0x6642] */
    KG_T(0xd5f4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x6644UL))&0xffffUL); /* mov dx, wds:[0x6644] */
 L_d5f8:
    KG_T(0xd5f8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd5f9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xd5fb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd5fc) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xd600:
    KG_T(0xd600) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd601) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd603) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd604) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xd607) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xd609) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xd60c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xd60f) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xd612) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xd614) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
 L_d616:
    KG_T(0xd616) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xd619) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0xd61c) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xd61e) if (!ZF) goto L_d621; /* jcc 0xd621 */
    KG_T(0xd620) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_d621:
    KG_T(0xd621) t=(R[3]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x3 */
    KG_T(0xd624) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xd625) t=(R[1]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x66 */
    KG_T(0xd628) if ((ZF||(SF!=OF))) goto L_d616; /* jcc 0xd616 */
    KG_T(0xd62a) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xd62c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd62d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xd62f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd630) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_104(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xd634:
    KG_T(0xd634) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd635) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd637) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xd63a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xd63d) WW(SB[3]+0x50f6UL,(R[0]&0xffffUL)); /* mov wds:[0x50f6], ax */
    KG_T(0xd640) WW(SB[3]+0x50f8UL,(R[2]&0xffffUL)); /* mov wds:[0x50f8], dx */
    KG_T(0xd644) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd645) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xd648:
    KG_T(0xd648) WW(SB[3]+0x5a66UL,(R[0]&0xffffUL)); /* mov wds:[0x5a66], ax */
    KG_T(0xd64b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd64c:
    KG_T(0xd64c) WW(SB[3]+0x5a66UL,0x0UL); /* mov wds:[0x5a66], 0x0 */
    KG_T(0xd652) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd654:
    KG_T(0xd654) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd655) t=RB(SB[3]+0x57d0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57d0], 0x0 */
    KG_T(0xd65a) if (ZF) goto L_d661; /* jcc 0xd661 */
    KG_T(0xd65c) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xd65f) goto L_d67d; /* jmp 0xd67d */
 L_d661:
    KG_T(0xd661) t=RW(SB[3]+0x5a66UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5a66], 0x0 */
    KG_T(0xd666) if (ZF) goto L_d674; /* jcc 0xd674 */
    KG_T(0xd668) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5a66UL))&0xffffUL); /* mov si, wds:[0x5a66] */
    KG_T(0xd66c) WW(SB[3]+0x5a66UL,0x0UL); /* mov wds:[0x5a66], 0x0 */
    KG_T(0xd672) goto L_d67b; /* jmp 0xd67b */
 L_d674:
    KG_T(0xd674) ; /* nop  */
    KG_T(0xd675) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd676) PUSH16(0xd679UL); goto L_d79e; /* call 0xd79e */
  case 0xd679:
    KG_T(0xd679) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_d67b:
    KG_T(0xd67b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_d67d:
    KG_T(0xd67d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd67e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd6c0:
    KG_T(0xd6c0) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd6c2) ; /* nop  */
    KG_T(0xd6c3) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd6c4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd6c5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd6c7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd6c8) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd6ca) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd6ce) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd6cf) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd6d0) t=RW(SB[3]+0x2a40UL); v=RW(SB[3]+((0x2a40UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x2a40] */
    KG_T(0xd6d4) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xd6d7UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx] */
  case 0xd6d7:
    KG_T(0xd6d7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd6d8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd6d9) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd6dc) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd6dd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd6de) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd6df) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd6e0:
    KG_T(0xd6e0) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd6e2) ; /* nop  */
    KG_T(0xd6e3) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd6e4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd6e5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd6e7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd6e8) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd6ea) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd6ee) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd6ef) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd6f0) t=RW(SB[3]+0x2a40UL); v=RW(SB[3]+((0x2a40UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x2a40] */
    KG_T(0xd6f4) t=RW(SB[0]+((R[3]+0x4UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x4UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xd6f8UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x4] */
  case 0xd6f8:
    KG_T(0xd6f8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd6f9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd6fa) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd6fd) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd6fe) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd6ff) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd700) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd702:
    KG_T(0xd702) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd704) ; /* nop  */
    KG_T(0xd705) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd706) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd707) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd709) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd70a) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd70c) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd710) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd711) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd712) t=RW(SB[3]+0x2a40UL); v=RW(SB[3]+((0x2a40UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x2a40] */
    KG_T(0xd716) t=RW(SB[0]+((R[3]+0x8UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x8UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xd71aUL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x8] */
  case 0xd71a:
    KG_T(0xd71a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd71b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd71c) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd71f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd720) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd721) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd722) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd74c:
    KG_T(0xd74c) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd74e) ; /* nop  */
    KG_T(0xd74f) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd750) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd751) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd753) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd754) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd756) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd75a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd75b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd75c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xd75f) t=RW(SB[3]+0x2a40UL); v=RW(SB[3]+((0x2a40UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x2a40] */
    KG_T(0xd763) t=RW(SB[0]+((R[3]+0x10UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x10UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xd767UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x10] */
  case 0xd767:
    KG_T(0xd767) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0xd76a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd76b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd76c) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd76f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd770) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd771) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd772) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd774:
    KG_T(0xd774) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd776) ; /* nop  */
    KG_T(0xd777) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd778) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd779) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd77b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd77c) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd77e) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd782) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd783) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd784) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xd787) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xd78a) t=RW(SB[3]+0x2a40UL); v=RW(SB[3]+((0x2a40UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x2a40] */
    KG_T(0xd78e) t=RW(SB[0]+((R[3]+0x14UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x14UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xd792UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x14] */
  case 0xd792:
    KG_T(0xd792) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xd795) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd796) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd797) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd79a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd79b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd79c) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd79d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd79e: L_d79e:
    KG_T(0xd79e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd7a0) ; /* nop  */
    KG_T(0xd7a1) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd7a2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd7a3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd7a5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd7a6) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd7a8) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0xd7ac) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd7ad) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd7ae) t=RW(SB[3]+0x2a40UL); v=RW(SB[3]+((0x2a40UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x2a40] */
    KG_T(0xd7b2) t=RW(SB[0]+((R[3]+0x18UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x18UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xd7b6UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x18] */
  case 0xd7b6:
    KG_T(0xd7b6) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xd7b9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xd7bc) goto L_d7bf; /* jmp 0xd7bf */
 L_d7bf:
    KG_T(0xd7bf) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd7c0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd7c1) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd7c4) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd7c5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd7c6) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd7c7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd7c8:
    KG_T(0xd7c8) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd7ca) ; /* nop  */
    KG_T(0xd7cb) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd7cc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd7cd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd7cf) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd7d0) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd7d2) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd7d6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd7d7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd7d8) R[0]=(R[0]&0xffff0000UL)|((0x158UL)&0xffffUL); /* mov ax, 0x158 */
    KG_T(0xd7db) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd7dd) ; /* nop  */
    KG_T(0xd7de) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd7df) PUSH16(0xd7e2UL); { IP=0x0e3e; return 1; } /* call 0xe3e */
  case 0xd7e2:
    KG_T(0xd7e2) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd7e3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd7e4) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd7e7) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd7e8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd7e9) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd7ea) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd7ec:
    KG_T(0xd7ec) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd7ee) ; /* nop  */
    KG_T(0xd7ef) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd7f0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd7f1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd7f3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd7f4) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd7f6) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd7fa) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd7fb) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd7fc) R[0]=(R[0]&0xffff0000UL)|((0x158UL)&0xffffUL); /* mov ax, 0x158 */
    KG_T(0xd7ff) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd801) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0xd804) R[2]=(R[2]&0xffff0000UL)|((0x110UL)&0xffffUL); /* mov dx, 0x110 */
    KG_T(0xd807) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd808) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd809) ; /* nop  */
    KG_T(0xd80a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd80b) PUSH16(0xd80eUL); { IP=0x0070; return 1; } /* call 0x70 */
  case 0xd80e:
    KG_T(0xd80e) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xd811) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd812) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd813) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd816) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd817) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd818) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd819) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_105(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xd81a:
    KG_T(0xd81a) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd81c) ; /* nop  */
    KG_T(0xd81d) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd81e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd81f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd821) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd822) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd824) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd828) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd829) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd82a) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0xd82d) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xd830) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xd833) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xd836) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xd839) ; /* nop  */
    KG_T(0xd83a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd83b) PUSH16(0xd83eUL); { IP=0xdb1e; return 1; } /* call 0xdb1e */
  case 0xd83e:
    KG_T(0xd83e) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0xd841) goto L_d844; /* jmp 0xd844 */
 L_d844:
    KG_T(0xd844) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd845) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd846) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd849) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd84a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd84b) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd84c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd84e:
    KG_T(0xd84e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd850) ; /* nop  */
    KG_T(0xd851) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd852) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd853) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd855) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd856) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd858) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd85c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd85d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd85e) R[0]=(R[0]&0xffff0000UL)|((0x158UL)&0xffffUL); /* mov ax, 0x158 */
    KG_T(0xd861) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd863) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xd866) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xd869) WW(SB[3]+0x2a40UL,(R[0]&0xffffUL)); /* mov wds:[0x2a40], ax */
    KG_T(0xd86c) WW(SB[3]+0x2a42UL,(R[2]&0xffffUL)); /* mov wds:[0x2a42], dx */
    KG_T(0xd870) R[0]=(R[0]&0xffff0000UL)|((0x2744UL)&0xffffUL); /* mov ax, 0x2744 */
    KG_T(0xd873) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xd875) goto L_d878; /* jmp 0xd878 */
 L_d878:
    KG_T(0xd878) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd879) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd87a) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd87d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd87e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd87f) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd880) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd882: L_d882:
    KG_T(0xd882) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd884) ; /* nop  */
    KG_T(0xd885) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd886) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd887) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd889) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd88a) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd88c) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0xd890) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd891) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd892) WW(SB[3]+0x2749UL,0x57d0UL); /* mov wds:[0x2749], 0x57d0 */
    KG_T(0xd898) WW(SB[3]+0x274bUL,0x158UL); /* mov wds:[0x274b], 0x158 */
    KG_T(0xd89e) WW(SB[3]+0x274dUL,0x4e06UL); /* mov wds:[0x274d], 0x4e06 */
    KG_T(0xd8a4) WW(SB[3]+0x274fUL,0x158UL); /* mov wds:[0x274f], 0x158 */
    KG_T(0xd8aa) R[0]=(R[0]&0xffff0000UL)|((0x4b1aUL)&0xffffUL); /* mov ax, 0x4b1a */
    KG_T(0xd8ad) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xd8af) WW(SB[3]+0x2751UL,(R[0]&0xffffUL)); /* mov wds:[0x2751], ax */
    KG_T(0xd8b2) WW(SB[3]+0x2753UL,(R[2]&0xffffUL)); /* mov wds:[0x2753], dx */
    KG_T(0xd8b6) WW(SB[3]+0x2759UL,0xd7ecUL); /* mov wds:[0x2759], 0xd7ec */
    KG_T(0xd8bc) WW(SB[3]+0x275bUL,0xe0UL); /* mov wds:[0x275b], 0xe0 */
    goto L_d8c2;
  case 0xd8c0:
    KG_T(0xd8c0) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t&&!ZF) goto L_d8c2; /* loopne 0xd8c2 */
    goto L_d8c2;
    KG_T(0xd8c1) t=((R[3]>>8)&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* add bh, al */
    { IP=0xd8c3; return 1; }
 L_d8c2:
    KG_T(0xd8c2) WW(SB[3]+0x2755UL,0xd7c8UL); /* mov wds:[0x2755], 0xd7c8 */
    goto L_d8c8;
    KG_T(0xd8c5) DAA(); /* daa  */
    KG_T(0xd8c6) FAULT(0xd8c6, "unsupported enter"); /* enter 0xc7d7, 0x6 */
    goto L_d8ca;
 L_d8c8:
    KG_T(0xd8c8) WW(SB[3]+0x2757UL,0xe0UL); /* mov wds:[0x2757], 0xe0 */
    goto L_d8ce;
 L_d8ca:
    KG_T(0xd8ca) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd8cb) DAA(); /* daa  */
    KG_T(0xd8cc) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t&&!ZF) goto L_d8ce; /* loopne 0xd8ce */
 L_d8ce:
    KG_T(0xd8ce) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    goto L_d8d1;
    KG_T(0xd8cf) t=RW(SB[3]+((R[3]+R[6])&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+((R[3]+R[6])&0xffffUL),u); /* add wds:[bx+si], ax */
 L_d8d1:
    KG_T(0xd8d1) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xd8d4) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd8d5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd8d6) ; /* nop  */
    KG_T(0xd8d7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd8d8) PUSH16(0xd8dbUL); { IP=0x0d3a; return 1; } /* call 0xd3a */
  case 0xd8db:
    KG_T(0xd8db) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xd8de) WB(SB[3]+0x2745UL,(R[0]&0xffUL)); /* mov bds:[0x2745], al */
    KG_T(0xd8e1) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xd8e4) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xd8e7) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd8e8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd8e9) ; /* nop  */
    KG_T(0xd8ea) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd8eb) PUSH16(0xd8eeUL); { IP=0x0d3a; return 1; } /* call 0xd3a */
  case 0xd8ee:
    KG_T(0xd8ee) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xd8f1) WB(SB[3]+0x2746UL,(R[0]&0xffUL)); /* mov bds:[0x2746], al */
    KG_T(0xd8f4) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0xd8f7) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xd8fa) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd8fb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd8fc) ; /* nop  */
    KG_T(0xd8fd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd8fe) PUSH16(0xd901UL); { IP=0x0d3a; return 1; } /* call 0xd3a */
  case 0xd901:
    KG_T(0xd901) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xd904) WB(SB[3]+0x2747UL,(R[0]&0xffUL)); /* mov bds:[0x2747], al */
    KG_T(0xd907) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0xd90a) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xd90d) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd90e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd90f) ; /* nop  */
    KG_T(0xd910) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd911) PUSH16(0xd914UL); { IP=0x0d3a; return 1; } /* call 0xd3a */
  case 0xd914:
    KG_T(0xd914) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xd917) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0xd91a) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xd91d) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff4], 0x0 */
    KG_T(0xd922) goto L_d950; /* jmp 0xd950 */
 L_d925:
    KG_T(0xd925) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff4] */
    KG_T(0xd928) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xd92b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff8] */
    KG_T(0xd92e) ; /* nop  */
    KG_T(0xd92f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd930) PUSH16(0xd933UL); { IP=0xdd18; return 1; } /* call 0xdd18 */
  case 0xd933:
    KG_T(0xd933) u=((R[0]&0xffffUL))&(0x1UL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x1 */
    KG_T(0xd936) u=((R[2]&0xffffUL))&(0x0UL); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, 0x0 */
    KG_T(0xd939) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x0 */
    KG_T(0xd93c) if (ZF) goto L_d941; /* jcc 0xd941 */
    KG_T(0xd93e) goto L_d949; /* jmp 0xd949 */
 L_d941:
    KG_T(0xd941) t=(R[2]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, 0x0 */
    KG_T(0xd944) if (!ZF) goto L_d949; /* jcc 0xd949 */
    KG_T(0xd946) goto L_d94c; /* jmp 0xd94c */
 L_d949:
    KG_T(0xd949) goto L_d959; /* jmp 0xd959 */
 L_d94c:
    KG_T(0xd94c) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x1UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* add wss:[bp+0xfff4], 0x1 */
 L_d950:
    KG_T(0xd950) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], 0x20 */
    KG_T(0xd954) if (SF==OF) goto L_d959; /* jcc 0xd959 */
    KG_T(0xd956) goto L_d925; /* jmp 0xd925 */
 L_d959:
    KG_T(0xd959) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0xd95c) t=(R[0]&0xffffUL); v=0xbUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0xb */
    KG_T(0xd95f) if (CF) goto L_d964; /* jcc 0xd964 */
    KG_T(0xd961) goto L_d971; /* jmp 0xd971 */
 L_d964:
    KG_T(0xd964) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff4] */
    KG_T(0xd967) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x275eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x275e] */
    KG_T(0xd96b) WB(SB[3]+0x2748UL,(R[0]&0xffUL)); /* mov bds:[0x2748], al */
    KG_T(0xd96e) goto L_d976; /* jmp 0xd976 */
 L_d971:
    KG_T(0xd971) WB(SB[3]+0x2748UL,0xffUL); /* mov bds:[0x2748], 0xff */
 L_d976:
    KG_T(0xd976) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd977) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd978) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd97b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd97c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd97d) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd97e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd980:
    KG_T(0xd980) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd982) ; /* nop  */
    KG_T(0xd983) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd984) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd985) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd987) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd988) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd98a) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd98e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd98f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd990) ; /* nop  */
    KG_T(0xd991) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd992) PUSH16(0xd995UL); goto L_d882; /* call 0xd882 */
  case 0xd995:
    KG_T(0xd995) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xd998) goto L_d99b; /* jmp 0xd99b */
 L_d99b:
    KG_T(0xd99b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd99c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd99d) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd9a0) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd9a1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd9a2) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd9a3) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+10)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xa */
  case 0xd9fa:
    KG_T(0xd9fa) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd9fc) ; /* nop  */
    KG_T(0xd9fd) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd9fe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd9ff) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xda01) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xda02) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xda04) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xda05) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xda06) WW(SB[3]+0x27a2UL,(R[7]&0xffffUL)); /* mov wds:[0x27a2], di */
    KG_T(0xda0a) WW(SB[3]+0x27a4UL,(unsigned long)SR[3]); /* mov wds:[0x27a4], ds */
    KG_T(0xda0e) WW(SB[3]+0x27a6UL,(R[1]&0xffffUL)); /* mov wds:[0x27a6], cx */
    KG_T(0xda12) WW(SB[3]+0x27a8UL,(R[3]&0xffffUL)); /* mov wds:[0x27a8], bx */
    KG_T(0xda16) WW(SB[3]+0x27aaUL,(R[6]&0xffffUL)); /* mov wds:[0x27aa], si */
    KG_T(0xda1a) if ((R[1]&0xffffUL)==0) goto L_da2a; /* jcxz 0xda2a */
    KG_T(0xda1c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xda1d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xda1f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xda20) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xda21) PUSH16(SR[1]); PUSH16(0xda26UL); FARJMP(0x0080,0x002c); return 0; /* lcall 80:2c */
  case 0xda26:
    KG_T(0xda26) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xda28) if (ZF) { IP=0xda93; return 1; } /* jcc 0xda93 */
 L_da2a:
    KG_T(0xda2a) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xda2d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xda2e) PUSH16(SR[1]); PUSH16(0xda33UL); FARJMP(0x0080,0x0068); return 0; /* lcall 80:68 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_106(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xda33:
    KG_T(0xda33) PUSH16(SR[1]); PUSH16(0xda38UL); FARJMP(0x0080,0x001c); return 0; /* lcall 80:1c */
  case 0xda38:
    KG_T(0xda38) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); R[0]=(R[0]&0xffff00ffUL)|(((v)&0xffUL)<<8); R[0]=(R[0]&0xffffff00UL)|((t)&0xffUL); /* xchg ah, al */
    KG_T(0xda3a) WW(SB[3]+0x28caUL,(R[0]&0xffffUL)); /* mov wds:[0x28ca], ax */
    KG_T(0xda3d) R[0]=(R[0]&0xffff00ffUL)|(((0x30UL)&0xffUL)<<8); /* mov ah, 0x30 */
    KG_T(0xda3f) u=(RW(SB[1]+0xd9b6UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0xd9b6], 0x1 */
    KG_T(0xda46) if (ZF) goto L_da4f; /* jcc 0xda4f */
    KG_T(0xda48) PUSH16(SR[1]); PUSH16(0xda4dUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xda4d:
    KG_T(0xda4d) goto L_da51; /* jmp 0xda51 */
 L_da4f:
    KG_T(0xda4f) IP=0xda51; INTR(0x21); return 1; /* int 0x21 */
  case 0xda51: L_da51:
    KG_T(0xda51) WW(SB[3]+0x28ceUL,(R[0]&0xffffUL)); /* mov wds:[0x28ce], ax */
    KG_T(0xda54) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); R[0]=(R[0]&0xffff00ffUL)|(((v)&0xffUL)<<8); R[0]=(R[0]&0xffffff00UL)|((t)&0xffUL); /* xchg ah, al */
    KG_T(0xda56) WW(SB[3]+0x28ccUL,(R[0]&0xffffUL)); /* mov wds:[0x28cc], ax */
    KG_T(0xda59) u=(RW(SB[1]+0xd9b6UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0xd9b6], 0x1 */
    KG_T(0xda60) if (!ZF) goto L_da67; /* jcc 0xda67 */
    KG_T(0xda62) R[0]=(R[0]&0xffffff00UL)|((0x0UL)&0xffUL); /* mov al, 0x0 */
    KG_T(0xda64) WB(SB[3]+0x28d1UL,(R[0]&0xffUL)); /* mov bds:[0x28d1], al */
 L_da67:
    KG_T(0xda67) ; /* nop  */
    KG_T(0xda68) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xda69) PUSH16(0xda6cUL); { IP=0xdd7a; return 1; } /* call 0xdd7a */
  case 0xda6c:
    KG_T(0xda6c) ; /* nop  */
    KG_T(0xda6d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xda6e) PUSH16(0xda71UL); { IP=0xde82; return 1; } /* call 0xde82 */
  case 0xda71:
    KG_T(0xda71) u=(RB(SB[3]+0x27acUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[3]+0x27acUL,u); /* inc bds:[0x27ac] */
    KG_T(0xda75) t=RW(SB[3]+0x28f2UL); PUSH16(t); /* push wds:[0x28f2] */
    KG_T(0xda79) t=RW(SB[3]+0x28f0UL); PUSH16(t); /* push wds:[0x28f0] */
    KG_T(0xda7d) t=RW(SB[3]+0x28eeUL); PUSH16(t); /* push wds:[0x28ee] */
    KG_T(0xda81) t=RW(SB[3]+0x28ecUL); PUSH16(t); /* push wds:[0x28ec] */
    KG_T(0xda85) t=RW(SB[3]+0x28eaUL); PUSH16(t); /* push wds:[0x28ea] */
    KG_T(0xda89) ; /* nop  */
    KG_T(0xda8a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xda8b) PUSH16(0xda8eUL); { IP=0xdd4e; return 1; } /* call 0xdd4e */
  case 0xda8e:
    KG_T(0xda8e) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0xda91) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xda92) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
  case 0xda93:
    KG_T(0xda93) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xda96) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xda98) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xda99) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xda9a) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xda9b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xdab4:
    KG_T(0xdab4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdab5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdab7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xdab8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xdab9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdaba) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xdabd) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0xdac0) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xdac2) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xdac5) if ((R[1]&0xffffUL)==0) goto L_dad3; /* jcxz 0xdad3 */
 L_dac7:
    KG_T(0xdac7) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xdac8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xdaca) if (ZF) goto L_dacf; /* jcc 0xdacf */
    KG_T(0xdacc) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xdacd) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_dac7; /* loop 0xdac7 */
 L_dacf:
    KG_T(0xdacf) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xdad1) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
 L_dad3:
    KG_T(0xdad3) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xdad5) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0xdad7) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xdad8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xdad9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xdada) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xdadc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdadd) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xdade:
    KG_T(0xdade) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdadf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdae1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xdae2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xdae3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdae4) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xdae7) if ((R[1]&0xffffUL)==0) goto L_db10; /* jcxz 0xdb10 */
    KG_T(0xdae9) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0xdaeb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xdaee) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xdaf0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xdaf2) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xdaf4) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0xdaf6) t=(R[1]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, bx */
    KG_T(0xdaf8) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xdafa) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0xdafd) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0xdaff) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0xffff] */
    KG_T(0xdb02) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xdb04) t=(R[0]&0xffUL); v=RB(SB[0]+((R[7]+0xffffUL)&0xffffUL)); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, bes:[di+0xffff] */
    KG_T(0xdb08) if ((!CF&&!ZF)) goto L_db0e; /* jcc 0xdb0e */
    KG_T(0xdb0a) if (ZF) goto L_db10; /* jcc 0xdb10 */
    KG_T(0xdb0c) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xdb0d) u=((R[1]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_db0e:
    KG_T(0xdb0e) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
 L_db10:
    KG_T(0xdb10) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xdb12) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xdb13) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xdb14) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xdb15) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xdb17) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdb18) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xdb1a:
    KG_T(0xdb1a) { IP=0xdf1a; return 1; } /* jmp 0xdf1a */
  case 0xdb1e:
    KG_T(0xdb1e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdb1f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdb21) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xdb22) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xdb23) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdb24) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0x6] */
    KG_T(0xdb27) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0xdb2a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xdb2d) if ((R[1]&0xffffUL)==0) goto L_db6d; /* jcxz 0xdb6d */
    KG_T(0xdb2f) R[3]=(R[3]&0xffff00ffUL)|(((0x41UL)&0xffUL)<<8); /* mov bh, 0x41 */
    KG_T(0xdb31) R[3]=(R[3]&0xffffff00UL)|((0x5aUL)&0xffUL); /* mov bl, 0x5a */
    KG_T(0xdb33) R[2]=(R[2]&0xffff00ffUL)|(((0x20UL)&0xffUL)<<8); /* mov dh, 0x20 */
 L_db35:
    KG_T(0xdb35) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL)<<8); /* mov ah, bds:[si] */
    KG_T(0xdb37) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xdb3a) u=(((R[0]>>8)&0xffUL))|(((R[0]>>8)&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* or ah, ah */
    KG_T(0xdb3c) if (ZF) goto L_db5e; /* jcc 0xdb5e */
    KG_T(0xdb3e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xdb40) if (ZF) goto L_db5e; /* jcc 0xdb5e */
    KG_T(0xdb42) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xdb43) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xdb44) t=((R[0]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; /* cmp ah, bh */
    KG_T(0xdb46) if (CF) goto L_db4e; /* jcc 0xdb4e */
    KG_T(0xdb48) t=((R[0]>>8)&0xffUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp ah, bl */
    KG_T(0xdb4a) if ((!CF&&!ZF)) goto L_db4e; /* jcc 0xdb4e */
    KG_T(0xdb4c) t=((R[0]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* add ah, dh */
 L_db4e:
    KG_T(0xdb4e) t=(R[0]&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; /* cmp al, bh */
    KG_T(0xdb50) if (CF) goto L_db58; /* jcc 0xdb58 */
    KG_T(0xdb52) t=(R[0]&0xffUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, bl */
    KG_T(0xdb54) if ((!CF&&!ZF)) goto L_db58; /* jcc 0xdb58 */
    KG_T(0xdb56) t=(R[0]&0xffUL); v=((R[2]>>8)&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, dh */
 L_db58:
    KG_T(0xdb58) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp ah, al */
    KG_T(0xdb5a) if (!ZF) goto L_db64; /* jcc 0xdb64 */
    KG_T(0xdb5c) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_db35; /* loop 0xdb35 */
 L_db5e:
    KG_T(0xdb5e) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xdb60) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp ah, al */
    KG_T(0xdb62) if (ZF) goto L_db6d; /* jcc 0xdb6d */
 L_db64:
    KG_T(0xdb64) R[1]=(R[1]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov cx, 0x0 */
    KG_T(0xdb67) if (CF) goto L_db6b; /* jcc 0xdb6b */
    KG_T(0xdb69) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xdb6a) u=((R[1]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_db6b:
    KG_T(0xdb6b) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
 L_db6d:
    KG_T(0xdb6d) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xdb6f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xdb70) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xdb71) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xdb72) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xdb74) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdb75) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xdb76:
    KG_T(0xdb76) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdb77) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdb79) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xdb7c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdb7d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xdb7e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xdb7f) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0xdb81) if (!ZF) goto L_db86; /* jcc 0xdb86 */
    KG_T(0xdb83) { IP=0xdc35; return 1; } /* jmp 0xdc35 */
 L_db86:
    KG_T(0xdb86) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0xdb89) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xdb8c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdb8d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xdb8e) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xdb8f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xdb90) ; /* nop  */
    KG_T(0xdb91) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xdb92) PUSH16(0xdb95UL); { IP=0xdf70; return 1; } /* call 0xdf70 */
  case 0xdb95:
    KG_T(0xdb95) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xdb98) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); SF=((u)&0x8000UL)!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xdb9a) if (SF) { IP=0xdbf3; return 1; } /* jcc 0xdbf3 */
    KG_T(0xdb9c) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xdb9e) t=(R[2]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, 0x0 */
    KG_T(0xdba1) if (!CF) { IP=0xdbf3; return 1; } /* jcc 0xdbf3 */
    KG_T(0xdba3) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xdba4) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0xdba6) if (!CF) goto L_dbaf; /* jcc 0xdbaf */
    KG_T(0xdba8) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xdbaa) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xdbad) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_dbaf:
    KG_T(0xdbaf) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0xdbb1) if (!CF) goto L_dbba; /* jcc 0xdbba */
    KG_T(0xdbb3) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xdbb5) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xdbb8) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
 L_dbba:
    KG_T(0xdbba) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_dbbb:
    KG_T(0xdbbb) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xdbbd) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xdbbe) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0xdbc0) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xdbc2) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xdbc4) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0xdbc6) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0xdbc8) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xdbca) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xdbcc) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0xdbce) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xdbcf) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xdbd0) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xdbd2) DF=1; /* std  */
    KG_T(0xdbd3) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xdbd5) DF=0; /* cld  */
    KG_T(0xdbd6) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xdbd7) if ((R[1]&0xffffUL)==0) { IP=0xdc35; return 1; } /* jcxz 0xdc35 */
    KG_T(0xdbd9) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0xdbdc) if (!ZF) goto L_dbe5; /* jcc 0xdbe5 */
    KG_T(0xdbde) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xdbe0) t=(R[0]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x8 */
    KG_T(0xdbe3) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_dbe5:
    KG_T(0xdbe5) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0xffff */
    KG_T(0xdbe8) if (!ZF) goto L_dbbb; /* jcc 0xdbbb */
    KG_T(0xdbea) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xdbec) t=(R[0]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x8 */
    KG_T(0xdbef) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xdbf1) goto L_dbbb; /* jmp 0xdbbb */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_107(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xdbf3: L_dbf3:
    KG_T(0xdbf3) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xdbf5) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xdbf6) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xdbf8) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xdbfa) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, dx */
    KG_T(0xdbfc) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xdbfe) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xdc00) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xdc02) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0xdc04) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xdc06) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, dx */
    KG_T(0xdc08) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xdc0a) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xdc0c) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xdc0e) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xdc0f) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xdc10) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xdc12) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xdc14) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xdc16) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xdc18) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xdc1a) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xdc1b) if ((R[1]&0xffffUL)==0) goto L_dc35; /* jcxz 0xdc35 */
    KG_T(0xdc1d) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xdc1f) if (!ZF) goto L_dc28; /* jcc 0xdc28 */
    KG_T(0xdc21) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xdc23) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xdc26) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_dc28:
    KG_T(0xdc28) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xdc2a) if (!ZF) goto L_dbf3; /* jcc 0xdbf3 */
    KG_T(0xdc2c) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xdc2e) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xdc31) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xdc33) goto L_dbf3; /* jmp 0xdbf3 */
  case 0xdc35: L_dc35:
    KG_T(0xdc35) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xdc38) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xdc3b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xdc3c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xdc3d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xdc3e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdc3f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xdc40:
    KG_T(0xdc40) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdc41) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdc43) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xdc44) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xdc45) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xdc46) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xdc48) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xdc4b) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xdc4d) if (SF==OF) goto L_dc60; /* jcc 0xdc60 */
    KG_T(0xdc4f) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xdc50) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x6] */
    KG_T(0xdc53) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xdc55) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
    KG_T(0xdc57) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0x0 */
    KG_T(0xdc5a) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0x8], ax */
    KG_T(0xdc5d) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0x6], dx */
 L_dc60:
    KG_T(0xdc60) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0xdc63) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xdc65) if (SF==OF) goto L_dc78; /* jcc 0xdc78 */
    KG_T(0xdc67) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xdc68) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xa] */
    KG_T(0xdc6b) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xdc6d) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
    KG_T(0xdc6f) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0x0 */
    KG_T(0xdc72) WW(SB[2]+((R[5]+0xcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xc], ax */
    KG_T(0xdc75) WW(SB[2]+((R[5]+0xaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xa], dx */
 L_dc78:
    KG_T(0xdc78) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xdc7a) if (!ZF) goto L_dc91; /* jcc 0xdc91 */
    KG_T(0xdc7c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xdc7f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xdc82) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); CF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0xdc84) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xdc84; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0xdc86) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xdc88) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xdc8b) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xdc8b; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0xdc8d) R[2]=(R[2]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov dx, bx */
    KG_T(0xdc8f) goto L_dcc9; /* jmp 0xdcc9 */
 L_dc91:
    KG_T(0xdc91) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xdc93) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xdc96) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xdc99) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
 L_dc9c:
    KG_T(0xdc9c) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr bx, 0x1 */
    KG_T(0xdc9e) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* rcr cx, 0x1 */
    KG_T(0xdca0) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr dx, 0x1 */
    KG_T(0xdca2) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* rcr ax, 0x1 */
    KG_T(0xdca4) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0xdca6) if (!ZF) goto L_dc9c; /* jcc 0xdc9c */
    KG_T(0xdca8) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xdca8; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0xdcaa) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xdcac) MUL1(16,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mul wss:[bp+0xc] */
    KG_T(0xdcaf) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xdcb0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xdcb3) MUL1(16,(R[6]&0xffffUL)); /* mul si */
    KG_T(0xdcb5) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, cx */
    KG_T(0xdcb7) if (CF) goto L_dcc5; /* jcc 0xdcc5 */
    KG_T(0xdcb9) t=(R[2]&0xffffUL); v=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp dx, wss:[bp+0x8] */
    KG_T(0xdcbc) if ((!CF&&!ZF)) goto L_dcc5; /* jcc 0xdcc5 */
    KG_T(0xdcbe) if (CF) goto L_dcc6; /* jcc 0xdcc6 */
    KG_T(0xdcc0) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xdcc3) if ((CF||ZF)) goto L_dcc6; /* jcc 0xdcc6 */
 L_dcc5:
    KG_T(0xdcc5) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
 L_dcc6:
    KG_T(0xdcc6) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); CF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0xdcc8) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
 L_dcc9:
    KG_T(0xdcc9) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xdcca) if (!ZF) goto L_dcd3; /* jcc 0xdcd3 */
    KG_T(0xdccc) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
    KG_T(0xdcce) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xdcd0) t=(R[2]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(t<=v):(t<v); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, 0x0 */
 L_dcd3:
    KG_T(0xdcd3) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xdcd4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xdcd5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xdcd6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdcd7) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xdcda:
    KG_T(0xdcda) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdcdb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdcdd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xdce0) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0xdce3) u=((R[1]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, ax */
    KG_T(0xdce5) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xdce8) if (!ZF) goto L_dcf3; /* jcc 0xdcf3 */
    KG_T(0xdcea) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xdced) MUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* mul cx */
    KG_T(0xdcef) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdcf0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
 L_dcf3:
    KG_T(0xdcf3) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xdcf4) MUL1(16,(R[1]&0xffffUL)); /* mul cx */
    KG_T(0xdcf6) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xdcf8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xdcfb) MUL1(16,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mul wss:[bp+0xc] */
    KG_T(0xdcfe) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xdd00) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xdd03) MUL1(16,(R[1]&0xffffUL)); /* mul cx */
    KG_T(0xdd05) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, bx */
    KG_T(0xdd07) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xdd08) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdd09) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xdd0c:
    KG_T(0xdd0c) u=(((R[1]>>8)&0xffUL))^(((R[1]>>8)&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* xor ch, ch */
    KG_T(0xdd0e) if ((R[1]&0xffffUL)==0) goto L_dd16; /* jcxz 0xdd16 */
 L_dd10:
    KG_T(0xdd10) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; AF=0; /* shl ax, 0x1 */
    KG_T(0xdd12) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); CF=kg_lastcf; OF=kg_lastof; /* rcl dx, 0x1 */
    KG_T(0xdd14) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_dd10; /* loop 0xdd10 */
 L_dd16:
    KG_T(0xdd16) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xdd18:
    KG_T(0xdd18) u=(((R[1]>>8)&0xffUL))^(((R[1]>>8)&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* xor ch, ch */
    KG_T(0xdd1a) if ((R[1]&0xffffUL)==0) goto L_dd22; /* jcxz 0xdd22 */
 L_dd1c:
    KG_T(0xdd1c) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; AF=0; /* sar dx, 0x1 */
    KG_T(0xdd1e) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); CF=kg_lastcf; OF=kg_lastof; /* rcr ax, 0x1 */
    KG_T(0xdd20) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_dd1c; /* loop 0xdd1c */
 L_dd22:
    KG_T(0xdd22) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xdd24:
    KG_T(0xdd24) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdd25) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdd27) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xdd28) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xdd2b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0xdd2d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x2] */
    KG_T(0xdd30) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x8] */
    KG_T(0xdd33) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xdd34) PUSH16(0xdd37UL); goto L_dd42; /* call 0xdd42 */
  case 0xdd37:
    KG_T(0xdd37) WW(SB[3]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx], ax */
    KG_T(0xdd39) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[bx+0x2], dx */
    KG_T(0xdd3c) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xdd3d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdd3e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xdd42: L_dd42:
    KG_T(0xdd42) u=(((R[1]>>8)&0xffUL))^(((R[1]>>8)&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* xor ch, ch */
    KG_T(0xdd44) if ((R[1]&0xffffUL)==0) goto L_dd4c; /* jcxz 0xdd4c */
 L_dd46:
    KG_T(0xdd46) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; AF=0; /* shr dx, 0x1 */
    KG_T(0xdd48) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); CF=kg_lastcf; OF=kg_lastof; /* rcr ax, 0x1 */
    KG_T(0xdd4a) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_dd46; /* loop 0xdd46 */
 L_dd4c:
    KG_T(0xdd4c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xdd4e:
    KG_T(0xdd4e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xdd50) ; /* nop  */
    KG_T(0xdd51) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xdd52) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdd53) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdd55) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdd56) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xdd58) t=RW(SB[3]+0x27a2UL); PUSH16(t); /* push wds:[0x27a2] */
    KG_T(0xdd5c) t=RW(SB[3]+0x27a4UL); PUSH16(t); /* push wds:[0x27a4] */
    KG_T(0xdd60) t=RW(SB[3]+0x27a6UL); PUSH16(t); /* push wds:[0x27a6] */
    KG_T(0xdd64) t=RW(SB[3]+0x27aaUL); PUSH16(t); /* push wds:[0x27aa] */
    KG_T(0xdd68) t=RW(SB[3]+0x27a8UL); PUSH16(t); /* push wds:[0x27a8] */
    KG_T(0xdd6c) ; /* nop  */
    KG_T(0xdd6d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xdd6e) PUSH16(0xdd71UL); { IP=0xd980; return 1; } /* call 0xd980 */
  case 0xdd71:
    KG_T(0xdd71) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xdd74) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xdd76) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xdd77) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdd78) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xdd79) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xdd7a:
    KG_T(0xdd7a) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xdd7c) ; /* nop  */
    KG_T(0xdd7d) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xdd7e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdd7f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdd81) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdd82) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xdd84) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x2918UL))&0xffffUL); /* mov cx, wds:[0x2918] */
    KG_T(0xdd88) if ((R[1]&0xffffUL)==0) { IP=0xdd9e; return 1; } /* jcxz 0xdd9e */
    KG_T(0xdd8a) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xdd8c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x291aUL))&0xffffUL); /* mov ax, wds:[0x291a] */
    KG_T(0xdd8f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x291cUL))&0xffffUL); /* mov dx, wds:[0x291c] */
    KG_T(0xdd93) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xdd95) t=RW(SB[3]+0x2916UL); v=RW(SB[3]+((0x2916UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xdd99UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x2916] */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

