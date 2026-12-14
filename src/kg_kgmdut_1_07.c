/* Generated from the original Keynote Gold Multimedia machine code of KGMDUT.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMDUT code segment 1, chunks 84-95 */

int kg_c02c8_84(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb2f8:
    KG_T(0xb2f8) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x20 */
    KG_T(0xb2fb) if (!ZF) goto L_b32a; /* jcc 0xb32a */
    KG_T(0xb2fd) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb300) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb301) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb302) ; /* nop  */
    KG_T(0xb303) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb304) PUSH16(0xb307UL); { IP=0xb5b8; return 1; } /* call 0xb5b8 */
  case 0xb307:
    KG_T(0xb307) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xb309) goto L_b328; /* jmp 0xb328 */
  case 0xb30b:
    KG_T(0xb30b) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb30e) goto L_b328; /* jmp 0xb328 */
  case 0xb310:
    KG_T(0xb310) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0xb313) if (!ZF) goto L_b32f; /* jcc 0xb32f */
    KG_T(0xb315) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb318) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb319) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb31a) ; /* nop  */
    KG_T(0xb31b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb31c) PUSH16(0xb31fUL); { IP=0xb5b8; return 1; } /* call 0xb5b8 */
  case 0xb31f:
    KG_T(0xb31f) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb321) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb323) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27c7], 0x2 */
 L_b328:
    KG_T(0xb328) if (ZF) goto L_b32f; /* jcc 0xb32f */
 L_b32a:
    KG_T(0xb32a) WB(SB[3]+0x5a59UL,0x1UL); /* mov bds:[0x5a59], 0x1 */
  case 0xb32f: L_b32f:
    KG_T(0xb32f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0xb331:
    KG_T(0xb331) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb332) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb334) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb335) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb338:
    KG_T(0xb338) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb339) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb33b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb33e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb33f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb340) ; /* nop  */
    KG_T(0xb341) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb342) PUSH16(0xb345UL); { IP=0xb5b8; return 1; } /* call 0xb5b8 */
  case 0xb345:
    KG_T(0xb345) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0xb348) if (ZF) goto L_b34e; /* jcc 0xb34e */
    KG_T(0xb34a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb34c) goto L_b350; /* jmp 0xb350 */
 L_b34e:
    KG_T(0xb34e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_b350:
    KG_T(0xb350) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb352) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb353) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb356:
    KG_T(0xb356) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb357) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb359) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb35c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb35d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb35e) ; /* nop  */
    KG_T(0xb35f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb360) PUSH16(0xb363UL); { IP=0xb5b8; return 1; } /* call 0xb5b8 */
  case 0xb363:
    KG_T(0xb363) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0xb366) if (!ZF) goto L_b380; /* jcc 0xb380 */
    KG_T(0xb368) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb36b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb36c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb36d) ; /* nop  */
    KG_T(0xb36e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb36f) PUSH16(0xb372UL); { IP=0xb5b8; return 1; } /* call 0xb5b8 */
  case 0xb372:
    KG_T(0xb372) ; /* nop  */
    KG_T(0xb373) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb374) PUSH16(0xb377UL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0xb377:
    KG_T(0xb377) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb379) if (ZF) goto L_b380; /* jcc 0xb380 */
    KG_T(0xb37b) WB(SB[3]+0x5a59UL,0x1UL); /* mov bds:[0x5a59], 0x1 */
 L_b380:
    KG_T(0xb380) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb382) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb384) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb385) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb388:
    KG_T(0xb388) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb389) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb38b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb38c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb38f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb390) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb391) ; /* nop  */
    KG_T(0xb392) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb393) PUSH16(0xb396UL); { IP=0xb5b8; return 1; } /* call 0xb5b8 */
  case 0xb396:
    KG_T(0xb396) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x2e */
    KG_T(0xb399) if (ZF) goto L_b3a0; /* jcc 0xb3a0 */
 L_b39b:
    KG_T(0xb39b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb39d) goto L_b481; /* jmp 0xb481 */
 L_b3a0:
    KG_T(0xb3a0) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* add wss:[bp+0x6], 0x2 */
    KG_T(0xb3a4) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xa] */
    KG_T(0xb3a7) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb3a8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb3a9) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb3ac) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb3ad) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb3ae) ; /* nop  */
    KG_T(0xb3af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb3b0) PUSH16(0xb3b3UL); { IP=0x9d2a; return 1; } /* call 0x9d2a */
  case 0xb3b3:
    KG_T(0xb3b3) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb3b5) if (ZF) goto L_b3ba; /* jcc 0xb3ba */
    KG_T(0xb3b7) goto L_b47c; /* jmp 0xb47c */
 L_b3ba:
    KG_T(0xb3ba) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* sub wss:[bp+0x6], 0x2 */
    KG_T(0xb3be) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb3c1) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb3c2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb3c3) ; /* nop  */
    KG_T(0xb3c4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb3c5) PUSH16(0xb3c8UL); { IP=0xb5b8; return 1; } /* call 0xb5b8 */
  case 0xb3c8:
    KG_T(0xb3c8) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb3ca) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb3cd) if (!ZF) goto L_b3e2; /* jcc 0xb3e2 */
    KG_T(0xb3cf) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb3d2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb3d3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb3d4) ; /* nop  */
    KG_T(0xb3d5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb3d6) PUSH16(0xb3d9UL); { IP=0xb5b8; return 1; } /* call 0xb5b8 */
  case 0xb3d9:
    KG_T(0xb3d9) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xb3db) if (ZF) goto L_b3e0; /* jcc 0xb3e0 */
    KG_T(0xb3dd) goto L_b47c; /* jmp 0xb47c */
 L_b3e0:
    KG_T(0xb3e0) goto L_b39b; /* jmp 0xb39b */
 L_b3e2:
    KG_T(0xb3e2) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb3e5) if (!ZF) goto L_b413; /* jcc 0xb413 */
    KG_T(0xb3e7) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb3ea) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb3eb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb3ec) ; /* nop  */
    KG_T(0xb3ed) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb3ee) PUSH16(0xb3f1UL); { IP=0xb5b8; return 1; } /* call 0xb5b8 */
  case 0xb3f1:
    KG_T(0xb3f1) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0xb3f4) if (!ZF) goto L_b413; /* jcc 0xb413 */
    KG_T(0xb3f6) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb3f9) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb3fa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb3fb) ; /* nop  */
    KG_T(0xb3fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb3fd) PUSH16(0xb400UL); { IP=0xb5b8; return 1; } /* call 0xb5b8 */
  case 0xb400:
    KG_T(0xb400) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xb402) if (!ZF) goto L_b413; /* jcc 0xb413 */
    KG_T(0xb404) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb407) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb408) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb409) ; /* nop  */
    KG_T(0xb40a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb40b) PUSH16(0xb40eUL); { IP=0xb5b8; return 1; } /* call 0xb5b8 */
  case 0xb40e:
    KG_T(0xb40e) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x2e */
    KG_T(0xb411) if (ZF) goto L_b39b; /* jcc 0xb39b */
 L_b413:
    KG_T(0xb413) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x22 */
    KG_T(0xb416) if (ZF) goto L_b432; /* jcc 0xb432 */
    KG_T(0xb418) t=(R[6]&0xffffUL); v=0xafUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xaf */
    KG_T(0xb41c) if (ZF) goto L_b432; /* jcc 0xb432 */
    KG_T(0xb41e) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0xb421) if (ZF) goto L_b432; /* jcc 0xb432 */
    KG_T(0xb423) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7d */
    KG_T(0xb426) if (ZF) goto L_b432; /* jcc 0xb432 */
    KG_T(0xb428) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x5d */
    KG_T(0xb42b) if (ZF) goto L_b432; /* jcc 0xb432 */
    KG_T(0xb42d) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x29 */
    KG_T(0xb430) if (!ZF) goto L_b440; /* jcc 0xb440 */
 L_b432:
    KG_T(0xb432) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb435) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb436) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb437) ; /* nop  */
    KG_T(0xb438) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb439) PUSH16(0xb43cUL); { IP=0xb5b8; return 1; } /* call 0xb5b8 */
  case 0xb43c:
    KG_T(0xb43c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb43e) goto L_b413; /* jmp 0xb413 */
 L_b440:
    KG_T(0xb440) t=(R[6]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2c */
    KG_T(0xb443) if (ZF) goto L_b47c; /* jcc 0xb47c */
    KG_T(0xb445) t=(R[6]&0xffffUL); v=0x3bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3b */
    KG_T(0xb448) if (ZF) goto L_b47c; /* jcc 0xb47c */
    KG_T(0xb44a) t=(R[6]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3a */
    KG_T(0xb44d) if (ZF) goto L_b47c; /* jcc 0xb47c */
    KG_T(0xb44f) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb452) if (ZF) goto L_b47c; /* jcc 0xb47c */
    KG_T(0xb454) t=(R[6]&0xffffUL); v=0x21UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x21 */
    KG_T(0xb457) if (ZF) goto L_b47c; /* jcc 0xb47c */
    KG_T(0xb459) t=(R[6]&0xffffUL); v=0x3fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3f */
    KG_T(0xb45c) if (ZF) goto L_b47c; /* jcc 0xb47c */
    KG_T(0xb45e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6656UL))&0xffffUL); /* mov ax, wds:[0x6656] */
    KG_T(0xb461) ; /* nop  */
    KG_T(0xb462) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb463) PUSH16(0xb466UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xb466:
    KG_T(0xb466) WW(SB[3]+0x6656UL,0x0UL); /* mov wds:[0x6656], 0x0 */
    KG_T(0xb46c) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb46f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb472) ; /* nop  */
    KG_T(0xb473) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb474) PUSH16(0xb477UL); { IP=0xb282; return 1; } /* call 0xb282 */
  case 0xb477:
    KG_T(0xb477) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a59UL))&0xffUL); /* mov al, bds:[0x5a59] */
    KG_T(0xb47a) goto L_b481; /* jmp 0xb481 */
 L_b47c:
    KG_T(0xb47c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb47e) WB(SB[3]+0x5a59UL,(R[0]&0xffUL)); /* mov bds:[0x5a59], al */
 L_b481:
    KG_T(0xb481) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb482) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb484) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb485) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xb488:
    KG_T(0xb488) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb489) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb48b) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb48e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb48f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb492) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb493) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb494) ; /* nop  */
    KG_T(0xb495) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb496) PUSH16(0xb499UL); { IP=0xb5b8; return 1; } /* call 0xb5b8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_85(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb499:
    KG_T(0xb499) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb49b) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb49e) if (!ZF) goto L_b4b2; /* jcc 0xb4b2 */
    KG_T(0xb4a0) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xb4a4) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb4a7) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb4a8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb4a9) ; /* nop  */
    KG_T(0xb4aa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb4ab) PUSH16(0xb4aeUL); goto L_b5b8; /* call 0xb5b8 */
  case 0xb4ae:
    KG_T(0xb4ae) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb4b0) goto L_b4b6; /* jmp 0xb4b6 */
 L_b4b2:
    KG_T(0xb4b2) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_b4b6:
    KG_T(0xb4b6) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb4b9) if (ZF) goto L_b4bf; /* jcc 0xb4bf */
 L_b4bb:
    KG_T(0xb4bb) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb4bd) goto L_b4da; /* jmp 0xb4da */
 L_b4bf:
    KG_T(0xb4bf) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb4c2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb4c3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb4c4) ; /* nop  */
    KG_T(0xb4c5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb4c6) PUSH16(0xb4c9UL); goto L_b5b8; /* call 0xb5b8 */
  case 0xb4c9:
    KG_T(0xb4c9) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb4cb) u=(RB(SB[3]+((R[3]+0x1714UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1714], 0x20 */
    KG_T(0xb4d0) if (ZF) goto L_b4bb; /* jcc 0xb4bb */
    KG_T(0xb4d2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb4d5) WB(SB[3]+0x5a59UL,(R[0]&0xffUL)); /* mov bds:[0x5a59], al */
    KG_T(0xb4d8) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_b4da:
    KG_T(0xb4da) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb4db) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb4dd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb4de) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb4e2:
    KG_T(0xb4e2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb4e3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb4e5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xb4e8) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb4eb) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb4ed) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1714UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1714] */
    KG_T(0xb4f1) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0xb4f3) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0xb4f5) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xb4f7) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0xb4f9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb4fa) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb4fe:
    KG_T(0xb4fe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb4ff) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb501) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb504) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb505) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb506) ; /* nop  */
    KG_T(0xb507) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb508) PUSH16(0xb50bUL); goto L_b5b8; /* call 0xb5b8 */
  case 0xb50b:
    KG_T(0xb50b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb50d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1714UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1714] */
    KG_T(0xb511) u=((R[0]&0xffUL))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x2 */
    KG_T(0xb513) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb515) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb516) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb51a:
    KG_T(0xb51a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb51b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb51d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb51e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb51f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xb522) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xb525) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, si */
    KG_T(0xb527) if (CF) goto L_b552; /* jcc 0xb552 */
 L_b529:
    KG_T(0xb529) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xb52c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xb52f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb531) u=(RB(SB[3]+((R[3]+0x1714UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x1714], 0x20 */
    KG_T(0xb536) if (!ZF) goto L_b545; /* jcc 0xb545 */
    KG_T(0xb538) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0xb53a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb53c) ; /* nop  */
    KG_T(0xb53d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb53e) PUSH16(0xb541UL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0xb541:
    KG_T(0xb541) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb543) if (!ZF) goto L_b54e; /* jcc 0xb54e */
 L_b545:
    KG_T(0xb545) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb546) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb548) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xb54a) if ((CF||ZF)) goto L_b529; /* jcc 0xb529 */
    KG_T(0xb54c) goto L_b552; /* jmp 0xb552 */
 L_b54e:
    KG_T(0xb54e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb550) goto L_b554; /* jmp 0xb554 */
 L_b552:
    KG_T(0xb552) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_b554:
    KG_T(0xb554) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb555) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb556) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb558) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb559) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xb55c:
    KG_T(0xb55c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb55d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb55f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb562) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb563) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb566) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb567) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb568) ; /* nop  */
    KG_T(0xb569) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb56a) PUSH16(0xb56dUL); goto L_b5b8; /* call 0xb5b8 */
  case 0xb56d:
    KG_T(0xb56d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb56f) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xb572) if (!ZF) goto L_b586; /* jcc 0xb586 */
    KG_T(0xb574) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xb578) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb57b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb57c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb57d) ; /* nop  */
    KG_T(0xb57e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb57f) PUSH16(0xb582UL); goto L_b5b8; /* call 0xb5b8 */
  case 0xb582:
    KG_T(0xb582) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb584) goto L_b58a; /* jmp 0xb58a */
 L_b586:
    KG_T(0xb586) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_b58a:
    KG_T(0xb58a) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xb58d) if (!ZF) goto L_b5af; /* jcc 0xb5af */
    KG_T(0xb58f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xb592) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb593) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb594) ; /* nop  */
    KG_T(0xb595) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb596) PUSH16(0xb599UL); goto L_b5b8; /* call 0xb5b8 */
  case 0xb599:
    KG_T(0xb599) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb59b) t=(R[6]&0xffffUL); v=0x43UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x43 */
    KG_T(0xb59e) if (ZF) goto L_b5af; /* jcc 0xb5af */
    KG_T(0xb5a0) t=(R[6]&0xffffUL); v=0x44UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x44 */
    KG_T(0xb5a3) if (ZF) goto L_b5af; /* jcc 0xb5af */
    KG_T(0xb5a5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb5a8) WB(SB[3]+0x5a59UL,(R[0]&0xffUL)); /* mov bds:[0x5a59], al */
    KG_T(0xb5ab) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb5ad) goto L_b5b1; /* jmp 0xb5b1 */
 L_b5af:
    KG_T(0xb5af) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_b5b1:
    KG_T(0xb5b1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb5b2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb5b4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb5b5) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb5b8: L_b5b8:
    KG_T(0xb5b8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb5b9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb5bb) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb5bc) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb5bd) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
 L_b5c0:
    KG_T(0xb5c0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0xb5c3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xb5c6) t=RW(SB[0]+((R[7])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wes:[di], ax */
    KG_T(0xb5c9) if (CF) goto L_b5d9; /* jcc 0xb5d9 */
    KG_T(0xb5cb) u=(RW(SB[3]+0x6656UL)+1)&0xffffUL; WW(SB[3]+0x6656UL,u); /* inc wds:[0x6656] */
    KG_T(0xb5cf) u=(RW(SB[0]+((R[7])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[7])&0xffffUL),u); /* inc wes:[di] */
    KG_T(0xb5d2) ; /* nop  */
    KG_T(0xb5d3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb5d4) PUSH16(0xb5d7UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xb5d7:
    KG_T(0xb5d7) goto L_b5e4; /* jmp 0xb5e4 */
 L_b5d9:
    KG_T(0xb5d9) u=(RW(SB[0]+((R[7])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[7])&0xffffUL),u); /* inc wes:[di] */
    KG_T(0xb5dc) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xb5df) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb5e1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
 L_b5e4:
    KG_T(0xb5e4) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb5e6) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xb5e9) if (ZF) goto L_b5c0; /* jcc 0xb5c0 */
    KG_T(0xb5eb) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb5ec) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb5ed) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb5ef) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb5f0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb5f4:
    KG_T(0xb5f4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb5f5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb5f7) t=(R[4]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x40 */
    KG_T(0xb5fa) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb5fb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb5fc) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0xb601) WB(SB[2]+((R[5]+0xfff3UL)&0xffffUL),0x20UL); /* mov bss:[bp+0xfff3], 0x20 */
    KG_T(0xb605) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffe4], 0x0 */
    KG_T(0xb60a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xb60d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xb610) t=(R[0]&0xffffUL); v=0x40UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x40 */
    KG_T(0xb613) WW(SB[2]+((R[5]+0xffe0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe0], ax */
    KG_T(0xb616) WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffe2], dx */
    KG_T(0xb619) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x12UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x12] */
    KG_T(0xb61c) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xb61f) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx] */
    KG_T(0xb622) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x1 */
    KG_T(0xb626) if (!ZF) goto L_b64c; /* jcc 0xb64c */
    KG_T(0xb628) LSEG(0,RW(SB[2]+((R[5]+0x14UL)&0xffffUL))); /* mov es, wss:[bp+0x14] */
    KG_T(0xb62b) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xb62e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb631) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb633) u=(RB(SB[3]+((R[3]+0x1714UL)&0xffffUL)))&(0xcUL); ZF=(u)==0; /* test bds:[bx+0x1714], 0xc */
    KG_T(0xb638) if (!ZF) goto L_b646; /* jcc 0xb646 */
    KG_T(0xb63a) LSEG(0,RW(SB[2]+((R[5]+0x14UL)&0xffffUL))); /* mov es, wss:[bp+0x14] */
    KG_T(0xb63d) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xb640) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x27 */
    KG_T(0xb644) if (!ZF) goto L_b64c; /* jcc 0xb64c */
 L_b646:
    KG_T(0xb646) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff1], 0x1 */
    KG_T(0xb64a) goto L_b650; /* jmp 0xb650 */
 L_b64c:
    KG_T(0xb64c) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff1], 0x0 */
 L_b650:
    KG_T(0xb650) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff4], 0x1 */
    KG_T(0xb654) LSEG(0,RW(SB[2]+((R[5]+0x14UL)&0xffffUL))); /* mov es, wss:[bp+0x14] */
    KG_T(0xb657) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7])&0xffffUL)))&0xffffUL); /* mov ax, wes:[di] */
    KG_T(0xb65a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[di+0x2] */
    KG_T(0xb65e) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe6], ax */
    KG_T(0xb661) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffe8], dx */
    KG_T(0xb664) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xb667) R[1]=(R[1]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov cx, wes:[bx] */
    KG_T(0xb66a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[bx+0x2] */
    KG_T(0xb66e) WW(SB[2]+((R[5]+0xffd8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xffd8], cx */
    KG_T(0xb671) WW(SB[2]+((R[5]+0xffdaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffda], si */
    KG_T(0xb674) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0xb678) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffec], 0x1 */
    KG_T(0xb67d) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffee], 0x0 */
    KG_T(0xb682) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xb684) if ((CF||ZF)) { IP=0xb689; return 1; } /* jcc 0xb689 */
    KG_T(0xb686) { IP=0xb9e2; return 1; } /* jmp 0xb9e2 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_86(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb689: L_b689:
    KG_T(0xb689) t=RB(SB[2]+((R[5]+0xfff1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff1], 0x0 */
    KG_T(0xb68d) if (ZF) goto L_b696; /* jcc 0xb696 */
    KG_T(0xb68f) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff1], 0x0 */
    KG_T(0xb693) goto L_b734; /* jmp 0xb734 */
 L_b696:
    KG_T(0xb696) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x3 */
    KG_T(0xb69a) if (!ZF) goto L_b6a3; /* jcc 0xb6a3 */
    KG_T(0xb69c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff3UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff3] */
    KG_T(0xb69f) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0xb6a1) goto L_b6a9; /* jmp 0xb6a9 */
 L_b6a3:
    KG_T(0xb6a3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe6] */
    KG_T(0xb6a6) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xffe8] */
 L_b6a9:
    KG_T(0xb6a9) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xb6ab) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xb6ae) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffea], 0x3 */
    KG_T(0xb6b2) if (!ZF) goto L_b6bb; /* jcc 0xb6bb */
    KG_T(0xb6b4) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff3UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff3] */
    KG_T(0xb6b7) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0xb6b9) goto L_b6c2; /* jmp 0xb6c2 */
 L_b6bb:
    KG_T(0xb6bb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0xb6be) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b36UL))&0xffffUL); /* mov dx, wds:[0x4b36] */
 L_b6c2:
    KG_T(0xb6c2) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xb6c5) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xb6c8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb6c9) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xb6ca) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb6cb) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xb6ce) t=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2] */
    KG_T(0xb6d2) t=RW(SB[0]+((R[3])&0xffffUL)); PUSH16(t); /* push wes:[bx] */
    KG_T(0xb6d5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0xb6d8) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb6d9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb6da) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff4] */
    KG_T(0xb6dd) ; /* nop  */
    KG_T(0xb6de) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb6df) PUSH16(0xb6e2UL); { IP=0xb9ec; return 1; } /* call 0xb9ec */
  case 0xb6e2:
    KG_T(0xb6e2) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xb6e5) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xb6e7) if (ZF) goto L_b702; /* jcc 0xb702 */
    KG_T(0xb6e9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0xb6ec) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b36UL))&0xffffUL); /* mov dx, wds:[0x4b36] */
    KG_T(0xb6f0) WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffdc], ax */
    KG_T(0xb6f3) WW(SB[2]+((R[5]+0xffdeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffde], dx */
    KG_T(0xb6f6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0xb6f9) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe4], ax */
    KG_T(0xb6fc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0xb6ff) WW(SB[2]+((R[5]+0xffd6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffd6], ax */
 L_b702:
    KG_T(0xb702) t=RB(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfff2], 0x0 */
    KG_T(0xb706) if (!ZF) goto L_b71d; /* jcc 0xb71d */
    KG_T(0xb708) t=RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff5], 0x0 */
    KG_T(0xb70c) if (!ZF) goto L_b711; /* jcc 0xb711 */
    KG_T(0xb70e) goto L_b890; /* jmp 0xb890 */
 L_b711:
    KG_T(0xb711) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb714) ; /* nop  */
    KG_T(0xb715) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb716) PUSH16(0xb719UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xb719:
    KG_T(0xb719) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
 L_b71d:
    KG_T(0xb71d) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff4], 0x0 */
    KG_T(0xb721) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0xb724) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b36UL))&0xffffUL); /* mov dx, wds:[0x4b36] */
    KG_T(0xb728) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xb729) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe6], ax */
    KG_T(0xb72c) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffe8], dx */
    KG_T(0xb72f) ; /* nop  */
    KG_T(0xb730) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb731) PUSH16(0xb734UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xb734: L_b734:
    KG_T(0xb734) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0xb738) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb73b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb73d) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x27c7], 0x8 */
    KG_T(0xb742) if (ZF) goto L_b747; /* jcc 0xb747 */
    KG_T(0xb744) goto L_b7e6; /* jmp 0xb7e6 */
 L_b747:
    KG_T(0xb747) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov bx, wds:[0x4b34] */
    KG_T(0xb74b) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7f */
    KG_T(0xb74f) if (!ZF) goto L_b75e; /* jcc 0xb75e */
    KG_T(0xb751) t=RW(SB[3]+0x4e18UL); v=RW(SB[3]+((0x4e18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e18] */
    KG_T(0xb755) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7e */
    KG_T(0xb759) if (ZF) goto L_b75e; /* jcc 0xb75e */
    KG_T(0xb75b) goto L_b7e6; /* jmp 0xb7e6 */
 L_b75e:
    KG_T(0xb75e) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0xb762) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2e */
    KG_T(0xb766) if (!ZF) goto L_b770; /* jcc 0xb770 */
    KG_T(0xb768) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffea], 0x1 */
    KG_T(0xb76d) goto L_b689; /* jmp 0xb689 */
 L_b770:
    KG_T(0xb770) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2d */
    KG_T(0xb774) if (!ZF) goto L_b77e; /* jcc 0xb77e */
    KG_T(0xb776) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xffea], 0x2 */
    KG_T(0xb77b) goto L_b689; /* jmp 0xb689 */
 L_b77e:
    KG_T(0xb77e) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0xb783) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb786) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb788) u=(RB(SB[3]+((R[3]+0x1714UL)&0xffffUL)))&(0xcUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1714], 0xc */
    KG_T(0xb78d) if (!ZF) goto L_b7d3; /* jcc 0xb7d3 */
    KG_T(0xb78f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov bx, wds:[0x4b34] */
    KG_T(0xb793) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x27 */
    KG_T(0xb797) if (ZF) goto L_b79c; /* jcc 0xb79c */
    KG_T(0xb799) goto L_b689; /* jmp 0xb689 */
 L_b79c:
    KG_T(0xb79c) goto L_b7d3; /* jmp 0xb7d3 */
 L_b79e:
    KG_T(0xb79e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb7a2) if (!ZF) goto L_b7d9; /* jcc 0xb7d9 */
    KG_T(0xb7a4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_b7a8:
    KG_T(0xb7a8) ; /* nop  */
    KG_T(0xb7a9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb7aa) PUSH16(0xb7adUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xb7ad:
    KG_T(0xb7ad) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0xb7b1) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2e */
    KG_T(0xb7b5) if (ZF) goto L_b79e; /* jcc 0xb79e */
    KG_T(0xb7b7) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb7ba) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb7bc) u=(RB(SB[3]+((R[3]+0x1714UL)&0xffffUL)))&(0xcUL); ZF=(u)==0; /* test bds:[bx+0x1714], 0xc */
    KG_T(0xb7c1) if (!ZF) goto L_b7cd; /* jcc 0xb7cd */
    KG_T(0xb7c3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov bx, wds:[0x4b34] */
    KG_T(0xb7c7) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x27 */
    KG_T(0xb7cb) if (!ZF) goto L_b7d9; /* jcc 0xb7d9 */
 L_b7cd:
    KG_T(0xb7cd) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb7d1) if (ZF) goto L_b7a8; /* jcc 0xb7a8 */
 L_b7d3:
    KG_T(0xb7d3) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xb7d7) goto L_b7a8; /* jmp 0xb7a8 */
 L_b7d9:
    KG_T(0xb7d9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb7dc) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0xb7dd) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xb7de) ; /* nop  */
    KG_T(0xb7df) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb7e0) PUSH16(0xb7e3UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xb7e3:
    KG_T(0xb7e3) goto L_b689; /* jmp 0xb689 */
 L_b7e6:
    KG_T(0xb7e6) R[7]=(R[7]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov di, 0xffff */
    KG_T(0xb7e9) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xb7ed) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffee] */
    KG_T(0xb7f0) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xb7f2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffc0] */
    KG_T(0xb7f5) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
 L_b7f7:
    KG_T(0xb7f7) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0xb7fb) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x7f */
    KG_T(0xb7ff) if (!ZF) goto L_b814; /* jcc 0xb814 */
    KG_T(0xb801) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd4] */
    KG_T(0xb804) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, ax */
    KG_T(0xb806) if (!CF) goto L_b815; /* jcc 0xb815 */
    KG_T(0xb808) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffec] */
    KG_T(0xb80b) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0xb80d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb80e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb80f) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* inc wss:[bp+0xffee] */
    KG_T(0xb812) goto L_b815; /* jmp 0xb815 */
 L_b814:
    KG_T(0xb814) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_b815:
    KG_T(0xb815) ; /* nop  */
    KG_T(0xb816) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb817) PUSH16(0xb81aUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0xb81a:
    KG_T(0xb81a) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0xb81e) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0xa */
    KG_T(0xb822) if (!ZF) goto L_b828; /* jcc 0xb828 */
    KG_T(0xb824) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_b828:
    KG_T(0xb828) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb82b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb82d) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x27c7], 0x8 */
    KG_T(0xb832) if (!ZF) goto L_b7f7; /* jcc 0xb7f7 */
    KG_T(0xb834) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov bx, wds:[0x4b34] */
    KG_T(0xb838) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x7f */
    KG_T(0xb83c) if (!ZF) goto L_b848; /* jcc 0xb848 */
    KG_T(0xb83e) t=RW(SB[3]+0x4e18UL); v=RW(SB[3]+((0x4e18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e18] */
    KG_T(0xb842) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x7e */
    KG_T(0xb846) if (!ZF) goto L_b7f7; /* jcc 0xb7f7 */
 L_b848:
    KG_T(0xb848) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0xb84b) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb84e) ; /* nop  */
    KG_T(0xb84f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb850) PUSH16(0xb853UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xb853:
    KG_T(0xb853) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x2 */
    KG_T(0xb857) if (!ZF) goto L_b863; /* jcc 0xb863 */
    KG_T(0xb859) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb85d) if (ZF) goto L_b863; /* jcc 0xb863 */
    KG_T(0xb85f) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff5], 0x1 */
 L_b863:
    KG_T(0xb863) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x1 */
    KG_T(0xb867) if (!ZF) goto L_b885; /* jcc 0xb885 */
    KG_T(0xb869) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffc], 0x1 */
    KG_T(0xb86d) if ((ZF||(SF!=OF))) goto L_b885; /* jcc 0xb885 */
    KG_T(0xb86f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb873) if (ZF) goto L_b890; /* jcc 0xb890 */
    KG_T(0xb875) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0xb879) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xb87c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb87e) u=(RB(SB[3]+((R[3]+0x1714UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x1714], 0x20 */
    KG_T(0xb883) if (ZF) goto L_b890; /* jcc 0xb890 */
 L_b885:
    KG_T(0xb885) u=(RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),u); /* inc wss:[bp+0xffec] */
    KG_T(0xb888) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x3UL); /* mov wss:[bp+0xffea], 0x3 */
    KG_T(0xb88d) goto L_b689; /* jmp 0xb689 */
 L_b890:
    KG_T(0xb890) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffec], 0x1 */
    KG_T(0xb895) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xb897) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffee] */
    KG_T(0xb89a) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xb89c) WW(SB[2]+((R[5]+R[6]+0xffc0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+si+0xffc0], ax */
    KG_T(0xb89f) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xb8a2) t=RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffe4], ax */
    KG_T(0xb8a5) if (!ZF) goto L_b8aa; /* jcc 0xb8aa */
    KG_T(0xb8a7) { IP=0xb9c6; return 1; } /* jmp 0xb9c6 */
 L_b8aa:
    KG_T(0xb8aa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0xb8ad) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffdc] */
    KG_T(0xb8b0) ; /* nop  */
    KG_T(0xb8b1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb8b2) PUSH16(0xb8b5UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xb8b5:
    KG_T(0xb8b5) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xb8b8) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx] */
    KG_T(0xb8bb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xdUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0xd] */
    KG_T(0xb8bf) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xfUL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0xf] */
    KG_T(0xb8c3) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xffe4] */
    KG_T(0xb8c6) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xb8c9) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xb8cc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xb8cf) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xb8d2) WW(SB[3]+0x38f8UL,(R[0]&0xffffUL)); /* mov wds:[0x38f8], ax */
    KG_T(0xb8d5) WW(SB[3]+0x38faUL,(R[2]&0xffffUL)); /* mov wds:[0x38fa], dx */
    KG_T(0xb8d9) WW(SB[3]+0x38fcUL,(R[0]&0xffffUL)); /* mov wds:[0x38fc], ax */
    KG_T(0xb8dc) WW(SB[3]+0x38feUL,(R[2]&0xffffUL)); /* mov wds:[0x38fe], dx */
    KG_T(0xb8e0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
  case 0xb8e3:
    KG_T(0xb8e3) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xb8e6) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x7f */
    KG_T(0xb8ea) if (!ZF) { IP=0xb8f4; return 1; } /* jcc 0xb8f4 */
    KG_T(0xb8ec) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb8ed) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb8f0) t=(R[0]&0xffUL); v=0x7eUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x7e */
    KG_T(0xb8f2) { IP=0xb8f7; return 1; } /* jmp 0xb8f7 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_87(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb8f4:
    KG_T(0xb8f4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
  case 0xb8f7:
    KG_T(0xb8f7) t=RW(SB[3]+0x38fcUL); v=RW(SB[3]+((0x38fcUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x38fc] */
    KG_T(0xb8fb) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xb8fe) t=RW(SB[3]+0x38fcUL); v=RW(SB[3]+((0x38fcUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x38fc] */
    KG_T(0xb902) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xb905) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xb907) t=(R[0]&0xffUL); v=0x55UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x55 */
    KG_T(0xb909) if (!ZF) goto L_b952; /* jcc 0xb952 */
    KG_T(0xb90b) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x7fUL); WB(SB[0]+((R[3])&0xffffUL),u); /* and bes:[bx], 0x7f */
    KG_T(0xb90f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffec] */
    KG_T(0xb912) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0xb915) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xb917) t=RW(SB[2]+((R[5]+R[7]+0xffc0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+di+0xffc0], ax */
    KG_T(0xb91a) if (!ZF) goto L_b94f; /* jcc 0xb94f */
    KG_T(0xb91c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xb91f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffee] */
    KG_T(0xb922) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xb924) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xffc0] */
    KG_T(0xb927) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0xb92a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe0] */
 L_b92d:
    KG_T(0xb92d) t=RW(SB[3]+0x38fcUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x38fc], cx */
    KG_T(0xb931) if (!CF) goto L_b93f; /* jcc 0xb93f */
    KG_T(0xb933) u=(RW(SB[3]+0x38fcUL)+1)&0xffffUL; WW(SB[3]+0x38fcUL,u); /* inc wds:[0x38fc] */
    KG_T(0xb937) t=RW(SB[3]+0x38fcUL); v=RW(SB[3]+((0x38fcUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x38fc] */
    KG_T(0xb93b) WB(SB[0]+((R[6])&0xffffUL),0x85UL); /* mov bes:[si], 0x85 */
 L_b93f:
    KG_T(0xb93f) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xb940) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffec] */
    KG_T(0xb943) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xb944) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xb945) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[bx], ax */
    KG_T(0xb947) if (ZF) goto L_b92d; /* jcc 0xb92d */
    KG_T(0xb949) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffee], di */
    KG_T(0xb94c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_b94f:
    KG_T(0xb94f) u=(RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),u); /* inc wss:[bp+0xffec] */
 L_b952:
    KG_T(0xb952) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x38fcUL))&0xffffUL); /* mov ax, wds:[0x38fc] */
    KG_T(0xb955) t=RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xffe0], ax */
    KG_T(0xb958) if ((CF||ZF)) goto L_b95e; /* jcc 0xb95e */
    KG_T(0xb95a) u=(RW(SB[3]+0x38fcUL)+1)&0xffffUL; WW(SB[3]+0x38fcUL,u); /* inc wds:[0x38fc] */
 L_b95e:
    KG_T(0xb95e) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xb961) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0xb963) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb964) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx], 0x80 */
    KG_T(0xb968) if (!ZF) goto L_b96d; /* jcc 0xb96d */
    KG_T(0xb96a) { IP=0xb8e3; return 1; } /* jmp 0xb8e3 */
 L_b96d:
    KG_T(0xb96d) u=(RW(SB[3]+0x38fcUL)-1)&0xffffUL; WW(SB[3]+0x38fcUL,u); /* dec wds:[0x38fc] */
    KG_T(0xb971) t=RW(SB[3]+0x38fcUL); v=RW(SB[3]+((0x38fcUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x38fc] */
    KG_T(0xb975) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x7fUL); WB(SB[0]+((R[3])&0xffffUL),u); /* and bes:[bx], 0x7f */
    KG_T(0xb979) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0xb97c) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xffc0] */
    KG_T(0xb97f) t=RW(SB[2]+((R[3]+R[7])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bx+di], 0x0 */
    KG_T(0xb983) if (ZF) goto L_b9b1; /* jcc 0xb9b1 */
    KG_T(0xb985) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xb987) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0xb989) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xffc0] */
    KG_T(0xb98c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffd6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffd6] */
 L_b98f:
    KG_T(0xb98f) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xb990) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xb991) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xb993) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xb994) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0xb996) if (SF==OF) goto L_b9b1; /* jcc 0xb9b1 */
    KG_T(0xb998) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x38fcUL))&0xffffUL); /* mov ax, wds:[0x38fc] */
    KG_T(0xb99b) t=RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffe0], ax */
    KG_T(0xb99e) if ((CF||ZF)) goto L_b9b1; /* jcc 0xb9b1 */
    KG_T(0xb9a0) u=(RW(SB[3]+0x38fcUL)+1)&0xffffUL; WW(SB[3]+0x38fcUL,u); /* inc wds:[0x38fc] */
    KG_T(0xb9a4) t=RW(SB[3]+0x38fcUL); v=RW(SB[3]+((0x38fcUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x38fc] */
    KG_T(0xb9a8) WB(SB[0]+((R[6])&0xffffUL),0x85UL); /* mov bes:[si], 0x85 */
    KG_T(0xb9ac) t=RW(SB[3]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx], 0x0 */
    KG_T(0xb9af) if (!ZF) goto L_b98f; /* jcc 0xb98f */
 L_b9b1:
    KG_T(0xb9b1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0xb9b4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b36UL))&0xffffUL); /* mov dx, wds:[0x4b36] */
    KG_T(0xb9b8) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xb9bb) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xb9be) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0xb9c2) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb9c4) goto L_b9e4; /* jmp 0xb9e4 */
  case 0xb9c6:
    KG_T(0xb9c6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0xb9c9) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffd8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffd8] */
    KG_T(0xb9cc) ; /* nop  */
    KG_T(0xb9cd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb9ce) PUSH16(0xb9d1UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0xb9d1:
    KG_T(0xb9d1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0xb9d4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b36UL))&0xffffUL); /* mov dx, wds:[0x4b36] */
    KG_T(0xb9d8) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xb9db) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xb9de) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
  case 0xb9e2:
    KG_T(0xb9e2) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_b9e4:
    KG_T(0xb9e4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb9e5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb9e6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb9e8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb9e9) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0xb9ec:
    KG_T(0xb9ec) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb9ed) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb9ef) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0xb9f2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb9f3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb9f4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb9f5) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xa] */
    KG_T(0xb9f8) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xb9fb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x9UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x9] */
    KG_T(0xb9ff) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xba02) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0xbUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0xb] */
    KG_T(0xba06) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0xba09) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x1] */
    KG_T(0xba0d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x3UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[di+0x3] */
    KG_T(0xba11) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xba13) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xba16) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x5UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x5] */
    KG_T(0xba1a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x7UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[di+0x7] */
    KG_T(0xba1e) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xba21) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff0], dx */
    KG_T(0xba24) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xba27) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0xba2b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x12UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x12] */
    KG_T(0xba2e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x14UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x14] */
    KG_T(0xba31) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xba34) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xe] */
    KG_T(0xba37) if ((CF||ZF)) goto L_ba3c; /* jcc 0xba3c */
    KG_T(0xba39) goto L_bae8; /* jmp 0xbae8 */
 L_ba3c:
    KG_T(0xba3c) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_ba3e:
    KG_T(0xba3e) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0xba41) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xba44) ; /* nop  */
    KG_T(0xba45) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xba46) PUSH16(0xba49UL); { IP=0x5a5e; return 1; } /* call 0x5a5e */
  case 0xba49:
    KG_T(0xba49) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xba4c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xba4e) if (!ZF) goto L_ba53; /* jcc 0xba53 */
    KG_T(0xba50) { IP=0xbb24; return 1; } /* jmp 0xbb24 */
 L_ba53:
    KG_T(0xba53) t=RB(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffec], 0x0 */
    KG_T(0xba57) if (ZF) goto L_ba65; /* jcc 0xba65 */
    KG_T(0xba59) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xba5c) WW(SB[3]+0x4b38UL,(R[0]&0xffffUL)); /* mov wds:[0x4b38], ax */
    KG_T(0xba5f) WB(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffec], 0x0 */
    KG_T(0xba63) goto L_bab2; /* jmp 0xbab2 */
 L_ba65:
    KG_T(0xba65) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xba68) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b38UL))&0xffffUL); /* mov bx, wds:[0x4b38] */
    KG_T(0xba6c) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xba6e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xba70) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xba72) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xba74) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xba79) if (ZF) goto L_ba92; /* jcc 0xba92 */
    KG_T(0xba7b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xba7d) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xba7f) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xba81) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xba83) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wes:[bx] */
    KG_T(0xba86) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xba88) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xba8a) LSEG(0,RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); /* mov es, wss:[bp+0xfff0] */
    KG_T(0xba8d) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0xffee] */
    KG_T(0xba90) goto L_baac; /* jmp 0xbaac */
 L_ba92:
    KG_T(0xba92) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xba94) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xba96) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xba98) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xba9a) u=(RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x2], 0x80 */
    KG_T(0xba9f) if (!ZF) goto L_baa4; /* jcc 0xbaa4 */
    KG_T(0xbaa1) { IP=0xbb24; return 1; } /* jmp 0xbb24 */
 L_baa4:
    KG_T(0xbaa4) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbaa6) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbaa8) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbaaa) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
 L_baac:
    KG_T(0xbaac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xbaaf) WW(SB[3]+0x4b38UL,(R[0]&0xffffUL)); /* mov wds:[0x4b38], ax */
 L_bab2:
    KG_T(0xbab2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xbab5) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xffff] */
    KG_T(0xbab8) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xbaba) t=RW(SB[3]+0x4b38UL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4b38UL,u); /* add wds:[0x4b38], cx */
    KG_T(0xbabe) t=RW(SB[3]+0x4b38UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x4b38], ax */
    KG_T(0xbac2) if ((!CF&&!ZF)) { IP=0xbb24; return 1; } /* jcc 0xbb24 */
    KG_T(0xbac4) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbac7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b38UL))&0xffffUL); /* mov bx, wds:[0x4b38] */
    KG_T(0xbacb) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbacd) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbacf) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbad1) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbad3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0xbad7) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xbad9) t=(R[0]&0xffUL); v=(R[1]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, cl */
    KG_T(0xbadb) if (!ZF) { IP=0xbb24; return 1; } /* jcc 0xbb24 */
    KG_T(0xbadd) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xbade) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbae0) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xe] */
    KG_T(0xbae3) if ((!CF&&!ZF)) goto L_bae8; /* jcc 0xbae8 */
    KG_T(0xbae5) goto L_ba3e; /* jmp 0xba3e */
 L_bae8:
    KG_T(0xbae8) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbaeb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b38UL))&0xffffUL); /* mov bx, wds:[0x4b38] */
    KG_T(0xbaef) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbaf1) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbaf3) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbaf5) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbaf7) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xbafc) if (ZF) { IP=0xbb28; return 1; } /* jcc 0xbb28 */
    KG_T(0xbafe) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xbb01) WB(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov bes:[bx], 0x1 */
    KG_T(0xbb05) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbb08) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b38UL))&0xffffUL); /* mov bx, wds:[0x4b38] */
    KG_T(0xbb0c) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbb0e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbb10) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbb12) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbb14) R[7]=(R[7]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov di, wes:[bx] */
    KG_T(0xbb17) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xbb19) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xbb1b) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xffeeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xffee] */
    KG_T(0xbb1e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+di+0x2] */
    KG_T(0xbb22) { IP=0xbb52; return 1; } /* jmp 0xbb52 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_88(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xbb24: L_bb24:
    KG_T(0xbb24) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xbb26) goto L_bb52; /* jmp 0xbb52 */
  case 0xbb28:
    KG_T(0xbb28) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbb2a) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbb2c) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbb2e) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbb30) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0xbb34) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0xbb36) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xbb39) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xbb3c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xbb3e) if (!ZF) goto L_bb24; /* jcc 0xbb24 */
    KG_T(0xbb40) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xbb43) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b38UL))&0xffffUL); /* mov bx, wds:[0x4b38] */
    KG_T(0xbb47) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbb49) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbb4b) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbb4d) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbb4f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
  case 0xbb52: L_bb52:
    KG_T(0xbb52) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xbb53) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xbb54) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbb56) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbb57) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0xbb5a:
    KG_T(0xbb5a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbb5b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbb5d) t=(R[4]&0xffffUL); v=0x16UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x16 */
    KG_T(0xbb60) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbb61) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xbb62) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbb63) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a89UL))&0xffffUL); /* mov ax, wds:[0x2a89] */
    KG_T(0xbb66) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbb68) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbb6a) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbb6c) t=(R[0]&0xffffUL); v=0x51f0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x51f0 */
    KG_T(0xbb6f) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xbb72) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffa], ds */
    KG_T(0xbb75) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0xbb77) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffec], ax */
    KG_T(0xbb7a) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffea], ax */
    KG_T(0xbb7d) t=RB(SB[3]+0x4e42UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e42], al */
    KG_T(0xbb81) if (ZF) goto L_bb90; /* jcc 0xbb90 */
    KG_T(0xbb83) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0xbb86) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbb87) ; /* nop  */
    KG_T(0xbb88) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbb89) PUSH16(0xbb8cUL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0xbb8c:
    KG_T(0xbb8c) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xbb8d) { IP=0xbed7; return 1; } /* jmp 0xbed7 */
 L_bb90:
    KG_T(0xbb90) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xe] */
    KG_T(0xbb93) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x10UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x10] */
    KG_T(0xbb96) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xbb98) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0xbb9b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xa] */
    KG_T(0xbb9e) if ((!CF&&!ZF)) goto L_bc0f; /* jcc 0xbc0f */
    KG_T(0xbba0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff8] */
 L_bba3:
    KG_T(0xbba3) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbba6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbba9) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbbab) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbbad) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xbbaf) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbbb1) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xbbb3) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xbbb5) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0xbbb8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0xbbbc) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xbbbe) t=(R[0]&0xffUL); v=(R[1]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, cl */
    KG_T(0xbbc0) if (!ZF) goto L_bc0c; /* jcc 0xbc0c */
    KG_T(0xbbc2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a8bUL))&0xffffUL); /* mov ax, wds:[0x2a8b] */
    KG_T(0xbbc5) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbbc7) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbbc9) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbbcb) t=(R[0]&0xffffUL); v=0x51f0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x51f0 */
    KG_T(0xbbce) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xbbd0) if (CF) goto L_bc0c; /* jcc 0xbc0c */
    KG_T(0xbbd2) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffea], si */
    KG_T(0xbbd5) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xffec], es */
    KG_T(0xbbd8) u=(RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[si+0x1], 0x80 */
    KG_T(0xbbdd) if (ZF) goto L_bbec; /* jcc 0xbbec */
    KG_T(0xbbdf) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0xbbe2) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbbe4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbbe6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x57ccUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x57cc] */
    KG_T(0xbbea) goto L_bbf6; /* jmp 0xbbf6 */
 L_bbec:
    KG_T(0xbbec) u=(RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[si+0x2], 0x80 */
    KG_T(0xbbf1) if (ZF) goto L_bc0c; /* jcc 0xbc0c */
    KG_T(0xbbf3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wes:[si] */
 L_bbf6:
    KG_T(0xbbf6) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbbf8) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbbfa) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbbfc) t=(R[0]&0xffffUL); v=0x51f0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x51f0 */
    KG_T(0xbbff) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbc01) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffa], ds */
    KG_T(0xbc04) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xbc05) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbc07) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xa] */
    KG_T(0xbc0a) if ((CF||ZF)) goto L_bba3; /* jcc 0xbba3 */
 L_bc0c:
    KG_T(0xbc0c) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff8], si */
 L_bc0f:
    KG_T(0xbc0f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6652UL))&0xffffUL); /* mov ax, wds:[0x6652] */
    KG_T(0xbc12) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0xbc15) if ((CF||ZF)) goto L_bc29; /* jcc 0xbc29 */
    KG_T(0xbc17) R[0]=(R[0]&0xffff0000UL)|((0xfaUL)&0xffffUL); /* mov ax, 0xfa */
    KG_T(0xbc1a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbc1b) ; /* nop  */
    KG_T(0xbc1c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbc1d) PUSH16(0xbc20UL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0xbc20:
    KG_T(0xbc20) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xbc21) WB(SB[3]+0x4e42UL,0x1UL); /* mov bds:[0x4e42], 0x1 */
    KG_T(0xbc26) { IP=0xbed7; return 1; } /* jmp 0xbed7 */
 L_bc29:
    KG_T(0xbc29) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xbc2c) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wss:[bp+0xe] */
    KG_T(0xbc2f) if (!ZF) goto L_bc3a; /* jcc 0xbc3a */
    KG_T(0xbc31) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wss:[bp+0x10] */
    KG_T(0xbc34) if (!ZF) goto L_bc3a; /* jcc 0xbc3a */
    KG_T(0xbc36) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xbc38) goto L_bc3c; /* jmp 0xbc3c */
 L_bc3a:
    KG_T(0xbc3a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_bc3c:
    KG_T(0xbc3c) WB(SB[2]+((R[5]+0xffefUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffef], al */
    KG_T(0xbc3f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xbc42) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff8] */
    KG_T(0xbc45) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbc47) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0xbc49) if (CF) goto L_bcab; /* jcc 0xbcab */
    KG_T(0xbc4b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xbc4e) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, cx */
    KG_T(0xbc50) if (!ZF) goto L_bc68; /* jcc 0xbc68 */
    KG_T(0xbc52) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wss:[bp+0xc] */
    KG_T(0xbc55) if (!ZF) goto L_bc68; /* jcc 0xbc68 */
    KG_T(0xbc57) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0xbc5a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0xbc5e) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xbc60) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbc63) t=(R[0]&0xffUL); v=RB(SB[0]+((R[7])&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, bes:[di] */
    KG_T(0xbc66) if (!ZF) goto L_bcab; /* jcc 0xbcab */
 L_bc68:
    KG_T(0xbc68) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xffeaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xffea] */
    KG_T(0xbc6b) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xbc70) if (ZF) goto L_bc85; /* jcc 0xbc85 */
    KG_T(0xbc72) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xbc75) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbc77) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbc79) t=(R[0]&0xffffUL); v=0x57ceUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x57ce */
    KG_T(0xbc7c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xbc7f) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0xbc82) { IP=0xbe7e; return 1; } /* jmp 0xbe7e */
 L_bc85:
    KG_T(0xbc85) u=(RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx+0x2], 0x80 */
    KG_T(0xbc8a) if (!ZF) goto L_bc8f; /* jcc 0xbc8f */
    KG_T(0xbc8c) { IP=0xbe78; return 1; } /* jmp 0xbe78 */
 L_bc8f:
    KG_T(0xbc8f) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xbc90) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xbc91) R[0]=(R[0]&0xffff0000UL)|((0x80UL)&0xffffUL); /* mov ax, 0x80 */
    KG_T(0xbc94) ; /* nop  */
    KG_T(0xbc95) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbc96) PUSH16(0xbc99UL); { IP=0xc1ce; return 1; } /* call 0xc1ce */
  case 0xbc99:
    KG_T(0xbc99) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xbc9a) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xbc9b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xbc9e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xbca1) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xbca3) if (!ZF) goto L_bca8; /* jcc 0xbca8 */
    KG_T(0xbca5) { IP=0xbed7; return 1; } /* jmp 0xbed7 */
 L_bca8:
    KG_T(0xbca8) { IP=0xbe7e; return 1; } /* jmp 0xbe7e */
 L_bcab:
    KG_T(0xbcab) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbcae) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov cl, bes:[di] */
    KG_T(0xbcb1) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0xbcb3) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xbcb5) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xbcb7) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xbcb9) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0xbcbb) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xbcbd) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0xbcc0) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xbcc2) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xbcc5) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xbcc8) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xbcca) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x2], bl */
    KG_T(0xbcce) if (!ZF) goto L_bce1; /* jcc 0xbce1 */
    KG_T(0xbcd0) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xbcd1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbcd2) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xbcd4) ; /* nop  */
    KG_T(0xbcd5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbcd6) PUSH16(0xbcd9UL); { IP=0xc1ce; return 1; } /* call 0xc1ce */
  case 0xbcd9:
    KG_T(0xbcd9) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xbcdc) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xbcdf) { IP=0xbd5e; return 1; } /* jmp 0xbd5e */
 L_bce1:
    KG_T(0xbce1) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xbce3) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x2], 0x0 */
    KG_T(0xbce8) if (ZF) { IP=0xbd2c; return 1; } /* jcc 0xbd2c */
    KG_T(0xbcea) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0xbced) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbcee) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffec] */
    KG_T(0xbcf1) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffea] */
    KG_T(0xbcf4) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbcf7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbcfa) ; /* nop  */
    KG_T(0xbcfb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbcfc) PUSH16(0xbcffUL); { IP=0xbee0; return 1; } /* call 0xbee0 */
  case 0xbcff:
    KG_T(0xbcff) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xbd02) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xbd05) t=RB(SB[2]+((R[5]+0xffefUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffef], 0x0 */
    KG_T(0xbd09) if (ZF) { IP=0xbd5e; return 1; } /* jcc 0xbd5e */
    KG_T(0xbd0b) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbd0e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbd11) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbd13) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbd15) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbd17) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbd19) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff0] */
    KG_T(0xbd1c) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xbd1e) t=(R[0]&0xffffUL); v=0x51f0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x51f0 */
    KG_T(0xbd21) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xbd24) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xbd25) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xbd25; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xbd27) WW(SB[3]+0x2a89UL,(R[0]&0xffffUL)); /* mov wds:[0x2a89], ax */
    KG_T(0xbd2a) { IP=0xbd5e; return 1; } /* jmp 0xbd5e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_89(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xbd2c:
    KG_T(0xbd2c) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbd2f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbd32) u=((R[0]&0xffUL))|(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0x80 */
    KG_T(0xbd34) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xbd36) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x2], al */
    KG_T(0xbd3a) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff0], si */
    KG_T(0xbd3d) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff2], es */
    KG_T(0xbd40) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a8bUL))&0xffffUL); /* mov ax, wds:[0x2a8b] */
    KG_T(0xbd43) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbd45) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbd47) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbd49) t=(R[0]&0xffffUL); v=0x51f0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x51f0 */
    KG_T(0xbd4c) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xbd4e) if (!CF) goto L_bd5e; /* jcc 0xbd5e */
    KG_T(0xbd50) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xbd52) t=(R[0]&0xffffUL); v=0x51f0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x51f0 */
    KG_T(0xbd55) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xbd58) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xbd59) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xbd59; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xbd5b) WW(SB[3]+0x2a8bUL,(R[0]&0xffffUL)); /* mov wds:[0x2a8b], ax */
  case 0xbd5e: L_bd5e:
    KG_T(0xbd5e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xbd61) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0xbd64) if (!ZF) goto L_bd69; /* jcc 0xbd69 */
    KG_T(0xbd66) goto L_bed7; /* jmp 0xbed7 */
 L_bd69:
    KG_T(0xbd69) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xbd6a) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbd6c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xa] */
    KG_T(0xbd6f) if ((CF||ZF)) goto L_bd74; /* jcc 0xbd74 */
    KG_T(0xbd71) goto L_be6d; /* jmp 0xbe6d */
 L_bd74:
    KG_T(0xbd74) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbd77) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbd7a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbd7c) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbd7e) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbd80) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbd82) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6652UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x6652] */
    KG_T(0xbd86) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xbd88) R[1]=(R[1]&0xffff0000UL)|((0x51f3UL)&0xffffUL); /* mov cx, 0x51f3 */
    KG_T(0xbd8b) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0xbd8d) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0xbd90) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0xbd93) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0xbd95) if (!CF) goto L_bd9a; /* jcc 0xbd9a */
    KG_T(0xbd97) goto L_be38; /* jmp 0xbe38 */
 L_bd9a:
    KG_T(0xbd9a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov bl, bes:[di] */
    KG_T(0xbd9d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xbd9f) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbda1) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xbda3) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xbda5) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xbda7) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xbdaa) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], ah */
    KG_T(0xbdae) if (!ZF) goto L_bdbb; /* jcc 0xbdbb */
    KG_T(0xbdb0) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xbdb1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbdb2) ; /* nop  */
    KG_T(0xbdb3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbdb4) PUSH16(0xbdb7UL); { IP=0xc19a; return 1; } /* call 0xc19a */
  case 0xbdb7:
    KG_T(0xbdb7) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xbdb9) if (!ZF) goto L_bddb; /* jcc 0xbddb */
 L_bdbb:
    KG_T(0xbdbb) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbdbe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbdc1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbdc3) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbdc5) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbdc7) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbdc9) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6652UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x6652] */
    KG_T(0xbdcd) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xbdcf) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0xbdd2) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xbdd4) if (!CF) goto L_bd9a; /* jcc 0xbd9a */
    KG_T(0xbdd6) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xbdd9) goto L_be38; /* jmp 0xbe38 */
 L_bddb:
    KG_T(0xbddb) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xbdde) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xbde0) t=(R[0]&0xffffUL); v=0x51f0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x51f0 */
    KG_T(0xbde3) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xbde6) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xbde7) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xbde7; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xbde9) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff0UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff0] */
    KG_T(0xbdec) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xbdef) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbdf2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbdf5) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xbdf7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbdf9) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbdfb) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbdfd) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, bx */
    KG_T(0xbdff) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xbe01) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffc] */
    KG_T(0xbe04) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0xbe07) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xbe0a) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xbe0d) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xbe0f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbe11) u=((R[3]&0xffUL))|(0x80UL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* or bl, 0x80 */
    KG_T(0xbe14) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[3]&0xffUL)); /* mov bes:[si+0x2], bl */
    KG_T(0xbe18) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a8bUL))&0xffffUL); /* mov ax, wds:[0x2a8b] */
    KG_T(0xbe1b) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbe1d) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbe1f) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbe21) t=(R[0]&0xffffUL); v=0x51f0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x51f0 */
    KG_T(0xbe24) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0xfff0] */
    KG_T(0xbe27) if (!CF) goto L_be38; /* jcc 0xbe38 */
    KG_T(0xbe29) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xbe2c) t=(R[0]&0xffffUL); v=0x51f0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x51f0 */
    KG_T(0xbe2f) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xbe32) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xbe33) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xbe33; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xbe35) WW(SB[3]+0x2a8bUL,(R[0]&0xffffUL)); /* mov wds:[0x2a8b], ax */
 L_be38:
    KG_T(0xbe38) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xbe3b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xbe3e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbe40) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbe42) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbe44) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbe46) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6652UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x6652] */
    KG_T(0xbe4a) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xbe4c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfffc] */
    KG_T(0xbe4f) if (CF) goto L_be54; /* jcc 0xbe54 */
    KG_T(0xbe51) goto L_bd69; /* jmp 0xbd69 */
 L_be54:
    KG_T(0xbe54) R[0]=(R[0]&0xffff0000UL)|((0xfbUL)&0xffffUL); /* mov ax, 0xfb */
    KG_T(0xbe57) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbe58) ; /* nop  */
    KG_T(0xbe59) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbe5a) PUSH16(0xbe5dUL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0xbe5d:
    KG_T(0xbe5d) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xbe5e) WB(SB[3]+0x4e42UL,0x1UL); /* mov bds:[0x4e42], 0x1 */
    KG_T(0xbe63) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff0UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff0] */
    KG_T(0xbe66) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0xbe6b) goto L_bed7; /* jmp 0xbed7 */
 L_be6d:
    KG_T(0xbe6d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff0] */
    KG_T(0xbe70) LSEG(0,RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL))); /* mov es, wss:[bp+0xfff2] */
    KG_T(0xbe73) u=(RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&(0x7fUL); WB(SB[0]+((R[3]+0x2UL)&0xffffUL),u); /* and bes:[bx+0x2], 0x7f */
  case 0xbe78:
    KG_T(0xbe78) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
    KG_T(0xbe7b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
  case 0xbe7e:
    KG_T(0xbe7e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57ccUL))&0xffffUL); /* mov ax, wds:[0x57cc] */
    KG_T(0xbe81) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xffe8] */
    KG_T(0xbe84) t=(R[0]&0xffffUL); v=0x5104UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5104 */
    KG_T(0xbe87) if ((CF||ZF)) goto L_bea2; /* jcc 0xbea2 */
    KG_T(0xbe89) R[0]=(R[0]&0xffff0000UL)|((0xfcUL)&0xffffUL); /* mov ax, 0xfc */
    KG_T(0xbe8c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbe8d) ; /* nop  */
    KG_T(0xbe8e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbe8f) PUSH16(0xbe92UL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0xbe92:
    KG_T(0xbe92) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xbe93) WB(SB[3]+0x4e42UL,0x1UL); /* mov bds:[0x4e42], 0x1 */
    KG_T(0xbe98) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xbe9b) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0xbea0) goto L_bed7; /* jmp 0xbed7 */
 L_bea2:
    KG_T(0xbea2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57ccUL))&0xffffUL); /* mov ax, wds:[0x57cc] */
    KG_T(0xbea5) t=(R[0]&0xffffUL); v=0x4e6aUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4e6a */
    KG_T(0xbea8) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xbeab) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xbeae) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57ccUL))&0xffffUL); /* mov ax, wds:[0x57cc] */
    KG_T(0xbeb1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x57ceUL))&0xffffUL); /* mov dx, wds:[0x57ce] */
    KG_T(0xbeb5) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xbeb8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x8] */
    KG_T(0xbebb) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe8] */
    KG_T(0xbebe) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xbebf) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbec0) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xbec2) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0xbec4) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xbec6) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xbec7) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xbec9) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xbecb) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xbecd) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xbecf) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xbed0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe8] */
    KG_T(0xbed3) t=RW(SB[3]+0x57ccUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+0x57ccUL,u); /* add wds:[0x57cc], ax */
  case 0xbed7: L_bed7:
    KG_T(0xbed7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xbed8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xbed9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbedb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbedc) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0xbee0:
    KG_T(0xbee0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbee1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbee3) t=(R[4]&0xffffUL); v=0x146UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x146 */
    KG_T(0xbee7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbee8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xbee9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbeea) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbeec) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xbeef) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff6], 0x1 */
    KG_T(0xbef4) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfebdUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfebd] */
    KG_T(0xbef8) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xbefb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xbefe) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xbf01) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xbf04) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xbf07) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
  case 0xbf0a:
    KG_T(0xbf0a) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xbf0d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xbf10) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xbf12) t=(R[0]&0xffUL); v=RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, bss:[bp+0xfff6] */
    KG_T(0xbf15) if (!ZF) { IP=0xbf49; return 1; } /* jcc 0xbf49 */
    KG_T(0xbf17) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xbf19) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0xbf1b) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xbf1c) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xbf1d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0xbf20) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xbf21) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xbf23) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbf25) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbf26) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xbf27) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0xbf29) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xbf2a) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0xbf2b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xbf2c) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xbf2f) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0xbf33) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xbf36) WW(SB[0]+((R[3]+0xfffeUL)&0xffffUL),0x0UL); /* mov wes:[bx+0xfffe], 0x0 */
    KG_T(0xbf3c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xbf3f) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff0], ax */
    KG_T(0xbf42) if (!CF) { IP=0xbf57; return 1; } /* jcc 0xbf57 */
    KG_T(0xbf44) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xbf47) { IP=0xbf57; return 1; } /* jmp 0xbf57 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_90(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xbf49:
    KG_T(0xbf49) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0xbf4c) WB(SB[3]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bds:[bx+0x2], 0x0 */
    KG_T(0xbf50) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0xbf53) WW(SB[3]+((R[3])&0xffffUL),0x0UL); /* mov wds:[bx], 0x0 */
  case 0xbf57:
    KG_T(0xbf57) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], 0x3 */
    KG_T(0xbf5b) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* inc wss:[bp+0xfff6] */
    KG_T(0xbf5e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffec] */
    KG_T(0xbf61) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x3 */
    KG_T(0xbf65) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfffa], ax */
    KG_T(0xbf68) if ((CF||ZF)) { IP=0xbf0a; return 1; } /* jcc 0xbf0a */
    KG_T(0xbf6a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfeb8] */
    KG_T(0xbf6e) u=((R[0]&0xffUL))|(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0x80 */
    KG_T(0xbf70) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfeb8] */
    KG_T(0xbf74) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0xbf78) R[1]=(R[1]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov cx, si */
    KG_T(0xbf7a) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xbf7c) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0xbf7e) WB(SB[2]+((R[5]+R[6]+0xfebcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfebc], al */
    KG_T(0xbf82) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xbf85) t=(R[0]&0xffffUL); v=RW(SB[3]+0x2a8bUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x2a8b] */
    KG_T(0xbf89) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbf8b) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbf8d) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbf8f) t=(R[0]&0xffffUL); v=0x51f0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x51f0 */
    KG_T(0xbf92) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6652UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x6652] */
    KG_T(0xbf96) if ((!CF&&!ZF)) goto L_bf9c; /* jcc 0xbf9c */
    KG_T(0xbf98) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xbf9a) goto L_bf9e; /* jmp 0xbf9e */
 L_bf9c:
    KG_T(0xbf9c) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_bf9e:
    KG_T(0xbf9e) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0xbfa1) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xbfa4) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xbfa7) ; /* nop  */
    KG_T(0xbfa8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbfa9) PUSH16(0xbfacUL); { IP=0xc24c; return 1; } /* call 0xc24c */
  case 0xbfac:
    KG_T(0xbfac) t=(R[0]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x7 */
    KG_T(0xbfaf) if ((!ZF&&(SF==OF))) goto L_bfb7; /* jcc 0xbfb7 */
    KG_T(0xbfb1) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0xbfb5) if (!ZF) goto L_bfba; /* jcc 0xbfba */
 L_bfb7:
    KG_T(0xbfb7) goto L_c051; /* jmp 0xc051 */
 L_bfba:
    KG_T(0xbfba) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a8bUL))&0xffffUL); /* mov ax, wds:[0x2a8b] */
    KG_T(0xbfbd) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xbfbf) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbfc1) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xbfc3) t=(R[0]&0xffffUL); v=0x51f0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x51f0 */
    KG_T(0xbfc6) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xbfc8) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff0] */
    KG_T(0xbfcb) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0xbfcd) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xbfcf) t=(R[1]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, bx */
    KG_T(0xbfd1) t=(R[1]&0xffffUL); v=RW(SB[3]+0x6652UL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wds:[0x6652] */
    KG_T(0xbfd5) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0xbfd7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x6654UL))&0xffffUL); /* mov bx, wds:[0x6654] */
    KG_T(0xbfdb) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp dx, bx */
    KG_T(0xbfdd) if (CF) goto L_bfe9; /* jcc 0xbfe9 */
    KG_T(0xbfdf) if ((!CF&&!ZF)) goto L_bfe5; /* jcc 0xbfe5 */
    KG_T(0xbfe1) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xbfe3) if ((CF||ZF)) goto L_bfe9; /* jcc 0xbfe9 */
 L_bfe5:
    KG_T(0xbfe5) R[2]=(R[2]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov dx, bx */
    KG_T(0xbfe7) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
 L_bfe9:
    KG_T(0xbfe9) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xbfec) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xbfef) R[1]=(R[1]&0xffff0000UL)|((0x51f3UL)&0xffffUL); /* mov cx, 0x51f3 */
    KG_T(0xbff2) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff2], cx */
    KG_T(0xbff5) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff4], ds */
    KG_T(0xbff8) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xbffa) if ((CF||ZF)) goto L_c049; /* jcc 0xc049 */
 L_bffc:
    KG_T(0xbffc) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xbfff) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc002) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0xc005) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xc008) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc00a) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc00c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfebfUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfebf] */
    KG_T(0xc010) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xc013) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_c015:
    KG_T(0xc015) t=RB(SB[3]+((R[7])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di], 0x0 */
    KG_T(0xc018) if (ZF) goto L_c020; /* jcc 0xc020 */
    KG_T(0xc01a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0xc01e) if (!ZF) goto L_c038; /* jcc 0xc038 */
 L_c020:
    KG_T(0xc020) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xc023) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0xc026) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xc028) if (ZF) goto L_c038; /* jcc 0xc038 */
    KG_T(0xc02a) t=(R[3]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x3 */
    KG_T(0xc02d) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xc02e) t=(R[7]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x3 */
    KG_T(0xc031) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffee] */
    KG_T(0xc034) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, ax */
    KG_T(0xc036) if ((CF||ZF)) goto L_c015; /* jcc 0xc015 */
 L_c038:
    KG_T(0xc038) t=(R[1]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp cx, 0x66 */
    KG_T(0xc03b) if ((!CF&&!ZF)) goto L_c049; /* jcc 0xc049 */
    KG_T(0xc03d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xc040) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),u); /* add wss:[bp+0xfff2], 0x3 */
    KG_T(0xc044) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff2], ax */
    KG_T(0xc047) if (CF) goto L_bffc; /* jcc 0xbffc */
 L_c049:
    KG_T(0xc049) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc04c) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0xc04f) if ((!CF&&!ZF)) goto L_c085; /* jcc 0xc085 */
 L_c051:
    KG_T(0xc051) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0xc055) if (!ZF) goto L_c0ce; /* jcc 0xc0ce */
    KG_T(0xc057) R[0]=(R[0]&0xffff0000UL)|((0xfdUL)&0xffffUL); /* mov ax, 0xfd */
    KG_T(0xc05a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc05b) ; /* nop  */
    KG_T(0xc05c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc05d) PUSH16(0xc060UL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0xc060:
    KG_T(0xc060) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc061) WB(SB[3]+0x4e42UL,0x1UL); /* mov bds:[0x4e42], 0x1 */
    KG_T(0xc066) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xc069) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xc06c) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xc06f) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xc072) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfeb8] */
    KG_T(0xc076) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0xc07a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xc07c) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xc07e) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xc080) WB(SB[2]+((R[5]+R[6]+0xfebcUL)&0xffffUL),0x0UL); /* mov bss:[bp+si+0xfebc], 0x0 */
 L_c085:
    KG_T(0xc085) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff6], 0x1 */
    KG_T(0xc08a) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff0], 0x1 */
    KG_T(0xc08e) if (CF) goto L_c0f9; /* jcc 0xc0f9 */
    KG_T(0xc090) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfebfUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfebf] */
    KG_T(0xc094) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xc097) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc09a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0xc09d) t=(R[0]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3 */
    KG_T(0xc0a0) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xc0a3) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xc0a6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xc0a9) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
 L_c0ac:
    KG_T(0xc0ac) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0xc0af) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x0 */
    KG_T(0xc0b2) if (ZF) goto L_c0bf; /* jcc 0xc0bf */
    KG_T(0xc0b4) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xffff] */
    KG_T(0xc0b7) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xc0b8) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc0ba) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xfffa] */
    KG_T(0xc0bd) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xc0be) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_c0bf:
    KG_T(0xc0bf) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x3 */
    KG_T(0xc0c3) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x3 */
    KG_T(0xc0c7) u=(RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))-1)&0xffffUL; ZF=(u)==0; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* dec wss:[bp+0xfff8] */
    KG_T(0xc0ca) if (!ZF) goto L_c0ac; /* jcc 0xc0ac */
    KG_T(0xc0cc) goto L_c0f9; /* jmp 0xc0f9 */
 L_c0ce:
    KG_T(0xc0ce) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a8bUL))&0xffffUL); /* mov ax, wds:[0x2a8b] */
    KG_T(0xc0d1) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc0d3) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc0d5) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc0d7) t=(R[0]&0xffffUL); v=0x51f3UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x51f3 */
    KG_T(0xc0da) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xc0dd) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff4], ds */
    KG_T(0xc0e0) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff0] */
    KG_T(0xc0e3) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xc0e5) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xc0e7) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, dx */
    KG_T(0xc0e9) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xc0eb) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfebaUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfeba] */
    KG_T(0xc0ef) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc0f0) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xc0f1) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xc0f3) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xc0f5) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xc0f7) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
 L_c0f9:
    KG_T(0xc0f9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xc0fc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xc0ff) u=((R[0]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, bx */
    KG_T(0xc101) if (ZF) goto L_c135; /* jcc 0xc135 */
    KG_T(0xc103) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xc106) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xc10b) if (ZF) goto L_c126; /* jcc 0xc126 */
    KG_T(0xc10d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc110) t=(R[0]&0xffffUL); v=0x51f0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x51f0 */
    KG_T(0xc113) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc116) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc117) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc117; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc119) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wes:[bx] */
    KG_T(0xc11c) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xc11e) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xc120) WW(SB[3]+((R[6]+0x57ccUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x57cc], ax */
    KG_T(0xc124) goto L_c135; /* jmp 0xc135 */
 L_c126:
    KG_T(0xc126) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc129) t=(R[0]&0xffffUL); v=0x51f0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x51f0 */
    KG_T(0xc12c) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc12f) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc130) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc130; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc132) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
 L_c135:
    KG_T(0xc135) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xc138) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc13a) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc13c) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc13e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff2] */
    KG_T(0xc141) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x2a8bUL))&0xffffUL); /* mov cx, wds:[0x2a8b] */
    KG_T(0xc145) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xc147) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xc149) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, dx */
    KG_T(0xc14b) t=(R[1]&0xffffUL); v=0x51f0UL; u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, 0x51f0 */
    KG_T(0xc14f) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xc151) if ((CF||ZF)) goto L_c16b; /* jcc 0xc16b */
    KG_T(0xc153) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xc156) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc158) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc15a) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc15c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff2] */
    KG_T(0xc15f) t=(R[0]&0xffffUL); v=0x51f0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x51f0 */
    KG_T(0xc162) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc165) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc166) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc166; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc168) WW(SB[3]+0x2a8bUL,(R[0]&0xffffUL)); /* mov wds:[0x2a8b], ax */
 L_c16b:
    KG_T(0xc16b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xc16e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xc171) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff2], ax */
    KG_T(0xc174) if (!ZF) { IP=0xc180; return 1; } /* jcc 0xc180 */
    KG_T(0xc176) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff4], dx */
    KG_T(0xc179) if (!ZF) { IP=0xc180; return 1; } /* jcc 0xc180 */
    KG_T(0xc17b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc17d) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc17e) { IP=0xc192; return 1; } /* jmp 0xc192 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_91(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc180:
    KG_T(0xc180) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfeb8] */
    KG_T(0xc184) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc186) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc188) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc18a) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc18c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff2] */
    KG_T(0xc18f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
  case 0xc192:
    KG_T(0xc192) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc193) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc194) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc196) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc197) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xc19a:
    KG_T(0xc19a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc19b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc19d) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xc1a0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc1a3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc1a6) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xc1a9) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc1ab) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
 L_c1ad:
    KG_T(0xc1ad) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xc1b0) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0xc1b3) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xc1b5) if (ZF) goto L_c1c2; /* jcc 0xc1c2 */
    KG_T(0xc1b7) t=(R[3]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x3 */
    KG_T(0xc1ba) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xc1bb) t=(R[1]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x66 */
    KG_T(0xc1be) if ((ZF||(SF!=OF))) goto L_c1ad; /* jcc 0xc1ad */
    KG_T(0xc1c0) goto L_c1c6; /* jmp 0xc1c6 */
 L_c1c2:
    KG_T(0xc1c2) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xc1c4) goto L_c1c8; /* jmp 0xc1c8 */
 L_c1c6:
    KG_T(0xc1c6) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_c1c8:
    KG_T(0xc1c8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc1ca) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc1cb) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc1ce:
    KG_T(0xc1ce) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc1cf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc1d1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc1d2) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc1d4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a8bUL))&0xffffUL); /* mov ax, wds:[0x2a8b] */
    KG_T(0xc1d7) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc1d9) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc1db) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc1dd) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6652UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x6652] */
    KG_T(0xc1e1) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc1e3) t=(R[0]&0xffffUL); v=0x51f0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x51f0 */
    KG_T(0xc1e6) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x4 */
    KG_T(0xc1e9) if (!CF) goto L_c1ff; /* jcc 0xc1ff */
    KG_T(0xc1eb) R[0]=(R[0]&0xffff0000UL)|((0xfeUL)&0xffffUL); /* mov ax, 0xfe */
    KG_T(0xc1ee) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc1ef) ; /* nop  */
    KG_T(0xc1f0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc1f1) PUSH16(0xc1f4UL); goto L_c398; /* call 0xc398 */
  case 0xc1f4:
    KG_T(0xc1f4) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc1f5) WB(SB[3]+0x4e42UL,0x1UL); /* mov bds:[0x4e42], 0x1 */
    KG_T(0xc1fa) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc1fc) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc1fd) goto L_c244; /* jmp 0xc244 */
 L_c1ff:
    KG_T(0xc1ff) t=RW(SB[3]+0x6652UL); v=0x4UL; u=(t-v)&0xffffUL; WW(SB[3]+0x6652UL,u); /* sub wds:[0x6652], 0x4 */
    KG_T(0xc204) t=(R[3]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp bx, 0x80 */
    KG_T(0xc208) if (!ZF) goto L_c21c; /* jcc 0xc21c */
    KG_T(0xc20a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xc20d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xc210) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xc213) t=RW(SB[3]+0x6652UL); v=RW(SB[3]+((0x6652UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x6652] */
    KG_T(0xc217) WW(SB[0]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si], ax */
    KG_T(0xc21a) goto L_c22d; /* jmp 0xc22d */
 L_c21c:
    KG_T(0xc21c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xc21f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xc222) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xc225) t=RW(SB[3]+0x6652UL); v=RW(SB[3]+((0x6652UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x6652] */
    KG_T(0xc229) WW(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si+0x2], ax */
 L_c22d:
    KG_T(0xc22d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6652UL))&0xffffUL); /* mov ax, wds:[0x6652] */
    KG_T(0xc230) t=(R[0]&0xffffUL); v=0x57ccUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x57cc */
    KG_T(0xc233) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0xc235) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* sar ax, 0x1 */
    KG_T(0xc237) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xc23a) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xc23d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6652UL))&0xffffUL); /* mov ax, wds:[0x6652] */
    KG_T(0xc240) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x6654UL))&0xffffUL); /* mov dx, wds:[0x6654] */
 L_c244:
    KG_T(0xc244) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc245) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc247) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc248) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc24c:
    KG_T(0xc24c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc24d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc24f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc250) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xc253) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xc255) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc258) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc25b) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xc25e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc260) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
 L_c262:
    KG_T(0xc262) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xc265) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0xc268) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xc26a) if (!ZF) goto L_c26d; /* jcc 0xc26d */
    KG_T(0xc26c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_c26d:
    KG_T(0xc26d) t=(R[3]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x3 */
    KG_T(0xc270) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xc271) t=(R[1]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x66 */
    KG_T(0xc274) if ((ZF||(SF!=OF))) goto L_c262; /* jcc 0xc262 */
    KG_T(0xc276) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xc278) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc279) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc27b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc27c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc280:
    KG_T(0xc280) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc281) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc283) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc286) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc289) WW(SB[3]+0x5106UL,(R[0]&0xffffUL)); /* mov wds:[0x5106], ax */
    KG_T(0xc28c) WW(SB[3]+0x5108UL,(R[2]&0xffffUL)); /* mov wds:[0x5108], dx */
    KG_T(0xc290) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc291) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc294:
    KG_T(0xc294) WW(SB[3]+0x5a76UL,(R[0]&0xffffUL)); /* mov wds:[0x5a76], ax */
    KG_T(0xc297) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc298:
    KG_T(0xc298) WW(SB[3]+0x5a76UL,0x0UL); /* mov wds:[0x5a76], 0x0 */
    KG_T(0xc29e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc2a0:
    KG_T(0xc2a0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc2a1) t=RB(SB[3]+0x57e0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57e0], 0x0 */
    KG_T(0xc2a6) if (ZF) goto L_c2ad; /* jcc 0xc2ad */
    KG_T(0xc2a8) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xc2ab) goto L_c2c9; /* jmp 0xc2c9 */
 L_c2ad:
    KG_T(0xc2ad) t=RW(SB[3]+0x5a76UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5a76], 0x0 */
    KG_T(0xc2b2) if (ZF) goto L_c2c0; /* jcc 0xc2c0 */
    KG_T(0xc2b4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5a76UL))&0xffffUL); /* mov si, wds:[0x5a76] */
    KG_T(0xc2b8) WW(SB[3]+0x5a76UL,0x0UL); /* mov wds:[0x5a76], 0x0 */
    KG_T(0xc2be) goto L_c2c7; /* jmp 0xc2c7 */
 L_c2c0:
    KG_T(0xc2c0) ; /* nop  */
    KG_T(0xc2c1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc2c2) PUSH16(0xc2c5UL); { IP=0xc3ea; return 1; } /* call 0xc3ea */
  case 0xc2c5:
    KG_T(0xc2c5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_c2c7:
    KG_T(0xc2c7) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_c2c9:
    KG_T(0xc2c9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc2ca) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc30c:
    KG_T(0xc30c) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc30e) ; /* nop  */
    KG_T(0xc30f) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc310) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc311) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc313) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc314) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc316) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc31a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc31b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc31c) t=RW(SB[3]+0x2a4eUL); v=RW(SB[3]+((0x2a4eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x2a4e] */
    KG_T(0xc320) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc323UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx] */
  case 0xc323:
    KG_T(0xc323) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc324) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc325) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc328) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc329) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc32a) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc32b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc32c:
    KG_T(0xc32c) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc32e) ; /* nop  */
    KG_T(0xc32f) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc330) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc331) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc333) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc334) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc336) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc33a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc33b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc33c) t=RW(SB[3]+0x2a4eUL); v=RW(SB[3]+((0x2a4eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x2a4e] */
    KG_T(0xc340) t=RW(SB[0]+((R[3]+0x4UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x4UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc344UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x4] */
  case 0xc344:
    KG_T(0xc344) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc345) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc346) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc349) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc34a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc34b) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc34c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc34e:
    KG_T(0xc34e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc350) ; /* nop  */
    KG_T(0xc351) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc352) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc353) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc355) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc356) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc358) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc35c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc35d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc35e) t=RW(SB[3]+0x2a4eUL); v=RW(SB[3]+((0x2a4eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x2a4e] */
    KG_T(0xc362) t=RW(SB[0]+((R[3]+0x8UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x8UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc366UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x8] */
  case 0xc366:
    KG_T(0xc366) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc367) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc368) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc36b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc36c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc36d) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc36e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc398: L_c398:
    KG_T(0xc398) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc39a) ; /* nop  */
    KG_T(0xc39b) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc39c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc39d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc39f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc3a0) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc3a2) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc3a6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc3a7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc3a8) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc3ab) t=RW(SB[3]+0x2a4eUL); v=RW(SB[3]+((0x2a4eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x2a4e] */
    KG_T(0xc3af) t=RW(SB[0]+((R[3]+0x10UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x10UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc3b3UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x10] */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_92(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc3b3:
    KG_T(0xc3b3) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0xc3b6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc3b7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc3b8) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc3bb) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc3bc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc3bd) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc3be) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc3c0:
    KG_T(0xc3c0) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc3c2) ; /* nop  */
    KG_T(0xc3c3) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc3c4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc3c5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc3c7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc3c8) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc3ca) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc3ce) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc3cf) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc3d0) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xc3d3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc3d6) t=RW(SB[3]+0x2a4eUL); v=RW(SB[3]+((0x2a4eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x2a4e] */
    KG_T(0xc3da) t=RW(SB[0]+((R[3]+0x14UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x14UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc3deUL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x14] */
  case 0xc3de:
    KG_T(0xc3de) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc3e1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc3e2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc3e3) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc3e6) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc3e7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc3e8) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc3e9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc3ea:
    KG_T(0xc3ea) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc3ec) ; /* nop  */
    KG_T(0xc3ed) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc3ee) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc3ef) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc3f1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc3f2) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc3f4) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0xc3f8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc3f9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc3fa) t=RW(SB[3]+0x2a4eUL); v=RW(SB[3]+((0x2a4eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x2a4e] */
    KG_T(0xc3fe) t=RW(SB[0]+((R[3]+0x18UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x18UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xc402UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x18] */
  case 0xc402:
    KG_T(0xc402) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xc405) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xc408) goto L_c40b; /* jmp 0xc40b */
 L_c40b:
    KG_T(0xc40b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc40c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc40d) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc410) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc411) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc412) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc413) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc414:
    KG_T(0xc414) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc416) ; /* nop  */
    KG_T(0xc417) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc418) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc419) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc41b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc41c) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc41e) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc422) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc423) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc424) R[0]=(R[0]&0xffff0000UL)|((0x310UL)&0xffffUL); /* mov ax, 0x310 */
    goto L_c427;
  case 0xc426:
    KG_T(0xc426) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0x90d8UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, wss:[bp+0x90d8] */
    goto L_c42a;
 L_c427:
    KG_T(0xc427) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    goto L_c429;
    KG_T(0xc428) FAULT(0xc428, "unsupported fpu"); /* fpu  */
 L_c429:
    KG_T(0xc429) ; /* nop  */
 L_c42a:
    KG_T(0xc42a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc42b) PUSH16(0xc42eUL); { IP=0x0d84; return 1; } /* call 0xd84 */
    KG_T(0xc42c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc42d) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
  case 0xc42e:
    KG_T(0xc42e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc42f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc430) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc433) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc434) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc435) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc436) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc438:
    KG_T(0xc438) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc43a) ; /* nop  */
    KG_T(0xc43b) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc43c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc43d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc43f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc440) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc442) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc446) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc447) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc448) R[0]=(R[0]&0xffff0000UL)|((0x310UL)&0xffffUL); /* mov ax, 0x310 */
    KG_T(0xc44b) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc44d) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0xc450) R[2]=(R[2]&0xffff0000UL)|((0x2f8UL)&0xffffUL); /* mov dx, 0x2f8 */
    KG_T(0xc453) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc454) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc455) ; /* nop  */
    KG_T(0xc456) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc457) PUSH16(0xc45aUL); { IP=0x0070; return 1; } /* call 0x70 */
  case 0xc45a:
    KG_T(0xc45a) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc45d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc45e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc45f) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc462) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc463) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc464) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc465) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc466:
    KG_T(0xc466) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc468) ; /* nop  */
    KG_T(0xc469) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc46a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc46b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc46d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc46e) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc470) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc474) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc475) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc476) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0xc479) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xc47c) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xc47f) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xc482) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc485) ; /* nop  */
    KG_T(0xc486) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc487) PUSH16(0xc48aUL); { IP=0xc7a2; return 1; } /* call 0xc7a2 */
  case 0xc48a:
    KG_T(0xc48a) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0xc48d) goto L_c490; /* jmp 0xc490 */
 L_c490:
    KG_T(0xc490) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc491) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc492) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc495) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc496) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc497) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc498) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc49a:
    KG_T(0xc49a) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc49c) ; /* nop  */
    KG_T(0xc49d) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc49e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc49f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc4a1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc4a2) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc4a4) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc4a8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc4a9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc4aa) R[0]=(R[0]&0xffff0000UL)|((0x310UL)&0xffffUL); /* mov ax, 0x310 */
    KG_T(0xc4ad) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc4af) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc4b2) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc4b5) WW(SB[3]+0x2a4eUL,(R[0]&0xffffUL)); /* mov wds:[0x2a4e], ax */
    KG_T(0xc4b8) WW(SB[3]+0x2a50UL,(R[2]&0xffffUL)); /* mov wds:[0x2a50], dx */
    KG_T(0xc4bc) R[0]=(R[0]&0xffff0000UL)|((0x2754UL)&0xffffUL); /* mov ax, 0x2754 */
    KG_T(0xc4bf) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xc4c1) goto L_c4c4; /* jmp 0xc4c4 */
 L_c4c4:
    KG_T(0xc4c4) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc4c5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc4c6) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc4c9) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc4ca) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc4cb) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc4cc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc4ce:
    KG_T(0xc4ce) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc4d0) ; /* nop  */
    KG_T(0xc4d1) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc4d2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc4d3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc4d5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc4d6) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc4d8) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0xc4dc) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc4dd) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc4de) WW(SB[3]+0x2759UL,0x57e0UL); /* mov wds:[0x2759], 0x57e0 */
    KG_T(0xc4e4) WW(SB[3]+0x275bUL,0x310UL); /* mov wds:[0x275b], 0x310 */
    KG_T(0xc4ea) WW(SB[3]+0x275dUL,0x4e16UL); /* mov wds:[0x275d], 0x4e16 */
    KG_T(0xc4f0) WW(SB[3]+0x275fUL,0x310UL); /* mov wds:[0x275f], 0x310 */
    KG_T(0xc4f6) R[0]=(R[0]&0xffff0000UL)|((0x4b2aUL)&0xffffUL); /* mov ax, 0x4b2a */
    KG_T(0xc4f9) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xc4fb) WW(SB[3]+0x2761UL,(R[0]&0xffffUL)); /* mov wds:[0x2761], ax */
    KG_T(0xc4fe) WW(SB[3]+0x2763UL,(R[2]&0xffffUL)); /* mov wds:[0x2763], dx */
    KG_T(0xc502) WW(SB[3]+0x2769UL,0xc438UL); /* mov wds:[0x2769], 0xc438 */
    KG_T(0xc508) WW(SB[3]+0x276bUL,0x2c8UL); /* mov wds:[0x276b], 0x2c8 */
    goto L_c50e;
  case 0xc50c:
    KG_T(0xc50c) FAULT(0xc50c, "unsupported enter"); /* enter 0xc702, 0x6 */
    goto L_c510;
    KG_T(0xc50d) t=(R[0]&0xffUL); v=((R[3]>>8)&0xffUL); u=(t+v)&0xffUL; AF=((t^v^u)&0x10)!=0; CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, bh */
    goto L_c50f;
 L_c50e:
    KG_T(0xc50e) WW(SB[3]+0x2765UL,0xc414UL); /* mov wds:[0x2765], 0xc414 */
    goto L_c514;
 L_c50f:
    KG_T(0xc50f) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
 L_c510:
    KG_T(0xc510) DAA(); /* daa  */
    KG_T(0xc512) t=(R[0]&0xffUL); v=0xc4UL; u=(t+v+CF)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* adc al, 0xc4 */
 L_c514:
    KG_T(0xc514) WW(SB[3]+0x2767UL,0x2c8UL); /* mov wds:[0x2767], 0x2c8 */
    KG_T(0xc51a) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xc51d) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xc520) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc521) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc522) ; /* nop  */
    KG_T(0xc523) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc524) PUSH16(0xc527UL); { IP=0x0c80; return 1; } /* call 0xc80 */
  case 0xc527:
    KG_T(0xc527) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc52a) WB(SB[3]+0x2755UL,(R[0]&0xffUL)); /* mov bds:[0x2755], al */
    KG_T(0xc52d) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xc530) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xc533) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc534) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc535) ; /* nop  */
    KG_T(0xc536) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc537) PUSH16(0xc53aUL); { IP=0x0c80; return 1; } /* call 0xc80 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_93(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc53a:
    KG_T(0xc53a) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc53d) WB(SB[3]+0x2756UL,(R[0]&0xffUL)); /* mov bds:[0x2756], al */
    KG_T(0xc540) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0xc543) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xc546) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc547) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc548) ; /* nop  */
    KG_T(0xc549) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc54a) PUSH16(0xc54dUL); { IP=0x0c80; return 1; } /* call 0xc80 */
  case 0xc54d:
    KG_T(0xc54d) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc550) WB(SB[3]+0x2757UL,(R[0]&0xffUL)); /* mov bds:[0x2757], al */
    KG_T(0xc553) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0xc556) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xc559) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc55a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc55b) ; /* nop  */
    KG_T(0xc55c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc55d) PUSH16(0xc560UL); { IP=0x0c80; return 1; } /* call 0xc80 */
  case 0xc560:
    KG_T(0xc560) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xc563) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0xc566) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xc569) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff4], 0x0 */
    KG_T(0xc56e) goto L_c59c; /* jmp 0xc59c */
 L_c571:
    KG_T(0xc571) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff4] */
    KG_T(0xc574) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xc577) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff8] */
    KG_T(0xc57a) ; /* nop  */
    KG_T(0xc57b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc57c) PUSH16(0xc57fUL); { IP=0xc990; return 1; } /* call 0xc990 */
  case 0xc57f:
    KG_T(0xc57f) u=((R[0]&0xffffUL))&(0x1UL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x1 */
    KG_T(0xc582) u=((R[2]&0xffffUL))&(0x0UL); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, 0x0 */
    KG_T(0xc585) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x0 */
    KG_T(0xc588) if (ZF) goto L_c58d; /* jcc 0xc58d */
    KG_T(0xc58a) goto L_c595; /* jmp 0xc595 */
 L_c58d:
    KG_T(0xc58d) t=(R[2]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, 0x0 */
    KG_T(0xc590) if (!ZF) goto L_c595; /* jcc 0xc595 */
    KG_T(0xc592) goto L_c598; /* jmp 0xc598 */
 L_c595:
    KG_T(0xc595) goto L_c5a5; /* jmp 0xc5a5 */
 L_c598:
    KG_T(0xc598) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x1UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* add wss:[bp+0xfff4], 0x1 */
 L_c59c:
    KG_T(0xc59c) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], 0x20 */
    KG_T(0xc5a0) if (SF==OF) goto L_c5a5; /* jcc 0xc5a5 */
    KG_T(0xc5a2) goto L_c571; /* jmp 0xc571 */
 L_c5a5:
    KG_T(0xc5a5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0xc5a8) t=(R[0]&0xffffUL); v=0xbUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0xb */
    KG_T(0xc5ab) if (CF) goto L_c5b0; /* jcc 0xc5b0 */
    KG_T(0xc5ad) goto L_c5bd; /* jmp 0xc5bd */
 L_c5b0:
    KG_T(0xc5b0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff4] */
    KG_T(0xc5b3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x276eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x276e] */
    KG_T(0xc5b7) WB(SB[3]+0x2758UL,(R[0]&0xffUL)); /* mov bds:[0x2758], al */
    KG_T(0xc5ba) goto L_c5c2; /* jmp 0xc5c2 */
 L_c5bd:
    KG_T(0xc5bd) WB(SB[3]+0x2758UL,0xffUL); /* mov bds:[0x2758], 0xff */
 L_c5c2:
    KG_T(0xc5c2) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc5c3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc5c4) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc5c7) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc5c8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc5c9) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc5ca) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc5cc:
    KG_T(0xc5cc) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc5ce) ; /* nop  */
    KG_T(0xc5cf) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc5d0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc5d1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc5d3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc5d4) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc5d6) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc5da) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc5db) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc5dc) ; /* nop  */
    KG_T(0xc5dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc5de) PUSH16(0xc5e1UL); { IP=0xc4ce; return 1; } /* call 0xc4ce */
  case 0xc5e1:
    KG_T(0xc5e1) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xc5e4) goto L_c5e7; /* jmp 0xc5e7 */
 L_c5e7:
    KG_T(0xc5e7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc5e8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc5e9) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xc5ec) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc5ed) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc5ee) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc5ef) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+10)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xa */
  case 0xc646:
    KG_T(0xc646) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc648) ; /* nop  */
    KG_T(0xc649) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc64a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc64b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc64d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc64e) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc650) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc651) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc652) WW(SB[3]+0x27b2UL,(R[7]&0xffffUL)); /* mov wds:[0x27b2], di */
    KG_T(0xc656) WW(SB[3]+0x27b4UL,(unsigned long)SR[3]); /* mov wds:[0x27b4], ds */
    KG_T(0xc65a) WW(SB[3]+0x27b6UL,(R[1]&0xffffUL)); /* mov wds:[0x27b6], cx */
    KG_T(0xc65e) WW(SB[3]+0x27b8UL,(R[3]&0xffffUL)); /* mov wds:[0x27b8], bx */
    KG_T(0xc662) WW(SB[3]+0x27baUL,(R[6]&0xffffUL)); /* mov wds:[0x27ba], si */
    KG_T(0xc666) if ((R[1]&0xffffUL)==0) goto L_c676; /* jcxz 0xc676 */
    KG_T(0xc668) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc669) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc66b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc66c) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xc66d) PUSH16(SR[1]); PUSH16(0xc672UL); FARJMP(0x0080,0x002c); return 0; /* lcall 80:2c */
  case 0xc672:
    KG_T(0xc672) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xc674) if (ZF) goto L_c6df; /* jcc 0xc6df */
 L_c676:
    KG_T(0xc676) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xc679) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc67a) PUSH16(SR[1]); PUSH16(0xc67fUL); FARJMP(0x0080,0x0068); return 0; /* lcall 80:68 */
  case 0xc67f:
    KG_T(0xc67f) PUSH16(SR[1]); PUSH16(0xc684UL); FARJMP(0x0080,0x001c); return 0; /* lcall 80:1c */
  case 0xc684:
    KG_T(0xc684) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); R[0]=(R[0]&0xffff00ffUL)|(((v)&0xffUL)<<8); R[0]=(R[0]&0xffffff00UL)|((t)&0xffUL); /* xchg ah, al */
    KG_T(0xc686) WW(SB[3]+0x28daUL,(R[0]&0xffffUL)); /* mov wds:[0x28da], ax */
    KG_T(0xc689) R[0]=(R[0]&0xffff00ffUL)|(((0x30UL)&0xffUL)<<8); /* mov ah, 0x30 */
    KG_T(0xc68b) u=(RW(SB[1]+0xc602UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0xc602], 0x1 */
    KG_T(0xc692) if (ZF) goto L_c69b; /* jcc 0xc69b */
    KG_T(0xc694) PUSH16(SR[1]); PUSH16(0xc699UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xc699:
    KG_T(0xc699) goto L_c69d; /* jmp 0xc69d */
 L_c69b:
    KG_T(0xc69b) IP=0xc69d; INTR(0x21); return 1; /* int 0x21 */
  case 0xc69d: L_c69d:
    KG_T(0xc69d) WW(SB[3]+0x28deUL,(R[0]&0xffffUL)); /* mov wds:[0x28de], ax */
    KG_T(0xc6a0) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); R[0]=(R[0]&0xffff00ffUL)|(((v)&0xffUL)<<8); R[0]=(R[0]&0xffffff00UL)|((t)&0xffUL); /* xchg ah, al */
    KG_T(0xc6a2) WW(SB[3]+0x28dcUL,(R[0]&0xffffUL)); /* mov wds:[0x28dc], ax */
    KG_T(0xc6a5) u=(RW(SB[1]+0xc602UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0xc602], 0x1 */
    KG_T(0xc6ac) if (!ZF) goto L_c6b3; /* jcc 0xc6b3 */
    KG_T(0xc6ae) R[0]=(R[0]&0xffffff00UL)|((0x0UL)&0xffUL); /* mov al, 0x0 */
    KG_T(0xc6b0) WB(SB[3]+0x28e1UL,(R[0]&0xffUL)); /* mov bds:[0x28e1], al */
 L_c6b3:
    KG_T(0xc6b3) ; /* nop  */
    KG_T(0xc6b4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc6b5) PUSH16(0xc6b8UL); { IP=0xc9f2; return 1; } /* call 0xc9f2 */
  case 0xc6b8:
    KG_T(0xc6b8) ; /* nop  */
    KG_T(0xc6b9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc6ba) PUSH16(0xc6bdUL); { IP=0xcafa; return 1; } /* call 0xcafa */
  case 0xc6bd:
    KG_T(0xc6bd) u=(RB(SB[3]+0x27bcUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[3]+0x27bcUL,u); /* inc bds:[0x27bc] */
    KG_T(0xc6c1) t=RW(SB[3]+0x2902UL); PUSH16(t); /* push wds:[0x2902] */
    KG_T(0xc6c5) t=RW(SB[3]+0x2900UL); PUSH16(t); /* push wds:[0x2900] */
    KG_T(0xc6c9) t=RW(SB[3]+0x28feUL); PUSH16(t); /* push wds:[0x28fe] */
    KG_T(0xc6cd) t=RW(SB[3]+0x28fcUL); PUSH16(t); /* push wds:[0x28fc] */
    KG_T(0xc6d1) t=RW(SB[3]+0x28faUL); PUSH16(t); /* push wds:[0x28fa] */
    KG_T(0xc6d5) ; /* nop  */
    KG_T(0xc6d6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc6d7) PUSH16(0xc6daUL); { IP=0xc9c6; return 1; } /* call 0xc9c6 */
  case 0xc6da:
    KG_T(0xc6da) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0xc6dd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc6de) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
 L_c6df:
    KG_T(0xc6df) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xc6e2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc6e4) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc6e5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc6e6) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc6e7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc700:
    KG_T(0xc700) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc701) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc703) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc704) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc705) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc706) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xc709) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xc70b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc70d) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xc710) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xc712) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xc713) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xc715) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xc716) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0xc719) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xc71b) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xc71e) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xc720) if (!ZF) goto L_c723; /* jcc 0xc723 */
    KG_T(0xc722) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_c723:
    KG_T(0xc723) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wss:[bp+0xe] */
    KG_T(0xc726) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0xc728) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xc72a) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xc72b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc72c) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xc72d) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xc72f) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xc730) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, dx */
    KG_T(0xc731) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0xc733) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc734) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc735) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc736) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc737) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc738:
    KG_T(0xc738) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc739) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc73b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc73c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc73d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc73e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xc741) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0xc744) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xc746) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xc749) if ((R[1]&0xffffUL)==0) goto L_c757; /* jcxz 0xc757 */
 L_c74b:
    KG_T(0xc74b) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xc74c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc74e) if (ZF) goto L_c753; /* jcc 0xc753 */
    KG_T(0xc750) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xc751) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_c74b; /* loop 0xc74b */
 L_c753:
    KG_T(0xc753) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xc755) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
 L_c757:
    KG_T(0xc757) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xc759) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0xc75b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc75c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc75d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc75e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc760) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc761) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_94(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc762:
    KG_T(0xc762) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc763) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc765) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc766) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc767) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc768) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xc76b) if ((R[1]&0xffffUL)==0) goto L_c794; /* jcxz 0xc794 */
    KG_T(0xc76d) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0xc76f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xc772) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xc774) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc776) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xc778) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0xc77a) t=(R[1]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, bx */
    KG_T(0xc77c) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xc77e) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0xc781) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0xc783) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0xffff] */
    KG_T(0xc786) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xc788) t=(R[0]&0xffUL); v=RB(SB[0]+((R[7]+0xffffUL)&0xffffUL)); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, bes:[di+0xffff] */
    KG_T(0xc78c) if ((!CF&&!ZF)) goto L_c792; /* jcc 0xc792 */
    KG_T(0xc78e) if (ZF) goto L_c794; /* jcc 0xc794 */
    KG_T(0xc790) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xc791) u=((R[1]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_c792:
    KG_T(0xc792) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
 L_c794:
    KG_T(0xc794) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xc796) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc797) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc798) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc799) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc79b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc79c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc79e:
    KG_T(0xc79e) { IP=0xcb92; return 1; } /* jmp 0xcb92 */
  case 0xc7a2:
    KG_T(0xc7a2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc7a3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc7a5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc7a6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc7a7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc7a8) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0x6] */
    KG_T(0xc7ab) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0xc7ae) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xc7b1) if ((R[1]&0xffffUL)==0) goto L_c7f1; /* jcxz 0xc7f1 */
    KG_T(0xc7b3) R[3]=(R[3]&0xffff00ffUL)|(((0x41UL)&0xffUL)<<8); /* mov bh, 0x41 */
    KG_T(0xc7b5) R[3]=(R[3]&0xffffff00UL)|((0x5aUL)&0xffUL); /* mov bl, 0x5a */
    KG_T(0xc7b7) R[2]=(R[2]&0xffff00ffUL)|(((0x20UL)&0xffUL)<<8); /* mov dh, 0x20 */
 L_c7b9:
    KG_T(0xc7b9) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL)<<8); /* mov ah, bds:[si] */
    KG_T(0xc7bb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc7be) u=(((R[0]>>8)&0xffUL))|(((R[0]>>8)&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* or ah, ah */
    KG_T(0xc7c0) if (ZF) goto L_c7e2; /* jcc 0xc7e2 */
    KG_T(0xc7c2) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc7c4) if (ZF) goto L_c7e2; /* jcc 0xc7e2 */
    KG_T(0xc7c6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xc7c7) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xc7c8) t=((R[0]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; /* cmp ah, bh */
    KG_T(0xc7ca) if (CF) goto L_c7d2; /* jcc 0xc7d2 */
    KG_T(0xc7cc) t=((R[0]>>8)&0xffUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp ah, bl */
    KG_T(0xc7ce) if ((!CF&&!ZF)) goto L_c7d2; /* jcc 0xc7d2 */
    KG_T(0xc7d0) t=((R[0]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* add ah, dh */
 L_c7d2:
    KG_T(0xc7d2) t=(R[0]&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; /* cmp al, bh */
    KG_T(0xc7d4) if (CF) goto L_c7dc; /* jcc 0xc7dc */
    KG_T(0xc7d6) t=(R[0]&0xffUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, bl */
    KG_T(0xc7d8) if ((!CF&&!ZF)) goto L_c7dc; /* jcc 0xc7dc */
    KG_T(0xc7da) t=(R[0]&0xffUL); v=((R[2]>>8)&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, dh */
 L_c7dc:
    KG_T(0xc7dc) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp ah, al */
    KG_T(0xc7de) if (!ZF) goto L_c7e8; /* jcc 0xc7e8 */
    KG_T(0xc7e0) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_c7b9; /* loop 0xc7b9 */
 L_c7e2:
    KG_T(0xc7e2) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xc7e4) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp ah, al */
    KG_T(0xc7e6) if (ZF) goto L_c7f1; /* jcc 0xc7f1 */
 L_c7e8:
    KG_T(0xc7e8) R[1]=(R[1]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov cx, 0x0 */
    KG_T(0xc7eb) if (CF) goto L_c7ef; /* jcc 0xc7ef */
    KG_T(0xc7ed) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xc7ee) u=((R[1]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_c7ef:
    KG_T(0xc7ef) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
 L_c7f1:
    KG_T(0xc7f1) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xc7f3) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc7f4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc7f5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc7f6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc7f8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc7f9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc7fa:
    KG_T(0xc7fa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc7fb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc7fd) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xc800) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc801) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc802) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc803) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0xc805) if (!ZF) goto L_c80a; /* jcc 0xc80a */
    KG_T(0xc807) goto L_c8b9; /* jmp 0xc8b9 */
 L_c80a:
    KG_T(0xc80a) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0xc80d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xc810) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc811) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc812) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xc813) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc814) ; /* nop  */
    KG_T(0xc815) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc816) PUSH16(0xc819UL); { IP=0xcbe8; return 1; } /* call 0xcbe8 */
  case 0xc819:
    KG_T(0xc819) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xc81c) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); SF=((u)&0x8000UL)!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xc81e) if (SF) goto L_c877; /* jcc 0xc877 */
    KG_T(0xc820) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xc822) t=(R[2]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, 0x0 */
    KG_T(0xc825) if (!CF) goto L_c877; /* jcc 0xc877 */
    KG_T(0xc827) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xc828) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0xc82a) if (!CF) goto L_c833; /* jcc 0xc833 */
    KG_T(0xc82c) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc82e) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xc831) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_c833:
    KG_T(0xc833) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0xc835) if (!CF) goto L_c83e; /* jcc 0xc83e */
    KG_T(0xc837) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xc839) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xc83c) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
 L_c83e:
    KG_T(0xc83e) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_c83f:
    KG_T(0xc83f) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xc841) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xc842) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0xc844) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xc846) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xc848) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0xc84a) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0xc84c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xc84e) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xc850) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0xc852) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xc853) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xc854) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xc856) DF=1; /* std  */
    KG_T(0xc857) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xc859) DF=0; /* cld  */
    KG_T(0xc85a) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xc85b) if ((R[1]&0xffffUL)==0) goto L_c8b9; /* jcxz 0xc8b9 */
    KG_T(0xc85d) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0xc860) if (!ZF) goto L_c869; /* jcc 0xc869 */
    KG_T(0xc862) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc864) t=(R[0]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x8 */
    KG_T(0xc867) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_c869:
    KG_T(0xc869) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0xffff */
    KG_T(0xc86c) if (!ZF) goto L_c83f; /* jcc 0xc83f */
    KG_T(0xc86e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xc870) t=(R[0]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x8 */
    KG_T(0xc873) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xc875) goto L_c83f; /* jmp 0xc83f */
 L_c877:
    KG_T(0xc877) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xc879) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xc87a) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xc87c) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xc87e) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, dx */
    KG_T(0xc880) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xc882) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xc884) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xc886) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0xc888) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xc88a) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, dx */
    KG_T(0xc88c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xc88e) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xc890) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xc892) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xc893) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xc894) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xc896) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xc898) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xc89a) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xc89c) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xc89e) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xc89f) if ((R[1]&0xffffUL)==0) goto L_c8b9; /* jcxz 0xc8b9 */
    KG_T(0xc8a1) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xc8a3) if (!ZF) goto L_c8ac; /* jcc 0xc8ac */
    KG_T(0xc8a5) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc8a7) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xc8aa) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_c8ac:
    KG_T(0xc8ac) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xc8ae) if (!ZF) goto L_c877; /* jcc 0xc877 */
    KG_T(0xc8b0) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xc8b2) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xc8b5) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xc8b7) goto L_c877; /* jmp 0xc877 */
 L_c8b9:
    KG_T(0xc8b9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc8bc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc8bf) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc8c0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc8c1) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc8c2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc8c3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc8c4:
    KG_T(0xc8c4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc8c5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc8c7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc8c8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc8c9) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xc8ca) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xc8cc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xc8cf) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xc8d1) if (SF==OF) goto L_c8e4; /* jcc 0xc8e4 */
    KG_T(0xc8d3) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xc8d4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x6] */
    KG_T(0xc8d7) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc8d9) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
    KG_T(0xc8db) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0x0 */
    KG_T(0xc8de) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0x8], ax */
    KG_T(0xc8e1) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0x6], dx */
 L_c8e4:
    KG_T(0xc8e4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0xc8e7) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xc8e9) if (SF==OF) goto L_c8fc; /* jcc 0xc8fc */
    KG_T(0xc8eb) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xc8ec) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xa] */
    KG_T(0xc8ef) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc8f1) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
    KG_T(0xc8f3) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0x0 */
    KG_T(0xc8f6) WW(SB[2]+((R[5]+0xcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xc], ax */
    KG_T(0xc8f9) WW(SB[2]+((R[5]+0xaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xa], dx */
 L_c8fc:
    KG_T(0xc8fc) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xc8fe) if (!ZF) { IP=0xc915; return 1; } /* jcc 0xc915 */
    KG_T(0xc900) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xc903) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xc906) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); CF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0xc908) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xc908; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0xc90a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc90c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc90f) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xc90f; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0xc911) R[2]=(R[2]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov dx, bx */
    KG_T(0xc913) { IP=0xc94d; return 1; } /* jmp 0xc94d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_95(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc915:
    KG_T(0xc915) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc917) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xc91a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc91d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
 L_c920:
    KG_T(0xc920) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr bx, 0x1 */
    KG_T(0xc922) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* rcr cx, 0x1 */
    KG_T(0xc924) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr dx, 0x1 */
    KG_T(0xc926) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* rcr ax, 0x1 */
    KG_T(0xc928) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0xc92a) if (!ZF) goto L_c920; /* jcc 0xc920 */
    KG_T(0xc92c) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xc92c; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0xc92e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc930) MUL1(16,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mul wss:[bp+0xc] */
    KG_T(0xc933) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xc934) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xc937) MUL1(16,(R[6]&0xffffUL)); /* mul si */
    KG_T(0xc939) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, cx */
    KG_T(0xc93b) if (CF) goto L_c949; /* jcc 0xc949 */
    KG_T(0xc93d) t=(R[2]&0xffffUL); v=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp dx, wss:[bp+0x8] */
    KG_T(0xc940) if ((!CF&&!ZF)) goto L_c949; /* jcc 0xc949 */
    KG_T(0xc942) if (CF) goto L_c94a; /* jcc 0xc94a */
    KG_T(0xc944) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xc947) if ((CF||ZF)) goto L_c94a; /* jcc 0xc94a */
 L_c949:
    KG_T(0xc949) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
 L_c94a:
    KG_T(0xc94a) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); CF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0xc94c) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
  case 0xc94d:
    KG_T(0xc94d) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xc94e) if (!ZF) goto L_c957; /* jcc 0xc957 */
    KG_T(0xc950) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
    KG_T(0xc952) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc954) t=(R[2]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(t<=v):(t<v); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, 0x0 */
 L_c957:
    KG_T(0xc957) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc958) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc959) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc95a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc95b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xc95e:
    KG_T(0xc95e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc95f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc961) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xc964) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0xc967) u=((R[1]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, ax */
    KG_T(0xc969) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xc96c) if (!ZF) goto L_c977; /* jcc 0xc977 */
    KG_T(0xc96e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc971) MUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* mul cx */
    KG_T(0xc973) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc974) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
 L_c977:
    KG_T(0xc977) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xc978) MUL1(16,(R[1]&0xffffUL)); /* mul cx */
    KG_T(0xc97a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc97c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc97f) MUL1(16,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mul wss:[bp+0xc] */
    KG_T(0xc982) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xc984) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc987) MUL1(16,(R[1]&0xffffUL)); /* mul cx */
    KG_T(0xc989) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, bx */
    KG_T(0xc98b) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc98c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc98d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xc990:
    KG_T(0xc990) u=(((R[1]>>8)&0xffUL))^(((R[1]>>8)&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* xor ch, ch */
    KG_T(0xc992) if ((R[1]&0xffffUL)==0) goto L_c99a; /* jcxz 0xc99a */
 L_c994:
    KG_T(0xc994) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; AF=0; /* sar dx, 0x1 */
    KG_T(0xc996) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); CF=kg_lastcf; OF=kg_lastof; /* rcr ax, 0x1 */
    KG_T(0xc998) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_c994; /* loop 0xc994 */
 L_c99a:
    KG_T(0xc99a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc99c:
    KG_T(0xc99c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc99d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc99f) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xc9a0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xc9a3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0xc9a5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x2] */
    KG_T(0xc9a8) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x8] */
    KG_T(0xc9ab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc9ac) PUSH16(0xc9afUL); goto L_c9ba; /* call 0xc9ba */
  case 0xc9af:
    KG_T(0xc9af) WW(SB[3]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx], ax */
    KG_T(0xc9b1) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[bx+0x2], dx */
    KG_T(0xc9b4) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc9b5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc9b6) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc9ba: L_c9ba:
    KG_T(0xc9ba) u=(((R[1]>>8)&0xffUL))^(((R[1]>>8)&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* xor ch, ch */
    KG_T(0xc9bc) if ((R[1]&0xffffUL)==0) goto L_c9c4; /* jcxz 0xc9c4 */
 L_c9be:
    KG_T(0xc9be) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; AF=0; /* shr dx, 0x1 */
    KG_T(0xc9c0) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); CF=kg_lastcf; OF=kg_lastof; /* rcr ax, 0x1 */
    KG_T(0xc9c2) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_c9be; /* loop 0xc9be */
 L_c9c4:
    KG_T(0xc9c4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc9c6:
    KG_T(0xc9c6) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc9c8) ; /* nop  */
    KG_T(0xc9c9) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc9ca) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc9cb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc9cd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc9ce) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc9d0) t=RW(SB[3]+0x27b2UL); PUSH16(t); /* push wds:[0x27b2] */
    KG_T(0xc9d4) t=RW(SB[3]+0x27b4UL); PUSH16(t); /* push wds:[0x27b4] */
    KG_T(0xc9d8) t=RW(SB[3]+0x27b6UL); PUSH16(t); /* push wds:[0x27b6] */
    KG_T(0xc9dc) t=RW(SB[3]+0x27baUL); PUSH16(t); /* push wds:[0x27ba] */
    KG_T(0xc9e0) t=RW(SB[3]+0x27b8UL); PUSH16(t); /* push wds:[0x27b8] */
    KG_T(0xc9e4) ; /* nop  */
    KG_T(0xc9e5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc9e6) PUSH16(0xc9e9UL); { IP=0xc5cc; return 1; } /* call 0xc5cc */
  case 0xc9e9:
    KG_T(0xc9e9) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xc9ec) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc9ee) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xc9ef) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc9f0) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xc9f1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc9f2:
    KG_T(0xc9f2) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xc9f4) ; /* nop  */
    KG_T(0xc9f5) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xc9f6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc9f7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc9f9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xc9fa) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xc9fc) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x2928UL))&0xffffUL); /* mov cx, wds:[0x2928] */
    KG_T(0xca00) if ((R[1]&0xffffUL)==0) goto L_ca16; /* jcxz 0xca16 */
    KG_T(0xca02) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xca04) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x292aUL))&0xffffUL); /* mov ax, wds:[0x292a] */
    KG_T(0xca07) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x292cUL))&0xffffUL); /* mov dx, wds:[0x292c] */
    KG_T(0xca0b) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xca0d) t=RW(SB[3]+0x2926UL); v=RW(SB[3]+((0x2926UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xca11UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x2926] */
  case 0xca11:
    KG_T(0xca11) if (!CF) goto L_ca16; /* jcc 0xca16 */
    KG_T(0xca13) { IP=0xcc56; return 1; } /* jmp 0xcc56 */
 L_ca16:
    KG_T(0xca16) R[6]=(R[6]&0xffff0000UL)|((0x2932UL)&0xffffUL); /* mov si, 0x2932 */
    KG_T(0xca19) R[7]=(R[7]&0xffff0000UL)|((0x2932UL)&0xffffUL); /* mov di, 0x2932 */
    KG_T(0xca1c) PUSH16(0xca1fUL); goto L_cac2; /* call 0xcac2 */
  case 0xca1f:
    KG_T(0xca1f) R[6]=(R[6]&0xffff0000UL)|((0x2932UL)&0xffffUL); /* mov si, 0x2932 */
    KG_T(0xca22) R[7]=(R[7]&0xffff0000UL)|((0x2932UL)&0xffffUL); /* mov di, 0x2932 */
    KG_T(0xca25) PUSH16(0xca28UL); goto L_cac2; /* call 0xcac2 */
  case 0xca28:
    KG_T(0xca28) R[6]=(R[6]&0xffff0000UL)|((0x2932UL)&0xffffUL); /* mov si, 0x2932 */
    KG_T(0xca2b) R[7]=(R[7]&0xffff0000UL)|((0x2932UL)&0xffffUL); /* mov di, 0x2932 */
    KG_T(0xca2e) PUSH16(0xca31UL); goto L_cac2; /* call 0xcac2 */
  case 0xca31:
    KG_T(0xca31) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xca34) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xca36) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xca37) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xca38) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xca39) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcac2: L_cac2:
    KG_T(0xcac2) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, di */
    KG_T(0xcac4) if (!CF) goto L_cad4; /* jcc 0xcad4 */
    KG_T(0xcac6) t=(R[7]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, 0x4 */
    KG_T(0xcac9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[7])&0xffffUL)))&0xffffUL); /* mov ax, wds:[di] */
    KG_T(0xcacb) u=((R[0]&0xffffUL))|(RW(SB[3]+((R[7]+0x2UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[di+0x2] */
    KG_T(0xcace) if (ZF) goto L_cac2; /* jcc 0xcac2 */
    KG_T(0xcad0) t=RW(SB[3]+((R[7])&0xffffUL)); v=RW(SB[3]+((((R[7])&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xcad2UL); FARJMP(v,t); return 0; /* lcall_ind dds:[di] */
  case 0xcad2:
    KG_T(0xcad2) goto L_cac2; /* jmp 0xcac2 */
 L_cad4:
    KG_T(0xcad4) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xcad6:
    KG_T(0xcad6) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xcad8) ; /* nop  */
    KG_T(0xcad9) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xcada) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcadb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcadd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcade) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xcae0) R[0]=(R[0]&0xffff0000UL)|((0xfcUL)&0xffffUL); /* mov ax, 0xfc */
    KG_T(0xcae3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcae4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcae5) PUSH16(0xcae8UL); { IP=0xcc3f; return 1; } /* call 0xcc3f */
  case 0xcae8:
    KG_T(0xcae8) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0xcaeb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcaec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcaed) PUSH16(0xcaf0UL); { IP=0xcc3f; return 1; } /* call 0xcc3f */
  case 0xcaf0:
    KG_T(0xcaf0) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xcaf3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcaf5) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcaf6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcaf7) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xcaf8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcafa:
    KG_T(0xcafa) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xcafc) ; /* nop  */
    KG_T(0xcafd) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xcafe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcaff) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcb01) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcb02) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xcb04) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xcb07) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcb08) PUSH16(SR[1]); PUSH16(0xcb0dUL); FARJMP(0x0080,0x0024); return 0; /* lcall 80:24 */
  case 0xcb0d:
    KG_T(0xcb0d) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xcb0f) if (ZF) goto L_cb14; /* jcc 0xcb14 */
    KG_T(0xcb11) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
 L_cb14:
    KG_T(0xcb14) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xcb16) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xcb18) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0xcb1b) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0xcb1e) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xcb20) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xcb22) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xcb24) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xcb27) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0xcb29) if (ZF) goto L_cb39; /* jcc 0xcb39 */
    KG_T(0xcb2b) t=RB(SB[0]+0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[0x0], 0x0 */
    KG_T(0xcb31) if (ZF) goto L_cb39; /* jcc 0xcb39 */
 L_cb33:
    KG_T(0xcb33) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xcb35) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xcb36) t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* scas  */
    KG_T(0xcb37) if (!ZF) goto L_cb33; /* jcc 0xcb33 */
 L_cb39:
    KG_T(0xcb39) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xcb3b) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xcb3c) u=((R[0]&0xffUL))&(0xfeUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfe */
    KG_T(0xcb3e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xcb3f) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xcb41) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* shl si, 0x1 */
    KG_T(0xcb43) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl si, 0x1 */
    KG_T(0xcb45) R[1]=(R[1]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov cx, 0x9 */
    KG_T(0xcb48) PUSH16(0xcb4bUL); { IP=0xcc5c; return 1; } /* call 0xcc5c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

