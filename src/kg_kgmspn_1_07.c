/* Generated from the original Keynote Gold Multimedia machine code of KGMSPN.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMSPN code segment 1, chunks 84-95 */

int kg_c0168_84(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb455:
    KG_T(0xb455) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0xb457:
    KG_T(0xb457) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb458) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb459) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb45b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb45c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0xb460:
    KG_T(0xb460) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb461) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb463) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb466) t=RB(SB[3]+0x4a89UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4a89], 0x0 */
    KG_T(0xb46b) if (ZF) goto L_b470; /* jcc 0xb470 */
    KG_T(0xb46d) goto L_b537; /* jmp 0xb537 */
 L_b470:
    KG_T(0xb470) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb472) t=(R[0]&0xffffUL); v=0x50UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x50 */
    KG_T(0xb475) t=(R[0]&0xffffUL); v=0x15UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x15 */
    KG_T(0xb478) if ((!CF&&!ZF)) goto L_b4ae; /* jcc 0xb4ae */
    KG_T(0xb47a) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xb47c) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xb47d) IP=(unsigned)RW(SB[1]+((R[3]+0xb482UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xb482] */
 L_b4ae:
    KG_T(0xb4ae) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0xb4b1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb4b2) ; /* nop  */
    KG_T(0xb4b3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb4b4) PUSH16(0xb4b7UL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0xb4b7:
    KG_T(0xb4b7) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xb4b8) goto L_b537; /* jmp 0xb537 */
  case 0xb4ba:
    KG_T(0xb4ba) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb4bd) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb4c0) ; /* nop  */
    KG_T(0xb4c1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb4c2) PUSH16(0xb4c5UL); goto L_b628; /* call 0xb628 */
  case 0xb4c5:
    KG_T(0xb4c5) goto L_b61f; /* jmp 0xb61f */
  case 0xb4c8:
    KG_T(0xb4c8) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb4cb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb4ce) ; /* nop  */
    KG_T(0xb4cf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb4d0) PUSH16(0xb4d3UL); goto L_b644; /* call 0xb644 */
  case 0xb4d3:
    KG_T(0xb4d3) goto L_b61f; /* jmp 0xb61f */
  case 0xb4d6:
    KG_T(0xb4d6) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb4d9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb4dc) ; /* nop  */
    KG_T(0xb4dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb4de) PUSH16(0xb4e1UL); { IP=0xb6fa; return 1; } /* call 0xb6fa */
  case 0xb4e1:
    KG_T(0xb4e1) goto L_b61f; /* jmp 0xb61f */
  case 0xb4e4:
    KG_T(0xb4e4) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb4e7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb4ea) ; /* nop  */
    KG_T(0xb4eb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb4ec) PUSH16(0xb4efUL); { IP=0xb718; return 1; } /* call 0xb718 */
  case 0xb4ef:
    KG_T(0xb4ef) goto L_b61f; /* jmp 0xb61f */
  case 0xb4f2:
    KG_T(0xb4f2) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb4f5) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb4f8) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb4fb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb4fe) ; /* nop  */
    KG_T(0xb4ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb500) PUSH16(0xb503UL); { IP=0xb74a; return 1; } /* call 0xb74a */
  case 0xb503:
    KG_T(0xb503) goto L_b61f; /* jmp 0xb61f */
  case 0xb506:
    KG_T(0xb506) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb509) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb50c) ; /* nop  */
    KG_T(0xb50d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb50e) PUSH16(0xb511UL); { IP=0xb84a; return 1; } /* call 0xb84a */
  case 0xb511:
    KG_T(0xb511) goto L_b61f; /* jmp 0xb61f */
  case 0xb514:
    KG_T(0xb514) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb517) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb51a) ; /* nop  */
    KG_T(0xb51b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb51c) PUSH16(0xb51fUL); { IP=0xb8a4; return 1; } /* call 0xb8a4 */
  case 0xb51f:
    KG_T(0xb51f) goto L_b61f; /* jmp 0xb61f */
  case 0xb522:
    KG_T(0xb522) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb525) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb528) ; /* nop  */
    KG_T(0xb529) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb52a) PUSH16(0xb52dUL); { IP=0xb8c0; return 1; } /* call 0xb8c0 */
  case 0xb52d:
    KG_T(0xb52d) goto L_b61f; /* jmp 0xb61f */
  case 0xb530:
    KG_T(0xb530) t=RB(SB[3]+0x3784UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x3784], 0x1 */
    KG_T(0xb535) if (!ZF) goto L_b53c; /* jcc 0xb53c */
 L_b537:
    KG_T(0xb537) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb539) goto L_b61f; /* jmp 0xb61f */
 L_b53c:
    KG_T(0xb53c) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb53f) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb542) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb545) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb548) ; /* nop  */
    KG_T(0xb549) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb54a) PUSH16(0xb54dUL); { IP=0xb8dc; return 1; } /* call 0xb8dc */
  case 0xb54d:
    KG_T(0xb54d) goto L_b61f; /* jmp 0xb61f */
  case 0xb550:
    KG_T(0xb550) t=RB(SB[3]+0x4aa8UL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4aa8], 0x2 */
    KG_T(0xb555) if (!ZF) goto L_b537; /* jcc 0xb537 */
    KG_T(0xb557) t=RB(SB[3]+0x4a80UL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4a80], 0x5 */
    KG_T(0xb55c) if (!ZF) goto L_b537; /* jcc 0xb537 */
 L_b55e:
    KG_T(0xb55e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb560) goto L_b61f; /* jmp 0xb61f */
  case 0xb563:
    KG_T(0xb563) t=RB(SB[3]+0x4aa8UL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4aa8], 0x2 */
    KG_T(0xb568) if (!ZF) goto L_b56f; /* jcc 0xb56f */
    KG_T(0xb56a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a80UL))&0xffUL); /* mov al, bds:[0x4a80] */
    KG_T(0xb56d) goto L_b572; /* jmp 0xb572 */
 L_b56f:
    KG_T(0xb56f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4aa8UL))&0xffUL); /* mov al, bds:[0x4aa8] */
 L_b572:
    KG_T(0xb572) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xa */
    KG_T(0xb574) if (ZF) goto L_b55e; /* jcc 0xb55e */
    KG_T(0xb576) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x6 */
    KG_T(0xb578) if (ZF) goto L_b55e; /* jcc 0xb55e */
    KG_T(0xb57a) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x9 */
    KG_T(0xb57c) if (ZF) goto L_b55e; /* jcc 0xb55e */
    KG_T(0xb57e) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x1 */
    KG_T(0xb580) if (ZF) goto L_b55e; /* jcc 0xb55e */
    KG_T(0xb582) goto L_b537; /* jmp 0xb537 */
  case 0xb584:
    KG_T(0xb584) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4792UL))&0xffUL); /* mov al, bds:[0x4792] */
    KG_T(0xb587) goto L_b61f; /* jmp 0xb61f */
  case 0xb58a:
    KG_T(0xb58a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x3700UL))&0xffUL); /* mov al, bds:[0x3700] */
    KG_T(0xb58d) goto L_b61f; /* jmp 0xb61f */
  case 0xb590:
    KG_T(0xb590) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5702UL))&0xffUL); /* mov al, bds:[0x5702] */
    KG_T(0xb593) goto L_b61f; /* jmp 0xb61f */
  case 0xb596:
    KG_T(0xb596) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x478eUL))&0xffUL); /* mov al, bds:[0x478e] */
    KG_T(0xb599) goto L_b61f; /* jmp 0xb61f */
  case 0xb59c:
    KG_T(0xb59c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5446UL))&0xffUL); /* mov al, bds:[0x5446] */
    KG_T(0xb59f) goto L_b61f; /* jmp 0xb61f */
  case 0xb5a1:
    KG_T(0xb5a1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x544aUL))&0xffUL); /* mov al, bds:[0x544a] */
    KG_T(0xb5a4) goto L_b61f; /* jmp 0xb61f */
  case 0xb5a6:
    KG_T(0xb5a6) t=RB(SB[3]+0x5702UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5702], 0x0 */
    KG_T(0xb5ab) if (!ZF) goto L_b55e; /* jcc 0xb55e */
    KG_T(0xb5ad) t=RB(SB[3]+0x478eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x478e], 0x0 */
    KG_T(0xb5b2) if (!ZF) goto L_b55e; /* jcc 0xb55e */
    KG_T(0xb5b4) t=RB(SB[3]+0x5446UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5446], 0x0 */
    KG_T(0xb5b9) if (!ZF) goto L_b55e; /* jcc 0xb55e */
    KG_T(0xb5bb) t=RB(SB[3]+0x544aUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x544a], 0x0 */
    KG_T(0xb5c0) if (!ZF) goto L_b55e; /* jcc 0xb55e */
    KG_T(0xb5c2) goto L_b537; /* jmp 0xb537 */
  case 0xb5c5:
    KG_T(0xb5c5) t=RB(SB[3]+0x5446UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5446], 0x0 */
    KG_T(0xb5ca) if (!ZF) goto L_b5cf; /* jcc 0xb5cf */
    KG_T(0xb5cc) goto L_b537; /* jmp 0xb537 */
 L_b5cf:
    KG_T(0xb5cf) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb5d2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb5d5) ; /* nop  */
    KG_T(0xb5d6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb5d7) PUSH16(0xb5daUL); { IP=0xb91e; return 1; } /* call 0xb91e */
  case 0xb5da:
    KG_T(0xb5da) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb5dc) if (ZF) goto L_b5ef; /* jcc 0xb5ef */
    KG_T(0xb5de) goto L_b55e; /* jmp 0xb55e */
  case 0xb5e1:
    KG_T(0xb5e1) t=RB(SB[3]+0x5702UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5702], 0x0 */
    KG_T(0xb5e6) if (ZF) goto L_b5ef; /* jcc 0xb5ef */
    KG_T(0xb5e8) t=RB(SB[3]+0x5703UL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5703], 0x20 */
    KG_T(0xb5ed) if (ZF) goto L_b5f2; /* jcc 0xb5f2 */
 L_b5ef:
    KG_T(0xb5ef) goto L_b537; /* jmp 0xb537 */
 L_b5f2:
    KG_T(0xb5f2) t=RB(SB[3]+0x3052UL); v=0x61UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x3052], 0x61 */
    KG_T(0xb5f7) if (CF) goto L_b603; /* jcc 0xb603 */
    KG_T(0xb5f9) t=RB(SB[3]+0x3052UL); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x3052], 0x7a */
    KG_T(0xb5fe) if ((!CF&&!ZF)) goto L_b603; /* jcc 0xb603 */
    KG_T(0xb600) goto L_b55e; /* jmp 0xb55e */
 L_b603:
    KG_T(0xb603) t=RB(SB[3]+0x3052UL); v=0x41UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x3052], 0x41 */
    KG_T(0xb608) if (CF) goto L_b611; /* jcc 0xb611 */
    KG_T(0xb60a) t=RB(SB[3]+0x3052UL); v=0x5aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x3052], 0x5a */
    KG_T(0xb60f) if ((CF||ZF)) goto L_b614; /* jcc 0xb614 */
 L_b611:
    KG_T(0xb611) goto L_b537; /* jmp 0xb537 */
 L_b614:
    KG_T(0xb614) goto L_b55e; /* jmp 0xb55e */
  case 0xb617:
    KG_T(0xb617) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x544dUL))&0xffUL); /* mov al, bds:[0x544d] */
    KG_T(0xb61a) goto L_b61f; /* jmp 0xb61f */
  case 0xb61c:
    KG_T(0xb61c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x378aUL))&0xffUL); /* mov al, bds:[0x378a] */
 L_b61f:
    KG_T(0xb61f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb621) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb622) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xb628: L_b628:
    KG_T(0xb628) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb629) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb62b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xb62e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb631) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb633) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x12faUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x12fa] */
    KG_T(0xb637) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0xb639) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0xb63b) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xb63d) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0xb63f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb640) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb644: L_b644:
    KG_T(0xb644) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb645) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb647) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb648) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb64b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb64c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb64d) ; /* nop  */
    KG_T(0xb64e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb64f) PUSH16(0xb652UL); { IP=0xb97a; return 1; } /* call 0xb97a */
  case 0xb652:
    KG_T(0xb652) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb654) t=(R[6]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2d */
    KG_T(0xb657) if (!ZF) goto L_b65e; /* jcc 0xb65e */
    KG_T(0xb659) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb65b) { IP=0xb6f3; return 1; } /* jmp 0xb6f3 */
 L_b65e:
    KG_T(0xb65e) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb661) if (ZF) goto L_b666; /* jcc 0xb666 */
    KG_T(0xb663) { IP=0xb6f1; return 1; } /* jmp 0xb6f1 */
 L_b666:
    KG_T(0xb666) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb669) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb66a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb66b) ; /* nop  */
    KG_T(0xb66c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb66d) PUSH16(0xb670UL); { IP=0xb97a; return 1; } /* call 0xb97a */
  case 0xb670:
    KG_T(0xb670) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb672) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x22 */
    KG_T(0xb675) if (ZF) goto L_b666; /* jcc 0xb666 */
    KG_T(0xb677) t=(R[6]&0xffffUL); v=0xafUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xaf */
    KG_T(0xb67b) if (ZF) goto L_b666; /* jcc 0xb666 */
    KG_T(0xb67d) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0xb680) if (ZF) goto L_b666; /* jcc 0xb666 */
    KG_T(0xb682) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7d */
    KG_T(0xb685) if (ZF) goto L_b666; /* jcc 0xb666 */
    KG_T(0xb687) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x5d */
    KG_T(0xb68a) if (ZF) goto L_b666; /* jcc 0xb666 */
    KG_T(0xb68c) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x29 */
    KG_T(0xb68f) if (ZF) goto L_b666; /* jcc 0xb666 */
    KG_T(0xb691) ; /* nop  */
    KG_T(0xb692) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb693) PUSH16(0xb696UL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_85(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb696:
    KG_T(0xb696) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb698) if (ZF) goto L_b6f1; /* jcc 0xb6f1 */
    KG_T(0xb69a) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb69d) if (!ZF) goto L_b6d2; /* jcc 0xb6d2 */
    KG_T(0xb69f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb6a2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb6a3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb6a4) ; /* nop  */
    KG_T(0xb6a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb6a6) PUSH16(0xb6a9UL); { IP=0xb97a; return 1; } /* call 0xb97a */
  case 0xb6a9:
    KG_T(0xb6a9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb6ab) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb6ae) if (!ZF) goto L_b6cd; /* jcc 0xb6cd */
    KG_T(0xb6b0) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb6b3) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb6b4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb6b5) ; /* nop  */
    KG_T(0xb6b6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb6b7) PUSH16(0xb6baUL); { IP=0xb97a; return 1; } /* call 0xb97a */
  case 0xb6ba:
    KG_T(0xb6ba) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x20 */
    KG_T(0xb6bd) if (!ZF) goto L_b6ec; /* jcc 0xb6ec */
    KG_T(0xb6bf) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb6c2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb6c3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb6c4) ; /* nop  */
    KG_T(0xb6c5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb6c6) PUSH16(0xb6c9UL); { IP=0xb97a; return 1; } /* call 0xb97a */
  case 0xb6c9:
    KG_T(0xb6c9) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xb6cb) goto L_b6ea; /* jmp 0xb6ea */
 L_b6cd:
    KG_T(0xb6cd) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb6d0) goto L_b6ea; /* jmp 0xb6ea */
 L_b6d2:
    KG_T(0xb6d2) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0xb6d5) if (!ZF) goto L_b6f1; /* jcc 0xb6f1 */
    KG_T(0xb6d7) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb6da) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb6db) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb6dc) ; /* nop  */
    KG_T(0xb6dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb6de) PUSH16(0xb6e1UL); { IP=0xb97a; return 1; } /* call 0xb97a */
  case 0xb6e1:
    KG_T(0xb6e1) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb6e3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb6e5) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2433], 0x2 */
 L_b6ea:
    KG_T(0xb6ea) if (ZF) goto L_b6f1; /* jcc 0xb6f1 */
 L_b6ec:
    KG_T(0xb6ec) WB(SB[3]+0x56c5UL,0x1UL); /* mov bds:[0x56c5], 0x1 */
  case 0xb6f1: L_b6f1:
    KG_T(0xb6f1) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0xb6f3:
    KG_T(0xb6f3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb6f4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb6f6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb6f7) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb6fa:
    KG_T(0xb6fa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb6fb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb6fd) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb700) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb701) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb702) ; /* nop  */
    KG_T(0xb703) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb704) PUSH16(0xb707UL); { IP=0xb97a; return 1; } /* call 0xb97a */
  case 0xb707:
    KG_T(0xb707) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0xb70a) if (ZF) goto L_b710; /* jcc 0xb710 */
    KG_T(0xb70c) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb70e) goto L_b712; /* jmp 0xb712 */
 L_b710:
    KG_T(0xb710) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_b712:
    KG_T(0xb712) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb714) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb715) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb718:
    KG_T(0xb718) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb719) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb71b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb71e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb71f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb720) ; /* nop  */
    KG_T(0xb721) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb722) PUSH16(0xb725UL); { IP=0xb97a; return 1; } /* call 0xb97a */
  case 0xb725:
    KG_T(0xb725) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0xb728) if (!ZF) goto L_b742; /* jcc 0xb742 */
    KG_T(0xb72a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb72d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb72e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb72f) ; /* nop  */
    KG_T(0xb730) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb731) PUSH16(0xb734UL); { IP=0xb97a; return 1; } /* call 0xb97a */
  case 0xb734:
    KG_T(0xb734) ; /* nop  */
    KG_T(0xb735) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb736) PUSH16(0xb739UL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0xb739:
    KG_T(0xb739) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb73b) if (ZF) goto L_b742; /* jcc 0xb742 */
    KG_T(0xb73d) WB(SB[3]+0x56c5UL,0x1UL); /* mov bds:[0x56c5], 0x1 */
 L_b742:
    KG_T(0xb742) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb744) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb746) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb747) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb74a:
    KG_T(0xb74a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb74b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb74d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb74e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb751) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb752) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb753) ; /* nop  */
    KG_T(0xb754) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb755) PUSH16(0xb758UL); { IP=0xb97a; return 1; } /* call 0xb97a */
  case 0xb758:
    KG_T(0xb758) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x2e */
    KG_T(0xb75b) if (ZF) goto L_b762; /* jcc 0xb762 */
 L_b75d:
    KG_T(0xb75d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb75f) { IP=0xb843; return 1; } /* jmp 0xb843 */
 L_b762:
    KG_T(0xb762) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* add wss:[bp+0x6], 0x2 */
    KG_T(0xb766) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xa] */
    KG_T(0xb769) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb76a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb76b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb76e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb76f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb770) ; /* nop  */
    KG_T(0xb771) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb772) PUSH16(0xb775UL); { IP=0xa08e; return 1; } /* call 0xa08e */
  case 0xb775:
    KG_T(0xb775) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb777) if (ZF) goto L_b77c; /* jcc 0xb77c */
    KG_T(0xb779) { IP=0xb83e; return 1; } /* jmp 0xb83e */
 L_b77c:
    KG_T(0xb77c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* sub wss:[bp+0x6], 0x2 */
    KG_T(0xb780) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb783) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb784) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb785) ; /* nop  */
    KG_T(0xb786) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb787) PUSH16(0xb78aUL); { IP=0xb97a; return 1; } /* call 0xb97a */
  case 0xb78a:
    KG_T(0xb78a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb78c) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb78f) if (!ZF) goto L_b7a4; /* jcc 0xb7a4 */
    KG_T(0xb791) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb794) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb795) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb796) ; /* nop  */
    KG_T(0xb797) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb798) PUSH16(0xb79bUL); { IP=0xb97a; return 1; } /* call 0xb97a */
  case 0xb79b:
    KG_T(0xb79b) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xb79d) if (ZF) goto L_b7a2; /* jcc 0xb7a2 */
    KG_T(0xb79f) { IP=0xb83e; return 1; } /* jmp 0xb83e */
 L_b7a2:
    KG_T(0xb7a2) goto L_b75d; /* jmp 0xb75d */
 L_b7a4:
    KG_T(0xb7a4) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb7a7) if (!ZF) goto L_b7d5; /* jcc 0xb7d5 */
    KG_T(0xb7a9) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb7ac) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb7ad) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb7ae) ; /* nop  */
    KG_T(0xb7af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb7b0) PUSH16(0xb7b3UL); { IP=0xb97a; return 1; } /* call 0xb97a */
  case 0xb7b3:
    KG_T(0xb7b3) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0xb7b6) if (!ZF) goto L_b7d5; /* jcc 0xb7d5 */
    KG_T(0xb7b8) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb7bb) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb7bc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb7bd) ; /* nop  */
    KG_T(0xb7be) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb7bf) PUSH16(0xb7c2UL); { IP=0xb97a; return 1; } /* call 0xb97a */
  case 0xb7c2:
    KG_T(0xb7c2) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xb7c4) if (!ZF) goto L_b7d5; /* jcc 0xb7d5 */
    KG_T(0xb7c6) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb7c9) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb7ca) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb7cb) ; /* nop  */
    KG_T(0xb7cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb7cd) PUSH16(0xb7d0UL); { IP=0xb97a; return 1; } /* call 0xb97a */
  case 0xb7d0:
    KG_T(0xb7d0) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x2e */
    KG_T(0xb7d3) if (ZF) goto L_b75d; /* jcc 0xb75d */
 L_b7d5:
    KG_T(0xb7d5) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x22 */
    KG_T(0xb7d8) if (ZF) goto L_b7f4; /* jcc 0xb7f4 */
    KG_T(0xb7da) t=(R[6]&0xffffUL); v=0xafUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xaf */
    KG_T(0xb7de) if (ZF) goto L_b7f4; /* jcc 0xb7f4 */
    KG_T(0xb7e0) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0xb7e3) if (ZF) goto L_b7f4; /* jcc 0xb7f4 */
    KG_T(0xb7e5) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7d */
    KG_T(0xb7e8) if (ZF) goto L_b7f4; /* jcc 0xb7f4 */
    KG_T(0xb7ea) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x5d */
    KG_T(0xb7ed) if (ZF) goto L_b7f4; /* jcc 0xb7f4 */
    KG_T(0xb7ef) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x29 */
    KG_T(0xb7f2) if (!ZF) goto L_b802; /* jcc 0xb802 */
 L_b7f4:
    KG_T(0xb7f4) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb7f7) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb7f8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb7f9) ; /* nop  */
    KG_T(0xb7fa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb7fb) PUSH16(0xb7feUL); { IP=0xb97a; return 1; } /* call 0xb97a */
  case 0xb7fe:
    KG_T(0xb7fe) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb800) goto L_b7d5; /* jmp 0xb7d5 */
 L_b802:
    KG_T(0xb802) t=(R[6]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2c */
    KG_T(0xb805) if (ZF) { IP=0xb83e; return 1; } /* jcc 0xb83e */
    KG_T(0xb807) t=(R[6]&0xffffUL); v=0x3bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3b */
    KG_T(0xb80a) if (ZF) { IP=0xb83e; return 1; } /* jcc 0xb83e */
    KG_T(0xb80c) t=(R[6]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3a */
    KG_T(0xb80f) if (ZF) { IP=0xb83e; return 1; } /* jcc 0xb83e */
    KG_T(0xb811) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb814) if (ZF) { IP=0xb83e; return 1; } /* jcc 0xb83e */
    KG_T(0xb816) t=(R[6]&0xffffUL); v=0x21UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x21 */
    KG_T(0xb819) if (ZF) { IP=0xb83e; return 1; } /* jcc 0xb83e */
    KG_T(0xb81b) t=(R[6]&0xffffUL); v=0x3fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3f */
    KG_T(0xb81e) if (ZF) { IP=0xb83e; return 1; } /* jcc 0xb83e */
    KG_T(0xb820) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x62c2UL))&0xffffUL); /* mov ax, wds:[0x62c2] */
    KG_T(0xb823) ; /* nop  */
    KG_T(0xb824) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb825) PUSH16(0xb828UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xb828:
    KG_T(0xb828) WW(SB[3]+0x62c2UL,0x0UL); /* mov wds:[0x62c2], 0x0 */
    KG_T(0xb82e) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb831) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb834) ; /* nop  */
    KG_T(0xb835) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb836) PUSH16(0xb839UL); { IP=0xb644; return 1; } /* call 0xb644 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_86(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb839:
    KG_T(0xb839) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x56c5UL))&0xffUL); /* mov al, bds:[0x56c5] */
    KG_T(0xb83c) goto L_b843; /* jmp 0xb843 */
  case 0xb83e:
    KG_T(0xb83e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb840) WB(SB[3]+0x56c5UL,(R[0]&0xffUL)); /* mov bds:[0x56c5], al */
  case 0xb843: L_b843:
    KG_T(0xb843) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb844) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb846) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb847) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xb84a:
    KG_T(0xb84a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb84b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb84d) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb850) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb851) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb854) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb855) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb856) ; /* nop  */
    KG_T(0xb857) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb858) PUSH16(0xb85bUL); goto L_b97a; /* call 0xb97a */
  case 0xb85b:
    KG_T(0xb85b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb85d) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb860) if (!ZF) goto L_b874; /* jcc 0xb874 */
    KG_T(0xb862) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xb866) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb869) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb86a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb86b) ; /* nop  */
    KG_T(0xb86c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb86d) PUSH16(0xb870UL); goto L_b97a; /* call 0xb97a */
  case 0xb870:
    KG_T(0xb870) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb872) goto L_b878; /* jmp 0xb878 */
 L_b874:
    KG_T(0xb874) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_b878:
    KG_T(0xb878) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb87b) if (ZF) goto L_b881; /* jcc 0xb881 */
 L_b87d:
    KG_T(0xb87d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb87f) goto L_b89c; /* jmp 0xb89c */
 L_b881:
    KG_T(0xb881) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb884) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb885) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb886) ; /* nop  */
    KG_T(0xb887) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb888) PUSH16(0xb88bUL); goto L_b97a; /* call 0xb97a */
  case 0xb88b:
    KG_T(0xb88b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb88d) u=(RB(SB[3]+((R[3]+0x12faUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x12fa], 0x20 */
    KG_T(0xb892) if (ZF) goto L_b87d; /* jcc 0xb87d */
    KG_T(0xb894) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb897) WB(SB[3]+0x56c5UL,(R[0]&0xffUL)); /* mov bds:[0x56c5], al */
    KG_T(0xb89a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_b89c:
    KG_T(0xb89c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb89d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb89f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb8a0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb8a4:
    KG_T(0xb8a4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb8a5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb8a7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xb8aa) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb8ad) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb8af) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x12faUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x12fa] */
    KG_T(0xb8b3) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0xb8b5) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0xb8b7) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xb8b9) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0xb8bb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb8bc) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb8c0:
    KG_T(0xb8c0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb8c1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb8c3) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb8c6) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb8c7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb8c8) ; /* nop  */
    KG_T(0xb8c9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb8ca) PUSH16(0xb8cdUL); goto L_b97a; /* call 0xb97a */
  case 0xb8cd:
    KG_T(0xb8cd) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb8cf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x12faUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x12fa] */
    KG_T(0xb8d3) u=((R[0]&0xffUL))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x2 */
    KG_T(0xb8d5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb8d7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb8d8) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb8dc:
    KG_T(0xb8dc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb8dd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb8df) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb8e0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb8e1) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xb8e4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xb8e7) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, si */
    KG_T(0xb8e9) if (CF) goto L_b914; /* jcc 0xb914 */
 L_b8eb:
    KG_T(0xb8eb) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xb8ee) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xb8f1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb8f3) u=(RB(SB[3]+((R[3]+0x12faUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x12fa], 0x20 */
    KG_T(0xb8f8) if (!ZF) goto L_b907; /* jcc 0xb907 */
    KG_T(0xb8fa) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0xb8fc) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb8fe) ; /* nop  */
    KG_T(0xb8ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb900) PUSH16(0xb903UL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0xb903:
    KG_T(0xb903) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb905) if (!ZF) goto L_b910; /* jcc 0xb910 */
 L_b907:
    KG_T(0xb907) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb908) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb90a) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xb90c) if ((CF||ZF)) goto L_b8eb; /* jcc 0xb8eb */
    KG_T(0xb90e) goto L_b914; /* jmp 0xb914 */
 L_b910:
    KG_T(0xb910) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb912) goto L_b916; /* jmp 0xb916 */
 L_b914:
    KG_T(0xb914) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_b916:
    KG_T(0xb916) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb917) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb918) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb91a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb91b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xb91e:
    KG_T(0xb91e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb91f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb921) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb924) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb925) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb928) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb929) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb92a) ; /* nop  */
    KG_T(0xb92b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb92c) PUSH16(0xb92fUL); goto L_b97a; /* call 0xb97a */
  case 0xb92f:
    KG_T(0xb92f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb931) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb934) if (!ZF) goto L_b948; /* jcc 0xb948 */
    KG_T(0xb936) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xb93a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb93d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb93e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb93f) ; /* nop  */
    KG_T(0xb940) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb941) PUSH16(0xb944UL); goto L_b97a; /* call 0xb97a */
  case 0xb944:
    KG_T(0xb944) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb946) goto L_b94c; /* jmp 0xb94c */
 L_b948:
    KG_T(0xb948) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_b94c:
    KG_T(0xb94c) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb94f) if (!ZF) goto L_b971; /* jcc 0xb971 */
    KG_T(0xb951) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb954) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb955) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb956) ; /* nop  */
    KG_T(0xb957) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb958) PUSH16(0xb95bUL); goto L_b97a; /* call 0xb97a */
  case 0xb95b:
    KG_T(0xb95b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb95d) t=(R[6]&0xffffUL); v=0x43UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x43 */
    KG_T(0xb960) if (ZF) goto L_b971; /* jcc 0xb971 */
    KG_T(0xb962) t=(R[6]&0xffffUL); v=0x44UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x44 */
    KG_T(0xb965) if (ZF) goto L_b971; /* jcc 0xb971 */
    KG_T(0xb967) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb96a) WB(SB[3]+0x56c5UL,(R[0]&0xffUL)); /* mov bds:[0x56c5], al */
    KG_T(0xb96d) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb96f) goto L_b973; /* jmp 0xb973 */
 L_b971:
    KG_T(0xb971) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_b973:
    KG_T(0xb973) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb974) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb976) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb977) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb97a: L_b97a:
    KG_T(0xb97a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb97b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb97d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb97e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb97f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
 L_b982:
    KG_T(0xb982) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0xb985) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xb988) t=RW(SB[0]+((R[7])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wes:[di], ax */
    KG_T(0xb98b) if (CF) goto L_b99b; /* jcc 0xb99b */
    KG_T(0xb98d) u=(RW(SB[3]+0x62c2UL)+1)&0xffffUL; WW(SB[3]+0x62c2UL,u); /* inc wds:[0x62c2] */
    KG_T(0xb991) u=(RW(SB[0]+((R[7])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[7])&0xffffUL),u); /* inc wes:[di] */
    KG_T(0xb994) ; /* nop  */
    KG_T(0xb995) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb996) PUSH16(0xb999UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xb999:
    KG_T(0xb999) goto L_b9a6; /* jmp 0xb9a6 */
 L_b99b:
    KG_T(0xb99b) u=(RW(SB[0]+((R[7])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[7])&0xffffUL),u); /* inc wes:[di] */
    KG_T(0xb99e) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xb9a1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb9a3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
 L_b9a6:
    KG_T(0xb9a6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb9a8) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xb9ab) if (ZF) goto L_b982; /* jcc 0xb982 */
    KG_T(0xb9ad) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb9ae) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb9af) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb9b1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb9b2) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb9b6:
    KG_T(0xb9b6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb9b7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb9b9) t=(R[4]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x40 */
    KG_T(0xb9bc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb9bd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb9be) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0xb9c3) WB(SB[2]+((R[5]+0xfff3UL)&0xffffUL),0x20UL); /* mov bss:[bp+0xfff3], 0x20 */
    KG_T(0xb9c7) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffe4], 0x0 */
    KG_T(0xb9cc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xb9cf) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xb9d2) t=(R[0]&0xffffUL); v=0x40UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x40 */
    KG_T(0xb9d5) WW(SB[2]+((R[5]+0xffe0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe0], ax */
    KG_T(0xb9d8) WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffe2], dx */
    KG_T(0xb9db) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x12UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x12] */
    KG_T(0xb9de) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xb9e1) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx] */
    KG_T(0xb9e4) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x1 */
    KG_T(0xb9e8) if (!ZF) { IP=0xba0e; return 1; } /* jcc 0xba0e */
    KG_T(0xb9ea) LSEG(0,RW(SB[2]+((R[5]+0x14UL)&0xffffUL))); /* mov es, wss:[bp+0x14] */
    KG_T(0xb9ed) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xb9f0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb9f3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb9f5) u=(RB(SB[3]+((R[3]+0x12faUL)&0xffffUL)))&(0xcUL); ZF=(u)==0; /* test bds:[bx+0x12fa], 0xc */
    KG_T(0xb9fa) if (!ZF) goto L_ba08; /* jcc 0xba08 */
    KG_T(0xb9fc) LSEG(0,RW(SB[2]+((R[5]+0x14UL)&0xffffUL))); /* mov es, wss:[bp+0x14] */
    KG_T(0xb9ff) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xba02) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x27 */
    KG_T(0xba06) if (!ZF) { IP=0xba0e; return 1; } /* jcc 0xba0e */
 L_ba08:
    KG_T(0xba08) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff1], 0x1 */
    KG_T(0xba0c) { IP=0xba12; return 1; } /* jmp 0xba12 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_87(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xba0e:
    KG_T(0xba0e) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff1], 0x0 */
  case 0xba12:
    KG_T(0xba12) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff4], 0x1 */
    KG_T(0xba16) LSEG(0,RW(SB[2]+((R[5]+0x14UL)&0xffffUL))); /* mov es, wss:[bp+0x14] */
    KG_T(0xba19) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7])&0xffffUL)))&0xffffUL); /* mov ax, wes:[di] */
    KG_T(0xba1c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[di+0x2] */
    KG_T(0xba20) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe6], ax */
    KG_T(0xba23) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffe8], dx */
    KG_T(0xba26) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xba29) R[1]=(R[1]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov cx, wes:[bx] */
    KG_T(0xba2c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[bx+0x2] */
    KG_T(0xba30) WW(SB[2]+((R[5]+0xffd8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xffd8], cx */
    KG_T(0xba33) WW(SB[2]+((R[5]+0xffdaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffda], si */
    KG_T(0xba36) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0xba3a) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffec], 0x1 */
    KG_T(0xba3f) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffee], 0x0 */
    KG_T(0xba44) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xba46) if ((CF||ZF)) goto L_ba4b; /* jcc 0xba4b */
    KG_T(0xba48) { IP=0xbda4; return 1; } /* jmp 0xbda4 */
 L_ba4b:
    KG_T(0xba4b) t=RB(SB[2]+((R[5]+0xfff1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff1], 0x0 */
    KG_T(0xba4f) if (ZF) goto L_ba58; /* jcc 0xba58 */
    KG_T(0xba51) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff1], 0x0 */
    KG_T(0xba55) goto L_baf6; /* jmp 0xbaf6 */
 L_ba58:
    KG_T(0xba58) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x3 */
    KG_T(0xba5c) if (!ZF) goto L_ba65; /* jcc 0xba65 */
    KG_T(0xba5e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff3UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff3] */
    KG_T(0xba61) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0xba63) goto L_ba6b; /* jmp 0xba6b */
 L_ba65:
    KG_T(0xba65) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe6] */
    KG_T(0xba68) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xffe8] */
 L_ba6b:
    KG_T(0xba6b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xba6d) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xba70) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffea], 0x3 */
    KG_T(0xba74) if (!ZF) goto L_ba7d; /* jcc 0xba7d */
    KG_T(0xba76) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff3UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff3] */
    KG_T(0xba79) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0xba7b) goto L_ba84; /* jmp 0xba84 */
 L_ba7d:
    KG_T(0xba7d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0xba80) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4796UL))&0xffffUL); /* mov dx, wds:[0x4796] */
 L_ba84:
    KG_T(0xba84) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xba87) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xba8a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xba8b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xba8c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xba8d) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xba90) t=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2] */
    KG_T(0xba94) t=RW(SB[0]+((R[3])&0xffffUL)); PUSH16(t); /* push wes:[bx] */
    KG_T(0xba97) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0xba9a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xba9b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xba9c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff4] */
    KG_T(0xba9f) ; /* nop  */
    KG_T(0xbaa0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbaa1) PUSH16(0xbaa4UL); { IP=0xbdae; return 1; } /* call 0xbdae */
  case 0xbaa4:
    KG_T(0xbaa4) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xbaa7) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xbaa9) if (ZF) goto L_bac4; /* jcc 0xbac4 */
    KG_T(0xbaab) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0xbaae) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4796UL))&0xffffUL); /* mov dx, wds:[0x4796] */
    KG_T(0xbab2) WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffdc], ax */
    KG_T(0xbab5) WW(SB[2]+((R[5]+0xffdeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffde], dx */
    KG_T(0xbab8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0xbabb) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe4], ax */
    KG_T(0xbabe) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0xbac1) WW(SB[2]+((R[5]+0xffd6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffd6], ax */
 L_bac4:
    KG_T(0xbac4) t=RB(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfff2], 0x0 */
    KG_T(0xbac8) if (!ZF) goto L_badf; /* jcc 0xbadf */
    KG_T(0xbaca) t=RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff5], 0x0 */
    KG_T(0xbace) if (!ZF) goto L_bad3; /* jcc 0xbad3 */
    KG_T(0xbad0) { IP=0xbc52; return 1; } /* jmp 0xbc52 */
 L_bad3:
    KG_T(0xbad3) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xbad6) ; /* nop  */
    KG_T(0xbad7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbad8) PUSH16(0xbadbUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xbadb:
    KG_T(0xbadb) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
 L_badf:
    KG_T(0xbadf) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff4], 0x0 */
    KG_T(0xbae3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0xbae6) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4796UL))&0xffffUL); /* mov dx, wds:[0x4796] */
    KG_T(0xbaea) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xbaeb) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe6], ax */
    KG_T(0xbaee) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffe8], dx */
    KG_T(0xbaf1) ; /* nop  */
    KG_T(0xbaf2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbaf3) PUSH16(0xbaf6UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xbaf6: L_baf6:
    KG_T(0xbaf6) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0xbafa) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xbafd) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xbaff) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x2433], 0x8 */
    KG_T(0xbb04) if (ZF) goto L_bb09; /* jcc 0xbb09 */
    KG_T(0xbb06) goto L_bba8; /* jmp 0xbba8 */
 L_bb09:
    KG_T(0xbb09) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov bx, wds:[0x4794] */
    KG_T(0xbb0d) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7f */
    KG_T(0xbb11) if (!ZF) goto L_bb20; /* jcc 0xbb20 */
    KG_T(0xbb13) t=RW(SB[3]+0x4a84UL); v=RW(SB[3]+((0x4a84UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a84] */
    KG_T(0xbb17) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7e */
    KG_T(0xbb1b) if (ZF) goto L_bb20; /* jcc 0xbb20 */
    KG_T(0xbb1d) goto L_bba8; /* jmp 0xbba8 */
 L_bb20:
    KG_T(0xbb20) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0xbb24) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2e */
    KG_T(0xbb28) if (!ZF) goto L_bb32; /* jcc 0xbb32 */
    KG_T(0xbb2a) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffea], 0x1 */
    KG_T(0xbb2f) goto L_ba4b; /* jmp 0xba4b */
 L_bb32:
    KG_T(0xbb32) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2d */
    KG_T(0xbb36) if (!ZF) goto L_bb40; /* jcc 0xbb40 */
    KG_T(0xbb38) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xffea], 0x2 */
    KG_T(0xbb3d) goto L_ba4b; /* jmp 0xba4b */
 L_bb40:
    KG_T(0xbb40) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0xbb45) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xbb48) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xbb4a) u=(RB(SB[3]+((R[3]+0x12faUL)&0xffffUL)))&(0xcUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x12fa], 0xc */
    KG_T(0xbb4f) if (!ZF) goto L_bb95; /* jcc 0xbb95 */
    KG_T(0xbb51) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov bx, wds:[0x4794] */
    KG_T(0xbb55) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x27 */
    KG_T(0xbb59) if (ZF) goto L_bb5e; /* jcc 0xbb5e */
    KG_T(0xbb5b) goto L_ba4b; /* jmp 0xba4b */
 L_bb5e:
    KG_T(0xbb5e) goto L_bb95; /* jmp 0xbb95 */
 L_bb60:
    KG_T(0xbb60) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xbb64) if (!ZF) goto L_bb9b; /* jcc 0xbb9b */
    KG_T(0xbb66) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_bb6a:
    KG_T(0xbb6a) ; /* nop  */
    KG_T(0xbb6b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbb6c) PUSH16(0xbb6fUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xbb6f:
    KG_T(0xbb6f) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0xbb73) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2e */
    KG_T(0xbb77) if (ZF) goto L_bb60; /* jcc 0xbb60 */
    KG_T(0xbb79) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xbb7c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xbb7e) u=(RB(SB[3]+((R[3]+0x12faUL)&0xffffUL)))&(0xcUL); ZF=(u)==0; /* test bds:[bx+0x12fa], 0xc */
    KG_T(0xbb83) if (!ZF) goto L_bb8f; /* jcc 0xbb8f */
    KG_T(0xbb85) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov bx, wds:[0x4794] */
    KG_T(0xbb89) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x27 */
    KG_T(0xbb8d) if (!ZF) goto L_bb9b; /* jcc 0xbb9b */
 L_bb8f:
    KG_T(0xbb8f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xbb93) if (ZF) goto L_bb6a; /* jcc 0xbb6a */
 L_bb95:
    KG_T(0xbb95) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xbb99) goto L_bb6a; /* jmp 0xbb6a */
 L_bb9b:
    KG_T(0xbb9b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbb9e) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0xbb9f) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xbba0) ; /* nop  */
    KG_T(0xbba1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbba2) PUSH16(0xbba5UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xbba5:
    KG_T(0xbba5) goto L_ba4b; /* jmp 0xba4b */
 L_bba8:
    KG_T(0xbba8) R[7]=(R[7]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov di, 0xffff */
    KG_T(0xbbab) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xbbaf) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffee] */
    KG_T(0xbbb2) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xbbb4) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffc0] */
    KG_T(0xbbb7) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
 L_bbb9:
    KG_T(0xbbb9) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0xbbbd) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x7f */
    KG_T(0xbbc1) if (!ZF) goto L_bbd6; /* jcc 0xbbd6 */
    KG_T(0xbbc3) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd4] */
    KG_T(0xbbc6) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, ax */
    KG_T(0xbbc8) if (!CF) goto L_bbd7; /* jcc 0xbbd7 */
    KG_T(0xbbca) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffec] */
    KG_T(0xbbcd) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0xbbcf) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xbbd0) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xbbd1) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* inc wss:[bp+0xffee] */
    KG_T(0xbbd4) goto L_bbd7; /* jmp 0xbbd7 */
 L_bbd6:
    KG_T(0xbbd6) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_bbd7:
    KG_T(0xbbd7) ; /* nop  */
    KG_T(0xbbd8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbbd9) PUSH16(0xbbdcUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xbbdc:
    KG_T(0xbbdc) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0xbbe0) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0xa */
    KG_T(0xbbe4) if (!ZF) goto L_bbea; /* jcc 0xbbea */
    KG_T(0xbbe6) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_bbea:
    KG_T(0xbbea) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xbbed) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xbbef) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x2433], 0x8 */
    KG_T(0xbbf4) if (!ZF) goto L_bbb9; /* jcc 0xbbb9 */
    KG_T(0xbbf6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov bx, wds:[0x4794] */
    KG_T(0xbbfa) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x7f */
    KG_T(0xbbfe) if (!ZF) goto L_bc0a; /* jcc 0xbc0a */
    KG_T(0xbc00) t=RW(SB[3]+0x4a84UL); v=RW(SB[3]+((0x4a84UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a84] */
    KG_T(0xbc04) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x7e */
    KG_T(0xbc08) if (!ZF) goto L_bbb9; /* jcc 0xbbb9 */
 L_bc0a:
    KG_T(0xbc0a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0xbc0d) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xbc10) ; /* nop  */
    KG_T(0xbc11) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbc12) PUSH16(0xbc15UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xbc15:
    KG_T(0xbc15) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x2 */
    KG_T(0xbc19) if (!ZF) goto L_bc25; /* jcc 0xbc25 */
    KG_T(0xbc1b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xbc1f) if (ZF) goto L_bc25; /* jcc 0xbc25 */
    KG_T(0xbc21) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff5], 0x1 */
 L_bc25:
    KG_T(0xbc25) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x1 */
    KG_T(0xbc29) if (!ZF) goto L_bc47; /* jcc 0xbc47 */
    KG_T(0xbc2b) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffc], 0x1 */
    KG_T(0xbc2f) if ((ZF||(SF!=OF))) goto L_bc47; /* jcc 0xbc47 */
    KG_T(0xbc31) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xbc35) if (ZF) { IP=0xbc52; return 1; } /* jcc 0xbc52 */
    KG_T(0xbc37) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0xbc3b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xbc3e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xbc40) u=(RB(SB[3]+((R[3]+0x12faUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x12fa], 0x20 */
    KG_T(0xbc45) if (ZF) { IP=0xbc52; return 1; } /* jcc 0xbc52 */
 L_bc47:
    KG_T(0xbc47) u=(RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),u); /* inc wss:[bp+0xffec] */
    KG_T(0xbc4a) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x3UL); /* mov wss:[bp+0xffea], 0x3 */
    KG_T(0xbc4f) goto L_ba4b; /* jmp 0xba4b */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_88(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xbc52:
    KG_T(0xbc52) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffec], 0x1 */
    KG_T(0xbc57) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xbc59) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffee] */
    KG_T(0xbc5c) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xbc5e) WW(SB[2]+((R[5]+R[6]+0xffc0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+si+0xffc0], ax */
    KG_T(0xbc61) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xbc64) t=RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffe4], ax */
    KG_T(0xbc67) if (!ZF) goto L_bc6c; /* jcc 0xbc6c */
    KG_T(0xbc69) goto L_bd88; /* jmp 0xbd88 */
 L_bc6c:
    KG_T(0xbc6c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0xbc6f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffdc] */
    KG_T(0xbc72) ; /* nop  */
    KG_T(0xbc73) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbc74) PUSH16(0xbc77UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xbc77:
    KG_T(0xbc77) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xbc7a) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx] */
    KG_T(0xbc7d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xdUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0xd] */
    KG_T(0xbc81) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xfUL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0xf] */
    KG_T(0xbc85) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xffe4] */
    KG_T(0xbc88) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xbc8b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xbc8e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xbc91) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xbc94) WW(SB[3]+0x3558UL,(R[0]&0xffffUL)); /* mov wds:[0x3558], ax */
    KG_T(0xbc97) WW(SB[3]+0x355aUL,(R[2]&0xffffUL)); /* mov wds:[0x355a], dx */
    KG_T(0xbc9b) WW(SB[3]+0x355cUL,(R[0]&0xffffUL)); /* mov wds:[0x355c], ax */
    KG_T(0xbc9e) WW(SB[3]+0x355eUL,(R[2]&0xffffUL)); /* mov wds:[0x355e], dx */
    KG_T(0xbca2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_bca5:
    KG_T(0xbca5) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xbca8) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x7f */
    KG_T(0xbcac) if (!ZF) goto L_bcb6; /* jcc 0xbcb6 */
    KG_T(0xbcae) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xbcaf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xbcb2) t=(R[0]&0xffUL); v=0x7eUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x7e */
    KG_T(0xbcb4) goto L_bcb9; /* jmp 0xbcb9 */
 L_bcb6:
    KG_T(0xbcb6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
 L_bcb9:
    KG_T(0xbcb9) t=RW(SB[3]+0x355cUL); v=RW(SB[3]+((0x355cUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x355c] */
    KG_T(0xbcbd) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xbcc0) t=RW(SB[3]+0x355cUL); v=RW(SB[3]+((0x355cUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x355c] */
    KG_T(0xbcc4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xbcc7) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xbcc9) t=(R[0]&0xffUL); v=0x3fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x3f */
    KG_T(0xbccb) if (!ZF) goto L_bd14; /* jcc 0xbd14 */
    KG_T(0xbccd) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x7fUL); WB(SB[0]+((R[3])&0xffffUL),u); /* and bes:[bx], 0x7f */
    KG_T(0xbcd1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffec] */
    KG_T(0xbcd4) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0xbcd7) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xbcd9) t=RW(SB[2]+((R[5]+R[7]+0xffc0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+di+0xffc0], ax */
    KG_T(0xbcdc) if (!ZF) goto L_bd11; /* jcc 0xbd11 */
    KG_T(0xbcde) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xbce1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffee] */
    KG_T(0xbce4) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xbce6) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xffc0] */
    KG_T(0xbce9) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0xbcec) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe0] */
 L_bcef:
    KG_T(0xbcef) t=RW(SB[3]+0x355cUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x355c], cx */
    KG_T(0xbcf3) if (!CF) goto L_bd01; /* jcc 0xbd01 */
    KG_T(0xbcf5) u=(RW(SB[3]+0x355cUL)+1)&0xffffUL; WW(SB[3]+0x355cUL,u); /* inc wds:[0x355c] */
    KG_T(0xbcf9) t=RW(SB[3]+0x355cUL); v=RW(SB[3]+((0x355cUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x355c] */
    KG_T(0xbcfd) WB(SB[0]+((R[6])&0xffffUL),0x6fUL); /* mov bes:[si], 0x6f */
 L_bd01:
    KG_T(0xbd01) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xbd02) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffec] */
    KG_T(0xbd05) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xbd06) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xbd07) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[bx], ax */
    KG_T(0xbd09) if (ZF) goto L_bcef; /* jcc 0xbcef */
    KG_T(0xbd0b) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffee], di */
    KG_T(0xbd0e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_bd11:
    KG_T(0xbd11) u=(RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),u); /* inc wss:[bp+0xffec] */
 L_bd14:
    KG_T(0xbd14) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x355cUL))&0xffffUL); /* mov ax, wds:[0x355c] */
    KG_T(0xbd17) t=RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xffe0], ax */
    KG_T(0xbd1a) if ((CF||ZF)) goto L_bd20; /* jcc 0xbd20 */
    KG_T(0xbd1c) u=(RW(SB[3]+0x355cUL)+1)&0xffffUL; WW(SB[3]+0x355cUL,u); /* inc wds:[0x355c] */
 L_bd20:
    KG_T(0xbd20) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xbd23) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0xbd25) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xbd26) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx], 0x80 */
    KG_T(0xbd2a) if (!ZF) goto L_bd2f; /* jcc 0xbd2f */
    KG_T(0xbd2c) goto L_bca5; /* jmp 0xbca5 */
 L_bd2f:
    KG_T(0xbd2f) u=(RW(SB[3]+0x355cUL)-1)&0xffffUL; WW(SB[3]+0x355cUL,u); /* dec wds:[0x355c] */
    KG_T(0xbd33) t=RW(SB[3]+0x355cUL); v=RW(SB[3]+((0x355cUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x355c] */
    KG_T(0xbd37) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x7fUL); WB(SB[0]+((R[3])&0xffffUL),u); /* and bes:[bx], 0x7f */
    KG_T(0xbd3b) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0xbd3e) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xffc0] */
    KG_T(0xbd41) t=RW(SB[2]+((R[3]+R[7])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bx+di], 0x0 */
    KG_T(0xbd45) if (ZF) goto L_bd73; /* jcc 0xbd73 */
    KG_T(0xbd47) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xbd49) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0xbd4b) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xffc0] */
    KG_T(0xbd4e) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffd6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffd6] */
 L_bd51:
    KG_T(0xbd51) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xbd52) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xbd53) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbd55) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xbd56) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0xbd58) if (SF==OF) goto L_bd73; /* jcc 0xbd73 */
    KG_T(0xbd5a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x355cUL))&0xffffUL); /* mov ax, wds:[0x355c] */
    KG_T(0xbd5d) t=RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffe0], ax */
    KG_T(0xbd60) if ((CF||ZF)) goto L_bd73; /* jcc 0xbd73 */
    KG_T(0xbd62) u=(RW(SB[3]+0x355cUL)+1)&0xffffUL; WW(SB[3]+0x355cUL,u); /* inc wds:[0x355c] */
    KG_T(0xbd66) t=RW(SB[3]+0x355cUL); v=RW(SB[3]+((0x355cUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x355c] */
    KG_T(0xbd6a) WB(SB[0]+((R[6])&0xffffUL),0x6fUL); /* mov bes:[si], 0x6f */
    KG_T(0xbd6e) t=RW(SB[3]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx], 0x0 */
    KG_T(0xbd71) if (!ZF) goto L_bd51; /* jcc 0xbd51 */
 L_bd73:
    KG_T(0xbd73) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0xbd76) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4796UL))&0xffffUL); /* mov dx, wds:[0x4796] */
    KG_T(0xbd7a) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xbd7d) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xbd80) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0xbd84) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xbd86) goto L_bda6; /* jmp 0xbda6 */
 L_bd88:
    KG_T(0xbd88) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0xbd8b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffd8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffd8] */
    KG_T(0xbd8e) ; /* nop  */
    KG_T(0xbd8f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbd90) PUSH16(0xbd93UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xbd93:
    KG_T(0xbd93) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0xbd96) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4796UL))&0xffffUL); /* mov dx, wds:[0x4796] */
    KG_T(0xbd9a) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xbd9d) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xbda0) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
  case 0xbda4:
    KG_T(0xbda4) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_bda6:
    KG_T(0xbda6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xbda7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xbda8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbdaa) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbdab) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0xbdae:
    KG_T(0xbdae) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbdaf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbdb1) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0xbdb4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbdb5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xbdb6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbdb7) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xa] */
    KG_T(0xbdba) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xbdbd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x9UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x9] */
    KG_T(0xbdc1) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xbdc4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0xbUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0xb] */
    KG_T(0xbdc8) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0xbdcb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x1] */
    KG_T(0xbdcf) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x3UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[di+0x3] */
    KG_T(0xbdd3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbdd5) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xbdd8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x5UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x5] */
    KG_T(0xbddc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x7UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[di+0x7] */
    KG_T(0xbde0) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xbde3) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff0], dx */
    KG_T(0xbde6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xbde9) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0xbded) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x12UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x12] */
    KG_T(0xbdf0) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x14UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x14] */
    KG_T(0xbdf3) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xbdf6) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xe] */
    KG_T(0xbdf9) if ((CF||ZF)) goto L_bdfe; /* jcc 0xbdfe */
    KG_T(0xbdfb) { IP=0xbeaa; return 1; } /* jmp 0xbeaa */
 L_bdfe:
    KG_T(0xbdfe) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_be00:
    KG_T(0xbe00) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0xbe03) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbe06) ; /* nop  */
    KG_T(0xbe07) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbe08) PUSH16(0xbe0bUL); { IP=0x5d78; return 1; } /* call 0x5d78 */
  case 0xbe0b:
    KG_T(0xbe0b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xbe0e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xbe10) if (!ZF) goto L_be15; /* jcc 0xbe15 */
    KG_T(0xbe12) { IP=0xbee6; return 1; } /* jmp 0xbee6 */
 L_be15:
    KG_T(0xbe15) t=RB(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffec], 0x0 */
    KG_T(0xbe19) if (ZF) goto L_be27; /* jcc 0xbe27 */
    KG_T(0xbe1b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xbe1e) WW(SB[3]+0x4798UL,(R[0]&0xffffUL)); /* mov wds:[0x4798], ax */
    KG_T(0xbe21) WB(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffec], 0x0 */
    KG_T(0xbe25) goto L_be74; /* jmp 0xbe74 */
 L_be27:
    KG_T(0xbe27) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbe2a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4798UL))&0xffffUL); /* mov bx, wds:[0x4798] */
    KG_T(0xbe2e) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbe30) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbe32) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbe34) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbe36) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xbe3b) if (ZF) goto L_be54; /* jcc 0xbe54 */
    KG_T(0xbe3d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbe3f) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbe41) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbe43) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbe45) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wes:[bx] */
    KG_T(0xbe48) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbe4a) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbe4c) LSEG(0,RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); /* mov es, wss:[bp+0xfff0] */
    KG_T(0xbe4f) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0xffee] */
    KG_T(0xbe52) goto L_be6e; /* jmp 0xbe6e */
 L_be54:
    KG_T(0xbe54) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbe56) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbe58) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbe5a) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbe5c) u=(RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x2], 0x80 */
    KG_T(0xbe61) if (!ZF) goto L_be66; /* jcc 0xbe66 */
    KG_T(0xbe63) { IP=0xbee6; return 1; } /* jmp 0xbee6 */
 L_be66:
    KG_T(0xbe66) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbe68) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbe6a) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbe6c) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
 L_be6e:
    KG_T(0xbe6e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xbe71) WW(SB[3]+0x4798UL,(R[0]&0xffffUL)); /* mov wds:[0x4798], ax */
 L_be74:
    KG_T(0xbe74) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xbe77) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xffff] */
    KG_T(0xbe7a) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xbe7c) t=RW(SB[3]+0x4798UL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4798UL,u); /* add wds:[0x4798], cx */
    KG_T(0xbe80) t=RW(SB[3]+0x4798UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x4798], ax */
    KG_T(0xbe84) if ((!CF&&!ZF)) { IP=0xbee6; return 1; } /* jcc 0xbee6 */
    KG_T(0xbe86) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbe89) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4798UL))&0xffffUL); /* mov bx, wds:[0x4798] */
    KG_T(0xbe8d) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbe8f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbe91) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbe93) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbe95) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0xbe99) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xbe9b) t=(R[0]&0xffUL); v=(R[1]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, cl */
    KG_T(0xbe9d) if (!ZF) { IP=0xbee6; return 1; } /* jcc 0xbee6 */
    KG_T(0xbe9f) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xbea0) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbea2) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xe] */
    KG_T(0xbea5) if ((!CF&&!ZF)) { IP=0xbeaa; return 1; } /* jcc 0xbeaa */
    KG_T(0xbea7) goto L_be00; /* jmp 0xbe00 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_89(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xbeaa:
    KG_T(0xbeaa) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbead) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4798UL))&0xffffUL); /* mov bx, wds:[0x4798] */
    KG_T(0xbeb1) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbeb3) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbeb5) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbeb7) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbeb9) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xbebe) if (ZF) goto L_beea; /* jcc 0xbeea */
    KG_T(0xbec0) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xbec3) WB(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov bes:[bx], 0x1 */
    KG_T(0xbec7) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbeca) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4798UL))&0xffffUL); /* mov bx, wds:[0x4798] */
    KG_T(0xbece) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbed0) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbed2) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbed4) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbed6) R[7]=(R[7]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov di, wes:[bx] */
    KG_T(0xbed9) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xbedb) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xbedd) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xffeeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xffee] */
    KG_T(0xbee0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+di+0x2] */
    KG_T(0xbee4) goto L_bf14; /* jmp 0xbf14 */
  case 0xbee6: L_bee6:
    KG_T(0xbee6) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xbee8) goto L_bf14; /* jmp 0xbf14 */
 L_beea:
    KG_T(0xbeea) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbeec) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbeee) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbef0) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbef2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0xbef6) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0xbef8) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xbefb) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xbefe) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xbf00) if (!ZF) goto L_bee6; /* jcc 0xbee6 */
    KG_T(0xbf02) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbf05) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4798UL))&0xffffUL); /* mov bx, wds:[0x4798] */
    KG_T(0xbf09) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbf0b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbf0d) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbf0f) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbf11) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
 L_bf14:
    KG_T(0xbf14) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xbf15) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xbf16) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbf18) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbf19) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0xbf1c:
    KG_T(0xbf1c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbf1d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbf1f) t=(R[4]&0xffffUL); v=0x16UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x16 */
    KG_T(0xbf22) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbf23) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xbf24) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbf25) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x26e9UL))&0xffffUL); /* mov ax, wds:[0x26e9] */
    KG_T(0xbf28) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbf2a) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbf2c) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbf2e) t=(R[0]&0xffffUL); v=0x4e5cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4e5c */
    KG_T(0xbf31) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xbf34) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffa], ds */
    KG_T(0xbf37) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0xbf39) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffec], ax */
    KG_T(0xbf3c) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffea], ax */
    KG_T(0xbf3f) t=RB(SB[3]+0x4aaeUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4aae], al */
    KG_T(0xbf43) if (ZF) goto L_bf52; /* jcc 0xbf52 */
    KG_T(0xbf45) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0xbf48) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbf49) ; /* nop  */
    KG_T(0xbf4a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbf4b) PUSH16(0xbf4eUL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0xbf4e:
    KG_T(0xbf4e) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xbf4f) { IP=0xc299; return 1; } /* jmp 0xc299 */
 L_bf52:
    KG_T(0xbf52) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xe] */
    KG_T(0xbf55) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x10UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x10] */
    KG_T(0xbf58) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xbf5a) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0xbf5d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xa] */
    KG_T(0xbf60) if ((!CF&&!ZF)) goto L_bfd1; /* jcc 0xbfd1 */
    KG_T(0xbf62) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff8] */
 L_bf65:
    KG_T(0xbf65) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbf68) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbf6b) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbf6d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbf6f) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xbf71) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbf73) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xbf75) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xbf77) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0xbf7a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0xbf7e) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xbf80) t=(R[0]&0xffUL); v=(R[1]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, cl */
    KG_T(0xbf82) if (!ZF) goto L_bfce; /* jcc 0xbfce */
    KG_T(0xbf84) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x26ebUL))&0xffffUL); /* mov ax, wds:[0x26eb] */
    KG_T(0xbf87) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbf89) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbf8b) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbf8d) t=(R[0]&0xffffUL); v=0x4e5cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4e5c */
    KG_T(0xbf90) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xbf92) if (CF) goto L_bfce; /* jcc 0xbfce */
    KG_T(0xbf94) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffea], si */
    KG_T(0xbf97) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xffec], es */
    KG_T(0xbf9a) u=(RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[si+0x1], 0x80 */
    KG_T(0xbf9f) if (ZF) goto L_bfae; /* jcc 0xbfae */
    KG_T(0xbfa1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0xbfa4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbfa6) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbfa8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x5438UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x5438] */
    KG_T(0xbfac) goto L_bfb8; /* jmp 0xbfb8 */
 L_bfae:
    KG_T(0xbfae) u=(RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[si+0x2], 0x80 */
    KG_T(0xbfb3) if (ZF) goto L_bfce; /* jcc 0xbfce */
    KG_T(0xbfb5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wes:[si] */
 L_bfb8:
    KG_T(0xbfb8) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbfba) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbfbc) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbfbe) t=(R[0]&0xffffUL); v=0x4e5cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4e5c */
    KG_T(0xbfc1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbfc3) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffa], ds */
    KG_T(0xbfc6) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xbfc7) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbfc9) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xa] */
    KG_T(0xbfcc) if ((CF||ZF)) goto L_bf65; /* jcc 0xbf65 */
 L_bfce:
    KG_T(0xbfce) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff8], si */
 L_bfd1:
    KG_T(0xbfd1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x62beUL))&0xffffUL); /* mov ax, wds:[0x62be] */
    KG_T(0xbfd4) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0xbfd7) if ((CF||ZF)) goto L_bfeb; /* jcc 0xbfeb */
    KG_T(0xbfd9) R[0]=(R[0]&0xffff0000UL)|((0xfaUL)&0xffffUL); /* mov ax, 0xfa */
    KG_T(0xbfdc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbfdd) ; /* nop  */
    KG_T(0xbfde) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbfdf) PUSH16(0xbfe2UL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0xbfe2:
    KG_T(0xbfe2) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xbfe3) WB(SB[3]+0x4aaeUL,0x1UL); /* mov bds:[0x4aae], 0x1 */
    KG_T(0xbfe8) { IP=0xc299; return 1; } /* jmp 0xc299 */
 L_bfeb:
    KG_T(0xbfeb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xbfee) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wss:[bp+0xe] */
    KG_T(0xbff1) if (!ZF) goto L_bffc; /* jcc 0xbffc */
    KG_T(0xbff3) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wss:[bp+0x10] */
    KG_T(0xbff6) if (!ZF) goto L_bffc; /* jcc 0xbffc */
    KG_T(0xbff8) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xbffa) goto L_bffe; /* jmp 0xbffe */
 L_bffc:
    KG_T(0xbffc) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_bffe:
    KG_T(0xbffe) WB(SB[2]+((R[5]+0xffefUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffef], al */
    KG_T(0xc001) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xc004) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff8] */
    KG_T(0xc007) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xc009) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0xc00b) if (CF) goto L_c06d; /* jcc 0xc06d */
    KG_T(0xc00d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xc010) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, cx */
    KG_T(0xc012) if (!ZF) goto L_c02a; /* jcc 0xc02a */
    KG_T(0xc014) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wss:[bp+0xc] */
    KG_T(0xc017) if (!ZF) goto L_c02a; /* jcc 0xc02a */
    KG_T(0xc019) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0xc01c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0xc020) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xc022) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc025) t=(R[0]&0xffUL); v=RB(SB[0]+((R[7])&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, bes:[di] */
    KG_T(0xc028) if (!ZF) goto L_c06d; /* jcc 0xc06d */
 L_c02a:
    KG_T(0xc02a) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xffeaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xffea] */
    KG_T(0xc02d) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xc032) if (ZF) goto L_c047; /* jcc 0xc047 */
    KG_T(0xc034) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xc037) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc039) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc03b) t=(R[0]&0xffffUL); v=0x543aUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x543a */
    KG_T(0xc03e) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xc041) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0xc044) { IP=0xc240; return 1; } /* jmp 0xc240 */
 L_c047:
    KG_T(0xc047) u=(RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx+0x2], 0x80 */
    KG_T(0xc04c) if (!ZF) goto L_c051; /* jcc 0xc051 */
    KG_T(0xc04e) { IP=0xc23a; return 1; } /* jmp 0xc23a */
 L_c051:
    KG_T(0xc051) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xc052) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xc053) R[0]=(R[0]&0xffff0000UL)|((0x80UL)&0xffffUL); /* mov ax, 0x80 */
    KG_T(0xc056) ; /* nop  */
    KG_T(0xc057) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc058) PUSH16(0xc05bUL); { IP=0xc590; return 1; } /* call 0xc590 */
  case 0xc05b:
    KG_T(0xc05b) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xc05c) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xc05d) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xc060) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xc063) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xc065) if (!ZF) goto L_c06a; /* jcc 0xc06a */
    KG_T(0xc067) { IP=0xc299; return 1; } /* jmp 0xc299 */
 L_c06a:
    KG_T(0xc06a) { IP=0xc240; return 1; } /* jmp 0xc240 */
 L_c06d:
    KG_T(0xc06d) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc070) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov cl, bes:[di] */
    KG_T(0xc073) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0xc075) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xc077) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xc079) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xc07b) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0xc07d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xc07f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0xc082) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xc084) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xc087) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xc08a) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc08c) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x2], bl */
    KG_T(0xc090) if (!ZF) { IP=0xc0a3; return 1; } /* jcc 0xc0a3 */
    KG_T(0xc092) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc093) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc094) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc096) ; /* nop  */
    KG_T(0xc097) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc098) PUSH16(0xc09bUL); { IP=0xc590; return 1; } /* call 0xc590 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_90(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc09b:
    KG_T(0xc09b) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xc09e) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xc0a1) goto L_c120; /* jmp 0xc120 */
  case 0xc0a3:
    KG_T(0xc0a3) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc0a5) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x2], 0x0 */
    KG_T(0xc0aa) if (ZF) goto L_c0ee; /* jcc 0xc0ee */
    KG_T(0xc0ac) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0xc0af) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc0b0) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffec] */
    KG_T(0xc0b3) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffea] */
    KG_T(0xc0b6) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc0b9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc0bc) ; /* nop  */
    KG_T(0xc0bd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc0be) PUSH16(0xc0c1UL); { IP=0xc2a2; return 1; } /* call 0xc2a2 */
  case 0xc0c1:
    KG_T(0xc0c1) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xc0c4) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xc0c7) t=RB(SB[2]+((R[5]+0xffefUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffef], 0x0 */
    KG_T(0xc0cb) if (ZF) goto L_c120; /* jcc 0xc120 */
    KG_T(0xc0cd) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc0d0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc0d3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc0d5) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc0d7) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc0d9) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc0db) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff0] */
    KG_T(0xc0de) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc0e0) t=(R[0]&0xffffUL); v=0x4e5cUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4e5c */
    KG_T(0xc0e3) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc0e6) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc0e7) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc0e7; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc0e9) WW(SB[3]+0x26e9UL,(R[0]&0xffffUL)); /* mov wds:[0x26e9], ax */
    KG_T(0xc0ec) goto L_c120; /* jmp 0xc120 */
 L_c0ee:
    KG_T(0xc0ee) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc0f1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc0f4) u=((R[0]&0xffUL))|(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0x80 */
    KG_T(0xc0f6) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc0f8) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x2], al */
    KG_T(0xc0fc) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff0], si */
    KG_T(0xc0ff) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff2], es */
    KG_T(0xc102) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x26ebUL))&0xffffUL); /* mov ax, wds:[0x26eb] */
    KG_T(0xc105) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc107) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc109) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc10b) t=(R[0]&0xffffUL); v=0x4e5cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4e5c */
    KG_T(0xc10e) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xc110) if (!CF) goto L_c120; /* jcc 0xc120 */
    KG_T(0xc112) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xc114) t=(R[0]&0xffffUL); v=0x4e5cUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4e5c */
    KG_T(0xc117) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc11a) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc11b) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc11b; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc11d) WW(SB[3]+0x26ebUL,(R[0]&0xffffUL)); /* mov wds:[0x26eb], ax */
 L_c120:
    KG_T(0xc120) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc123) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0xc126) if (!ZF) goto L_c12b; /* jcc 0xc12b */
    KG_T(0xc128) goto L_c299; /* jmp 0xc299 */
 L_c12b:
    KG_T(0xc12b) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xc12c) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xc12e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xa] */
    KG_T(0xc131) if ((CF||ZF)) goto L_c136; /* jcc 0xc136 */
    KG_T(0xc133) goto L_c22f; /* jmp 0xc22f */
 L_c136:
    KG_T(0xc136) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc139) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc13c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc13e) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc140) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc142) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc144) t=(R[0]&0xffffUL); v=RW(SB[3]+0x62beUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x62be] */
    KG_T(0xc148) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc14a) R[1]=(R[1]&0xffff0000UL)|((0x4e5fUL)&0xffffUL); /* mov cx, 0x4e5f */
    KG_T(0xc14d) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0xc14f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0xc152) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0xc155) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0xc157) if (!CF) goto L_c15c; /* jcc 0xc15c */
    KG_T(0xc159) goto L_c1fa; /* jmp 0xc1fa */
 L_c15c:
    KG_T(0xc15c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov bl, bes:[di] */
    KG_T(0xc15f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xc161) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xc163) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xc165) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xc167) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xc169) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xc16c) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], ah */
    KG_T(0xc170) if (!ZF) goto L_c17d; /* jcc 0xc17d */
    KG_T(0xc172) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xc173) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc174) ; /* nop  */
    KG_T(0xc175) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc176) PUSH16(0xc179UL); { IP=0xc55c; return 1; } /* call 0xc55c */
  case 0xc179:
    KG_T(0xc179) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc17b) if (!ZF) goto L_c19d; /* jcc 0xc19d */
 L_c17d:
    KG_T(0xc17d) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc180) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc183) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc185) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc187) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc189) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc18b) t=(R[0]&0xffffUL); v=RW(SB[3]+0x62beUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x62be] */
    KG_T(0xc18f) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc191) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0xc194) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xc196) if (!CF) goto L_c15c; /* jcc 0xc15c */
    KG_T(0xc198) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xc19b) goto L_c1fa; /* jmp 0xc1fa */
 L_c19d:
    KG_T(0xc19d) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xc1a0) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xc1a2) t=(R[0]&0xffffUL); v=0x4e5cUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4e5c */
    KG_T(0xc1a5) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc1a8) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc1a9) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc1a9; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc1ab) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff0UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff0] */
    KG_T(0xc1ae) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xc1b1) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc1b4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc1b7) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xc1b9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc1bb) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc1bd) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc1bf) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, bx */
    KG_T(0xc1c1) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xc1c3) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffc] */
    KG_T(0xc1c6) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0xc1c9) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xc1cc) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xc1cf) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc1d1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc1d3) u=((R[3]&0xffUL))|(0x80UL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* or bl, 0x80 */
    KG_T(0xc1d6) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[3]&0xffUL)); /* mov bes:[si+0x2], bl */
    KG_T(0xc1da) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x26ebUL))&0xffffUL); /* mov ax, wds:[0x26eb] */
    KG_T(0xc1dd) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc1df) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc1e1) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc1e3) t=(R[0]&0xffffUL); v=0x4e5cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4e5c */
    KG_T(0xc1e6) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0xfff0] */
    KG_T(0xc1e9) if (!CF) goto L_c1fa; /* jcc 0xc1fa */
    KG_T(0xc1eb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xc1ee) t=(R[0]&0xffffUL); v=0x4e5cUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4e5c */
    KG_T(0xc1f1) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc1f4) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc1f5) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc1f5; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc1f7) WW(SB[3]+0x26ebUL,(R[0]&0xffffUL)); /* mov wds:[0x26eb], ax */
 L_c1fa:
    KG_T(0xc1fa) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc1fd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc200) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc202) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc204) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc206) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc208) t=(R[0]&0xffffUL); v=RW(SB[3]+0x62beUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x62be] */
    KG_T(0xc20c) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc20e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfffc] */
    KG_T(0xc211) if (CF) goto L_c216; /* jcc 0xc216 */
    KG_T(0xc213) goto L_c12b; /* jmp 0xc12b */
 L_c216:
    KG_T(0xc216) R[0]=(R[0]&0xffff0000UL)|((0xfbUL)&0xffffUL); /* mov ax, 0xfb */
    KG_T(0xc219) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc21a) ; /* nop  */
    KG_T(0xc21b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc21c) PUSH16(0xc21fUL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0xc21f:
    KG_T(0xc21f) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc220) WB(SB[3]+0x4aaeUL,0x1UL); /* mov bds:[0x4aae], 0x1 */
    KG_T(0xc225) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff0UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff0] */
    KG_T(0xc228) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0xc22d) goto L_c299; /* jmp 0xc299 */
 L_c22f:
    KG_T(0xc22f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff0] */
    KG_T(0xc232) LSEG(0,RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL))); /* mov es, wss:[bp+0xfff2] */
    KG_T(0xc235) u=(RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&(0x7fUL); WB(SB[0]+((R[3]+0x2UL)&0xffffUL),u); /* and bes:[bx+0x2], 0x7f */
  case 0xc23a:
    KG_T(0xc23a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
    KG_T(0xc23d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
  case 0xc240:
    KG_T(0xc240) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5438UL))&0xffffUL); /* mov ax, wds:[0x5438] */
    KG_T(0xc243) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xffe8] */
    KG_T(0xc246) t=(R[0]&0xffffUL); v=0x4d70UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x4d70 */
    KG_T(0xc249) if ((CF||ZF)) goto L_c264; /* jcc 0xc264 */
    KG_T(0xc24b) R[0]=(R[0]&0xffff0000UL)|((0xfcUL)&0xffffUL); /* mov ax, 0xfc */
    KG_T(0xc24e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc24f) ; /* nop  */
    KG_T(0xc250) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc251) PUSH16(0xc254UL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0xc254:
    KG_T(0xc254) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc255) WB(SB[3]+0x4aaeUL,0x1UL); /* mov bds:[0x4aae], 0x1 */
    KG_T(0xc25a) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xc25d) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0xc262) goto L_c299; /* jmp 0xc299 */
 L_c264:
    KG_T(0xc264) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5438UL))&0xffffUL); /* mov ax, wds:[0x5438] */
    KG_T(0xc267) t=(R[0]&0xffffUL); v=0x4ad6UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4ad6 */
    KG_T(0xc26a) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xc26d) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xc270) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5438UL))&0xffffUL); /* mov ax, wds:[0x5438] */
    KG_T(0xc273) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x543aUL))&0xffffUL); /* mov dx, wds:[0x543a] */
    KG_T(0xc277) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xc27a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x8] */
    KG_T(0xc27d) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe8] */
    KG_T(0xc280) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc281) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc282) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xc284) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0xc286) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc288) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc289) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xc28b) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xc28d) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xc28f) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xc291) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc292) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe8] */
    KG_T(0xc295) t=RW(SB[3]+0x5438UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+0x5438UL,u); /* add wds:[0x5438], ax */
  case 0xc299: L_c299:
    KG_T(0xc299) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc29a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc29b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc29d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc29e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_91(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc2a2:
    KG_T(0xc2a2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc2a3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc2a5) t=(R[4]&0xffffUL); v=0x146UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x146 */
    KG_T(0xc2a9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc2aa) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc2ab) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc2ac) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc2ae) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xc2b1) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff6], 0x1 */
    KG_T(0xc2b6) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfebdUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfebd] */
    KG_T(0xc2ba) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xc2bd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xc2c0) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xc2c3) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xc2c6) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xc2c9) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_c2cc:
    KG_T(0xc2cc) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xc2cf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xc2d2) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xc2d4) t=(R[0]&0xffUL); v=RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, bss:[bp+0xfff6] */
    KG_T(0xc2d7) if (!ZF) goto L_c30b; /* jcc 0xc30b */
    KG_T(0xc2d9) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xc2db) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0xc2dd) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xc2de) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xc2df) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0xc2e2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc2e3) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xc2e5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc2e7) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc2e8) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xc2e9) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0xc2eb) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xc2ec) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0xc2ed) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc2ee) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xc2f1) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0xc2f5) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xc2f8) WW(SB[0]+((R[3]+0xfffeUL)&0xffffUL),0x0UL); /* mov wes:[bx+0xfffe], 0x0 */
    KG_T(0xc2fe) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xc301) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff0], ax */
    KG_T(0xc304) if (!CF) goto L_c319; /* jcc 0xc319 */
    KG_T(0xc306) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xc309) goto L_c319; /* jmp 0xc319 */
 L_c30b:
    KG_T(0xc30b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0xc30e) WB(SB[3]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bds:[bx+0x2], 0x0 */
    KG_T(0xc312) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0xc315) WW(SB[3]+((R[3])&0xffffUL),0x0UL); /* mov wds:[bx], 0x0 */
 L_c319:
    KG_T(0xc319) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], 0x3 */
    KG_T(0xc31d) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* inc wss:[bp+0xfff6] */
    KG_T(0xc320) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffec] */
    KG_T(0xc323) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x3 */
    KG_T(0xc327) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfffa], ax */
    KG_T(0xc32a) if ((CF||ZF)) goto L_c2cc; /* jcc 0xc2cc */
    KG_T(0xc32c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfeb8] */
    KG_T(0xc330) u=((R[0]&0xffUL))|(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0x80 */
    KG_T(0xc332) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfeb8] */
    KG_T(0xc336) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0xc33a) R[1]=(R[1]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov cx, si */
    KG_T(0xc33c) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xc33e) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0xc340) WB(SB[2]+((R[5]+R[6]+0xfebcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfebc], al */
    KG_T(0xc344) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xc347) t=(R[0]&0xffffUL); v=RW(SB[3]+0x26ebUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x26eb] */
    KG_T(0xc34b) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc34d) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc34f) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc351) t=(R[0]&0xffffUL); v=0x4e5cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4e5c */
    KG_T(0xc354) t=(R[0]&0xffffUL); v=RW(SB[3]+0x62beUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x62be] */
    KG_T(0xc358) if ((!CF&&!ZF)) goto L_c35e; /* jcc 0xc35e */
    KG_T(0xc35a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xc35c) goto L_c360; /* jmp 0xc360 */
 L_c35e:
    KG_T(0xc35e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_c360:
    KG_T(0xc360) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0xc363) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xc366) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xc369) ; /* nop  */
    KG_T(0xc36a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc36b) PUSH16(0xc36eUL); { IP=0xc60e; return 1; } /* call 0xc60e */
  case 0xc36e:
    KG_T(0xc36e) t=(R[0]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x7 */
    KG_T(0xc371) if ((!ZF&&(SF==OF))) goto L_c379; /* jcc 0xc379 */
    KG_T(0xc373) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0xc377) if (!ZF) goto L_c37c; /* jcc 0xc37c */
 L_c379:
    KG_T(0xc379) goto L_c413; /* jmp 0xc413 */
 L_c37c:
    KG_T(0xc37c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x26ebUL))&0xffffUL); /* mov ax, wds:[0x26eb] */
    KG_T(0xc37f) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc381) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc383) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc385) t=(R[0]&0xffffUL); v=0x4e5cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4e5c */
    KG_T(0xc388) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xc38a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff0] */
    KG_T(0xc38d) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0xc38f) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xc391) t=(R[1]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, bx */
    KG_T(0xc393) t=(R[1]&0xffffUL); v=RW(SB[3]+0x62beUL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wds:[0x62be] */
    KG_T(0xc397) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0xc399) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x62c0UL))&0xffffUL); /* mov bx, wds:[0x62c0] */
    KG_T(0xc39d) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp dx, bx */
    KG_T(0xc39f) if (CF) goto L_c3ab; /* jcc 0xc3ab */
    KG_T(0xc3a1) if ((!CF&&!ZF)) goto L_c3a7; /* jcc 0xc3a7 */
    KG_T(0xc3a3) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xc3a5) if ((CF||ZF)) goto L_c3ab; /* jcc 0xc3ab */
 L_c3a7:
    KG_T(0xc3a7) R[2]=(R[2]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov dx, bx */
    KG_T(0xc3a9) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
 L_c3ab:
    KG_T(0xc3ab) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xc3ae) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xc3b1) R[1]=(R[1]&0xffff0000UL)|((0x4e5fUL)&0xffffUL); /* mov cx, 0x4e5f */
    KG_T(0xc3b4) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff2], cx */
    KG_T(0xc3b7) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff4], ds */
    KG_T(0xc3ba) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xc3bc) if ((CF||ZF)) goto L_c40b; /* jcc 0xc40b */
 L_c3be:
    KG_T(0xc3be) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xc3c1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc3c4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0xc3c7) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xc3ca) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc3cc) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc3ce) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfebfUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfebf] */
    KG_T(0xc3d2) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xc3d5) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_c3d7:
    KG_T(0xc3d7) t=RB(SB[3]+((R[7])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di], 0x0 */
    KG_T(0xc3da) if (ZF) goto L_c3e2; /* jcc 0xc3e2 */
    KG_T(0xc3dc) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0xc3e0) if (!ZF) goto L_c3fa; /* jcc 0xc3fa */
 L_c3e2:
    KG_T(0xc3e2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xc3e5) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0xc3e8) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xc3ea) if (ZF) goto L_c3fa; /* jcc 0xc3fa */
    KG_T(0xc3ec) t=(R[3]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x3 */
    KG_T(0xc3ef) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xc3f0) t=(R[7]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x3 */
    KG_T(0xc3f3) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffee] */
    KG_T(0xc3f6) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, ax */
    KG_T(0xc3f8) if ((CF||ZF)) goto L_c3d7; /* jcc 0xc3d7 */
 L_c3fa:
    KG_T(0xc3fa) t=(R[1]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp cx, 0x66 */
    KG_T(0xc3fd) if ((!CF&&!ZF)) goto L_c40b; /* jcc 0xc40b */
    KG_T(0xc3ff) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xc402) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),u); /* add wss:[bp+0xfff2], 0x3 */
    KG_T(0xc406) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff2], ax */
    KG_T(0xc409) if (CF) goto L_c3be; /* jcc 0xc3be */
 L_c40b:
    KG_T(0xc40b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc40e) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0xc411) if ((!CF&&!ZF)) goto L_c447; /* jcc 0xc447 */
 L_c413:
    KG_T(0xc413) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0xc417) if (!ZF) goto L_c490; /* jcc 0xc490 */
    KG_T(0xc419) R[0]=(R[0]&0xffff0000UL)|((0xfdUL)&0xffffUL); /* mov ax, 0xfd */
    KG_T(0xc41c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc41d) ; /* nop  */
    KG_T(0xc41e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc41f) PUSH16(0xc422UL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0xc422:
    KG_T(0xc422) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc423) WB(SB[3]+0x4aaeUL,0x1UL); /* mov bds:[0x4aae], 0x1 */
    goto L_c428;
  case 0xc426:
    KG_T(0xc426) u=((R[2]&0xffffUL)-1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0xc427) t=RW(SB[2]+((R[5]+R[7]+0xa46UL)&0xffffUL)); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+R[7]+0xa46UL)&0xffffUL),u); /* add wss:[bp+di+0xa46], cx */
    goto L_c42b;
 L_c428:
    KG_T(0xc428) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
 L_c42b:
    KG_T(0xc42b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xc42e) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xc431) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xc434) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfeb8] */
    KG_T(0xc438) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0xc43c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xc43e) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xc440) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xc442) WB(SB[2]+((R[5]+R[6]+0xfebcUL)&0xffffUL),0x0UL); /* mov bss:[bp+si+0xfebc], 0x0 */
 L_c447:
    KG_T(0xc447) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff6], 0x1 */
    KG_T(0xc44c) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff0], 0x1 */
    KG_T(0xc450) if (CF) goto L_c4bb; /* jcc 0xc4bb */
    KG_T(0xc452) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfebfUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfebf] */
    KG_T(0xc456) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xc459) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc45c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0xc45f) t=(R[0]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3 */
    KG_T(0xc462) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xc465) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xc468) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xc46b) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
 L_c46e:
    KG_T(0xc46e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0xc471) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x0 */
    KG_T(0xc474) if (ZF) goto L_c481; /* jcc 0xc481 */
    KG_T(0xc476) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xffff] */
    KG_T(0xc479) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xc47a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc47c) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xfffa] */
    KG_T(0xc47f) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xc480) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_c481:
    KG_T(0xc481) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x3 */
    KG_T(0xc485) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x3 */
    KG_T(0xc489) u=(RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))-1)&0xffffUL; ZF=(u)==0; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* dec wss:[bp+0xfff8] */
    KG_T(0xc48c) if (!ZF) goto L_c46e; /* jcc 0xc46e */
    KG_T(0xc48e) goto L_c4bb; /* jmp 0xc4bb */
 L_c490:
    KG_T(0xc490) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x26ebUL))&0xffffUL); /* mov ax, wds:[0x26eb] */
    KG_T(0xc493) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc495) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc497) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc499) t=(R[0]&0xffffUL); v=0x4e5fUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4e5f */
    KG_T(0xc49c) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xc49f) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff4], ds */
    KG_T(0xc4a2) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff0] */
    KG_T(0xc4a5) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xc4a7) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xc4a9) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, dx */
    KG_T(0xc4ab) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xc4ad) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfebaUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfeba] */
    KG_T(0xc4b1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc4b2) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xc4b3) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xc4b5) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xc4b7) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xc4b9) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
 L_c4bb:
    KG_T(0xc4bb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xc4be) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xc4c1) u=((R[0]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, bx */
    KG_T(0xc4c3) if (ZF) { IP=0xc4f7; return 1; } /* jcc 0xc4f7 */
    KG_T(0xc4c5) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xc4c8) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xc4cd) if (ZF) { IP=0xc4e8; return 1; } /* jcc 0xc4e8 */
    KG_T(0xc4cf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc4d2) t=(R[0]&0xffffUL); v=0x4e5cUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4e5c */
    KG_T(0xc4d5) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc4d8) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc4d9) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc4d9; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc4db) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wes:[bx] */
    KG_T(0xc4de) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xc4e0) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xc4e2) WW(SB[3]+((R[6]+0x5438UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x5438], ax */
    KG_T(0xc4e6) { IP=0xc4f7; return 1; } /* jmp 0xc4f7 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_92(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc4e8:
    KG_T(0xc4e8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc4eb) t=(R[0]&0xffffUL); v=0x4e5cUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4e5c */
    KG_T(0xc4ee) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc4f1) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc4f2) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc4f2; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc4f4) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
  case 0xc4f7:
    KG_T(0xc4f7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xc4fa) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc4fc) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc4fe) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc500) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff2] */
    KG_T(0xc503) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x26ebUL))&0xffffUL); /* mov cx, wds:[0x26eb] */
    KG_T(0xc507) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xc509) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xc50b) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, dx */
    KG_T(0xc50d) t=(R[1]&0xffffUL); v=0x4e5cUL; u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, 0x4e5c */
    KG_T(0xc511) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xc513) if ((CF||ZF)) goto L_c52d; /* jcc 0xc52d */
    KG_T(0xc515) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xc518) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc51a) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc51c) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc51e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff2] */
    KG_T(0xc521) t=(R[0]&0xffffUL); v=0x4e5cUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4e5c */
    KG_T(0xc524) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc527) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc528) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc528; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc52a) WW(SB[3]+0x26ebUL,(R[0]&0xffffUL)); /* mov wds:[0x26eb], ax */
 L_c52d:
    KG_T(0xc52d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xc530) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xc533) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff2], ax */
    KG_T(0xc536) if (!ZF) goto L_c542; /* jcc 0xc542 */
    KG_T(0xc538) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff4], dx */
    KG_T(0xc53b) if (!ZF) goto L_c542; /* jcc 0xc542 */
    KG_T(0xc53d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc53f) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc540) goto L_c554; /* jmp 0xc554 */
 L_c542:
    KG_T(0xc542) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfeb8] */
    KG_T(0xc546) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc548) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc54a) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc54c) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc54e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff2] */
    KG_T(0xc551) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
 L_c554:
    KG_T(0xc554) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc555) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc556) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc558) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc559) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xc55c:
    KG_T(0xc55c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc55d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc55f) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xc562) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc565) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc568) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xc56b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc56d) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
 L_c56f:
    KG_T(0xc56f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xc572) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0xc575) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xc577) if (ZF) goto L_c584; /* jcc 0xc584 */
    KG_T(0xc579) t=(R[3]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x3 */
    KG_T(0xc57c) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xc57d) t=(R[1]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x66 */
    KG_T(0xc580) if ((ZF||(SF!=OF))) goto L_c56f; /* jcc 0xc56f */
    KG_T(0xc582) goto L_c588; /* jmp 0xc588 */
 L_c584:
    KG_T(0xc584) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xc586) goto L_c58a; /* jmp 0xc58a */
 L_c588:
    KG_T(0xc588) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_c58a:
    KG_T(0xc58a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc58c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc58d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc590:
    KG_T(0xc590) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc591) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc593) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc594) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc596) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x26ebUL))&0xffffUL); /* mov ax, wds:[0x26eb] */
    KG_T(0xc599) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc59b) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc59d) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc59f) t=(R[0]&0xffffUL); v=RW(SB[3]+0x62beUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x62be] */
    KG_T(0xc5a3) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc5a5) t=(R[0]&0xffffUL); v=0x4e5cUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4e5c */
    KG_T(0xc5a8) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x4 */
    KG_T(0xc5ab) if (!CF) goto L_c5c1; /* jcc 0xc5c1 */
    KG_T(0xc5ad) R[0]=(R[0]&0xffff0000UL)|((0xfeUL)&0xffffUL); /* mov ax, 0xfe */
    KG_T(0xc5b0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc5b1) ; /* nop  */
    KG_T(0xc5b2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc5b3) PUSH16(0xc5b6UL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0xc5b6:
    KG_T(0xc5b6) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc5b7) WB(SB[3]+0x4aaeUL,0x1UL); /* mov bds:[0x4aae], 0x1 */
    KG_T(0xc5bc) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc5be) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc5bf) goto L_c606; /* jmp 0xc606 */
 L_c5c1:
    KG_T(0xc5c1) t=RW(SB[3]+0x62beUL); v=0x4UL; u=(t-v)&0xffffUL; WW(SB[3]+0x62beUL,u); /* sub wds:[0x62be], 0x4 */
    KG_T(0xc5c6) t=(R[3]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp bx, 0x80 */
    KG_T(0xc5ca) if (!ZF) goto L_c5de; /* jcc 0xc5de */
    KG_T(0xc5cc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xc5cf) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xc5d2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xc5d5) t=RW(SB[3]+0x62beUL); v=RW(SB[3]+((0x62beUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x62be] */
    KG_T(0xc5d9) WW(SB[0]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si], ax */
    KG_T(0xc5dc) goto L_c5ef; /* jmp 0xc5ef */
 L_c5de:
    KG_T(0xc5de) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xc5e1) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xc5e4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xc5e7) t=RW(SB[3]+0x62beUL); v=RW(SB[3]+((0x62beUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x62be] */
    KG_T(0xc5eb) WW(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si+0x2], ax */
 L_c5ef:
    KG_T(0xc5ef) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x62beUL))&0xffffUL); /* mov ax, wds:[0x62be] */
    KG_T(0xc5f2) t=(R[0]&0xffffUL); v=0x5438UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5438 */
    KG_T(0xc5f5) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0xc5f7) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* sar ax, 0x1 */
    KG_T(0xc5f9) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xc5fc) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xc5ff) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x62beUL))&0xffffUL); /* mov ax, wds:[0x62be] */
    KG_T(0xc602) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x62c0UL))&0xffffUL); /* mov dx, wds:[0x62c0] */
 L_c606:
    KG_T(0xc606) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc607) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc609) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc60a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc60e:
    KG_T(0xc60e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc60f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc611) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc612) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xc615) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xc617) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc61a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc61d) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xc620) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc622) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
 L_c624:
    KG_T(0xc624) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xc627) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0xc62a) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xc62c) if (!ZF) goto L_c62f; /* jcc 0xc62f */
    KG_T(0xc62e) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_c62f:
    KG_T(0xc62f) t=(R[3]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x3 */
    KG_T(0xc632) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xc633) t=(R[1]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x66 */
    KG_T(0xc636) if ((ZF||(SF!=OF))) goto L_c624; /* jcc 0xc624 */
    KG_T(0xc638) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xc63a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc63b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc63d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc63e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc642:
    KG_T(0xc642) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc643) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc645) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc648) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc64b) WW(SB[3]+0x4d72UL,(R[0]&0xffffUL)); /* mov wds:[0x4d72], ax */
    KG_T(0xc64e) WW(SB[3]+0x4d74UL,(R[2]&0xffffUL)); /* mov wds:[0x4d74], dx */
    KG_T(0xc652) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc653) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc656:
    KG_T(0xc656) WW(SB[3]+0x56e2UL,(R[0]&0xffffUL)); /* mov wds:[0x56e2], ax */
    KG_T(0xc659) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc65a:
    KG_T(0xc65a) WW(SB[3]+0x56e2UL,0x0UL); /* mov wds:[0x56e2], 0x0 */
    KG_T(0xc660) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc662:
    KG_T(0xc662) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc663) t=RB(SB[3]+0x544cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x544c], 0x0 */
    KG_T(0xc668) if (ZF) goto L_c66f; /* jcc 0xc66f */
    KG_T(0xc66a) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xc66d) goto L_c68b; /* jmp 0xc68b */
 L_c66f:
    KG_T(0xc66f) t=RW(SB[3]+0x56e2UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x56e2], 0x0 */
    KG_T(0xc674) if (ZF) goto L_c682; /* jcc 0xc682 */
    KG_T(0xc676) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x56e2UL))&0xffffUL); /* mov si, wds:[0x56e2] */
    KG_T(0xc67a) WW(SB[3]+0x56e2UL,0x0UL); /* mov wds:[0x56e2], 0x0 */
    KG_T(0xc680) goto L_c689; /* jmp 0xc689 */
 L_c682:
    KG_T(0xc682) ; /* nop  */
    KG_T(0xc683) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc684) PUSH16(0xc687UL); { IP=0xc7ac; return 1; } /* call 0xc7ac */
  case 0xc687:
    KG_T(0xc687) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_c689:
    KG_T(0xc689) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_c68b:
    KG_T(0xc68b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc68c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc6ce:
    KG_T(0xc6ce) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc6d0) ; /* nop  */
    KG_T(0xc6d1) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc6d2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc6d3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc6d5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc6d6) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc6d8) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc6dc) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc6dd) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc6de) t=RW(SB[3]+0x26bcUL); v=RW(SB[3]+((0x26bcUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x26bc] */
    KG_T(0xc6e2) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc6e5UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx] */
  case 0xc6e5:
    KG_T(0xc6e5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc6e6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc6e7) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc6ea) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc6eb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc6ec) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc6ed) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc6ee:
    KG_T(0xc6ee) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc6f0) ; /* nop  */
    KG_T(0xc6f1) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc6f2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc6f3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc6f5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc6f6) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc6f8) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc6fc) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc6fd) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc6fe) t=RW(SB[3]+0x26bcUL); v=RW(SB[3]+((0x26bcUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x26bc] */
    KG_T(0xc702) t=RW(SB[0]+((R[3]+0x4UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x4UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc706UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x4] */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_93(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc706:
    KG_T(0xc706) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc707) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc708) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc70b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc70c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc70d) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc70e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc710:
    KG_T(0xc710) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc712) ; /* nop  */
    KG_T(0xc713) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc714) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc715) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc717) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc718) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc71a) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc71e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc71f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc720) t=RW(SB[3]+0x26bcUL); v=RW(SB[3]+((0x26bcUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x26bc] */
    KG_T(0xc724) t=RW(SB[0]+((R[3]+0x8UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x8UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc728UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x8] */
  case 0xc728:
    KG_T(0xc728) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc729) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc72a) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc72d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc72e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc72f) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc730) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc75a:
    KG_T(0xc75a) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc75c) ; /* nop  */
    KG_T(0xc75d) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc75e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc75f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc761) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc762) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc764) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc768) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc769) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc76a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc76d) t=RW(SB[3]+0x26bcUL); v=RW(SB[3]+((0x26bcUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x26bc] */
    KG_T(0xc771) t=RW(SB[0]+((R[3]+0x10UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x10UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc775UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x10] */
  case 0xc775:
    KG_T(0xc775) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0xc778) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc779) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc77a) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc77d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc77e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc77f) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc780) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc782:
    KG_T(0xc782) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc784) ; /* nop  */
    KG_T(0xc785) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc786) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc787) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc789) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc78a) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc78c) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc790) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc791) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc792) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xc795) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc798) t=RW(SB[3]+0x26bcUL); v=RW(SB[3]+((0x26bcUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x26bc] */
    KG_T(0xc79c) t=RW(SB[0]+((R[3]+0x14UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x14UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc7a0UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x14] */
  case 0xc7a0:
    KG_T(0xc7a0) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc7a3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc7a4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc7a5) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc7a8) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc7a9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc7aa) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc7ab) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc7ac:
    KG_T(0xc7ac) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc7ae) ; /* nop  */
    KG_T(0xc7af) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc7b0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc7b1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc7b3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc7b4) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc7b6) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0xc7ba) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc7bb) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc7bc) t=RW(SB[3]+0x26bcUL); v=RW(SB[3]+((0x26bcUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x26bc] */
    KG_T(0xc7c0) t=RW(SB[0]+((R[3]+0x18UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x18UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc7c4UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x18] */
  case 0xc7c4:
    KG_T(0xc7c4) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xc7c7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xc7ca) goto L_c7cd; /* jmp 0xc7cd */
 L_c7cd:
    KG_T(0xc7cd) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc7ce) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc7cf) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc7d2) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc7d3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc7d4) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc7d5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc7d6:
    KG_T(0xc7d6) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc7d8) ; /* nop  */
    KG_T(0xc7d9) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc7da) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc7db) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc7dd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc7de) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc7e0) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc7e4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc7e5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc7e6) R[0]=(R[0]&0xffff0000UL)|((0x1b0UL)&0xffffUL); /* mov ax, 0x1b0 */
    KG_T(0xc7e9) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc7eb) ; /* nop  */
    KG_T(0xc7ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc7ed) PUSH16(0xc7f0UL); { IP=0x0e20; return 1; } /* call 0xe20 */
  case 0xc7f0:
    KG_T(0xc7f0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc7f1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc7f2) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc7f5) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc7f6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc7f7) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc7f8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc7fa:
    KG_T(0xc7fa) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc7fc) ; /* nop  */
    KG_T(0xc7fd) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc7fe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc7ff) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc801) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc802) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc804) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc808) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc809) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc80a) R[0]=(R[0]&0xffff0000UL)|((0x1b0UL)&0xffffUL); /* mov ax, 0x1b0 */
    KG_T(0xc80d) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc80f) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0xc812) R[2]=(R[2]&0xffff0000UL)|((0x198UL)&0xffffUL); /* mov dx, 0x198 */
    KG_T(0xc815) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc816) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc817) ; /* nop  */
    KG_T(0xc818) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc819) PUSH16(0xc81cUL); { IP=0x0070; return 1; } /* call 0x70 */
  case 0xc81c:
    KG_T(0xc81c) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc81f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc820) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc821) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc824) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc825) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc826) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc827) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc828:
    KG_T(0xc828) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc82a) ; /* nop  */
    KG_T(0xc82b) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc82c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc82d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc82f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc830) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc832) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc836) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc837) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc838) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0xc83b) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xc83e) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xc841) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xc844) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc847) ; /* nop  */
    KG_T(0xc848) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc849) PUSH16(0xc84cUL); { IP=0xcb64; return 1; } /* call 0xcb64 */
  case 0xc84c:
    KG_T(0xc84c) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0xc84f) goto L_c852; /* jmp 0xc852 */
 L_c852:
    KG_T(0xc852) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc853) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc854) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc857) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc858) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc859) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc85a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc85c:
    KG_T(0xc85c) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc85e) ; /* nop  */
    KG_T(0xc85f) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc860) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc861) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc863) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc864) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc866) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc86a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc86b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc86c) R[0]=(R[0]&0xffff0000UL)|((0x1b0UL)&0xffffUL); /* mov ax, 0x1b0 */
    KG_T(0xc86f) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc871) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc874) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc877) WW(SB[3]+0x26bcUL,(R[0]&0xffffUL)); /* mov wds:[0x26bc], ax */
    KG_T(0xc87a) WW(SB[3]+0x26beUL,(R[2]&0xffffUL)); /* mov wds:[0x26be], dx */
    KG_T(0xc87e) R[0]=(R[0]&0xffff0000UL)|((0x23c0UL)&0xffffUL); /* mov ax, 0x23c0 */
    KG_T(0xc881) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xc883) goto L_c886; /* jmp 0xc886 */
 L_c886:
    KG_T(0xc886) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc887) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc888) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc88b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc88c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc88d) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc88e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc890:
    KG_T(0xc890) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc892) ; /* nop  */
    KG_T(0xc893) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc894) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc895) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc897) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc898) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc89a) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0xc89e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc89f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc8a0) WW(SB[3]+0x23c5UL,0x544cUL); /* mov wds:[0x23c5], 0x544c */
    KG_T(0xc8a6) WW(SB[3]+0x23c7UL,0x1b0UL); /* mov wds:[0x23c7], 0x1b0 */
    KG_T(0xc8ac) WW(SB[3]+0x23c9UL,0x4a82UL); /* mov wds:[0x23c9], 0x4a82 */
    KG_T(0xc8b2) WW(SB[3]+0x23cbUL,0x1b0UL); /* mov wds:[0x23cb], 0x1b0 */
    KG_T(0xc8b8) R[0]=(R[0]&0xffff0000UL)|((0x478aUL)&0xffffUL); /* mov ax, 0x478a */
    KG_T(0xc8bb) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xc8bd) WW(SB[3]+0x23cdUL,(R[0]&0xffffUL)); /* mov wds:[0x23cd], ax */
    KG_T(0xc8c0) WW(SB[3]+0x23cfUL,(R[2]&0xffffUL)); /* mov wds:[0x23cf], dx */
    KG_T(0xc8c4) WW(SB[3]+0x23d5UL,0xc7faUL); /* mov wds:[0x23d5], 0xc7fa */
    KG_T(0xc8ca) WW(SB[3]+0x23d7UL,0x168UL); /* mov wds:[0x23d7], 0x168 */
    goto L_c8d0;
  case 0xc8ce:
    KG_T(0xc8ce) t=0xc701UL; PUSH16(t); /* push 0xc701 */
    goto L_c8d1;
 L_c8d0:
    KG_T(0xc8d0) WW(SB[3]+0x23d1UL,0xc7d6UL); /* mov wds:[0x23d1], 0xc7d6 */
    goto L_c8d6;
 L_c8d1:
    KG_T(0xc8d1) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xc8d2) t=RW(SB[2]+((R[5]+R[7])&0xffffUL)); w=(0x1UL&0x1fUL); u=SHL16(t,w); WW(SB[2]+((R[5]+R[7])&0xffffUL),u);  CF=kg_lastcf; /* shl wss:[bp+di], 0x1 */
    KG_T(0xc8d4) R[0]=(R[0]&0xffffff00UL)|(CF?0xffUL:0UL); /* salc  */
    KG_T(0xc8d5) R[7]=(R[7]&0xffff0000UL)|((0xd306UL)&0xffffUL); /* mov di, 0xd306 */
    goto L_c8d9;
 L_c8d6:
    KG_T(0xc8d6) WW(SB[3]+0x23d3UL,0x168UL); /* mov wds:[0x23d3], 0x168 */
    goto L_c8dc;
 L_c8d9:
    KG_T(0xc8d9) u=((R[5]&0xffffUL))&(RW(SB[3]+((R[3]+R[6]+0x1UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* and bp, wds:[bx+si+0x1] */
    goto L_c8dc;
    KG_T(0xc8db) t=RW(SB[3]+((R[3]+R[6]+0x1UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+((R[3]+R[6]+0x1UL)&0xffffUL),u); /* add wds:[bx+si+0x1], di */
    goto L_c8df;
 L_c8dc:
    KG_T(0xc8dc) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_c8df:
    KG_T(0xc8df) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xc8e2) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc8e3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc8e4) ; /* nop  */
    KG_T(0xc8e5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc8e6) PUSH16(0xc8e9UL); { IP=0x0d1c; return 1; } /* call 0xd1c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_94(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc8e9:
    KG_T(0xc8e9) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc8ec) WB(SB[3]+0x23c1UL,(R[0]&0xffUL)); /* mov bds:[0x23c1], al */
    KG_T(0xc8ef) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xc8f2) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xc8f5) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc8f6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc8f7) ; /* nop  */
    KG_T(0xc8f8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc8f9) PUSH16(0xc8fcUL); { IP=0x0d1c; return 1; } /* call 0xd1c */
  case 0xc8fc:
    KG_T(0xc8fc) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc8ff) WB(SB[3]+0x23c2UL,(R[0]&0xffUL)); /* mov bds:[0x23c2], al */
    KG_T(0xc902) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0xc905) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xc908) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc909) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc90a) ; /* nop  */
    KG_T(0xc90b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc90c) PUSH16(0xc90fUL); { IP=0x0d1c; return 1; } /* call 0xd1c */
  case 0xc90f:
    KG_T(0xc90f) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc912) WB(SB[3]+0x23c3UL,(R[0]&0xffUL)); /* mov bds:[0x23c3], al */
    KG_T(0xc915) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0xc918) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xc91b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc91c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc91d) ; /* nop  */
    KG_T(0xc91e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc91f) PUSH16(0xc922UL); { IP=0x0d1c; return 1; } /* call 0xd1c */
  case 0xc922:
    KG_T(0xc922) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc925) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0xc928) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xc92b) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff4], 0x0 */
    KG_T(0xc930) goto L_c95e; /* jmp 0xc95e */
 L_c933:
    KG_T(0xc933) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff4] */
    KG_T(0xc936) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xc939) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff8] */
    KG_T(0xc93c) ; /* nop  */
    KG_T(0xc93d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc93e) PUSH16(0xc941UL); { IP=0xcd5e; return 1; } /* call 0xcd5e */
  case 0xc941:
    KG_T(0xc941) u=((R[0]&0xffffUL))&(0x1UL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x1 */
    KG_T(0xc944) u=((R[2]&0xffffUL))&(0x0UL); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, 0x0 */
    KG_T(0xc947) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x0 */
    KG_T(0xc94a) if (ZF) goto L_c94f; /* jcc 0xc94f */
    KG_T(0xc94c) goto L_c957; /* jmp 0xc957 */
 L_c94f:
    KG_T(0xc94f) t=(R[2]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, 0x0 */
    KG_T(0xc952) if (!ZF) goto L_c957; /* jcc 0xc957 */
    KG_T(0xc954) goto L_c95a; /* jmp 0xc95a */
 L_c957:
    KG_T(0xc957) goto L_c967; /* jmp 0xc967 */
 L_c95a:
    KG_T(0xc95a) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x1UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* add wss:[bp+0xfff4], 0x1 */
 L_c95e:
    KG_T(0xc95e) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], 0x20 */
    KG_T(0xc962) if (SF==OF) goto L_c967; /* jcc 0xc967 */
    KG_T(0xc964) goto L_c933; /* jmp 0xc933 */
 L_c967:
    KG_T(0xc967) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0xc96a) t=(R[0]&0xffffUL); v=0xbUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0xb */
    KG_T(0xc96d) if (CF) goto L_c972; /* jcc 0xc972 */
    KG_T(0xc96f) goto L_c97f; /* jmp 0xc97f */
 L_c972:
    KG_T(0xc972) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff4] */
    KG_T(0xc975) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x23daUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x23da] */
    KG_T(0xc979) WB(SB[3]+0x23c4UL,(R[0]&0xffUL)); /* mov bds:[0x23c4], al */
    KG_T(0xc97c) goto L_c984; /* jmp 0xc984 */
 L_c97f:
    KG_T(0xc97f) WB(SB[3]+0x23c4UL,0xffUL); /* mov bds:[0x23c4], 0xff */
 L_c984:
    KG_T(0xc984) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc985) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc986) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc989) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc98a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc98b) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc98c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc98e:
    KG_T(0xc98e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc990) ; /* nop  */
    KG_T(0xc991) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc992) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc993) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc995) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc996) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc998) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc99c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc99d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc99e) ; /* nop  */
    KG_T(0xc99f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc9a0) PUSH16(0xc9a3UL); { IP=0xc890; return 1; } /* call 0xc890 */
  case 0xc9a3:
    KG_T(0xc9a3) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xc9a6) goto L_c9a9; /* jmp 0xc9a9 */
 L_c9a9:
    KG_T(0xc9a9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc9aa) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc9ab) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc9ae) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc9af) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc9b0) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc9b1) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+10)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xa */
  case 0xca08:
    KG_T(0xca08) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xca0a) ; /* nop  */
    KG_T(0xca0b) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xca0c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xca0d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xca0f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xca10) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xca12) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xca13) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xca14) WW(SB[3]+0x241eUL,(R[7]&0xffffUL)); /* mov wds:[0x241e], di */
    KG_T(0xca18) WW(SB[3]+0x2420UL,(unsigned long)SR[3]); /* mov wds:[0x2420], ds */
    KG_T(0xca1c) WW(SB[3]+0x2422UL,(R[1]&0xffffUL)); /* mov wds:[0x2422], cx */
    KG_T(0xca20) WW(SB[3]+0x2424UL,(R[3]&0xffffUL)); /* mov wds:[0x2424], bx */
    KG_T(0xca24) WW(SB[3]+0x2426UL,(R[6]&0xffffUL)); /* mov wds:[0x2426], si */
    KG_T(0xca28) if ((R[1]&0xffffUL)==0) goto L_ca38; /* jcxz 0xca38 */
    KG_T(0xca2a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xca2b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xca2d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xca2e) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xca2f) PUSH16(SR[1]); PUSH16(0xca34UL); FARJMP(0x0080,0x002c); return 0; /* lcall 80:2c */
  case 0xca34:
    KG_T(0xca34) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xca36) if (ZF) goto L_caa1; /* jcc 0xcaa1 */
 L_ca38:
    KG_T(0xca38) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xca3b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xca3c) PUSH16(SR[1]); PUSH16(0xca41UL); FARJMP(0x0080,0x0068); return 0; /* lcall 80:68 */
  case 0xca41:
    KG_T(0xca41) PUSH16(SR[1]); PUSH16(0xca46UL); FARJMP(0x0080,0x001c); return 0; /* lcall 80:1c */
  case 0xca46:
    KG_T(0xca46) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); R[0]=(R[0]&0xffff00ffUL)|(((v)&0xffUL)<<8); R[0]=(R[0]&0xffffff00UL)|((t)&0xffUL); /* xchg ah, al */
    KG_T(0xca48) WW(SB[3]+0x2546UL,(R[0]&0xffffUL)); /* mov wds:[0x2546], ax */
    KG_T(0xca4b) R[0]=(R[0]&0xffff00ffUL)|(((0x30UL)&0xffUL)<<8); /* mov ah, 0x30 */
    KG_T(0xca4d) u=(RW(SB[1]+0xc9c4UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0xc9c4], 0x1 */
    KG_T(0xca54) if (ZF) goto L_ca5d; /* jcc 0xca5d */
    KG_T(0xca56) PUSH16(SR[1]); PUSH16(0xca5bUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xca5b:
    KG_T(0xca5b) goto L_ca5f; /* jmp 0xca5f */
 L_ca5d:
    KG_T(0xca5d) IP=0xca5f; INTR(0x21); return 1; /* int 0x21 */
  case 0xca5f: L_ca5f:
    KG_T(0xca5f) WW(SB[3]+0x254aUL,(R[0]&0xffffUL)); /* mov wds:[0x254a], ax */
    KG_T(0xca62) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); R[0]=(R[0]&0xffff00ffUL)|(((v)&0xffUL)<<8); R[0]=(R[0]&0xffffff00UL)|((t)&0xffUL); /* xchg ah, al */
    KG_T(0xca64) WW(SB[3]+0x2548UL,(R[0]&0xffffUL)); /* mov wds:[0x2548], ax */
    KG_T(0xca67) u=(RW(SB[1]+0xc9c4UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0xc9c4], 0x1 */
    KG_T(0xca6e) if (!ZF) goto L_ca75; /* jcc 0xca75 */
    KG_T(0xca70) R[0]=(R[0]&0xffffff00UL)|((0x0UL)&0xffUL); /* mov al, 0x0 */
    KG_T(0xca72) WB(SB[3]+0x254dUL,(R[0]&0xffUL)); /* mov bds:[0x254d], al */
 L_ca75:
    KG_T(0xca75) ; /* nop  */
    KG_T(0xca76) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xca77) PUSH16(0xca7aUL); { IP=0xcdc0; return 1; } /* call 0xcdc0 */
  case 0xca7a:
    KG_T(0xca7a) ; /* nop  */
    KG_T(0xca7b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xca7c) PUSH16(0xca7fUL); { IP=0xcec8; return 1; } /* call 0xcec8 */
  case 0xca7f:
    KG_T(0xca7f) u=(RB(SB[3]+0x2428UL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[3]+0x2428UL,u); /* inc bds:[0x2428] */
    KG_T(0xca83) t=RW(SB[3]+0x256eUL); PUSH16(t); /* push wds:[0x256e] */
    KG_T(0xca87) t=RW(SB[3]+0x256cUL); PUSH16(t); /* push wds:[0x256c] */
    KG_T(0xca8b) t=RW(SB[3]+0x256aUL); PUSH16(t); /* push wds:[0x256a] */
    KG_T(0xca8f) t=RW(SB[3]+0x2568UL); PUSH16(t); /* push wds:[0x2568] */
    KG_T(0xca93) t=RW(SB[3]+0x2566UL); PUSH16(t); /* push wds:[0x2566] */
    KG_T(0xca97) ; /* nop  */
    KG_T(0xca98) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xca99) PUSH16(0xca9cUL); { IP=0xcd94; return 1; } /* call 0xcd94 */
  case 0xca9c:
    KG_T(0xca9c) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0xca9f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xcaa0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
 L_caa1:
    KG_T(0xcaa1) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xcaa4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcaa6) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcaa7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcaa8) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xcaa9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcac2:
    KG_T(0xcac2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcac3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcac5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcac6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcac7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcac8) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xcacb) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xcacd) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xcacf) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xcad2) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xcad4) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xcad5) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xcad7) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xcad8) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0xcadb) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xcadd) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xcae0) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xcae2) if (!ZF) goto L_cae5; /* jcc 0xcae5 */
    KG_T(0xcae4) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_cae5:
    KG_T(0xcae5) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wss:[bp+0xe] */
    KG_T(0xcae8) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0xcaea) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xcaec) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xcaed) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcaee) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xcaef) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xcaf1) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xcaf2) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, dx */
    KG_T(0xcaf3) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0xcaf5) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcaf6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xcaf7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcaf8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcaf9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcafa:
    KG_T(0xcafa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcafb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcafd) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcafe) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcaff) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcb00) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xcb03) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0xcb06) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xcb08) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xcb0b) if ((R[1]&0xffffUL)==0) goto L_cb19; /* jcxz 0xcb19 */
 L_cb0d:
    KG_T(0xcb0d) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xcb0e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xcb10) if (ZF) goto L_cb15; /* jcc 0xcb15 */
    KG_T(0xcb12) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xcb13) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_cb0d; /* loop 0xcb0d */
 L_cb15:
    KG_T(0xcb15) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xcb17) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
 L_cb19:
    KG_T(0xcb19) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xcb1b) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0xcb1d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcb1e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xcb1f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcb20) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcb22) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcb23) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_95(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xcb24:
    KG_T(0xcb24) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcb25) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcb27) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcb28) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcb29) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcb2a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xcb2d) if ((R[1]&0xffffUL)==0) goto L_cb56; /* jcxz 0xcb56 */
    KG_T(0xcb2f) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0xcb31) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xcb34) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xcb36) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xcb38) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xcb3a) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0xcb3c) t=(R[1]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, bx */
    KG_T(0xcb3e) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xcb40) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0xcb43) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0xcb45) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0xffff] */
    KG_T(0xcb48) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xcb4a) t=(R[0]&0xffUL); v=RB(SB[0]+((R[7]+0xffffUL)&0xffffUL)); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, bes:[di+0xffff] */
    KG_T(0xcb4e) if ((!CF&&!ZF)) goto L_cb54; /* jcc 0xcb54 */
    KG_T(0xcb50) if (ZF) goto L_cb56; /* jcc 0xcb56 */
    KG_T(0xcb52) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xcb53) u=((R[1]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_cb54:
    KG_T(0xcb54) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
 L_cb56:
    KG_T(0xcb56) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xcb58) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcb59) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xcb5a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcb5b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcb5d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcb5e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcb60:
    KG_T(0xcb60) { IP=0xcf60; return 1; } /* jmp 0xcf60 */
  case 0xcb64:
    KG_T(0xcb64) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcb65) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcb67) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcb68) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcb69) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcb6a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0x6] */
    KG_T(0xcb6d) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0xcb70) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xcb73) if ((R[1]&0xffffUL)==0) goto L_cbb3; /* jcxz 0xcbb3 */
    KG_T(0xcb75) R[3]=(R[3]&0xffff00ffUL)|(((0x41UL)&0xffUL)<<8); /* mov bh, 0x41 */
    KG_T(0xcb77) R[3]=(R[3]&0xffffff00UL)|((0x5aUL)&0xffUL); /* mov bl, 0x5a */
    KG_T(0xcb79) R[2]=(R[2]&0xffff00ffUL)|(((0x20UL)&0xffUL)<<8); /* mov dh, 0x20 */
 L_cb7b:
    KG_T(0xcb7b) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL)<<8); /* mov ah, bds:[si] */
    KG_T(0xcb7d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xcb80) u=(((R[0]>>8)&0xffUL))|(((R[0]>>8)&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* or ah, ah */
    KG_T(0xcb82) if (ZF) goto L_cba4; /* jcc 0xcba4 */
    KG_T(0xcb84) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xcb86) if (ZF) goto L_cba4; /* jcc 0xcba4 */
    KG_T(0xcb88) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xcb89) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xcb8a) t=((R[0]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; /* cmp ah, bh */
    KG_T(0xcb8c) if (CF) goto L_cb94; /* jcc 0xcb94 */
    KG_T(0xcb8e) t=((R[0]>>8)&0xffUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp ah, bl */
    KG_T(0xcb90) if ((!CF&&!ZF)) goto L_cb94; /* jcc 0xcb94 */
    KG_T(0xcb92) t=((R[0]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* add ah, dh */
 L_cb94:
    KG_T(0xcb94) t=(R[0]&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; /* cmp al, bh */
    KG_T(0xcb96) if (CF) goto L_cb9e; /* jcc 0xcb9e */
    KG_T(0xcb98) t=(R[0]&0xffUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, bl */
    KG_T(0xcb9a) if ((!CF&&!ZF)) goto L_cb9e; /* jcc 0xcb9e */
    KG_T(0xcb9c) t=(R[0]&0xffUL); v=((R[2]>>8)&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, dh */
 L_cb9e:
    KG_T(0xcb9e) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp ah, al */
    KG_T(0xcba0) if (!ZF) goto L_cbaa; /* jcc 0xcbaa */
    KG_T(0xcba2) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_cb7b; /* loop 0xcb7b */
 L_cba4:
    KG_T(0xcba4) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xcba6) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp ah, al */
    KG_T(0xcba8) if (ZF) goto L_cbb3; /* jcc 0xcbb3 */
 L_cbaa:
    KG_T(0xcbaa) R[1]=(R[1]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov cx, 0x0 */
    KG_T(0xcbad) if (CF) goto L_cbb1; /* jcc 0xcbb1 */
    KG_T(0xcbaf) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xcbb0) u=((R[1]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_cbb1:
    KG_T(0xcbb1) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
 L_cbb3:
    KG_T(0xcbb3) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xcbb5) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcbb6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xcbb7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcbb8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcbba) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcbbb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcbbc:
    KG_T(0xcbbc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcbbd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcbbf) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xcbc2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcbc3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcbc4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcbc5) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0xcbc7) if (!ZF) goto L_cbcc; /* jcc 0xcbcc */
    KG_T(0xcbc9) goto L_cc7b; /* jmp 0xcc7b */
 L_cbcc:
    KG_T(0xcbcc) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0xcbcf) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xcbd2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcbd3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcbd4) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xcbd5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcbd6) ; /* nop  */
    KG_T(0xcbd7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcbd8) PUSH16(0xcbdbUL); { IP=0xcfb6; return 1; } /* call 0xcfb6 */
  case 0xcbdb:
    KG_T(0xcbdb) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xcbde) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); SF=((u)&0x8000UL)!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xcbe0) if (SF) goto L_cc39; /* jcc 0xcc39 */
    KG_T(0xcbe2) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xcbe4) t=(R[2]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, 0x0 */
    KG_T(0xcbe7) if (!CF) goto L_cc39; /* jcc 0xcc39 */
    KG_T(0xcbe9) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xcbea) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0xcbec) if (!CF) goto L_cbf5; /* jcc 0xcbf5 */
    KG_T(0xcbee) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xcbf0) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xcbf3) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_cbf5:
    KG_T(0xcbf5) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0xcbf7) if (!CF) goto L_cc00; /* jcc 0xcc00 */
    KG_T(0xcbf9) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xcbfb) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xcbfe) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
 L_cc00:
    KG_T(0xcc00) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_cc01:
    KG_T(0xcc01) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xcc03) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xcc04) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0xcc06) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xcc08) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xcc0a) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0xcc0c) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0xcc0e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xcc10) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xcc12) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0xcc14) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xcc15) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xcc16) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xcc18) DF=1; /* std  */
    KG_T(0xcc19) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xcc1b) DF=0; /* cld  */
    KG_T(0xcc1c) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xcc1d) if ((R[1]&0xffffUL)==0) goto L_cc7b; /* jcxz 0xcc7b */
    KG_T(0xcc1f) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0xcc22) if (!ZF) goto L_cc2b; /* jcc 0xcc2b */
    KG_T(0xcc24) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xcc26) t=(R[0]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x8 */
    KG_T(0xcc29) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_cc2b:
    KG_T(0xcc2b) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0xffff */
    KG_T(0xcc2e) if (!ZF) goto L_cc01; /* jcc 0xcc01 */
    KG_T(0xcc30) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xcc32) t=(R[0]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x8 */
    KG_T(0xcc35) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xcc37) goto L_cc01; /* jmp 0xcc01 */
 L_cc39:
    KG_T(0xcc39) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xcc3b) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xcc3c) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xcc3e) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xcc40) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, dx */
    KG_T(0xcc42) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xcc44) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xcc46) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xcc48) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0xcc4a) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xcc4c) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, dx */
    KG_T(0xcc4e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xcc50) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xcc52) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xcc54) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xcc55) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xcc56) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xcc58) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xcc5a) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xcc5c) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xcc5e) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xcc60) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xcc61) if ((R[1]&0xffffUL)==0) goto L_cc7b; /* jcxz 0xcc7b */
    KG_T(0xcc63) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xcc65) if (!ZF) goto L_cc6e; /* jcc 0xcc6e */
    KG_T(0xcc67) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xcc69) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xcc6c) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_cc6e:
    KG_T(0xcc6e) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xcc70) if (!ZF) goto L_cc39; /* jcc 0xcc39 */
    KG_T(0xcc72) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xcc74) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xcc77) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xcc79) goto L_cc39; /* jmp 0xcc39 */
 L_cc7b:
    KG_T(0xcc7b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xcc7e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xcc81) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xcc82) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcc83) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcc84) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcc85) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcc86:
    KG_T(0xcc86) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcc87) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcc89) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcc8a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcc8b) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xcc8c) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xcc8e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xcc91) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xcc93) if (SF==OF) goto L_cca6; /* jcc 0xcca6 */
    KG_T(0xcc95) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xcc96) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x6] */
    KG_T(0xcc99) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xcc9b) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
    KG_T(0xcc9d) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0x0 */
    KG_T(0xcca0) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0x8], ax */
    KG_T(0xcca3) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0x6], dx */
 L_cca6:
    KG_T(0xcca6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0xcca9) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xccab) if (SF==OF) goto L_ccbe; /* jcc 0xccbe */
    KG_T(0xccad) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xccae) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xa] */
    KG_T(0xccb1) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xccb3) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
    KG_T(0xccb5) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0x0 */
    KG_T(0xccb8) WW(SB[2]+((R[5]+0xcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xc], ax */
    KG_T(0xccbb) WW(SB[2]+((R[5]+0xaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xa], dx */
 L_ccbe:
    KG_T(0xccbe) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xccc0) if (!ZF) { IP=0xccd7; return 1; } /* jcc 0xccd7 */
    KG_T(0xccc2) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xccc5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xccc8) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); CF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0xccca) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xccca; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0xcccc) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xccce) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xccd1) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xccd1; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0xccd3) R[2]=(R[2]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov dx, bx */
    KG_T(0xccd5) { IP=0xcd0f; return 1; } /* jmp 0xcd0f */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

