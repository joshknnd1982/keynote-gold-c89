/* Generated from the original Keynote Gold Multimedia machine code of KGMITL.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMITL code segment 1, chunks 84-95 */

int kg_c0270_84(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb29b:
    KG_T(0xb29b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0xb29d:
    KG_T(0xb29d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb29e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb29f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb2a1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb2a2) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0xb2a6:
    KG_T(0xb2a6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb2a7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb2a9) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb2ac) t=RB(SB[3]+0x4d5dUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4d5d], 0x0 */
    KG_T(0xb2b1) if (ZF) goto L_b2b6; /* jcc 0xb2b6 */
    KG_T(0xb2b3) goto L_b37d; /* jmp 0xb37d */
 L_b2b6:
    KG_T(0xb2b6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb2b8) t=(R[0]&0xffffUL); v=0x51UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x51 */
    KG_T(0xb2bb) t=(R[0]&0xffffUL); v=0x15UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x15 */
    KG_T(0xb2be) if ((!CF&&!ZF)) goto L_b2f4; /* jcc 0xb2f4 */
    KG_T(0xb2c0) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xb2c2) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xb2c3) IP=(unsigned)RW(SB[1]+((R[3]+0xb2c8UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xb2c8] */
 L_b2f4:
    KG_T(0xb2f4) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0xb2f7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb2f8) ; /* nop  */
    KG_T(0xb2f9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb2fa) PUSH16(0xb2fdUL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0xb2fd:
    KG_T(0xb2fd) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xb2fe) goto L_b37d; /* jmp 0xb37d */
  case 0xb300:
    KG_T(0xb300) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb303) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb306) ; /* nop  */
    KG_T(0xb307) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb308) PUSH16(0xb30bUL); goto L_b46e; /* call 0xb46e */
  case 0xb30b:
    KG_T(0xb30b) goto L_b465; /* jmp 0xb465 */
  case 0xb30e:
    KG_T(0xb30e) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb311) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb314) ; /* nop  */
    KG_T(0xb315) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb316) PUSH16(0xb319UL); goto L_b48a; /* call 0xb48a */
  case 0xb319:
    KG_T(0xb319) goto L_b465; /* jmp 0xb465 */
  case 0xb31c:
    KG_T(0xb31c) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb31f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb322) ; /* nop  */
    KG_T(0xb323) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb324) PUSH16(0xb327UL); { IP=0xb540; return 1; } /* call 0xb540 */
  case 0xb327:
    KG_T(0xb327) goto L_b465; /* jmp 0xb465 */
  case 0xb32a:
    KG_T(0xb32a) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb32d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb330) ; /* nop  */
    KG_T(0xb331) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb332) PUSH16(0xb335UL); { IP=0xb55e; return 1; } /* call 0xb55e */
  case 0xb335:
    KG_T(0xb335) goto L_b465; /* jmp 0xb465 */
  case 0xb338:
    KG_T(0xb338) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb33b) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb33e) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb341) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb344) ; /* nop  */
    KG_T(0xb345) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb346) PUSH16(0xb349UL); { IP=0xb590; return 1; } /* call 0xb590 */
  case 0xb349:
    KG_T(0xb349) goto L_b465; /* jmp 0xb465 */
  case 0xb34c:
    KG_T(0xb34c) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb34f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb352) ; /* nop  */
    KG_T(0xb353) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb354) PUSH16(0xb357UL); { IP=0xb690; return 1; } /* call 0xb690 */
  case 0xb357:
    KG_T(0xb357) goto L_b465; /* jmp 0xb465 */
  case 0xb35a:
    KG_T(0xb35a) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb35d) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb360) ; /* nop  */
    KG_T(0xb361) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb362) PUSH16(0xb365UL); { IP=0xb6ea; return 1; } /* call 0xb6ea */
  case 0xb365:
    KG_T(0xb365) goto L_b465; /* jmp 0xb465 */
  case 0xb368:
    KG_T(0xb368) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb36b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb36e) ; /* nop  */
    KG_T(0xb36f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb370) PUSH16(0xb373UL); { IP=0xb706; return 1; } /* call 0xb706 */
  case 0xb373:
    KG_T(0xb373) goto L_b465; /* jmp 0xb465 */
  case 0xb376:
    KG_T(0xb376) t=RB(SB[3]+0x3a64UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x3a64], 0x1 */
    KG_T(0xb37b) if (!ZF) goto L_b382; /* jcc 0xb382 */
 L_b37d:
    KG_T(0xb37d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb37f) goto L_b465; /* jmp 0xb465 */
 L_b382:
    KG_T(0xb382) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb385) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb388) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb38b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb38e) ; /* nop  */
    KG_T(0xb38f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb390) PUSH16(0xb393UL); { IP=0xb722; return 1; } /* call 0xb722 */
  case 0xb393:
    KG_T(0xb393) goto L_b465; /* jmp 0xb465 */
  case 0xb396:
    KG_T(0xb396) t=RB(SB[3]+0x4d7cUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4d7c], 0x2 */
    KG_T(0xb39b) if (!ZF) goto L_b37d; /* jcc 0xb37d */
    KG_T(0xb39d) t=RB(SB[3]+0x4d54UL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d54], 0x5 */
    KG_T(0xb3a2) if (!ZF) goto L_b37d; /* jcc 0xb37d */
 L_b3a4:
    KG_T(0xb3a4) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb3a6) goto L_b465; /* jmp 0xb465 */
  case 0xb3a9:
    KG_T(0xb3a9) t=RB(SB[3]+0x4d7cUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4d7c], 0x2 */
    KG_T(0xb3ae) if (!ZF) goto L_b3b5; /* jcc 0xb3b5 */
    KG_T(0xb3b0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d54UL))&0xffUL); /* mov al, bds:[0x4d54] */
    KG_T(0xb3b3) goto L_b3b8; /* jmp 0xb3b8 */
 L_b3b5:
    KG_T(0xb3b5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d7cUL))&0xffUL); /* mov al, bds:[0x4d7c] */
 L_b3b8:
    KG_T(0xb3b8) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xa */
    KG_T(0xb3ba) if (ZF) goto L_b3a4; /* jcc 0xb3a4 */
    KG_T(0xb3bc) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x6 */
    KG_T(0xb3be) if (ZF) goto L_b3a4; /* jcc 0xb3a4 */
    KG_T(0xb3c0) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x9 */
    KG_T(0xb3c2) if (ZF) goto L_b3a4; /* jcc 0xb3a4 */
    KG_T(0xb3c4) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x1 */
    KG_T(0xb3c6) if (ZF) goto L_b3a4; /* jcc 0xb3a4 */
    KG_T(0xb3c8) goto L_b37d; /* jmp 0xb37d */
  case 0xb3ca:
    KG_T(0xb3ca) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a72UL))&0xffUL); /* mov al, bds:[0x4a72] */
    KG_T(0xb3cd) goto L_b465; /* jmp 0xb465 */
  case 0xb3d0:
    KG_T(0xb3d0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x39e0UL))&0xffUL); /* mov al, bds:[0x39e0] */
    KG_T(0xb3d3) goto L_b465; /* jmp 0xb465 */
  case 0xb3d6:
    KG_T(0xb3d6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x59d6UL))&0xffUL); /* mov al, bds:[0x59d6] */
    KG_T(0xb3d9) goto L_b465; /* jmp 0xb465 */
  case 0xb3dc:
    KG_T(0xb3dc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a6eUL))&0xffUL); /* mov al, bds:[0x4a6e] */
    KG_T(0xb3df) goto L_b465; /* jmp 0xb465 */
  case 0xb3e2:
    KG_T(0xb3e2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x571aUL))&0xffUL); /* mov al, bds:[0x571a] */
    KG_T(0xb3e5) goto L_b465; /* jmp 0xb465 */
  case 0xb3e7:
    KG_T(0xb3e7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x571eUL))&0xffUL); /* mov al, bds:[0x571e] */
    KG_T(0xb3ea) goto L_b465; /* jmp 0xb465 */
  case 0xb3ec:
    KG_T(0xb3ec) t=RB(SB[3]+0x59d6UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x59d6], 0x0 */
    KG_T(0xb3f1) if (!ZF) goto L_b3a4; /* jcc 0xb3a4 */
    KG_T(0xb3f3) t=RB(SB[3]+0x4a6eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4a6e], 0x0 */
    KG_T(0xb3f8) if (!ZF) goto L_b3a4; /* jcc 0xb3a4 */
    KG_T(0xb3fa) t=RB(SB[3]+0x571aUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x571a], 0x0 */
    KG_T(0xb3ff) if (!ZF) goto L_b3a4; /* jcc 0xb3a4 */
    KG_T(0xb401) t=RB(SB[3]+0x571eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x571e], 0x0 */
    KG_T(0xb406) if (!ZF) goto L_b3a4; /* jcc 0xb3a4 */
    KG_T(0xb408) goto L_b37d; /* jmp 0xb37d */
  case 0xb40b:
    KG_T(0xb40b) t=RB(SB[3]+0x571aUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x571a], 0x0 */
    KG_T(0xb410) if (!ZF) goto L_b415; /* jcc 0xb415 */
    KG_T(0xb412) goto L_b37d; /* jmp 0xb37d */
 L_b415:
    KG_T(0xb415) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb418) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb41b) ; /* nop  */
    KG_T(0xb41c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb41d) PUSH16(0xb420UL); { IP=0xb764; return 1; } /* call 0xb764 */
  case 0xb420:
    KG_T(0xb420) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb422) if (ZF) goto L_b435; /* jcc 0xb435 */
    KG_T(0xb424) goto L_b3a4; /* jmp 0xb3a4 */
  case 0xb427:
    KG_T(0xb427) t=RB(SB[3]+0x59d6UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x59d6], 0x0 */
    KG_T(0xb42c) if (ZF) goto L_b435; /* jcc 0xb435 */
    KG_T(0xb42e) t=RB(SB[3]+0x59d7UL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x59d7], 0x20 */
    KG_T(0xb433) if (ZF) goto L_b438; /* jcc 0xb438 */
 L_b435:
    KG_T(0xb435) goto L_b37d; /* jmp 0xb37d */
 L_b438:
    KG_T(0xb438) t=RB(SB[3]+0x3332UL); v=0x61UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x3332], 0x61 */
    KG_T(0xb43d) if (CF) goto L_b449; /* jcc 0xb449 */
    KG_T(0xb43f) t=RB(SB[3]+0x3332UL); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x3332], 0x7a */
    KG_T(0xb444) if ((!CF&&!ZF)) goto L_b449; /* jcc 0xb449 */
    KG_T(0xb446) goto L_b3a4; /* jmp 0xb3a4 */
 L_b449:
    KG_T(0xb449) t=RB(SB[3]+0x3332UL); v=0x41UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x3332], 0x41 */
    KG_T(0xb44e) if (CF) goto L_b457; /* jcc 0xb457 */
    KG_T(0xb450) t=RB(SB[3]+0x3332UL); v=0x5aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x3332], 0x5a */
    KG_T(0xb455) if ((CF||ZF)) goto L_b45a; /* jcc 0xb45a */
 L_b457:
    KG_T(0xb457) goto L_b37d; /* jmp 0xb37d */
 L_b45a:
    KG_T(0xb45a) goto L_b3a4; /* jmp 0xb3a4 */
  case 0xb45d:
    KG_T(0xb45d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5721UL))&0xffUL); /* mov al, bds:[0x5721] */
    KG_T(0xb460) goto L_b465; /* jmp 0xb465 */
  case 0xb462:
    KG_T(0xb462) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x3a6aUL))&0xffUL); /* mov al, bds:[0x3a6a] */
 L_b465:
    KG_T(0xb465) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb467) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb468) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xb46e: L_b46e:
    KG_T(0xb46e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb46f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb471) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xb474) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb477) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb479) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1324UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1324] */
    KG_T(0xb47d) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0xb47f) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0xb481) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xb483) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0xb485) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb486) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb48a: L_b48a:
    KG_T(0xb48a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb48b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb48d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb48e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb491) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb492) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb493) ; /* nop  */
    KG_T(0xb494) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb495) PUSH16(0xb498UL); { IP=0xb7c0; return 1; } /* call 0xb7c0 */
  case 0xb498:
    KG_T(0xb498) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb49a) t=(R[6]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2d */
    KG_T(0xb49d) if (!ZF) goto L_b4a4; /* jcc 0xb4a4 */
    KG_T(0xb49f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb4a1) { IP=0xb539; return 1; } /* jmp 0xb539 */
 L_b4a4:
    KG_T(0xb4a4) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb4a7) if (ZF) goto L_b4ac; /* jcc 0xb4ac */
    KG_T(0xb4a9) { IP=0xb537; return 1; } /* jmp 0xb537 */
 L_b4ac:
    KG_T(0xb4ac) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb4af) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb4b0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb4b1) ; /* nop  */
    KG_T(0xb4b2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb4b3) PUSH16(0xb4b6UL); { IP=0xb7c0; return 1; } /* call 0xb7c0 */
  case 0xb4b6:
    KG_T(0xb4b6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb4b8) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x22 */
    KG_T(0xb4bb) if (ZF) goto L_b4ac; /* jcc 0xb4ac */
    KG_T(0xb4bd) t=(R[6]&0xffffUL); v=0xafUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xaf */
    KG_T(0xb4c1) if (ZF) goto L_b4ac; /* jcc 0xb4ac */
    KG_T(0xb4c3) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0xb4c6) if (ZF) goto L_b4ac; /* jcc 0xb4ac */
    KG_T(0xb4c8) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7d */
    KG_T(0xb4cb) if (ZF) goto L_b4ac; /* jcc 0xb4ac */
    KG_T(0xb4cd) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x5d */
    KG_T(0xb4d0) if (ZF) goto L_b4ac; /* jcc 0xb4ac */
    KG_T(0xb4d2) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x29 */
    KG_T(0xb4d5) if (ZF) goto L_b4ac; /* jcc 0xb4ac */
    KG_T(0xb4d7) ; /* nop  */
    KG_T(0xb4d8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb4d9) PUSH16(0xb4dcUL); { IP=0x7924; return 1; } /* call 0x7924 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_85(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb4dc:
    KG_T(0xb4dc) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb4de) if (ZF) goto L_b537; /* jcc 0xb537 */
    KG_T(0xb4e0) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb4e3) if (!ZF) goto L_b518; /* jcc 0xb518 */
    KG_T(0xb4e5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb4e8) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb4e9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb4ea) ; /* nop  */
    KG_T(0xb4eb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb4ec) PUSH16(0xb4efUL); { IP=0xb7c0; return 1; } /* call 0xb7c0 */
  case 0xb4ef:
    KG_T(0xb4ef) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb4f1) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb4f4) if (!ZF) goto L_b513; /* jcc 0xb513 */
    KG_T(0xb4f6) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb4f9) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb4fa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb4fb) ; /* nop  */
    KG_T(0xb4fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb4fd) PUSH16(0xb500UL); { IP=0xb7c0; return 1; } /* call 0xb7c0 */
  case 0xb500:
    KG_T(0xb500) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x20 */
    KG_T(0xb503) if (!ZF) goto L_b532; /* jcc 0xb532 */
    KG_T(0xb505) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb508) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb509) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb50a) ; /* nop  */
    KG_T(0xb50b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb50c) PUSH16(0xb50fUL); { IP=0xb7c0; return 1; } /* call 0xb7c0 */
  case 0xb50f:
    KG_T(0xb50f) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xb511) goto L_b530; /* jmp 0xb530 */
 L_b513:
    KG_T(0xb513) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb516) goto L_b530; /* jmp 0xb530 */
 L_b518:
    KG_T(0xb518) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0xb51b) if (!ZF) goto L_b537; /* jcc 0xb537 */
    KG_T(0xb51d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb520) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb521) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb522) ; /* nop  */
    KG_T(0xb523) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb524) PUSH16(0xb527UL); { IP=0xb7c0; return 1; } /* call 0xb7c0 */
  case 0xb527:
    KG_T(0xb527) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb529) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb52b) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2707], 0x2 */
 L_b530:
    KG_T(0xb530) if (ZF) goto L_b537; /* jcc 0xb537 */
 L_b532:
    KG_T(0xb532) WB(SB[3]+0x5999UL,0x1UL); /* mov bds:[0x5999], 0x1 */
  case 0xb537: L_b537:
    KG_T(0xb537) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0xb539:
    KG_T(0xb539) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb53a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb53c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb53d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb540:
    KG_T(0xb540) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb541) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb543) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb546) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb547) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb548) ; /* nop  */
    KG_T(0xb549) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb54a) PUSH16(0xb54dUL); { IP=0xb7c0; return 1; } /* call 0xb7c0 */
  case 0xb54d:
    KG_T(0xb54d) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0xb550) if (ZF) goto L_b556; /* jcc 0xb556 */
    KG_T(0xb552) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb554) goto L_b558; /* jmp 0xb558 */
 L_b556:
    KG_T(0xb556) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_b558:
    KG_T(0xb558) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb55a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb55b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb55e:
    KG_T(0xb55e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb55f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb561) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb564) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb565) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb566) ; /* nop  */
    KG_T(0xb567) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb568) PUSH16(0xb56bUL); { IP=0xb7c0; return 1; } /* call 0xb7c0 */
  case 0xb56b:
    KG_T(0xb56b) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0xb56e) if (!ZF) goto L_b588; /* jcc 0xb588 */
    KG_T(0xb570) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb573) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb574) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb575) ; /* nop  */
    KG_T(0xb576) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb577) PUSH16(0xb57aUL); { IP=0xb7c0; return 1; } /* call 0xb7c0 */
  case 0xb57a:
    KG_T(0xb57a) ; /* nop  */
    KG_T(0xb57b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb57c) PUSH16(0xb57fUL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0xb57f:
    KG_T(0xb57f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb581) if (ZF) goto L_b588; /* jcc 0xb588 */
    KG_T(0xb583) WB(SB[3]+0x5999UL,0x1UL); /* mov bds:[0x5999], 0x1 */
 L_b588:
    KG_T(0xb588) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb58a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb58c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb58d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb590:
    KG_T(0xb590) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb591) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb593) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb594) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb597) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb598) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb599) ; /* nop  */
    KG_T(0xb59a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb59b) PUSH16(0xb59eUL); { IP=0xb7c0; return 1; } /* call 0xb7c0 */
  case 0xb59e:
    KG_T(0xb59e) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x2e */
    KG_T(0xb5a1) if (ZF) goto L_b5a8; /* jcc 0xb5a8 */
 L_b5a3:
    KG_T(0xb5a3) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb5a5) { IP=0xb689; return 1; } /* jmp 0xb689 */
 L_b5a8:
    KG_T(0xb5a8) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* add wss:[bp+0x6], 0x2 */
    KG_T(0xb5ac) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xa] */
    KG_T(0xb5af) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb5b0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb5b1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb5b4) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb5b5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb5b6) ; /* nop  */
    KG_T(0xb5b7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb5b8) PUSH16(0xb5bbUL); { IP=0x9f22; return 1; } /* call 0x9f22 */
  case 0xb5bb:
    KG_T(0xb5bb) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb5bd) if (ZF) goto L_b5c2; /* jcc 0xb5c2 */
    KG_T(0xb5bf) { IP=0xb684; return 1; } /* jmp 0xb684 */
 L_b5c2:
    KG_T(0xb5c2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* sub wss:[bp+0x6], 0x2 */
    KG_T(0xb5c6) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb5c9) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb5ca) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb5cb) ; /* nop  */
    KG_T(0xb5cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb5cd) PUSH16(0xb5d0UL); { IP=0xb7c0; return 1; } /* call 0xb7c0 */
  case 0xb5d0:
    KG_T(0xb5d0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb5d2) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb5d5) if (!ZF) goto L_b5ea; /* jcc 0xb5ea */
    KG_T(0xb5d7) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb5da) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb5db) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb5dc) ; /* nop  */
    KG_T(0xb5dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb5de) PUSH16(0xb5e1UL); { IP=0xb7c0; return 1; } /* call 0xb7c0 */
  case 0xb5e1:
    KG_T(0xb5e1) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xb5e3) if (ZF) goto L_b5e8; /* jcc 0xb5e8 */
    KG_T(0xb5e5) { IP=0xb684; return 1; } /* jmp 0xb684 */
 L_b5e8:
    KG_T(0xb5e8) goto L_b5a3; /* jmp 0xb5a3 */
 L_b5ea:
    KG_T(0xb5ea) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb5ed) if (!ZF) goto L_b61b; /* jcc 0xb61b */
    KG_T(0xb5ef) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb5f2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb5f3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb5f4) ; /* nop  */
    KG_T(0xb5f5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb5f6) PUSH16(0xb5f9UL); { IP=0xb7c0; return 1; } /* call 0xb7c0 */
  case 0xb5f9:
    KG_T(0xb5f9) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0xb5fc) if (!ZF) goto L_b61b; /* jcc 0xb61b */
    KG_T(0xb5fe) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb601) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb602) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb603) ; /* nop  */
    KG_T(0xb604) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb605) PUSH16(0xb608UL); { IP=0xb7c0; return 1; } /* call 0xb7c0 */
  case 0xb608:
    KG_T(0xb608) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xb60a) if (!ZF) goto L_b61b; /* jcc 0xb61b */
    KG_T(0xb60c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb60f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb610) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb611) ; /* nop  */
    KG_T(0xb612) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb613) PUSH16(0xb616UL); { IP=0xb7c0; return 1; } /* call 0xb7c0 */
  case 0xb616:
    KG_T(0xb616) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x2e */
    KG_T(0xb619) if (ZF) goto L_b5a3; /* jcc 0xb5a3 */
 L_b61b:
    KG_T(0xb61b) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x22 */
    KG_T(0xb61e) if (ZF) goto L_b63a; /* jcc 0xb63a */
    KG_T(0xb620) t=(R[6]&0xffffUL); v=0xafUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xaf */
    KG_T(0xb624) if (ZF) goto L_b63a; /* jcc 0xb63a */
    KG_T(0xb626) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0xb629) if (ZF) goto L_b63a; /* jcc 0xb63a */
    KG_T(0xb62b) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7d */
    KG_T(0xb62e) if (ZF) goto L_b63a; /* jcc 0xb63a */
    KG_T(0xb630) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x5d */
    KG_T(0xb633) if (ZF) goto L_b63a; /* jcc 0xb63a */
    KG_T(0xb635) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x29 */
    KG_T(0xb638) if (!ZF) goto L_b648; /* jcc 0xb648 */
 L_b63a:
    KG_T(0xb63a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb63d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb63e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb63f) ; /* nop  */
    KG_T(0xb640) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb641) PUSH16(0xb644UL); { IP=0xb7c0; return 1; } /* call 0xb7c0 */
  case 0xb644:
    KG_T(0xb644) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb646) goto L_b61b; /* jmp 0xb61b */
 L_b648:
    KG_T(0xb648) t=(R[6]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2c */
    KG_T(0xb64b) if (ZF) { IP=0xb684; return 1; } /* jcc 0xb684 */
    KG_T(0xb64d) t=(R[6]&0xffffUL); v=0x3bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3b */
    KG_T(0xb650) if (ZF) { IP=0xb684; return 1; } /* jcc 0xb684 */
    KG_T(0xb652) t=(R[6]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3a */
    KG_T(0xb655) if (ZF) { IP=0xb684; return 1; } /* jcc 0xb684 */
    KG_T(0xb657) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb65a) if (ZF) { IP=0xb684; return 1; } /* jcc 0xb684 */
    KG_T(0xb65c) t=(R[6]&0xffffUL); v=0x21UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x21 */
    KG_T(0xb65f) if (ZF) { IP=0xb684; return 1; } /* jcc 0xb684 */
    KG_T(0xb661) t=(R[6]&0xffffUL); v=0x3fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3f */
    KG_T(0xb664) if (ZF) { IP=0xb684; return 1; } /* jcc 0xb684 */
    KG_T(0xb666) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6596UL))&0xffffUL); /* mov ax, wds:[0x6596] */
    KG_T(0xb669) ; /* nop  */
    KG_T(0xb66a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb66b) PUSH16(0xb66eUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xb66e:
    KG_T(0xb66e) WW(SB[3]+0x6596UL,0x0UL); /* mov wds:[0x6596], 0x0 */
    KG_T(0xb674) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb677) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb67a) ; /* nop  */
    KG_T(0xb67b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb67c) PUSH16(0xb67fUL); { IP=0xb48a; return 1; } /* call 0xb48a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_86(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb67f:
    KG_T(0xb67f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5999UL))&0xffUL); /* mov al, bds:[0x5999] */
    KG_T(0xb682) goto L_b689; /* jmp 0xb689 */
  case 0xb684:
    KG_T(0xb684) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb686) WB(SB[3]+0x5999UL,(R[0]&0xffUL)); /* mov bds:[0x5999], al */
  case 0xb689: L_b689:
    KG_T(0xb689) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb68a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb68c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb68d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xb690:
    KG_T(0xb690) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb691) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb693) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb696) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb697) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb69a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb69b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb69c) ; /* nop  */
    KG_T(0xb69d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb69e) PUSH16(0xb6a1UL); goto L_b7c0; /* call 0xb7c0 */
  case 0xb6a1:
    KG_T(0xb6a1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb6a3) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb6a6) if (!ZF) goto L_b6ba; /* jcc 0xb6ba */
    KG_T(0xb6a8) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xb6ac) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb6af) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb6b0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb6b1) ; /* nop  */
    KG_T(0xb6b2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb6b3) PUSH16(0xb6b6UL); goto L_b7c0; /* call 0xb7c0 */
  case 0xb6b6:
    KG_T(0xb6b6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb6b8) goto L_b6be; /* jmp 0xb6be */
 L_b6ba:
    KG_T(0xb6ba) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_b6be:
    KG_T(0xb6be) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb6c1) if (ZF) goto L_b6c7; /* jcc 0xb6c7 */
 L_b6c3:
    KG_T(0xb6c3) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb6c5) goto L_b6e2; /* jmp 0xb6e2 */
 L_b6c7:
    KG_T(0xb6c7) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb6ca) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb6cb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb6cc) ; /* nop  */
    KG_T(0xb6cd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb6ce) PUSH16(0xb6d1UL); goto L_b7c0; /* call 0xb7c0 */
  case 0xb6d1:
    KG_T(0xb6d1) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb6d3) u=(RB(SB[3]+((R[3]+0x1324UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1324], 0x20 */
    KG_T(0xb6d8) if (ZF) goto L_b6c3; /* jcc 0xb6c3 */
    KG_T(0xb6da) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb6dd) WB(SB[3]+0x5999UL,(R[0]&0xffUL)); /* mov bds:[0x5999], al */
    KG_T(0xb6e0) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_b6e2:
    KG_T(0xb6e2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb6e3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb6e5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb6e6) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb6ea:
    KG_T(0xb6ea) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb6eb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb6ed) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xb6f0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb6f3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb6f5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1324UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1324] */
    KG_T(0xb6f9) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0xb6fb) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0xb6fd) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xb6ff) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0xb701) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb702) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb706:
    KG_T(0xb706) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb707) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb709) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb70c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb70d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb70e) ; /* nop  */
    KG_T(0xb70f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb710) PUSH16(0xb713UL); goto L_b7c0; /* call 0xb7c0 */
  case 0xb713:
    KG_T(0xb713) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb715) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1324UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1324] */
    KG_T(0xb719) u=((R[0]&0xffUL))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x2 */
    KG_T(0xb71b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb71d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb71e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb722:
    KG_T(0xb722) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb723) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb725) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb726) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb727) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xb72a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xb72d) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, si */
    KG_T(0xb72f) if (CF) goto L_b75a; /* jcc 0xb75a */
 L_b731:
    KG_T(0xb731) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xb734) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xb737) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb739) u=(RB(SB[3]+((R[3]+0x1324UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x1324], 0x20 */
    KG_T(0xb73e) if (!ZF) goto L_b74d; /* jcc 0xb74d */
    KG_T(0xb740) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0xb742) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb744) ; /* nop  */
    KG_T(0xb745) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb746) PUSH16(0xb749UL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0xb749:
    KG_T(0xb749) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb74b) if (!ZF) goto L_b756; /* jcc 0xb756 */
 L_b74d:
    KG_T(0xb74d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb74e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb750) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xb752) if ((CF||ZF)) goto L_b731; /* jcc 0xb731 */
    KG_T(0xb754) goto L_b75a; /* jmp 0xb75a */
 L_b756:
    KG_T(0xb756) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb758) goto L_b75c; /* jmp 0xb75c */
 L_b75a:
    KG_T(0xb75a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_b75c:
    KG_T(0xb75c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb75d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb75e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb760) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb761) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xb764:
    KG_T(0xb764) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb765) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb767) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb76a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb76b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb76e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb76f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb770) ; /* nop  */
    KG_T(0xb771) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb772) PUSH16(0xb775UL); goto L_b7c0; /* call 0xb7c0 */
  case 0xb775:
    KG_T(0xb775) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb777) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb77a) if (!ZF) goto L_b78e; /* jcc 0xb78e */
    KG_T(0xb77c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xb780) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb783) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb784) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb785) ; /* nop  */
    KG_T(0xb786) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb787) PUSH16(0xb78aUL); goto L_b7c0; /* call 0xb7c0 */
  case 0xb78a:
    KG_T(0xb78a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb78c) goto L_b792; /* jmp 0xb792 */
 L_b78e:
    KG_T(0xb78e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_b792:
    KG_T(0xb792) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb795) if (!ZF) goto L_b7b7; /* jcc 0xb7b7 */
    KG_T(0xb797) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb79a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb79b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb79c) ; /* nop  */
    KG_T(0xb79d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb79e) PUSH16(0xb7a1UL); goto L_b7c0; /* call 0xb7c0 */
  case 0xb7a1:
    KG_T(0xb7a1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb7a3) t=(R[6]&0xffffUL); v=0x43UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x43 */
    KG_T(0xb7a6) if (ZF) goto L_b7b7; /* jcc 0xb7b7 */
    KG_T(0xb7a8) t=(R[6]&0xffffUL); v=0x44UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x44 */
    KG_T(0xb7ab) if (ZF) goto L_b7b7; /* jcc 0xb7b7 */
    KG_T(0xb7ad) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb7b0) WB(SB[3]+0x5999UL,(R[0]&0xffUL)); /* mov bds:[0x5999], al */
    KG_T(0xb7b3) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb7b5) goto L_b7b9; /* jmp 0xb7b9 */
 L_b7b7:
    KG_T(0xb7b7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_b7b9:
    KG_T(0xb7b9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb7ba) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb7bc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb7bd) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb7c0: L_b7c0:
    KG_T(0xb7c0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb7c1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb7c3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb7c4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb7c5) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
 L_b7c8:
    KG_T(0xb7c8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0xb7cb) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xb7ce) t=RW(SB[0]+((R[7])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wes:[di], ax */
    KG_T(0xb7d1) if (CF) goto L_b7e1; /* jcc 0xb7e1 */
    KG_T(0xb7d3) u=(RW(SB[3]+0x6596UL)+1)&0xffffUL; WW(SB[3]+0x6596UL,u); /* inc wds:[0x6596] */
    KG_T(0xb7d7) u=(RW(SB[0]+((R[7])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[7])&0xffffUL),u); /* inc wes:[di] */
    KG_T(0xb7da) ; /* nop  */
    KG_T(0xb7db) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb7dc) PUSH16(0xb7dfUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xb7df:
    KG_T(0xb7df) goto L_b7ec; /* jmp 0xb7ec */
 L_b7e1:
    KG_T(0xb7e1) u=(RW(SB[0]+((R[7])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[7])&0xffffUL),u); /* inc wes:[di] */
    KG_T(0xb7e4) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xb7e7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb7e9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
 L_b7ec:
    KG_T(0xb7ec) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb7ee) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xb7f1) if (ZF) goto L_b7c8; /* jcc 0xb7c8 */
    KG_T(0xb7f3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb7f4) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb7f5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb7f7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb7f8) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb7fc:
    KG_T(0xb7fc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb7fd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb7ff) t=(R[4]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x40 */
    KG_T(0xb802) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb803) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb804) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0xb809) WB(SB[2]+((R[5]+0xfff3UL)&0xffffUL),0x20UL); /* mov bss:[bp+0xfff3], 0x20 */
    KG_T(0xb80d) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffe4], 0x0 */
    KG_T(0xb812) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xb815) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xb818) t=(R[0]&0xffffUL); v=0x40UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x40 */
    KG_T(0xb81b) WW(SB[2]+((R[5]+0xffe0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe0], ax */
    KG_T(0xb81e) WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffe2], dx */
    KG_T(0xb821) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x12UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x12] */
    KG_T(0xb824) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xb827) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx] */
    KG_T(0xb82a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x1 */
    KG_T(0xb82e) if (!ZF) { IP=0xb854; return 1; } /* jcc 0xb854 */
    KG_T(0xb830) LSEG(0,RW(SB[2]+((R[5]+0x14UL)&0xffffUL))); /* mov es, wss:[bp+0x14] */
    KG_T(0xb833) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xb836) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb839) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb83b) u=(RB(SB[3]+((R[3]+0x1324UL)&0xffffUL)))&(0xcUL); ZF=(u)==0; /* test bds:[bx+0x1324], 0xc */
    KG_T(0xb840) if (!ZF) goto L_b84e; /* jcc 0xb84e */
    KG_T(0xb842) LSEG(0,RW(SB[2]+((R[5]+0x14UL)&0xffffUL))); /* mov es, wss:[bp+0x14] */
    KG_T(0xb845) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xb848) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x27 */
    KG_T(0xb84c) if (!ZF) { IP=0xb854; return 1; } /* jcc 0xb854 */
 L_b84e:
    KG_T(0xb84e) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff1], 0x1 */
    KG_T(0xb852) { IP=0xb858; return 1; } /* jmp 0xb858 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_87(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb854:
    KG_T(0xb854) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff1], 0x0 */
  case 0xb858:
    KG_T(0xb858) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff4], 0x1 */
    KG_T(0xb85c) LSEG(0,RW(SB[2]+((R[5]+0x14UL)&0xffffUL))); /* mov es, wss:[bp+0x14] */
    KG_T(0xb85f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7])&0xffffUL)))&0xffffUL); /* mov ax, wes:[di] */
    KG_T(0xb862) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[di+0x2] */
    KG_T(0xb866) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe6], ax */
    KG_T(0xb869) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffe8], dx */
    KG_T(0xb86c) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xb86f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov cx, wes:[bx] */
    KG_T(0xb872) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[bx+0x2] */
    KG_T(0xb876) WW(SB[2]+((R[5]+0xffd8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xffd8], cx */
    KG_T(0xb879) WW(SB[2]+((R[5]+0xffdaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffda], si */
    KG_T(0xb87c) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0xb880) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffec], 0x1 */
    KG_T(0xb885) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffee], 0x0 */
    KG_T(0xb88a) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xb88c) if ((CF||ZF)) goto L_b891; /* jcc 0xb891 */
    KG_T(0xb88e) { IP=0xbbea; return 1; } /* jmp 0xbbea */
 L_b891:
    KG_T(0xb891) t=RB(SB[2]+((R[5]+0xfff1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff1], 0x0 */
    KG_T(0xb895) if (ZF) goto L_b89e; /* jcc 0xb89e */
    KG_T(0xb897) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff1], 0x0 */
    KG_T(0xb89b) goto L_b93c; /* jmp 0xb93c */
 L_b89e:
    KG_T(0xb89e) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x3 */
    KG_T(0xb8a2) if (!ZF) goto L_b8ab; /* jcc 0xb8ab */
    KG_T(0xb8a4) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff3UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff3] */
    KG_T(0xb8a7) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0xb8a9) goto L_b8b1; /* jmp 0xb8b1 */
 L_b8ab:
    KG_T(0xb8ab) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe6] */
    KG_T(0xb8ae) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xffe8] */
 L_b8b1:
    KG_T(0xb8b1) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xb8b3) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xb8b6) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffea], 0x3 */
    KG_T(0xb8ba) if (!ZF) goto L_b8c3; /* jcc 0xb8c3 */
    KG_T(0xb8bc) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff3UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff3] */
    KG_T(0xb8bf) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0xb8c1) goto L_b8ca; /* jmp 0xb8ca */
 L_b8c3:
    KG_T(0xb8c3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0xb8c6) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a76UL))&0xffffUL); /* mov dx, wds:[0x4a76] */
 L_b8ca:
    KG_T(0xb8ca) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xb8cd) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xb8d0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb8d1) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xb8d2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb8d3) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xb8d6) t=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2] */
    KG_T(0xb8da) t=RW(SB[0]+((R[3])&0xffffUL)); PUSH16(t); /* push wes:[bx] */
    KG_T(0xb8dd) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0xb8e0) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb8e1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb8e2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff4] */
    KG_T(0xb8e5) ; /* nop  */
    KG_T(0xb8e6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb8e7) PUSH16(0xb8eaUL); { IP=0xbbf4; return 1; } /* call 0xbbf4 */
  case 0xb8ea:
    KG_T(0xb8ea) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xb8ed) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xb8ef) if (ZF) goto L_b90a; /* jcc 0xb90a */
    KG_T(0xb8f1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0xb8f4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a76UL))&0xffffUL); /* mov dx, wds:[0x4a76] */
    KG_T(0xb8f8) WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffdc], ax */
    KG_T(0xb8fb) WW(SB[2]+((R[5]+0xffdeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffde], dx */
    KG_T(0xb8fe) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0xb901) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe4], ax */
    KG_T(0xb904) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0xb907) WW(SB[2]+((R[5]+0xffd6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffd6], ax */
 L_b90a:
    KG_T(0xb90a) t=RB(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfff2], 0x0 */
    KG_T(0xb90e) if (!ZF) goto L_b925; /* jcc 0xb925 */
    KG_T(0xb910) t=RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff5], 0x0 */
    KG_T(0xb914) if (!ZF) goto L_b919; /* jcc 0xb919 */
    KG_T(0xb916) { IP=0xba98; return 1; } /* jmp 0xba98 */
 L_b919:
    KG_T(0xb919) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb91c) ; /* nop  */
    KG_T(0xb91d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb91e) PUSH16(0xb921UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xb921:
    KG_T(0xb921) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
 L_b925:
    KG_T(0xb925) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff4], 0x0 */
    KG_T(0xb929) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0xb92c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a76UL))&0xffffUL); /* mov dx, wds:[0x4a76] */
    KG_T(0xb930) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xb931) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe6], ax */
    KG_T(0xb934) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffe8], dx */
    KG_T(0xb937) ; /* nop  */
    KG_T(0xb938) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb939) PUSH16(0xb93cUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xb93c: L_b93c:
    KG_T(0xb93c) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0xb940) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb943) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb945) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x2707], 0x8 */
    KG_T(0xb94a) if (ZF) goto L_b94f; /* jcc 0xb94f */
    KG_T(0xb94c) goto L_b9ee; /* jmp 0xb9ee */
 L_b94f:
    KG_T(0xb94f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov bx, wds:[0x4a74] */
    KG_T(0xb953) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7f */
    KG_T(0xb957) if (!ZF) goto L_b966; /* jcc 0xb966 */
    KG_T(0xb959) t=RW(SB[3]+0x4d58UL); v=RW(SB[3]+((0x4d58UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d58] */
    KG_T(0xb95d) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7e */
    KG_T(0xb961) if (ZF) goto L_b966; /* jcc 0xb966 */
    KG_T(0xb963) goto L_b9ee; /* jmp 0xb9ee */
 L_b966:
    KG_T(0xb966) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0xb96a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2e */
    KG_T(0xb96e) if (!ZF) goto L_b978; /* jcc 0xb978 */
    KG_T(0xb970) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffea], 0x1 */
    KG_T(0xb975) goto L_b891; /* jmp 0xb891 */
 L_b978:
    KG_T(0xb978) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2d */
    KG_T(0xb97c) if (!ZF) goto L_b986; /* jcc 0xb986 */
    KG_T(0xb97e) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xffea], 0x2 */
    KG_T(0xb983) goto L_b891; /* jmp 0xb891 */
 L_b986:
    KG_T(0xb986) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0xb98b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb98e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb990) u=(RB(SB[3]+((R[3]+0x1324UL)&0xffffUL)))&(0xcUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1324], 0xc */
    KG_T(0xb995) if (!ZF) goto L_b9db; /* jcc 0xb9db */
    KG_T(0xb997) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov bx, wds:[0x4a74] */
    KG_T(0xb99b) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x27 */
    KG_T(0xb99f) if (ZF) goto L_b9a4; /* jcc 0xb9a4 */
    KG_T(0xb9a1) goto L_b891; /* jmp 0xb891 */
 L_b9a4:
    KG_T(0xb9a4) goto L_b9db; /* jmp 0xb9db */
 L_b9a6:
    KG_T(0xb9a6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb9aa) if (!ZF) goto L_b9e1; /* jcc 0xb9e1 */
    KG_T(0xb9ac) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_b9b0:
    KG_T(0xb9b0) ; /* nop  */
    KG_T(0xb9b1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb9b2) PUSH16(0xb9b5UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xb9b5:
    KG_T(0xb9b5) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0xb9b9) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2e */
    KG_T(0xb9bd) if (ZF) goto L_b9a6; /* jcc 0xb9a6 */
    KG_T(0xb9bf) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb9c2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb9c4) u=(RB(SB[3]+((R[3]+0x1324UL)&0xffffUL)))&(0xcUL); ZF=(u)==0; /* test bds:[bx+0x1324], 0xc */
    KG_T(0xb9c9) if (!ZF) goto L_b9d5; /* jcc 0xb9d5 */
    KG_T(0xb9cb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov bx, wds:[0x4a74] */
    KG_T(0xb9cf) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x27 */
    KG_T(0xb9d3) if (!ZF) goto L_b9e1; /* jcc 0xb9e1 */
 L_b9d5:
    KG_T(0xb9d5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb9d9) if (ZF) goto L_b9b0; /* jcc 0xb9b0 */
 L_b9db:
    KG_T(0xb9db) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xb9df) goto L_b9b0; /* jmp 0xb9b0 */
 L_b9e1:
    KG_T(0xb9e1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb9e4) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0xb9e5) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xb9e6) ; /* nop  */
    KG_T(0xb9e7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb9e8) PUSH16(0xb9ebUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xb9eb:
    KG_T(0xb9eb) goto L_b891; /* jmp 0xb891 */
 L_b9ee:
    KG_T(0xb9ee) R[7]=(R[7]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov di, 0xffff */
    KG_T(0xb9f1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xb9f5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffee] */
    KG_T(0xb9f8) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xb9fa) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffc0] */
    KG_T(0xb9fd) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
 L_b9ff:
    KG_T(0xb9ff) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0xba03) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x7f */
    KG_T(0xba07) if (!ZF) goto L_ba1c; /* jcc 0xba1c */
    KG_T(0xba09) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd4] */
    KG_T(0xba0c) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, ax */
    KG_T(0xba0e) if (!CF) goto L_ba1d; /* jcc 0xba1d */
    KG_T(0xba10) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffec] */
    KG_T(0xba13) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0xba15) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xba16) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xba17) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* inc wss:[bp+0xffee] */
    KG_T(0xba1a) goto L_ba1d; /* jmp 0xba1d */
 L_ba1c:
    KG_T(0xba1c) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_ba1d:
    KG_T(0xba1d) ; /* nop  */
    KG_T(0xba1e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xba1f) PUSH16(0xba22UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xba22:
    KG_T(0xba22) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0xba26) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0xa */
    KG_T(0xba2a) if (!ZF) goto L_ba30; /* jcc 0xba30 */
    KG_T(0xba2c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_ba30:
    KG_T(0xba30) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xba33) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xba35) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x2707], 0x8 */
    KG_T(0xba3a) if (!ZF) goto L_b9ff; /* jcc 0xb9ff */
    KG_T(0xba3c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov bx, wds:[0x4a74] */
    KG_T(0xba40) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x7f */
    KG_T(0xba44) if (!ZF) goto L_ba50; /* jcc 0xba50 */
    KG_T(0xba46) t=RW(SB[3]+0x4d58UL); v=RW(SB[3]+((0x4d58UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d58] */
    KG_T(0xba4a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x7e */
    KG_T(0xba4e) if (!ZF) goto L_b9ff; /* jcc 0xb9ff */
 L_ba50:
    KG_T(0xba50) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0xba53) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xba56) ; /* nop  */
    KG_T(0xba57) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xba58) PUSH16(0xba5bUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xba5b:
    KG_T(0xba5b) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x2 */
    KG_T(0xba5f) if (!ZF) goto L_ba6b; /* jcc 0xba6b */
    KG_T(0xba61) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xba65) if (ZF) goto L_ba6b; /* jcc 0xba6b */
    KG_T(0xba67) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff5], 0x1 */
 L_ba6b:
    KG_T(0xba6b) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x1 */
    KG_T(0xba6f) if (!ZF) goto L_ba8d; /* jcc 0xba8d */
    KG_T(0xba71) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffc], 0x1 */
    KG_T(0xba75) if ((ZF||(SF!=OF))) goto L_ba8d; /* jcc 0xba8d */
    KG_T(0xba77) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xba7b) if (ZF) { IP=0xba98; return 1; } /* jcc 0xba98 */
    KG_T(0xba7d) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0xba81) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xba84) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xba86) u=(RB(SB[3]+((R[3]+0x1324UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x1324], 0x20 */
    KG_T(0xba8b) if (ZF) { IP=0xba98; return 1; } /* jcc 0xba98 */
 L_ba8d:
    KG_T(0xba8d) u=(RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),u); /* inc wss:[bp+0xffec] */
    KG_T(0xba90) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x3UL); /* mov wss:[bp+0xffea], 0x3 */
    KG_T(0xba95) goto L_b891; /* jmp 0xb891 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_88(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xba98:
    KG_T(0xba98) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffec], 0x1 */
    KG_T(0xba9d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xba9f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffee] */
    KG_T(0xbaa2) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xbaa4) WW(SB[2]+((R[5]+R[6]+0xffc0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+si+0xffc0], ax */
    KG_T(0xbaa7) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xbaaa) t=RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffe4], ax */
    KG_T(0xbaad) if (!ZF) goto L_bab2; /* jcc 0xbab2 */
    KG_T(0xbaaf) goto L_bbce; /* jmp 0xbbce */
 L_bab2:
    KG_T(0xbab2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0xbab5) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffdc] */
    KG_T(0xbab8) ; /* nop  */
    KG_T(0xbab9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbaba) PUSH16(0xbabdUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xbabd:
    KG_T(0xbabd) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xbac0) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx] */
    KG_T(0xbac3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xdUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0xd] */
    KG_T(0xbac7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xfUL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0xf] */
    KG_T(0xbacb) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xffe4] */
    KG_T(0xbace) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xbad1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xbad4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xbad7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xbada) WW(SB[3]+0x3838UL,(R[0]&0xffffUL)); /* mov wds:[0x3838], ax */
    KG_T(0xbadd) WW(SB[3]+0x383aUL,(R[2]&0xffffUL)); /* mov wds:[0x383a], dx */
    KG_T(0xbae1) WW(SB[3]+0x383cUL,(R[0]&0xffffUL)); /* mov wds:[0x383c], ax */
    KG_T(0xbae4) WW(SB[3]+0x383eUL,(R[2]&0xffffUL)); /* mov wds:[0x383e], dx */
    KG_T(0xbae8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_baeb:
    KG_T(0xbaeb) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xbaee) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x7f */
    KG_T(0xbaf2) if (!ZF) goto L_bafc; /* jcc 0xbafc */
    KG_T(0xbaf4) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xbaf5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xbaf8) t=(R[0]&0xffUL); v=0x7eUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x7e */
    KG_T(0xbafa) goto L_baff; /* jmp 0xbaff */
 L_bafc:
    KG_T(0xbafc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
 L_baff:
    KG_T(0xbaff) t=RW(SB[3]+0x383cUL); v=RW(SB[3]+((0x383cUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x383c] */
    KG_T(0xbb03) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xbb06) t=RW(SB[3]+0x383cUL); v=RW(SB[3]+((0x383cUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x383c] */
    KG_T(0xbb0a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xbb0d) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xbb0f) t=(R[0]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x40 */
    KG_T(0xbb11) if (!ZF) goto L_bb5a; /* jcc 0xbb5a */
    KG_T(0xbb13) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x7fUL); WB(SB[0]+((R[3])&0xffffUL),u); /* and bes:[bx], 0x7f */
    KG_T(0xbb17) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffec] */
    KG_T(0xbb1a) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0xbb1d) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xbb1f) t=RW(SB[2]+((R[5]+R[7]+0xffc0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+di+0xffc0], ax */
    KG_T(0xbb22) if (!ZF) goto L_bb57; /* jcc 0xbb57 */
    KG_T(0xbb24) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xbb27) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffee] */
    KG_T(0xbb2a) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xbb2c) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xffc0] */
    KG_T(0xbb2f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0xbb32) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe0] */
 L_bb35:
    KG_T(0xbb35) t=RW(SB[3]+0x383cUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x383c], cx */
    KG_T(0xbb39) if (!CF) goto L_bb47; /* jcc 0xbb47 */
    KG_T(0xbb3b) u=(RW(SB[3]+0x383cUL)+1)&0xffffUL; WW(SB[3]+0x383cUL,u); /* inc wds:[0x383c] */
    KG_T(0xbb3f) t=RW(SB[3]+0x383cUL); v=RW(SB[3]+((0x383cUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x383c] */
    KG_T(0xbb43) WB(SB[0]+((R[6])&0xffffUL),0x70UL); /* mov bes:[si], 0x70 */
 L_bb47:
    KG_T(0xbb47) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xbb48) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffec] */
    KG_T(0xbb4b) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xbb4c) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xbb4d) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[bx], ax */
    KG_T(0xbb4f) if (ZF) goto L_bb35; /* jcc 0xbb35 */
    KG_T(0xbb51) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffee], di */
    KG_T(0xbb54) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_bb57:
    KG_T(0xbb57) u=(RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),u); /* inc wss:[bp+0xffec] */
 L_bb5a:
    KG_T(0xbb5a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x383cUL))&0xffffUL); /* mov ax, wds:[0x383c] */
    KG_T(0xbb5d) t=RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xffe0], ax */
    KG_T(0xbb60) if ((CF||ZF)) goto L_bb66; /* jcc 0xbb66 */
    KG_T(0xbb62) u=(RW(SB[3]+0x383cUL)+1)&0xffffUL; WW(SB[3]+0x383cUL,u); /* inc wds:[0x383c] */
 L_bb66:
    KG_T(0xbb66) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xbb69) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0xbb6b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xbb6c) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx], 0x80 */
    KG_T(0xbb70) if (!ZF) goto L_bb75; /* jcc 0xbb75 */
    KG_T(0xbb72) goto L_baeb; /* jmp 0xbaeb */
 L_bb75:
    KG_T(0xbb75) u=(RW(SB[3]+0x383cUL)-1)&0xffffUL; WW(SB[3]+0x383cUL,u); /* dec wds:[0x383c] */
    KG_T(0xbb79) t=RW(SB[3]+0x383cUL); v=RW(SB[3]+((0x383cUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x383c] */
    KG_T(0xbb7d) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x7fUL); WB(SB[0]+((R[3])&0xffffUL),u); /* and bes:[bx], 0x7f */
    KG_T(0xbb81) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0xbb84) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xffc0] */
    KG_T(0xbb87) t=RW(SB[2]+((R[3]+R[7])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bx+di], 0x0 */
    KG_T(0xbb8b) if (ZF) goto L_bbb9; /* jcc 0xbbb9 */
    KG_T(0xbb8d) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xbb8f) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0xbb91) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xffc0] */
    KG_T(0xbb94) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffd6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffd6] */
 L_bb97:
    KG_T(0xbb97) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xbb98) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xbb99) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbb9b) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xbb9c) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0xbb9e) if (SF==OF) goto L_bbb9; /* jcc 0xbbb9 */
    KG_T(0xbba0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x383cUL))&0xffffUL); /* mov ax, wds:[0x383c] */
    KG_T(0xbba3) t=RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffe0], ax */
    KG_T(0xbba6) if ((CF||ZF)) goto L_bbb9; /* jcc 0xbbb9 */
    KG_T(0xbba8) u=(RW(SB[3]+0x383cUL)+1)&0xffffUL; WW(SB[3]+0x383cUL,u); /* inc wds:[0x383c] */
    KG_T(0xbbac) t=RW(SB[3]+0x383cUL); v=RW(SB[3]+((0x383cUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x383c] */
    KG_T(0xbbb0) WB(SB[0]+((R[6])&0xffffUL),0x70UL); /* mov bes:[si], 0x70 */
    KG_T(0xbbb4) t=RW(SB[3]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx], 0x0 */
    KG_T(0xbbb7) if (!ZF) goto L_bb97; /* jcc 0xbb97 */
 L_bbb9:
    KG_T(0xbbb9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0xbbbc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a76UL))&0xffffUL); /* mov dx, wds:[0x4a76] */
    KG_T(0xbbc0) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xbbc3) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xbbc6) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0xbbca) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xbbcc) goto L_bbec; /* jmp 0xbbec */
 L_bbce:
    KG_T(0xbbce) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0xbbd1) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffd8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffd8] */
    KG_T(0xbbd4) ; /* nop  */
    KG_T(0xbbd5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbbd6) PUSH16(0xbbd9UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xbbd9:
    KG_T(0xbbd9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0xbbdc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a76UL))&0xffffUL); /* mov dx, wds:[0x4a76] */
    KG_T(0xbbe0) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xbbe3) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xbbe6) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
  case 0xbbea:
    KG_T(0xbbea) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_bbec:
    KG_T(0xbbec) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xbbed) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xbbee) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbbf0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbbf1) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0xbbf4:
    KG_T(0xbbf4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbbf5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbbf7) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0xbbfa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbbfb) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xbbfc) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbbfd) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xa] */
    KG_T(0xbc00) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xbc03) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x9UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x9] */
    KG_T(0xbc07) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xbc0a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0xbUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0xb] */
    KG_T(0xbc0e) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0xbc11) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x1] */
    KG_T(0xbc15) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x3UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[di+0x3] */
    KG_T(0xbc19) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbc1b) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xbc1e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x5UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x5] */
    KG_T(0xbc22) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x7UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[di+0x7] */
    KG_T(0xbc26) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xbc29) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff0], dx */
    KG_T(0xbc2c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xbc2f) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0xbc33) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x12UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x12] */
    KG_T(0xbc36) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x14UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x14] */
    KG_T(0xbc39) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xbc3c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xe] */
    KG_T(0xbc3f) if ((CF||ZF)) goto L_bc44; /* jcc 0xbc44 */
    KG_T(0xbc41) { IP=0xbcf0; return 1; } /* jmp 0xbcf0 */
 L_bc44:
    KG_T(0xbc44) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_bc46:
    KG_T(0xbc46) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0xbc49) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbc4c) ; /* nop  */
    KG_T(0xbc4d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbc4e) PUSH16(0xbc51UL); { IP=0x5b86; return 1; } /* call 0x5b86 */
  case 0xbc51:
    KG_T(0xbc51) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xbc54) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xbc56) if (!ZF) goto L_bc5b; /* jcc 0xbc5b */
    KG_T(0xbc58) { IP=0xbd2c; return 1; } /* jmp 0xbd2c */
 L_bc5b:
    KG_T(0xbc5b) t=RB(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffec], 0x0 */
    KG_T(0xbc5f) if (ZF) goto L_bc6d; /* jcc 0xbc6d */
    KG_T(0xbc61) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xbc64) WW(SB[3]+0x4a78UL,(R[0]&0xffffUL)); /* mov wds:[0x4a78], ax */
    KG_T(0xbc67) WB(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffec], 0x0 */
    KG_T(0xbc6b) goto L_bcba; /* jmp 0xbcba */
 L_bc6d:
    KG_T(0xbc6d) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbc70) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4a78UL))&0xffffUL); /* mov bx, wds:[0x4a78] */
    KG_T(0xbc74) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbc76) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbc78) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbc7a) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbc7c) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xbc81) if (ZF) goto L_bc9a; /* jcc 0xbc9a */
    KG_T(0xbc83) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbc85) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbc87) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbc89) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbc8b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wes:[bx] */
    KG_T(0xbc8e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbc90) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbc92) LSEG(0,RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); /* mov es, wss:[bp+0xfff0] */
    KG_T(0xbc95) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0xffee] */
    KG_T(0xbc98) goto L_bcb4; /* jmp 0xbcb4 */
 L_bc9a:
    KG_T(0xbc9a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbc9c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbc9e) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbca0) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbca2) u=(RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x2], 0x80 */
    KG_T(0xbca7) if (!ZF) goto L_bcac; /* jcc 0xbcac */
    KG_T(0xbca9) { IP=0xbd2c; return 1; } /* jmp 0xbd2c */
 L_bcac:
    KG_T(0xbcac) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbcae) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbcb0) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbcb2) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
 L_bcb4:
    KG_T(0xbcb4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xbcb7) WW(SB[3]+0x4a78UL,(R[0]&0xffffUL)); /* mov wds:[0x4a78], ax */
 L_bcba:
    KG_T(0xbcba) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xbcbd) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xffff] */
    KG_T(0xbcc0) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xbcc2) t=RW(SB[3]+0x4a78UL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4a78UL,u); /* add wds:[0x4a78], cx */
    KG_T(0xbcc6) t=RW(SB[3]+0x4a78UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x4a78], ax */
    KG_T(0xbcca) if ((!CF&&!ZF)) { IP=0xbd2c; return 1; } /* jcc 0xbd2c */
    KG_T(0xbccc) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbccf) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4a78UL))&0xffffUL); /* mov bx, wds:[0x4a78] */
    KG_T(0xbcd3) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbcd5) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbcd7) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbcd9) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbcdb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0xbcdf) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xbce1) t=(R[0]&0xffUL); v=(R[1]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, cl */
    KG_T(0xbce3) if (!ZF) { IP=0xbd2c; return 1; } /* jcc 0xbd2c */
    KG_T(0xbce5) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xbce6) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbce8) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xe] */
    KG_T(0xbceb) if ((!CF&&!ZF)) { IP=0xbcf0; return 1; } /* jcc 0xbcf0 */
    KG_T(0xbced) goto L_bc46; /* jmp 0xbc46 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_89(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xbcf0:
    KG_T(0xbcf0) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbcf3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4a78UL))&0xffffUL); /* mov bx, wds:[0x4a78] */
    KG_T(0xbcf7) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbcf9) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbcfb) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbcfd) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbcff) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xbd04) if (ZF) goto L_bd30; /* jcc 0xbd30 */
    KG_T(0xbd06) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xbd09) WB(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov bes:[bx], 0x1 */
    KG_T(0xbd0d) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbd10) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4a78UL))&0xffffUL); /* mov bx, wds:[0x4a78] */
    KG_T(0xbd14) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbd16) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbd18) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbd1a) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbd1c) R[7]=(R[7]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov di, wes:[bx] */
    KG_T(0xbd1f) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xbd21) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xbd23) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xffeeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xffee] */
    KG_T(0xbd26) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+di+0x2] */
    KG_T(0xbd2a) goto L_bd5a; /* jmp 0xbd5a */
  case 0xbd2c: L_bd2c:
    KG_T(0xbd2c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xbd2e) goto L_bd5a; /* jmp 0xbd5a */
 L_bd30:
    KG_T(0xbd30) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbd32) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbd34) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbd36) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbd38) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0xbd3c) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0xbd3e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xbd41) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xbd44) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xbd46) if (!ZF) goto L_bd2c; /* jcc 0xbd2c */
    KG_T(0xbd48) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbd4b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4a78UL))&0xffffUL); /* mov bx, wds:[0x4a78] */
    KG_T(0xbd4f) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbd51) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbd53) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbd55) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbd57) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
 L_bd5a:
    KG_T(0xbd5a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xbd5b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xbd5c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbd5e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbd5f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0xbd62:
    KG_T(0xbd62) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbd63) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbd65) t=(R[4]&0xffffUL); v=0x16UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x16 */
    KG_T(0xbd68) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbd69) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xbd6a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbd6b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29c9UL))&0xffffUL); /* mov ax, wds:[0x29c9] */
    KG_T(0xbd6e) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbd70) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbd72) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbd74) t=(R[0]&0xffffUL); v=0x5130UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5130 */
    KG_T(0xbd77) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xbd7a) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffa], ds */
    KG_T(0xbd7d) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0xbd7f) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffec], ax */
    KG_T(0xbd82) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffea], ax */
    KG_T(0xbd85) t=RB(SB[3]+0x4d82UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d82], al */
    KG_T(0xbd89) if (ZF) goto L_bd98; /* jcc 0xbd98 */
    KG_T(0xbd8b) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0xbd8e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbd8f) ; /* nop  */
    KG_T(0xbd90) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbd91) PUSH16(0xbd94UL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0xbd94:
    KG_T(0xbd94) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xbd95) { IP=0xc0df; return 1; } /* jmp 0xc0df */
 L_bd98:
    KG_T(0xbd98) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xe] */
    KG_T(0xbd9b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x10UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x10] */
    KG_T(0xbd9e) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xbda0) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0xbda3) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xa] */
    KG_T(0xbda6) if ((!CF&&!ZF)) goto L_be17; /* jcc 0xbe17 */
    KG_T(0xbda8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff8] */
 L_bdab:
    KG_T(0xbdab) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbdae) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbdb1) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbdb3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbdb5) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xbdb7) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbdb9) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xbdbb) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xbdbd) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0xbdc0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0xbdc4) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xbdc6) t=(R[0]&0xffUL); v=(R[1]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, cl */
    KG_T(0xbdc8) if (!ZF) goto L_be14; /* jcc 0xbe14 */
    KG_T(0xbdca) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29cbUL))&0xffffUL); /* mov ax, wds:[0x29cb] */
    KG_T(0xbdcd) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbdcf) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbdd1) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbdd3) t=(R[0]&0xffffUL); v=0x5130UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5130 */
    KG_T(0xbdd6) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xbdd8) if (CF) goto L_be14; /* jcc 0xbe14 */
    KG_T(0xbdda) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffea], si */
    KG_T(0xbddd) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xffec], es */
    KG_T(0xbde0) u=(RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[si+0x1], 0x80 */
    KG_T(0xbde5) if (ZF) goto L_bdf4; /* jcc 0xbdf4 */
    KG_T(0xbde7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0xbdea) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbdec) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbdee) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x570cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x570c] */
    KG_T(0xbdf2) goto L_bdfe; /* jmp 0xbdfe */
 L_bdf4:
    KG_T(0xbdf4) u=(RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[si+0x2], 0x80 */
    KG_T(0xbdf9) if (ZF) goto L_be14; /* jcc 0xbe14 */
    KG_T(0xbdfb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wes:[si] */
 L_bdfe:
    KG_T(0xbdfe) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbe00) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbe02) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbe04) t=(R[0]&0xffffUL); v=0x5130UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5130 */
    KG_T(0xbe07) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbe09) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffa], ds */
    KG_T(0xbe0c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xbe0d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbe0f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xa] */
    KG_T(0xbe12) if ((CF||ZF)) goto L_bdab; /* jcc 0xbdab */
 L_be14:
    KG_T(0xbe14) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff8], si */
 L_be17:
    KG_T(0xbe17) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6592UL))&0xffffUL); /* mov ax, wds:[0x6592] */
    KG_T(0xbe1a) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0xbe1d) if ((CF||ZF)) goto L_be31; /* jcc 0xbe31 */
    KG_T(0xbe1f) R[0]=(R[0]&0xffff0000UL)|((0xfaUL)&0xffffUL); /* mov ax, 0xfa */
    KG_T(0xbe22) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbe23) ; /* nop  */
    KG_T(0xbe24) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbe25) PUSH16(0xbe28UL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0xbe28:
    KG_T(0xbe28) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xbe29) WB(SB[3]+0x4d82UL,0x1UL); /* mov bds:[0x4d82], 0x1 */
    KG_T(0xbe2e) { IP=0xc0df; return 1; } /* jmp 0xc0df */
 L_be31:
    KG_T(0xbe31) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xbe34) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wss:[bp+0xe] */
    KG_T(0xbe37) if (!ZF) goto L_be42; /* jcc 0xbe42 */
    KG_T(0xbe39) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wss:[bp+0x10] */
    KG_T(0xbe3c) if (!ZF) goto L_be42; /* jcc 0xbe42 */
    KG_T(0xbe3e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xbe40) goto L_be44; /* jmp 0xbe44 */
 L_be42:
    KG_T(0xbe42) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_be44:
    KG_T(0xbe44) WB(SB[2]+((R[5]+0xffefUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffef], al */
    KG_T(0xbe47) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xbe4a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff8] */
    KG_T(0xbe4d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbe4f) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0xbe51) if (CF) goto L_beb3; /* jcc 0xbeb3 */
    KG_T(0xbe53) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xbe56) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, cx */
    KG_T(0xbe58) if (!ZF) goto L_be70; /* jcc 0xbe70 */
    KG_T(0xbe5a) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wss:[bp+0xc] */
    KG_T(0xbe5d) if (!ZF) goto L_be70; /* jcc 0xbe70 */
    KG_T(0xbe5f) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0xbe62) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0xbe66) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xbe68) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbe6b) t=(R[0]&0xffUL); v=RB(SB[0]+((R[7])&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, bes:[di] */
    KG_T(0xbe6e) if (!ZF) goto L_beb3; /* jcc 0xbeb3 */
 L_be70:
    KG_T(0xbe70) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xffeaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xffea] */
    KG_T(0xbe73) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xbe78) if (ZF) goto L_be8d; /* jcc 0xbe8d */
    KG_T(0xbe7a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xbe7d) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbe7f) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbe81) t=(R[0]&0xffffUL); v=0x570eUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x570e */
    KG_T(0xbe84) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xbe87) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0xbe8a) { IP=0xc086; return 1; } /* jmp 0xc086 */
 L_be8d:
    KG_T(0xbe8d) u=(RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx+0x2], 0x80 */
    KG_T(0xbe92) if (!ZF) goto L_be97; /* jcc 0xbe97 */
    KG_T(0xbe94) { IP=0xc080; return 1; } /* jmp 0xc080 */
 L_be97:
    KG_T(0xbe97) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xbe98) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xbe99) R[0]=(R[0]&0xffff0000UL)|((0x80UL)&0xffffUL); /* mov ax, 0x80 */
    KG_T(0xbe9c) ; /* nop  */
    KG_T(0xbe9d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbe9e) PUSH16(0xbea1UL); { IP=0xc3d6; return 1; } /* call 0xc3d6 */
  case 0xbea1:
    KG_T(0xbea1) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xbea2) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xbea3) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xbea6) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xbea9) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xbeab) if (!ZF) goto L_beb0; /* jcc 0xbeb0 */
    KG_T(0xbead) { IP=0xc0df; return 1; } /* jmp 0xc0df */
 L_beb0:
    KG_T(0xbeb0) { IP=0xc086; return 1; } /* jmp 0xc086 */
 L_beb3:
    KG_T(0xbeb3) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbeb6) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov cl, bes:[di] */
    KG_T(0xbeb9) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0xbebb) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xbebd) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xbebf) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xbec1) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0xbec3) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xbec5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0xbec8) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xbeca) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xbecd) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xbed0) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xbed2) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x2], bl */
    KG_T(0xbed6) if (!ZF) { IP=0xbee9; return 1; } /* jcc 0xbee9 */
    KG_T(0xbed8) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xbed9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbeda) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xbedc) ; /* nop  */
    KG_T(0xbedd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbede) PUSH16(0xbee1UL); { IP=0xc3d6; return 1; } /* call 0xc3d6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_90(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xbee1:
    KG_T(0xbee1) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xbee4) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xbee7) goto L_bf66; /* jmp 0xbf66 */
  case 0xbee9:
    KG_T(0xbee9) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xbeeb) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x2], 0x0 */
    KG_T(0xbef0) if (ZF) goto L_bf34; /* jcc 0xbf34 */
    KG_T(0xbef2) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0xbef5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbef6) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffec] */
    KG_T(0xbef9) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffea] */
    KG_T(0xbefc) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbeff) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbf02) ; /* nop  */
    KG_T(0xbf03) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbf04) PUSH16(0xbf07UL); { IP=0xc0e8; return 1; } /* call 0xc0e8 */
  case 0xbf07:
    KG_T(0xbf07) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xbf0a) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xbf0d) t=RB(SB[2]+((R[5]+0xffefUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffef], 0x0 */
    KG_T(0xbf11) if (ZF) goto L_bf66; /* jcc 0xbf66 */
    KG_T(0xbf13) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbf16) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbf19) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbf1b) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbf1d) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbf1f) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbf21) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff0] */
    KG_T(0xbf24) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xbf26) t=(R[0]&0xffffUL); v=0x5130UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5130 */
    KG_T(0xbf29) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xbf2c) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xbf2d) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xbf2d; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xbf2f) WW(SB[3]+0x29c9UL,(R[0]&0xffffUL)); /* mov wds:[0x29c9], ax */
    KG_T(0xbf32) goto L_bf66; /* jmp 0xbf66 */
 L_bf34:
    KG_T(0xbf34) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbf37) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbf3a) u=((R[0]&0xffUL))|(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0x80 */
    KG_T(0xbf3c) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xbf3e) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x2], al */
    KG_T(0xbf42) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff0], si */
    KG_T(0xbf45) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff2], es */
    KG_T(0xbf48) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29cbUL))&0xffffUL); /* mov ax, wds:[0x29cb] */
    KG_T(0xbf4b) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbf4d) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbf4f) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbf51) t=(R[0]&0xffffUL); v=0x5130UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5130 */
    KG_T(0xbf54) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xbf56) if (!CF) goto L_bf66; /* jcc 0xbf66 */
    KG_T(0xbf58) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xbf5a) t=(R[0]&0xffffUL); v=0x5130UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5130 */
    KG_T(0xbf5d) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xbf60) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xbf61) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xbf61; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xbf63) WW(SB[3]+0x29cbUL,(R[0]&0xffffUL)); /* mov wds:[0x29cb], ax */
 L_bf66:
    KG_T(0xbf66) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xbf69) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0xbf6c) if (!ZF) goto L_bf71; /* jcc 0xbf71 */
    KG_T(0xbf6e) goto L_c0df; /* jmp 0xc0df */
 L_bf71:
    KG_T(0xbf71) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xbf72) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbf74) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xa] */
    KG_T(0xbf77) if ((CF||ZF)) goto L_bf7c; /* jcc 0xbf7c */
    KG_T(0xbf79) goto L_c075; /* jmp 0xc075 */
 L_bf7c:
    KG_T(0xbf7c) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbf7f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbf82) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbf84) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbf86) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbf88) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbf8a) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6592UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x6592] */
    KG_T(0xbf8e) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xbf90) R[1]=(R[1]&0xffff0000UL)|((0x5133UL)&0xffffUL); /* mov cx, 0x5133 */
    KG_T(0xbf93) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0xbf95) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0xbf98) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0xbf9b) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0xbf9d) if (!CF) goto L_bfa2; /* jcc 0xbfa2 */
    KG_T(0xbf9f) goto L_c040; /* jmp 0xc040 */
 L_bfa2:
    KG_T(0xbfa2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov bl, bes:[di] */
    KG_T(0xbfa5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xbfa7) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbfa9) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbfab) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbfad) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbfaf) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xbfb2) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], ah */
    KG_T(0xbfb6) if (!ZF) goto L_bfc3; /* jcc 0xbfc3 */
    KG_T(0xbfb8) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xbfb9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbfba) ; /* nop  */
    KG_T(0xbfbb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbfbc) PUSH16(0xbfbfUL); { IP=0xc3a2; return 1; } /* call 0xc3a2 */
  case 0xbfbf:
    KG_T(0xbfbf) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xbfc1) if (!ZF) goto L_bfe3; /* jcc 0xbfe3 */
 L_bfc3:
    KG_T(0xbfc3) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbfc6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbfc9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbfcb) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbfcd) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbfcf) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbfd1) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6592UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x6592] */
    KG_T(0xbfd5) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xbfd7) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0xbfda) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xbfdc) if (!CF) goto L_bfa2; /* jcc 0xbfa2 */
    KG_T(0xbfde) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xbfe1) goto L_c040; /* jmp 0xc040 */
 L_bfe3:
    KG_T(0xbfe3) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xbfe6) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xbfe8) t=(R[0]&0xffffUL); v=0x5130UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5130 */
    KG_T(0xbfeb) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xbfee) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xbfef) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xbfef; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xbff1) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff0UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff0] */
    KG_T(0xbff4) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xbff7) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbffa) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbffd) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xbfff) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc001) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc003) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc005) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, bx */
    KG_T(0xc007) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xc009) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffc] */
    KG_T(0xc00c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0xc00f) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xc012) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xc015) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc017) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc019) u=((R[3]&0xffUL))|(0x80UL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* or bl, 0x80 */
    KG_T(0xc01c) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[3]&0xffUL)); /* mov bes:[si+0x2], bl */
    KG_T(0xc020) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29cbUL))&0xffffUL); /* mov ax, wds:[0x29cb] */
    KG_T(0xc023) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc025) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc027) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc029) t=(R[0]&0xffffUL); v=0x5130UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5130 */
    KG_T(0xc02c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0xfff0] */
    KG_T(0xc02f) if (!CF) goto L_c040; /* jcc 0xc040 */
    KG_T(0xc031) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xc034) t=(R[0]&0xffffUL); v=0x5130UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5130 */
    KG_T(0xc037) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc03a) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc03b) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc03b; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc03d) WW(SB[3]+0x29cbUL,(R[0]&0xffffUL)); /* mov wds:[0x29cb], ax */
 L_c040:
    KG_T(0xc040) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc043) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc046) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc048) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc04a) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc04c) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc04e) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6592UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x6592] */
    KG_T(0xc052) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc054) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfffc] */
    KG_T(0xc057) if (CF) goto L_c05c; /* jcc 0xc05c */
    KG_T(0xc059) goto L_bf71; /* jmp 0xbf71 */
 L_c05c:
    KG_T(0xc05c) R[0]=(R[0]&0xffff0000UL)|((0xfbUL)&0xffffUL); /* mov ax, 0xfb */
    KG_T(0xc05f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc060) ; /* nop  */
    KG_T(0xc061) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc062) PUSH16(0xc065UL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0xc065:
    KG_T(0xc065) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc066) WB(SB[3]+0x4d82UL,0x1UL); /* mov bds:[0x4d82], 0x1 */
    KG_T(0xc06b) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff0UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff0] */
    KG_T(0xc06e) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0xc073) goto L_c0df; /* jmp 0xc0df */
 L_c075:
    KG_T(0xc075) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff0] */
    KG_T(0xc078) LSEG(0,RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL))); /* mov es, wss:[bp+0xfff2] */
    KG_T(0xc07b) u=(RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&(0x7fUL); WB(SB[0]+((R[3]+0x2UL)&0xffffUL),u); /* and bes:[bx+0x2], 0x7f */
  case 0xc080:
    KG_T(0xc080) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
    KG_T(0xc083) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
  case 0xc086:
    KG_T(0xc086) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x570cUL))&0xffffUL); /* mov ax, wds:[0x570c] */
    KG_T(0xc089) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xffe8] */
    KG_T(0xc08c) t=(R[0]&0xffffUL); v=0x5044UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5044 */
    KG_T(0xc08f) if ((CF||ZF)) goto L_c0aa; /* jcc 0xc0aa */
    KG_T(0xc091) R[0]=(R[0]&0xffff0000UL)|((0xfcUL)&0xffffUL); /* mov ax, 0xfc */
    KG_T(0xc094) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc095) ; /* nop  */
    KG_T(0xc096) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc097) PUSH16(0xc09aUL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0xc09a:
    KG_T(0xc09a) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc09b) WB(SB[3]+0x4d82UL,0x1UL); /* mov bds:[0x4d82], 0x1 */
    KG_T(0xc0a0) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xc0a3) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0xc0a8) goto L_c0df; /* jmp 0xc0df */
 L_c0aa:
    KG_T(0xc0aa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x570cUL))&0xffffUL); /* mov ax, wds:[0x570c] */
    KG_T(0xc0ad) t=(R[0]&0xffffUL); v=0x4daaUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4daa */
    KG_T(0xc0b0) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xc0b3) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xc0b6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x570cUL))&0xffffUL); /* mov ax, wds:[0x570c] */
    KG_T(0xc0b9) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x570eUL))&0xffffUL); /* mov dx, wds:[0x570e] */
    KG_T(0xc0bd) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xc0c0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x8] */
    KG_T(0xc0c3) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe8] */
    KG_T(0xc0c6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc0c7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc0c8) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xc0ca) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0xc0cc) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc0ce) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc0cf) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xc0d1) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xc0d3) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xc0d5) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xc0d7) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc0d8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe8] */
    KG_T(0xc0db) t=RW(SB[3]+0x570cUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+0x570cUL,u); /* add wds:[0x570c], ax */
  case 0xc0df: L_c0df:
    KG_T(0xc0df) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc0e0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc0e1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc0e3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc0e4) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_91(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc0e8:
    KG_T(0xc0e8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc0e9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc0eb) t=(R[4]&0xffffUL); v=0x146UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x146 */
    KG_T(0xc0ef) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc0f0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc0f1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc0f2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc0f4) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xc0f7) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff6], 0x1 */
    KG_T(0xc0fc) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfebdUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfebd] */
    KG_T(0xc100) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xc103) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xc106) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xc109) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xc10c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xc10f) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_c112:
    KG_T(0xc112) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xc115) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xc118) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xc11a) t=(R[0]&0xffUL); v=RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, bss:[bp+0xfff6] */
    KG_T(0xc11d) if (!ZF) goto L_c151; /* jcc 0xc151 */
    KG_T(0xc11f) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xc121) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0xc123) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xc124) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xc125) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0xc128) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc129) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xc12b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc12d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc12e) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xc12f) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0xc131) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xc132) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0xc133) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc134) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xc137) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0xc13b) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xc13e) WW(SB[0]+((R[3]+0xfffeUL)&0xffffUL),0x0UL); /* mov wes:[bx+0xfffe], 0x0 */
    KG_T(0xc144) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xc147) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff0], ax */
    KG_T(0xc14a) if (!CF) goto L_c15f; /* jcc 0xc15f */
    KG_T(0xc14c) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xc14f) goto L_c15f; /* jmp 0xc15f */
 L_c151:
    KG_T(0xc151) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0xc154) WB(SB[3]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bds:[bx+0x2], 0x0 */
    KG_T(0xc158) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0xc15b) WW(SB[3]+((R[3])&0xffffUL),0x0UL); /* mov wds:[bx], 0x0 */
 L_c15f:
    KG_T(0xc15f) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], 0x3 */
    KG_T(0xc163) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* inc wss:[bp+0xfff6] */
    KG_T(0xc166) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffec] */
    KG_T(0xc169) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x3 */
    KG_T(0xc16d) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfffa], ax */
    KG_T(0xc170) if ((CF||ZF)) goto L_c112; /* jcc 0xc112 */
    KG_T(0xc172) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfeb8] */
    KG_T(0xc176) u=((R[0]&0xffUL))|(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0x80 */
    KG_T(0xc178) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfeb8] */
    KG_T(0xc17c) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0xc180) R[1]=(R[1]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov cx, si */
    KG_T(0xc182) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xc184) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0xc186) WB(SB[2]+((R[5]+R[6]+0xfebcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfebc], al */
    KG_T(0xc18a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xc18d) t=(R[0]&0xffffUL); v=RW(SB[3]+0x29cbUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x29cb] */
    KG_T(0xc191) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc193) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc195) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc197) t=(R[0]&0xffffUL); v=0x5130UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5130 */
    KG_T(0xc19a) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6592UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x6592] */
    KG_T(0xc19e) if ((!CF&&!ZF)) goto L_c1a4; /* jcc 0xc1a4 */
    KG_T(0xc1a0) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xc1a2) goto L_c1a6; /* jmp 0xc1a6 */
 L_c1a4:
    KG_T(0xc1a4) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_c1a6:
    KG_T(0xc1a6) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0xc1a9) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xc1ac) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xc1af) ; /* nop  */
    KG_T(0xc1b0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc1b1) PUSH16(0xc1b4UL); { IP=0xc454; return 1; } /* call 0xc454 */
  case 0xc1b4:
    KG_T(0xc1b4) t=(R[0]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x7 */
    KG_T(0xc1b7) if ((!ZF&&(SF==OF))) goto L_c1bf; /* jcc 0xc1bf */
    KG_T(0xc1b9) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0xc1bd) if (!ZF) goto L_c1c2; /* jcc 0xc1c2 */
 L_c1bf:
    KG_T(0xc1bf) goto L_c259; /* jmp 0xc259 */
 L_c1c2:
    KG_T(0xc1c2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29cbUL))&0xffffUL); /* mov ax, wds:[0x29cb] */
    KG_T(0xc1c5) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc1c7) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc1c9) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc1cb) t=(R[0]&0xffffUL); v=0x5130UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5130 */
    KG_T(0xc1ce) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xc1d0) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff0] */
    KG_T(0xc1d3) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0xc1d5) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xc1d7) t=(R[1]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, bx */
    KG_T(0xc1d9) t=(R[1]&0xffffUL); v=RW(SB[3]+0x6592UL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wds:[0x6592] */
    KG_T(0xc1dd) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0xc1df) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x6594UL))&0xffffUL); /* mov bx, wds:[0x6594] */
    KG_T(0xc1e3) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp dx, bx */
    KG_T(0xc1e5) if (CF) goto L_c1f1; /* jcc 0xc1f1 */
    KG_T(0xc1e7) if ((!CF&&!ZF)) goto L_c1ed; /* jcc 0xc1ed */
    KG_T(0xc1e9) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xc1eb) if ((CF||ZF)) goto L_c1f1; /* jcc 0xc1f1 */
 L_c1ed:
    KG_T(0xc1ed) R[2]=(R[2]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov dx, bx */
    KG_T(0xc1ef) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
 L_c1f1:
    KG_T(0xc1f1) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xc1f4) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xc1f7) R[1]=(R[1]&0xffff0000UL)|((0x5133UL)&0xffffUL); /* mov cx, 0x5133 */
    KG_T(0xc1fa) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff2], cx */
    KG_T(0xc1fd) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff4], ds */
    KG_T(0xc200) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xc202) if ((CF||ZF)) goto L_c251; /* jcc 0xc251 */
 L_c204:
    KG_T(0xc204) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xc207) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc20a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0xc20d) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xc210) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc212) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc214) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfebfUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfebf] */
    KG_T(0xc218) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xc21b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_c21d:
    KG_T(0xc21d) t=RB(SB[3]+((R[7])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di], 0x0 */
    KG_T(0xc220) if (ZF) goto L_c228; /* jcc 0xc228 */
    KG_T(0xc222) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0xc226) if (!ZF) goto L_c240; /* jcc 0xc240 */
 L_c228:
    KG_T(0xc228) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xc22b) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0xc22e) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xc230) if (ZF) goto L_c240; /* jcc 0xc240 */
    KG_T(0xc232) t=(R[3]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x3 */
    KG_T(0xc235) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xc236) t=(R[7]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x3 */
    KG_T(0xc239) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffee] */
    KG_T(0xc23c) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, ax */
    KG_T(0xc23e) if ((CF||ZF)) goto L_c21d; /* jcc 0xc21d */
 L_c240:
    KG_T(0xc240) t=(R[1]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp cx, 0x66 */
    KG_T(0xc243) if ((!CF&&!ZF)) goto L_c251; /* jcc 0xc251 */
    KG_T(0xc245) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xc248) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),u); /* add wss:[bp+0xfff2], 0x3 */
    KG_T(0xc24c) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff2], ax */
    KG_T(0xc24f) if (CF) goto L_c204; /* jcc 0xc204 */
 L_c251:
    KG_T(0xc251) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc254) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0xc257) if ((!CF&&!ZF)) goto L_c28d; /* jcc 0xc28d */
 L_c259:
    KG_T(0xc259) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0xc25d) if (!ZF) goto L_c2d6; /* jcc 0xc2d6 */
    KG_T(0xc25f) R[0]=(R[0]&0xffff0000UL)|((0xfdUL)&0xffffUL); /* mov ax, 0xfd */
    KG_T(0xc262) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc263) ; /* nop  */
    KG_T(0xc264) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc265) PUSH16(0xc268UL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0xc268:
    KG_T(0xc268) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc269) WB(SB[3]+0x4d82UL,0x1UL); /* mov bds:[0x4d82], 0x1 */
    KG_T(0xc26e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xc271) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xc274) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xc277) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xc27a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfeb8] */
    KG_T(0xc27e) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0xc282) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xc284) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xc286) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xc288) WB(SB[2]+((R[5]+R[6]+0xfebcUL)&0xffffUL),0x0UL); /* mov bss:[bp+si+0xfebc], 0x0 */
 L_c28d:
    KG_T(0xc28d) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff6], 0x1 */
    KG_T(0xc292) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff0], 0x1 */
    KG_T(0xc296) if (CF) goto L_c301; /* jcc 0xc301 */
    KG_T(0xc298) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfebfUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfebf] */
    KG_T(0xc29c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xc29f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc2a2) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0xc2a5) t=(R[0]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3 */
    KG_T(0xc2a8) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xc2ab) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xc2ae) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xc2b1) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
 L_c2b4:
    KG_T(0xc2b4) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0xc2b7) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x0 */
    KG_T(0xc2ba) if (ZF) goto L_c2c7; /* jcc 0xc2c7 */
    KG_T(0xc2bc) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xffff] */
    KG_T(0xc2bf) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xc2c0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc2c2) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xfffa] */
    KG_T(0xc2c5) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xc2c6) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_c2c7:
    KG_T(0xc2c7) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x3 */
    KG_T(0xc2cb) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x3 */
    KG_T(0xc2cf) u=(RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))-1)&0xffffUL; ZF=(u)==0; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* dec wss:[bp+0xfff8] */
    KG_T(0xc2d2) if (!ZF) goto L_c2b4; /* jcc 0xc2b4 */
    KG_T(0xc2d4) goto L_c301; /* jmp 0xc301 */
 L_c2d6:
    KG_T(0xc2d6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29cbUL))&0xffffUL); /* mov ax, wds:[0x29cb] */
    KG_T(0xc2d9) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc2db) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc2dd) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc2df) t=(R[0]&0xffffUL); v=0x5133UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5133 */
    KG_T(0xc2e2) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xc2e5) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff4], ds */
    KG_T(0xc2e8) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff0] */
    KG_T(0xc2eb) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xc2ed) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xc2ef) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, dx */
    KG_T(0xc2f1) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xc2f3) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfebaUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfeba] */
    KG_T(0xc2f7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc2f8) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xc2f9) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xc2fb) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xc2fd) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xc2ff) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
 L_c301:
    KG_T(0xc301) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xc304) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xc307) u=((R[0]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, bx */
    KG_T(0xc309) if (ZF) { IP=0xc33d; return 1; } /* jcc 0xc33d */
    KG_T(0xc30b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xc30e) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xc313) if (ZF) { IP=0xc32e; return 1; } /* jcc 0xc32e */
    KG_T(0xc315) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc318) t=(R[0]&0xffffUL); v=0x5130UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5130 */
    KG_T(0xc31b) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc31e) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc31f) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc31f; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc321) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wes:[bx] */
    KG_T(0xc324) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xc326) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xc328) WW(SB[3]+((R[6]+0x570cUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x570c], ax */
    KG_T(0xc32c) { IP=0xc33d; return 1; } /* jmp 0xc33d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_92(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc32e:
    KG_T(0xc32e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc331) t=(R[0]&0xffffUL); v=0x5130UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5130 */
    KG_T(0xc334) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc337) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc338) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc338; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc33a) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
  case 0xc33d:
    KG_T(0xc33d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xc340) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc342) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc344) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc346) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff2] */
    KG_T(0xc349) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x29cbUL))&0xffffUL); /* mov cx, wds:[0x29cb] */
    KG_T(0xc34d) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xc34f) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xc351) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, dx */
    KG_T(0xc353) t=(R[1]&0xffffUL); v=0x5130UL; u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, 0x5130 */
    KG_T(0xc357) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xc359) if ((CF||ZF)) goto L_c373; /* jcc 0xc373 */
    KG_T(0xc35b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xc35e) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc360) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc362) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc364) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff2] */
    KG_T(0xc367) t=(R[0]&0xffffUL); v=0x5130UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5130 */
    KG_T(0xc36a) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc36d) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc36e) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc36e; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc370) WW(SB[3]+0x29cbUL,(R[0]&0xffffUL)); /* mov wds:[0x29cb], ax */
 L_c373:
    KG_T(0xc373) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xc376) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xc379) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff2], ax */
    KG_T(0xc37c) if (!ZF) goto L_c388; /* jcc 0xc388 */
    KG_T(0xc37e) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff4], dx */
    KG_T(0xc381) if (!ZF) goto L_c388; /* jcc 0xc388 */
    KG_T(0xc383) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc385) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc386) goto L_c39a; /* jmp 0xc39a */
 L_c388:
    KG_T(0xc388) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfeb8] */
    KG_T(0xc38c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc38e) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc390) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc392) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc394) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff2] */
    KG_T(0xc397) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
 L_c39a:
    KG_T(0xc39a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc39b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc39c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc39e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc39f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xc3a2:
    KG_T(0xc3a2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc3a3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc3a5) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xc3a8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc3ab) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc3ae) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xc3b1) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc3b3) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
 L_c3b5:
    KG_T(0xc3b5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xc3b8) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0xc3bb) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xc3bd) if (ZF) goto L_c3ca; /* jcc 0xc3ca */
    KG_T(0xc3bf) t=(R[3]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x3 */
    KG_T(0xc3c2) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xc3c3) t=(R[1]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x66 */
    KG_T(0xc3c6) if ((ZF||(SF!=OF))) goto L_c3b5; /* jcc 0xc3b5 */
    KG_T(0xc3c8) goto L_c3ce; /* jmp 0xc3ce */
 L_c3ca:
    KG_T(0xc3ca) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xc3cc) goto L_c3d0; /* jmp 0xc3d0 */
 L_c3ce:
    KG_T(0xc3ce) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_c3d0:
    KG_T(0xc3d0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc3d2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc3d3) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc3d6:
    KG_T(0xc3d6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc3d7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc3d9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc3da) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc3dc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29cbUL))&0xffffUL); /* mov ax, wds:[0x29cb] */
    KG_T(0xc3df) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc3e1) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc3e3) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc3e5) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6592UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x6592] */
    KG_T(0xc3e9) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc3eb) t=(R[0]&0xffffUL); v=0x5130UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5130 */
    KG_T(0xc3ee) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x4 */
    KG_T(0xc3f1) if (!CF) goto L_c407; /* jcc 0xc407 */
    KG_T(0xc3f3) R[0]=(R[0]&0xffff0000UL)|((0xfeUL)&0xffffUL); /* mov ax, 0xfe */
    KG_T(0xc3f6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc3f7) ; /* nop  */
    KG_T(0xc3f8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc3f9) PUSH16(0xc3fcUL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0xc3fc:
    KG_T(0xc3fc) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc3fd) WB(SB[3]+0x4d82UL,0x1UL); /* mov bds:[0x4d82], 0x1 */
    KG_T(0xc402) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc404) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc405) goto L_c44c; /* jmp 0xc44c */
 L_c407:
    KG_T(0xc407) t=RW(SB[3]+0x6592UL); v=0x4UL; u=(t-v)&0xffffUL; WW(SB[3]+0x6592UL,u); /* sub wds:[0x6592], 0x4 */
    KG_T(0xc40c) t=(R[3]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp bx, 0x80 */
    KG_T(0xc410) if (!ZF) goto L_c424; /* jcc 0xc424 */
    KG_T(0xc412) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xc415) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xc418) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xc41b) t=RW(SB[3]+0x6592UL); v=RW(SB[3]+((0x6592UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x6592] */
    KG_T(0xc41f) WW(SB[0]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si], ax */
    KG_T(0xc422) goto L_c435; /* jmp 0xc435 */
 L_c424:
    KG_T(0xc424) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    goto L_c427;
  case 0xc426:
    KG_T(0xc426) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
 L_c427:
    KG_T(0xc427) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xc42a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xc42d) t=RW(SB[3]+0x6592UL); v=RW(SB[3]+((0x6592UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x6592] */
    KG_T(0xc431) WW(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si+0x2], ax */
 L_c435:
    KG_T(0xc435) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6592UL))&0xffffUL); /* mov ax, wds:[0x6592] */
    KG_T(0xc438) t=(R[0]&0xffffUL); v=0x570cUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x570c */
    KG_T(0xc43b) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0xc43d) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* sar ax, 0x1 */
    KG_T(0xc43f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xc442) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xc445) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6592UL))&0xffffUL); /* mov ax, wds:[0x6592] */
    KG_T(0xc448) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x6594UL))&0xffffUL); /* mov dx, wds:[0x6594] */
 L_c44c:
    KG_T(0xc44c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc44d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc44f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc450) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc454:
    KG_T(0xc454) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc455) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc457) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc458) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xc45b) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xc45d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc460) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc463) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xc466) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc468) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
 L_c46a:
    KG_T(0xc46a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xc46d) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0xc470) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xc472) if (!ZF) goto L_c475; /* jcc 0xc475 */
    KG_T(0xc474) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_c475:
    KG_T(0xc475) t=(R[3]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x3 */
    KG_T(0xc478) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xc479) t=(R[1]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x66 */
    KG_T(0xc47c) if ((ZF||(SF!=OF))) goto L_c46a; /* jcc 0xc46a */
    KG_T(0xc47e) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xc480) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc481) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc483) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc484) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc488:
    KG_T(0xc488) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc489) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc48b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc48e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc491) WW(SB[3]+0x5046UL,(R[0]&0xffffUL)); /* mov wds:[0x5046], ax */
    KG_T(0xc494) WW(SB[3]+0x5048UL,(R[2]&0xffffUL)); /* mov wds:[0x5048], dx */
    KG_T(0xc498) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc499) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc49c:
    KG_T(0xc49c) WW(SB[3]+0x59b6UL,(R[0]&0xffffUL)); /* mov wds:[0x59b6], ax */
    KG_T(0xc49f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc4a0:
    KG_T(0xc4a0) WW(SB[3]+0x59b6UL,0x0UL); /* mov wds:[0x59b6], 0x0 */
    KG_T(0xc4a6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc4a8:
    KG_T(0xc4a8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc4a9) t=RB(SB[3]+0x5720UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5720], 0x0 */
    KG_T(0xc4ae) if (ZF) goto L_c4b5; /* jcc 0xc4b5 */
    KG_T(0xc4b0) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xc4b3) goto L_c4d1; /* jmp 0xc4d1 */
 L_c4b5:
    KG_T(0xc4b5) t=RW(SB[3]+0x59b6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x59b6], 0x0 */
    KG_T(0xc4ba) if (ZF) goto L_c4c8; /* jcc 0xc4c8 */
    KG_T(0xc4bc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x59b6UL))&0xffffUL); /* mov si, wds:[0x59b6] */
    KG_T(0xc4c0) WW(SB[3]+0x59b6UL,0x0UL); /* mov wds:[0x59b6], 0x0 */
    KG_T(0xc4c6) goto L_c4cf; /* jmp 0xc4cf */
 L_c4c8:
    KG_T(0xc4c8) ; /* nop  */
    KG_T(0xc4c9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc4ca) PUSH16(0xc4cdUL); { IP=0xc5f2; return 1; } /* call 0xc5f2 */
  case 0xc4cd:
    KG_T(0xc4cd) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_c4cf:
    KG_T(0xc4cf) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_c4d1:
    KG_T(0xc4d1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc4d2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc514:
    KG_T(0xc514) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc516) ; /* nop  */
    KG_T(0xc517) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc518) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc519) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc51b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc51c) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc51e) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc522) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc523) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc524) t=RW(SB[3]+0x298eUL); v=RW(SB[3]+((0x298eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x298e] */
    KG_T(0xc528) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc52bUL); FARJMP(v,t); return 0; /* lcall_ind des:[bx] */
  case 0xc52b:
    KG_T(0xc52b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc52c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc52d) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc530) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc531) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc532) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc533) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc534:
    KG_T(0xc534) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc536) ; /* nop  */
    KG_T(0xc537) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc538) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc539) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc53b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc53c) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc53e) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc542) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc543) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc544) t=RW(SB[3]+0x298eUL); v=RW(SB[3]+((0x298eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x298e] */
    KG_T(0xc548) t=RW(SB[0]+((R[3]+0x4UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x4UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc54cUL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x4] */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_93(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc54c:
    KG_T(0xc54c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc54d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc54e) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc551) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc552) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc553) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc554) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc556:
    KG_T(0xc556) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc558) ; /* nop  */
    KG_T(0xc559) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc55a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc55b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc55d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc55e) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc560) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc564) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc565) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc566) t=RW(SB[3]+0x298eUL); v=RW(SB[3]+((0x298eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x298e] */
    KG_T(0xc56a) t=RW(SB[0]+((R[3]+0x8UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x8UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc56eUL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x8] */
  case 0xc56e:
    KG_T(0xc56e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc56f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc570) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc573) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc574) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc575) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc576) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc5a0:
    KG_T(0xc5a0) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc5a2) ; /* nop  */
    KG_T(0xc5a3) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc5a4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc5a5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc5a7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc5a8) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc5aa) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc5ae) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc5af) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc5b0) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc5b3) t=RW(SB[3]+0x298eUL); v=RW(SB[3]+((0x298eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x298e] */
    KG_T(0xc5b7) t=RW(SB[0]+((R[3]+0x10UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x10UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc5bbUL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x10] */
  case 0xc5bb:
    KG_T(0xc5bb) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0xc5be) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc5bf) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc5c0) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc5c3) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc5c4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc5c5) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc5c6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc5c8:
    KG_T(0xc5c8) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc5ca) ; /* nop  */
    KG_T(0xc5cb) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc5cc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc5cd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc5cf) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc5d0) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc5d2) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc5d6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc5d7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc5d8) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xc5db) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc5de) t=RW(SB[3]+0x298eUL); v=RW(SB[3]+((0x298eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x298e] */
    KG_T(0xc5e2) t=RW(SB[0]+((R[3]+0x14UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x14UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc5e6UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x14] */
  case 0xc5e6:
    KG_T(0xc5e6) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc5e9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc5ea) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc5eb) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc5ee) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc5ef) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc5f0) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc5f1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc5f2:
    KG_T(0xc5f2) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc5f4) ; /* nop  */
    KG_T(0xc5f5) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc5f6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc5f7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc5f9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc5fa) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc5fc) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0xc600) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc601) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc602) t=RW(SB[3]+0x298eUL); v=RW(SB[3]+((0x298eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x298e] */
    KG_T(0xc606) t=RW(SB[0]+((R[3]+0x18UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x18UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc60aUL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x18] */
  case 0xc60a:
    KG_T(0xc60a) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xc60d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xc610) goto L_c613; /* jmp 0xc613 */
 L_c613:
    KG_T(0xc613) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc614) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc615) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc618) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc619) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc61a) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc61b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc61c:
    KG_T(0xc61c) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc61e) ; /* nop  */
    KG_T(0xc61f) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc620) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc621) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc623) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc624) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc626) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc62a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc62b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc62c) R[0]=(R[0]&0xffff0000UL)|((0x2b8UL)&0xffffUL); /* mov ax, 0x2b8 */
    KG_T(0xc62f) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc631) ; /* nop  */
    KG_T(0xc632) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc633) PUSH16(0xc636UL); { IP=0x0e20; return 1; } /* call 0xe20 */
  case 0xc636:
    KG_T(0xc636) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc637) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc638) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc63b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc63c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc63d) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc63e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc640:
    KG_T(0xc640) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc642) ; /* nop  */
    KG_T(0xc643) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc644) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc645) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc647) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc648) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc64a) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc64e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc64f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc650) R[0]=(R[0]&0xffff0000UL)|((0x2b8UL)&0xffffUL); /* mov ax, 0x2b8 */
    KG_T(0xc653) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc655) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0xc658) R[2]=(R[2]&0xffff0000UL)|((0x2a0UL)&0xffffUL); /* mov dx, 0x2a0 */
    KG_T(0xc65b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc65c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc65d) ; /* nop  */
    KG_T(0xc65e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc65f) PUSH16(0xc662UL); { IP=0x0070; return 1; } /* call 0x70 */
  case 0xc662:
    KG_T(0xc662) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc665) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc666) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc667) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc66a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc66b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc66c) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc66d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc66e:
    KG_T(0xc66e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc670) ; /* nop  */
    KG_T(0xc671) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc672) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc673) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc675) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc676) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc678) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc67c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc67d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc67e) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0xc681) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xc684) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xc687) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xc68a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc68d) ; /* nop  */
    KG_T(0xc68e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc68f) PUSH16(0xc692UL); { IP=0xc9a4; return 1; } /* call 0xc9a4 */
  case 0xc692:
    KG_T(0xc692) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0xc695) goto L_c698; /* jmp 0xc698 */
 L_c698:
    KG_T(0xc698) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc699) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc69a) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc69d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc69e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc69f) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc6a0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc6a2:
    KG_T(0xc6a2) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc6a4) ; /* nop  */
    KG_T(0xc6a5) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc6a6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc6a7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc6a9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc6aa) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc6ac) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc6b0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc6b1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc6b2) R[0]=(R[0]&0xffff0000UL)|((0x2b8UL)&0xffffUL); /* mov ax, 0x2b8 */
    KG_T(0xc6b5) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc6b7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc6ba) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc6bd) WW(SB[3]+0x298eUL,(R[0]&0xffffUL)); /* mov wds:[0x298e], ax */
    KG_T(0xc6c0) WW(SB[3]+0x2990UL,(R[2]&0xffffUL)); /* mov wds:[0x2990], dx */
    KG_T(0xc6c4) R[0]=(R[0]&0xffff0000UL)|((0x2694UL)&0xffffUL); /* mov ax, 0x2694 */
    KG_T(0xc6c7) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xc6c9) goto L_c6cc; /* jmp 0xc6cc */
 L_c6cc:
    KG_T(0xc6cc) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc6cd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc6ce) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc6d1) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc6d2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc6d3) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc6d4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc6d6:
    KG_T(0xc6d6) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc6d8) ; /* nop  */
    KG_T(0xc6d9) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc6da) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc6db) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc6dd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc6de) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc6e0) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0xc6e4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc6e5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc6e6) WW(SB[3]+0x2699UL,0x5720UL); /* mov wds:[0x2699], 0x5720 */
    KG_T(0xc6ec) WW(SB[3]+0x269bUL,0x2b8UL); /* mov wds:[0x269b], 0x2b8 */
    KG_T(0xc6f2) WW(SB[3]+0x269dUL,0x4d56UL); /* mov wds:[0x269d], 0x4d56 */
    KG_T(0xc6f8) WW(SB[3]+0x269fUL,0x2b8UL); /* mov wds:[0x269f], 0x2b8 */
    KG_T(0xc6fe) R[0]=(R[0]&0xffff0000UL)|((0x4a6aUL)&0xffffUL); /* mov ax, 0x4a6a */
    KG_T(0xc701) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xc703) WW(SB[3]+0x26a1UL,(R[0]&0xffffUL)); /* mov wds:[0x26a1], ax */
    KG_T(0xc706) WW(SB[3]+0x26a3UL,(R[2]&0xffffUL)); /* mov wds:[0x26a3], dx */
    KG_T(0xc70a) WW(SB[3]+0x26a9UL,0xc640UL); /* mov wds:[0x26a9], 0xc640 */
    KG_T(0xc710) WW(SB[3]+0x26abUL,0x270UL); /* mov wds:[0x26ab], 0x270 */
    goto L_c716;
  case 0xc714:
    KG_T(0xc714) if (OF) goto L_c718; /* jcc 0xc718 */
 L_c716:
    KG_T(0xc716) WW(SB[3]+0x26a5UL,0xc61cUL); /* mov wds:[0x26a5], 0xc61c */
    goto L_c71c;
    KG_T(0xc717) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
 L_c718:
    KG_T(0xc718) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xc719) t=(R[0]&0xffUL); v=0xc6UL; u=(t-v-CF)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, 0xc6 */
 L_c71c:
    KG_T(0xc71c) WW(SB[3]+0x26a7UL,0x270UL); /* mov wds:[0x26a7], 0x270 */
    KG_T(0xc722) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xc725) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xc728) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc729) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc72a) ; /* nop  */
    KG_T(0xc72b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc72c) PUSH16(0xc72fUL); { IP=0x0d1c; return 1; } /* call 0xd1c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_94(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc72f:
    KG_T(0xc72f) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc732) WB(SB[3]+0x2695UL,(R[0]&0xffUL)); /* mov bds:[0x2695], al */
    KG_T(0xc735) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xc738) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xc73b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc73c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc73d) ; /* nop  */
    KG_T(0xc73e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc73f) PUSH16(0xc742UL); { IP=0x0d1c; return 1; } /* call 0xd1c */
  case 0xc742:
    KG_T(0xc742) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc745) WB(SB[3]+0x2696UL,(R[0]&0xffUL)); /* mov bds:[0x2696], al */
    KG_T(0xc748) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0xc74b) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xc74e) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc74f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc750) ; /* nop  */
    KG_T(0xc751) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc752) PUSH16(0xc755UL); { IP=0x0d1c; return 1; } /* call 0xd1c */
  case 0xc755:
    KG_T(0xc755) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc758) WB(SB[3]+0x2697UL,(R[0]&0xffUL)); /* mov bds:[0x2697], al */
    KG_T(0xc75b) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0xc75e) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xc761) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc762) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc763) ; /* nop  */
    KG_T(0xc764) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc765) PUSH16(0xc768UL); { IP=0x0d1c; return 1; } /* call 0xd1c */
  case 0xc768:
    KG_T(0xc768) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc76b) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0xc76e) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xc771) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff4], 0x0 */
    KG_T(0xc776) goto L_c7a4; /* jmp 0xc7a4 */
 L_c779:
    KG_T(0xc779) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff4] */
    KG_T(0xc77c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xc77f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff8] */
    KG_T(0xc782) ; /* nop  */
    KG_T(0xc783) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc784) PUSH16(0xc787UL); { IP=0xcb9e; return 1; } /* call 0xcb9e */
  case 0xc787:
    KG_T(0xc787) u=((R[0]&0xffffUL))&(0x1UL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x1 */
    KG_T(0xc78a) u=((R[2]&0xffffUL))&(0x0UL); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, 0x0 */
    KG_T(0xc78d) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x0 */
    KG_T(0xc790) if (ZF) goto L_c795; /* jcc 0xc795 */
    KG_T(0xc792) goto L_c79d; /* jmp 0xc79d */
 L_c795:
    KG_T(0xc795) t=(R[2]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, 0x0 */
    KG_T(0xc798) if (!ZF) goto L_c79d; /* jcc 0xc79d */
    KG_T(0xc79a) goto L_c7a0; /* jmp 0xc7a0 */
 L_c79d:
    KG_T(0xc79d) goto L_c7ad; /* jmp 0xc7ad */
 L_c7a0:
    KG_T(0xc7a0) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x1UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* add wss:[bp+0xfff4], 0x1 */
 L_c7a4:
    KG_T(0xc7a4) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], 0x20 */
    KG_T(0xc7a8) if (SF==OF) goto L_c7ad; /* jcc 0xc7ad */
    KG_T(0xc7aa) goto L_c779; /* jmp 0xc779 */
 L_c7ad:
    KG_T(0xc7ad) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0xc7b0) t=(R[0]&0xffffUL); v=0xbUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0xb */
    KG_T(0xc7b3) if (CF) goto L_c7b8; /* jcc 0xc7b8 */
    KG_T(0xc7b5) goto L_c7c5; /* jmp 0xc7c5 */
 L_c7b8:
    KG_T(0xc7b8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff4] */
    KG_T(0xc7bb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x26aeUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x26ae] */
    KG_T(0xc7bf) WB(SB[3]+0x2698UL,(R[0]&0xffUL)); /* mov bds:[0x2698], al */
    KG_T(0xc7c2) goto L_c7ca; /* jmp 0xc7ca */
 L_c7c5:
    KG_T(0xc7c5) WB(SB[3]+0x2698UL,0xffUL); /* mov bds:[0x2698], 0xff */
 L_c7ca:
    KG_T(0xc7ca) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc7cb) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc7cc) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc7cf) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc7d0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc7d1) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc7d2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc7d4:
    KG_T(0xc7d4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc7d6) ; /* nop  */
    KG_T(0xc7d7) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc7d8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc7d9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc7db) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc7dc) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc7de) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc7e2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc7e3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc7e4) ; /* nop  */
    KG_T(0xc7e5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc7e6) PUSH16(0xc7e9UL); { IP=0xc6d6; return 1; } /* call 0xc6d6 */
  case 0xc7e9:
    KG_T(0xc7e9) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xc7ec) goto L_c7ef; /* jmp 0xc7ef */
 L_c7ef:
    KG_T(0xc7ef) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc7f0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc7f1) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc7f4) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc7f5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc7f6) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc7f7) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+10)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xa */
  case 0xc84e:
    KG_T(0xc84e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc850) ; /* nop  */
    KG_T(0xc851) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc852) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc853) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc855) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc856) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc858) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc859) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc85a) WW(SB[3]+0x26f2UL,(R[7]&0xffffUL)); /* mov wds:[0x26f2], di */
    KG_T(0xc85e) WW(SB[3]+0x26f4UL,(unsigned long)SR[3]); /* mov wds:[0x26f4], ds */
    KG_T(0xc862) WW(SB[3]+0x26f6UL,(R[1]&0xffffUL)); /* mov wds:[0x26f6], cx */
    KG_T(0xc866) WW(SB[3]+0x26f8UL,(R[3]&0xffffUL)); /* mov wds:[0x26f8], bx */
    KG_T(0xc86a) WW(SB[3]+0x26faUL,(R[6]&0xffffUL)); /* mov wds:[0x26fa], si */
    KG_T(0xc86e) if ((R[1]&0xffffUL)==0) goto L_c87e; /* jcxz 0xc87e */
    KG_T(0xc870) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc871) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc873) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc874) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xc875) PUSH16(SR[1]); PUSH16(0xc87aUL); FARJMP(0x0080,0x002c); return 0; /* lcall 80:2c */
  case 0xc87a:
    KG_T(0xc87a) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xc87c) if (ZF) goto L_c8e7; /* jcc 0xc8e7 */
 L_c87e:
    KG_T(0xc87e) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xc881) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc882) PUSH16(SR[1]); PUSH16(0xc887UL); FARJMP(0x0080,0x0068); return 0; /* lcall 80:68 */
  case 0xc887:
    KG_T(0xc887) PUSH16(SR[1]); PUSH16(0xc88cUL); FARJMP(0x0080,0x001c); return 0; /* lcall 80:1c */
  case 0xc88c:
    KG_T(0xc88c) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); R[0]=(R[0]&0xffff00ffUL)|(((v)&0xffUL)<<8); R[0]=(R[0]&0xffffff00UL)|((t)&0xffUL); /* xchg ah, al */
    KG_T(0xc88e) WW(SB[3]+0x281aUL,(R[0]&0xffffUL)); /* mov wds:[0x281a], ax */
    KG_T(0xc891) R[0]=(R[0]&0xffff00ffUL)|(((0x30UL)&0xffUL)<<8); /* mov ah, 0x30 */
    KG_T(0xc893) u=(RW(SB[1]+0xc80aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0xc80a], 0x1 */
    KG_T(0xc89a) if (ZF) goto L_c8a3; /* jcc 0xc8a3 */
    KG_T(0xc89c) PUSH16(SR[1]); PUSH16(0xc8a1UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xc8a1:
    KG_T(0xc8a1) goto L_c8a5; /* jmp 0xc8a5 */
 L_c8a3:
    KG_T(0xc8a3) IP=0xc8a5; INTR(0x21); return 1; /* int 0x21 */
  case 0xc8a5: L_c8a5:
    KG_T(0xc8a5) WW(SB[3]+0x281eUL,(R[0]&0xffffUL)); /* mov wds:[0x281e], ax */
    KG_T(0xc8a8) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); R[0]=(R[0]&0xffff00ffUL)|(((v)&0xffUL)<<8); R[0]=(R[0]&0xffffff00UL)|((t)&0xffUL); /* xchg ah, al */
    KG_T(0xc8aa) WW(SB[3]+0x281cUL,(R[0]&0xffffUL)); /* mov wds:[0x281c], ax */
    KG_T(0xc8ad) u=(RW(SB[1]+0xc80aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0xc80a], 0x1 */
    KG_T(0xc8b4) if (!ZF) goto L_c8bb; /* jcc 0xc8bb */
    KG_T(0xc8b6) R[0]=(R[0]&0xffffff00UL)|((0x0UL)&0xffUL); /* mov al, 0x0 */
    KG_T(0xc8b8) WB(SB[3]+0x2821UL,(R[0]&0xffUL)); /* mov bds:[0x2821], al */
 L_c8bb:
    KG_T(0xc8bb) ; /* nop  */
    KG_T(0xc8bc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc8bd) PUSH16(0xc8c0UL); { IP=0xcc00; return 1; } /* call 0xcc00 */
  case 0xc8c0:
    KG_T(0xc8c0) ; /* nop  */
    KG_T(0xc8c1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc8c2) PUSH16(0xc8c5UL); { IP=0xcd08; return 1; } /* call 0xcd08 */
  case 0xc8c5:
    KG_T(0xc8c5) u=(RB(SB[3]+0x26fcUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[3]+0x26fcUL,u); /* inc bds:[0x26fc] */
    KG_T(0xc8c9) t=RW(SB[3]+0x2842UL); PUSH16(t); /* push wds:[0x2842] */
    KG_T(0xc8cd) t=RW(SB[3]+0x2840UL); PUSH16(t); /* push wds:[0x2840] */
    KG_T(0xc8d1) t=RW(SB[3]+0x283eUL); PUSH16(t); /* push wds:[0x283e] */
    KG_T(0xc8d5) t=RW(SB[3]+0x283cUL); PUSH16(t); /* push wds:[0x283c] */
    KG_T(0xc8d9) t=RW(SB[3]+0x283aUL); PUSH16(t); /* push wds:[0x283a] */
    KG_T(0xc8dd) ; /* nop  */
    KG_T(0xc8de) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc8df) PUSH16(0xc8e2UL); { IP=0xcbd4; return 1; } /* call 0xcbd4 */
  case 0xc8e2:
    KG_T(0xc8e2) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0xc8e5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc8e6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
 L_c8e7:
    KG_T(0xc8e7) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xc8ea) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc8ec) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc8ed) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc8ee) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc8ef) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc908:
    KG_T(0xc908) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc909) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc90b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc90c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc90d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc90e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xc911) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0xc914) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xc916) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xc919) if ((R[1]&0xffffUL)==0) goto L_c927; /* jcxz 0xc927 */
 L_c91b:
    KG_T(0xc91b) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xc91c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc91e) if (ZF) goto L_c923; /* jcc 0xc923 */
    KG_T(0xc920) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xc921) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_c91b; /* loop 0xc91b */
 L_c923:
    KG_T(0xc923) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xc925) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
 L_c927:
    KG_T(0xc927) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xc929) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0xc92b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc92c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc92d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc92e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc930) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc931) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc932:
    KG_T(0xc932) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc933) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc935) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc936) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc937) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc938) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xc93b) if ((R[1]&0xffffUL)==0) goto L_c964; /* jcxz 0xc964 */
    KG_T(0xc93d) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0xc93f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xc942) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xc944) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc946) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xc948) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0xc94a) t=(R[1]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, bx */
    KG_T(0xc94c) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xc94e) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0xc951) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0xc953) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0xffff] */
    KG_T(0xc956) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xc958) t=(R[0]&0xffUL); v=RB(SB[0]+((R[7]+0xffffUL)&0xffffUL)); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, bes:[di+0xffff] */
    KG_T(0xc95c) if ((!CF&&!ZF)) goto L_c962; /* jcc 0xc962 */
    KG_T(0xc95e) if (ZF) goto L_c964; /* jcc 0xc964 */
    KG_T(0xc960) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xc961) u=((R[1]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_c962:
    KG_T(0xc962) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
 L_c964:
    KG_T(0xc964) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xc966) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc967) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc968) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc969) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc96b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc96c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_95(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc96e:
    KG_T(0xc96e) { IP=0xcda0; return 1; } /* jmp 0xcda0 */
  case 0xc972:
    KG_T(0xc972) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc973) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc975) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc976) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xc979) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xc97b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc97d) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xc980) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xc982) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0xc984) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xa] */
    KG_T(0xc987) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xc989) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xc98b) if (ZF) goto L_c99a; /* jcc 0xc99a */
    KG_T(0xc98d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc98f) if (!ZF) goto L_c994; /* jcc 0xc994 */
    KG_T(0xc991) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xc992) goto L_c99a; /* jmp 0xc99a */
 L_c994:
    KG_T(0xc994) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc996) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0xc998) goto L_c99f; /* jmp 0xc99f */
 L_c99a:
    KG_T(0xc99a) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0xc99d) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
 L_c99f:
    KG_T(0xc99f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc9a0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc9a2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc9a3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc9a4:
    KG_T(0xc9a4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc9a5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc9a7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc9a8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc9a9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc9aa) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0x6] */
    KG_T(0xc9ad) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0xc9b0) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xc9b3) if ((R[1]&0xffffUL)==0) goto L_c9f3; /* jcxz 0xc9f3 */
    KG_T(0xc9b5) R[3]=(R[3]&0xffff00ffUL)|(((0x41UL)&0xffUL)<<8); /* mov bh, 0x41 */
    KG_T(0xc9b7) R[3]=(R[3]&0xffffff00UL)|((0x5aUL)&0xffUL); /* mov bl, 0x5a */
    KG_T(0xc9b9) R[2]=(R[2]&0xffff00ffUL)|(((0x20UL)&0xffUL)<<8); /* mov dh, 0x20 */
 L_c9bb:
    KG_T(0xc9bb) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL)<<8); /* mov ah, bds:[si] */
    KG_T(0xc9bd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc9c0) u=(((R[0]>>8)&0xffUL))|(((R[0]>>8)&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* or ah, ah */
    KG_T(0xc9c2) if (ZF) goto L_c9e4; /* jcc 0xc9e4 */
    KG_T(0xc9c4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc9c6) if (ZF) goto L_c9e4; /* jcc 0xc9e4 */
    KG_T(0xc9c8) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xc9c9) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xc9ca) t=((R[0]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; /* cmp ah, bh */
    KG_T(0xc9cc) if (CF) goto L_c9d4; /* jcc 0xc9d4 */
    KG_T(0xc9ce) t=((R[0]>>8)&0xffUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp ah, bl */
    KG_T(0xc9d0) if ((!CF&&!ZF)) goto L_c9d4; /* jcc 0xc9d4 */
    KG_T(0xc9d2) t=((R[0]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* add ah, dh */
 L_c9d4:
    KG_T(0xc9d4) t=(R[0]&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; /* cmp al, bh */
    KG_T(0xc9d6) if (CF) goto L_c9de; /* jcc 0xc9de */
    KG_T(0xc9d8) t=(R[0]&0xffUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, bl */
    KG_T(0xc9da) if ((!CF&&!ZF)) goto L_c9de; /* jcc 0xc9de */
    KG_T(0xc9dc) t=(R[0]&0xffUL); v=((R[2]>>8)&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, dh */
 L_c9de:
    KG_T(0xc9de) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp ah, al */
    KG_T(0xc9e0) if (!ZF) goto L_c9ea; /* jcc 0xc9ea */
    KG_T(0xc9e2) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_c9bb; /* loop 0xc9bb */
 L_c9e4:
    KG_T(0xc9e4) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xc9e6) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp ah, al */
    KG_T(0xc9e8) if (ZF) goto L_c9f3; /* jcc 0xc9f3 */
 L_c9ea:
    KG_T(0xc9ea) R[1]=(R[1]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov cx, 0x0 */
    KG_T(0xc9ed) if (CF) goto L_c9f1; /* jcc 0xc9f1 */
    KG_T(0xc9ef) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xc9f0) u=((R[1]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_c9f1:
    KG_T(0xc9f1) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
 L_c9f3:
    KG_T(0xc9f3) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xc9f5) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc9f6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc9f7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc9f8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc9fa) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc9fb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc9fc:
    KG_T(0xc9fc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc9fd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc9ff) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xca02) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xca03) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xca04) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xca05) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0xca07) if (!ZF) goto L_ca0c; /* jcc 0xca0c */
    KG_T(0xca09) goto L_cabb; /* jmp 0xcabb */
 L_ca0c:
    KG_T(0xca0c) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0xca0f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xca12) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xca13) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xca14) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xca15) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xca16) ; /* nop  */
    KG_T(0xca17) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xca18) PUSH16(0xca1bUL); { IP=0xcdf6; return 1; } /* call 0xcdf6 */
  case 0xca1b:
    KG_T(0xca1b) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xca1e) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); SF=((u)&0x8000UL)!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xca20) if (SF) goto L_ca79; /* jcc 0xca79 */
    KG_T(0xca22) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xca24) t=(R[2]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, 0x0 */
    KG_T(0xca27) if (!CF) goto L_ca79; /* jcc 0xca79 */
    KG_T(0xca29) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xca2a) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0xca2c) if (!CF) goto L_ca35; /* jcc 0xca35 */
    KG_T(0xca2e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xca30) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xca33) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_ca35:
    KG_T(0xca35) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0xca37) if (!CF) goto L_ca40; /* jcc 0xca40 */
    KG_T(0xca39) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xca3b) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xca3e) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
 L_ca40:
    KG_T(0xca40) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_ca41:
    KG_T(0xca41) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xca43) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xca44) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0xca46) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xca48) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xca4a) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0xca4c) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0xca4e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xca50) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xca52) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0xca54) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xca55) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xca56) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xca58) DF=1; /* std  */
    KG_T(0xca59) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xca5b) DF=0; /* cld  */
    KG_T(0xca5c) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xca5d) if ((R[1]&0xffffUL)==0) goto L_cabb; /* jcxz 0xcabb */
    KG_T(0xca5f) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0xca62) if (!ZF) goto L_ca6b; /* jcc 0xca6b */
    KG_T(0xca64) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xca66) t=(R[0]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x8 */
    KG_T(0xca69) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_ca6b:
    KG_T(0xca6b) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0xffff */
    KG_T(0xca6e) if (!ZF) goto L_ca41; /* jcc 0xca41 */
    KG_T(0xca70) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xca72) t=(R[0]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x8 */
    KG_T(0xca75) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xca77) goto L_ca41; /* jmp 0xca41 */
 L_ca79:
    KG_T(0xca79) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xca7b) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xca7c) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xca7e) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xca80) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, dx */
    KG_T(0xca82) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xca84) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xca86) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xca88) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0xca8a) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xca8c) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, dx */
    KG_T(0xca8e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xca90) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xca92) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xca94) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xca95) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xca96) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xca98) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xca9a) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xca9c) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xca9e) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xcaa0) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xcaa1) if ((R[1]&0xffffUL)==0) goto L_cabb; /* jcxz 0xcabb */
    KG_T(0xcaa3) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xcaa5) if (!ZF) goto L_caae; /* jcc 0xcaae */
    KG_T(0xcaa7) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xcaa9) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xcaac) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_caae:
    KG_T(0xcaae) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xcab0) if (!ZF) goto L_ca79; /* jcc 0xca79 */
    KG_T(0xcab2) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xcab4) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xcab7) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xcab9) goto L_ca79; /* jmp 0xca79 */
 L_cabb:
    KG_T(0xcabb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xcabe) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xcac1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xcac2) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcac3) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcac4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcac5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcac6:
    KG_T(0xcac6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcac7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcac9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcaca) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcacb) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xcacc) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xcace) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xcad1) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xcad3) if (SF==OF) goto L_cae6; /* jcc 0xcae6 */
    KG_T(0xcad5) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xcad6) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x6] */
    KG_T(0xcad9) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xcadb) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
    KG_T(0xcadd) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0x0 */
    KG_T(0xcae0) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0x8], ax */
    KG_T(0xcae3) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0x6], dx */
 L_cae6:
    KG_T(0xcae6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0xcae9) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xcaeb) if (SF==OF) goto L_cafe; /* jcc 0xcafe */
    KG_T(0xcaed) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xcaee) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xa] */
    KG_T(0xcaf1) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xcaf3) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
    KG_T(0xcaf5) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0x0 */
    KG_T(0xcaf8) WW(SB[2]+((R[5]+0xcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xc], ax */
    KG_T(0xcafb) WW(SB[2]+((R[5]+0xaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xa], dx */
 L_cafe:
    KG_T(0xcafe) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xcb00) if (!ZF) { IP=0xcb17; return 1; } /* jcc 0xcb17 */
    KG_T(0xcb02) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xcb05) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xcb08) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); CF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0xcb0a) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xcb0a; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0xcb0c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xcb0e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xcb11) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xcb11; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0xcb13) R[2]=(R[2]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov dx, bx */
    KG_T(0xcb15) { IP=0xcb4f; return 1; } /* jmp 0xcb4f */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

