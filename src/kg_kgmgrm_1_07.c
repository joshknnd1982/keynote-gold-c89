/* Generated from the original Keynote Gold Multimedia machine code of KGMGRM.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMGRM code segment 1, chunks 84-95 */

int kg_c0218_84(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb382:
    KG_T(0xb382) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xb386) if (!ZF) goto L_b3b7; /* jcc 0xb3b7 */
    KG_T(0xb388) WB(SB[3]+0x6e8eUL,0x4UL); /* mov bds:[0x6e8e], 0x4 */
    KG_T(0xb38d) ; /* nop  */
    KG_T(0xb38e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb38f) PUSH16(0xb392UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xb392:
    KG_T(0xb392) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb395) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xb397) if (!ZF) goto L_b39e; /* jcc 0xb39e */
    KG_T(0xb399) R[7]=(R[7]&0xffff0000UL)|((0x11UL)&0xffffUL); /* mov di, 0x11 */
    KG_T(0xb39c) goto L_b3ed; /* jmp 0xb3ed */
 L_b39e:
    KG_T(0xb39e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xb3a2) if (!ZF) goto L_b3a9; /* jcc 0xb3a9 */
    KG_T(0xb3a4) R[7]=(R[7]&0xffff0000UL)|((0x13UL)&0xffffUL); /* mov di, 0x13 */
    KG_T(0xb3a7) goto L_b3ed; /* jmp 0xb3ed */
 L_b3a9:
    KG_T(0xb3a9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xb3ad) if (ZF) goto L_b3b2; /* jcc 0xb3b2 */
    KG_T(0xb3af) goto L_b484; /* jmp 0xb484 */
 L_b3b2:
    KG_T(0xb3b2) R[7]=(R[7]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov di, 0x12 */
    KG_T(0xb3b5) goto L_b3ed; /* jmp 0xb3ed */
 L_b3b7:
    KG_T(0xb3b7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xb3bb) if (ZF) goto L_b3c0; /* jcc 0xb3c0 */
    KG_T(0xb3bd) goto L_b484; /* jmp 0xb484 */
 L_b3c0:
    KG_T(0xb3c0) WB(SB[3]+0x6e8eUL,0x4UL); /* mov bds:[0x6e8e], 0x4 */
    KG_T(0xb3c5) ; /* nop  */
    KG_T(0xb3c6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb3c7) PUSH16(0xb3caUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xb3ca:
    KG_T(0xb3ca) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb3cd) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xb3cf) if (!ZF) goto L_b3d6; /* jcc 0xb3d6 */
    KG_T(0xb3d1) R[7]=(R[7]&0xffff0000UL)|((0x16UL)&0xffffUL); /* mov di, 0x16 */
    KG_T(0xb3d4) goto L_b3ed; /* jmp 0xb3ed */
 L_b3d6:
    KG_T(0xb3d6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xb3da) if (!ZF) goto L_b3e1; /* jcc 0xb3e1 */
    KG_T(0xb3dc) R[7]=(R[7]&0xffff0000UL)|((0x14UL)&0xffffUL); /* mov di, 0x14 */
    KG_T(0xb3df) goto L_b3ed; /* jmp 0xb3ed */
 L_b3e1:
    KG_T(0xb3e1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xb3e5) if (ZF) goto L_b3ea; /* jcc 0xb3ea */
    KG_T(0xb3e7) goto L_b484; /* jmp 0xb484 */
 L_b3ea:
    KG_T(0xb3ea) R[7]=(R[7]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov di, 0x17 */
  case 0xb3ed: L_b3ed:
    KG_T(0xb3ed) ; /* nop  */
    KG_T(0xb3ee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb3ef) PUSH16(0xb3f2UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xb3f2:
    KG_T(0xb3f2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb3f4) WB(SB[3]+0x6e8eUL,0x5UL); /* mov bds:[0x6e8e], 0x5 */
    KG_T(0xb3f9) t=(R[6]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x30 */
    KG_T(0xb3fc) if (SF==OF) goto L_b401; /* jcc 0xb401 */
    KG_T(0xb3fe) goto L_b484; /* jmp 0xb484 */
 L_b401:
    KG_T(0xb401) t=(R[6]&0xffffUL); v=0x35UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x35 */
    KG_T(0xb404) if ((ZF||(SF!=OF))) goto L_b471; /* jcc 0xb471 */
    KG_T(0xb406) goto L_b484; /* jmp 0xb484 */
  case 0xb408:
    KG_T(0xb408) R[7]=(R[7]&0xffff0000UL)|((0x1fUL)&0xffffUL); /* mov di, 0x1f */
    KG_T(0xb40b) goto L_b471; /* jmp 0xb471 */
  case 0xb40d:
    KG_T(0xb40d) ; /* nop  */
    KG_T(0xb40e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb40f) PUSH16(0xb412UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xb412:
    KG_T(0xb412) WB(SB[3]+0x6e8eUL,0x3UL); /* mov bds:[0x6e8e], 0x3 */
    KG_T(0xb417) R[7]=(R[7]&0xffff0000UL)|((0x1dUL)&0xffffUL); /* mov di, 0x1d */
    KG_T(0xb41a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb41c) t=(R[0]&0xffffUL); v=0x48UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x48 */
    KG_T(0xb41f) if (ZF) goto L_b42b; /* jcc 0xb42b */
    KG_T(0xb421) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0xb424) if (ZF) goto L_b430; /* jcc 0xb430 */
    KG_T(0xb426) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xb427) if (ZF) goto L_b435; /* jcc 0xb435 */
    KG_T(0xb429) goto L_b484; /* jmp 0xb484 */
 L_b42b:
    KG_T(0xb42b) R[6]=(R[6]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov si, 0x10 */
    KG_T(0xb42e) goto L_b471; /* jmp 0xb471 */
 L_b430:
    KG_T(0xb430) R[6]=(R[6]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov si, 0x12 */
    KG_T(0xb433) goto L_b471; /* jmp 0xb471 */
 L_b435:
    KG_T(0xb435) R[6]=(R[6]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov si, 0x17 */
    KG_T(0xb438) goto L_b471; /* jmp 0xb471 */
  case 0xb43a:
    KG_T(0xb43a) R[7]=(R[7]&0xffff0000UL)|((0x1bUL)&0xffffUL); /* mov di, 0x1b */
    KG_T(0xb43d) goto L_b471; /* jmp 0xb471 */
  case 0xb43f:
    KG_T(0xb43f) R[7]=(R[7]&0xffff0000UL)|((0x1cUL)&0xffffUL); /* mov di, 0x1c */
    KG_T(0xb442) goto L_b471; /* jmp 0xb471 */
  case 0xb444:
    KG_T(0xb444) R[7]=(R[7]&0xffff0000UL)|((0xbUL)&0xffffUL); /* mov di, 0xb */
    KG_T(0xb447) goto L_b471; /* jmp 0xb471 */
  case 0xb449:
    KG_T(0xb449) R[7]=(R[7]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov di, 0x20 */
 L_b44c:
    KG_T(0xb44c) ; /* nop  */
    KG_T(0xb44d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb44e) PUSH16(0xb451UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xb451:
    KG_T(0xb451) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb453) WB(SB[3]+0x6e8eUL,0x3UL); /* mov bds:[0x6e8e], 0x3 */
    KG_T(0xb458) goto L_b471; /* jmp 0xb471 */
  case 0xb45a:
    KG_T(0xb45a) R[7]=(R[7]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov di, 0xc */
    KG_T(0xb45d) goto L_b471; /* jmp 0xb471 */
  case 0xb45f:
    KG_T(0xb45f) R[7]=(R[7]&0xffff0000UL)|((0xeUL)&0xffffUL); /* mov di, 0xe */
    KG_T(0xb462) goto L_b471; /* jmp 0xb471 */
  case 0xb464:
    KG_T(0xb464) R[7]=(R[7]&0xffff0000UL)|((0x21UL)&0xffffUL); /* mov di, 0x21 */
    KG_T(0xb467) goto L_b44c; /* jmp 0xb44c */
  case 0xb469:
    KG_T(0xb469) R[7]=(R[7]&0xffff0000UL)|((0x1eUL)&0xffffUL); /* mov di, 0x1e */
    KG_T(0xb46c) goto L_b471; /* jmp 0xb471 */
  case 0xb46e:
    KG_T(0xb46e) R[7]=(R[7]&0xffff0000UL)|((0xdUL)&0xffffUL); /* mov di, 0xd */
  case 0xb471: L_b471:
    KG_T(0xb471) WW(SB[3]+0x7230UL,0x0UL); /* mov wds:[0x7230], 0x0 */
    KG_T(0xb477) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xb479) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0xb47b) R[0]=(R[0]&0xffffff00UL)|((0x7eUL)&0xffUL); /* mov al, 0x7e */
    KG_T(0xb47d) ; /* nop  */
    KG_T(0xb47e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb47f) PUSH16(0xb482UL); goto L_b498; /* call 0xb498 */
  case 0xb482:
    KG_T(0xb482) goto L_b491; /* jmp 0xb491 */
  case 0xb484: L_b484:
    KG_T(0xb484) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x6e8eUL))&0xffUL); /* mov al, bds:[0x6e8e] */
    KG_T(0xb487) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb489) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xb48a) ; /* nop  */
    KG_T(0xb48b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb48c) PUSH16(0xb48fUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xb48f:
    KG_T(0xb48f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_b491:
    KG_T(0xb491) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb492) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb493) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb495) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb496) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb498: L_b498:
    KG_T(0xb498) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb499) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb49b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb49c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb49d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb49e) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xb4a0) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0xb4a2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x6e8eUL))&0xffUL); /* mov al, bds:[0x6e8e] */
    KG_T(0xb4a5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb4a7) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5714UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5714] */
    KG_T(0xb4ab) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xb4ad) t=(R[0]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xa */
    KG_T(0xb4b0) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a3eUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x5a3e] */
    KG_T(0xb4b4) if (!CF) goto L_b4fd; /* jcc 0xb4fd */
    KG_T(0xb4b6) t=RW(SB[3]+0x59f8UL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x59f8UL,u); /* sub wds:[0x59f8], 0x5 */
    KG_T(0xb4bb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59f8UL))&0xffffUL); /* mov ax, wds:[0x59f8] */
    KG_T(0xb4be) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x59faUL))&0xffffUL); /* mov dx, wds:[0x59fa] */
    KG_T(0xb4c2) WW(SB[3]+0x5a3eUL,(R[0]&0xffffUL)); /* mov wds:[0x5a3e], ax */
    KG_T(0xb4c5) WW(SB[3]+0x5a40UL,(R[2]&0xffffUL)); /* mov wds:[0x5a40], dx */
    KG_T(0xb4c9) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xb4cb) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb4cd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xb4d0) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xb4d3) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb4d5) t=RW(SB[3]+0x59f8UL); v=RW(SB[3]+((0x59f8UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x59f8] */
    KG_T(0xb4d9) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0xb4dd) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xb4df) t=RW(SB[3]+0x59f8UL); v=RW(SB[3]+((0x59f8UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x59f8] */
    KG_T(0xb4e3) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),((R[0]>>8)&0xffUL)); /* mov bes:[bx+0x1], ah */
    KG_T(0xb4e7) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xb4e9) t=RW(SB[3]+0x59f8UL); v=RW(SB[3]+((0x59f8UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x59f8] */
    KG_T(0xb4ed) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x4], al */
    KG_T(0xb4f1) t=RW(SB[3]+0x59f8UL); v=RW(SB[3]+((0x59f8UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x59f8] */
    KG_T(0xb4f5) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb4f7) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),((R[0]>>8)&0xffUL)); /* mov bes:[bx+0x3], ah */
    KG_T(0xb4fb) goto L_b4ff; /* jmp 0xb4ff */
 L_b4fd:
    KG_T(0xb4fd) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
 L_b4ff:
    KG_T(0xb4ff) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb500) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb501) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb503) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb504) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb506:
    KG_T(0xb506) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb507) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb509) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xb50c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb50d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb50e) t=RW(SB[3]+0x59f8UL); v=RW(SB[3]+((0x59f8UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x59f8] */
    KG_T(0xb512) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0xb514) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x1] */
    KG_T(0xb518) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xb51a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0xb51e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb520) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0xb522) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0xb526) R[1]=(R[1]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL)<<8); /* mov ch, bes:[bx+0x3] */
    KG_T(0xb52a) t=(R[1]&0xffUL); v=(R[1]&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* sub cl, cl */
    KG_T(0xb52c) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0xb52e) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
    KG_T(0xb530) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xb533) t=(R[0]&0xffffUL); v=0x7aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7a */
    KG_T(0xb536) if (!ZF) goto L_b53b; /* jcc 0xb53b */
    KG_T(0xb538) { IP=0xb78d; return 1; } /* jmp 0xb78d */
 L_b53b:
    KG_T(0xb53b) if ((!CF&&!ZF)) { IP=0xb570; return 1; } /* jcc 0xb570 */
    KG_T(0xb53d) t=(R[0]&0xffUL); v=0x43UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x43 */
    KG_T(0xb53f) if (ZF) { IP=0xb580; return 1; } /* jcc 0xb580 */
    KG_T(0xb541) t=(R[0]&0xffUL); v=0xeUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xe */
    KG_T(0xb543) if (ZF) { IP=0xb5a1; return 1; } /* jcc 0xb5a1 */
    KG_T(0xb545) t=(R[0]&0xffUL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x12 */
    KG_T(0xb547) if (ZF) { IP=0xb5ba; return 1; } /* jcc 0xb5ba */
    KG_T(0xb549) t=(R[0]&0xffUL); v=0xbUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xb */
    KG_T(0xb54b) if (ZF) { IP=0xb5ca; return 1; } /* jcc 0xb5ca */
    KG_T(0xb54d) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xb54f) if (!ZF) goto L_b554; /* jcc 0xb554 */
    KG_T(0xb551) { IP=0xb6cf; return 1; } /* jmp 0xb6cf */
 L_b554:
    KG_T(0xb554) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xb556) if (!ZF) goto L_b55b; /* jcc 0xb55b */
    KG_T(0xb558) { IP=0xb70b; return 1; } /* jmp 0xb70b */
 L_b55b:
    KG_T(0xb55b) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xb55d) if (!ZF) goto L_b562; /* jcc 0xb562 */
    KG_T(0xb55f) { IP=0xb72a; return 1; } /* jmp 0xb72a */
 L_b562:
    KG_T(0xb562) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xb564) if (!ZF) goto L_b569; /* jcc 0xb569 */
    KG_T(0xb566) { IP=0xb74f; return 1; } /* jmp 0xb74f */
 L_b569:
    KG_T(0xb569) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0xb56b) if (!ZF) { IP=0xb570; return 1; } /* jcc 0xb570 */
    KG_T(0xb56d) { IP=0xb76e; return 1; } /* jmp 0xb76e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_85(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb570: L_b570:
    KG_T(0xb570) t=RW(SB[3]+0x59faUL); PUSH16(t); /* push wds:[0x59fa] */
    KG_T(0xb574) t=RW(SB[3]+0x59f8UL); PUSH16(t); /* push wds:[0x59f8] */
    KG_T(0xb578) ; /* nop  */
    KG_T(0xb579) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb57a) PUSH16(0xb57dUL); { IP=0xb830; return 1; } /* call 0xb830 */
  case 0xb57d:
    KG_T(0xb57d) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb580:
    KG_T(0xb580) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xb581) if (ZF) goto L_b586; /* jcc 0xb586 */
    KG_T(0xb583) { IP=0xb825; return 1; } /* jmp 0xb825 */
 L_b586:
    KG_T(0xb586) t=(R[6]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2 */
    KG_T(0xb589) if (!ZF) goto L_b593; /* jcc 0xb593 */
    KG_T(0xb58b) ; /* nop  */
    KG_T(0xb58c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb58d) PUSH16(0xb590UL); { IP=0x0e50; return 1; } /* call 0xe50 */
  case 0xb590:
    KG_T(0xb590) { IP=0xb825; return 1; } /* jmp 0xb825 */
 L_b593:
    KG_T(0xb593) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xb594) if (ZF) goto L_b599; /* jcc 0xb599 */
    KG_T(0xb596) { IP=0xb825; return 1; } /* jmp 0xb825 */
 L_b599:
    KG_T(0xb599) ; /* nop  */
    KG_T(0xb59a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb59b) PUSH16(0xb59eUL); { IP=0x994c; return 1; } /* call 0x994c */
  case 0xb59e:
    KG_T(0xb59e) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb5a1:
    KG_T(0xb5a1) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xb5a3) u=((R[6]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; CF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, di */
    KG_T(0xb5a5) if (!ZF) goto L_b5ab; /* jcc 0xb5ab */
    KG_T(0xb5a7) WW(SB[3]+0x5a00UL,(R[6]&0xffffUL)); /* mov wds:[0x5a00], si */
 L_b5ab:
    KG_T(0xb5ab) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xb5ac) if (ZF) goto L_b5b1; /* jcc 0xb5b1 */
    KG_T(0xb5ae) { IP=0xb825; return 1; } /* jmp 0xb825 */
 L_b5b1:
    KG_T(0xb5b1) WW(SB[3]+0x5a00UL,0x1UL); /* mov wds:[0x5a00], 0x1 */
    KG_T(0xb5b7) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb5ba:
    KG_T(0xb5ba) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xb5bc) t=(R[6]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x80 */
    KG_T(0xb5c0) if (SF==OF) goto L_b5d6; /* jcc 0xb5d6 */
    KG_T(0xb5c2) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xb5c4) WB(SB[3]+0x5713UL,(R[0]&0xffUL)); /* mov bds:[0x5713], al */
    KG_T(0xb5c7) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb5ca:
    KG_T(0xb5ca) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb5cc) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb5cf) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xb5d1) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xe */
    KG_T(0xb5d4) if ((CF||ZF)) goto L_b5d9; /* jcc 0xb5d9 */
 L_b5d6:
    KG_T(0xb5d6) { IP=0xb825; return 1; } /* jmp 0xb825 */
 L_b5d9:
    KG_T(0xb5d9) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0xb5db) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xb5dc) IP=(unsigned)RW(SB[1]+((R[3]+0xb5e1UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xb5e1] */
  case 0xb5ff:
    KG_T(0xb5ff) WB(SB[3]+0x4704UL,0x5UL); /* mov bds:[0x4704], 0x5 */
    KG_T(0xb604) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb606) WB(SB[3]+0x63f3UL,(R[0]&0xffUL)); /* mov bds:[0x63f3], al */
    KG_T(0xb609) WB(SB[3]+0x6678UL,(R[0]&0xffUL)); /* mov bds:[0x6678], al */
    KG_T(0xb60c) WB(SB[3]+0x5a49UL,(R[0]&0xffUL)); /* mov bds:[0x5a49], al */
    KG_T(0xb60f) WB(SB[3]+0x63f2UL,(R[0]&0xffUL)); /* mov bds:[0x63f2], al */
    KG_T(0xb612) WB(SB[3]+0x365dUL,(R[0]&0xffUL)); /* mov bds:[0x365d], al */
    KG_T(0xb615) WB(SB[3]+0x723cUL,(R[0]&0xffUL)); /* mov bds:[0x723c], al */
    KG_T(0xb618) WB(SB[3]+0x3644UL,(R[0]&0xffUL)); /* mov bds:[0x3644], al */
    KG_T(0xb61b) WB(SB[3]+0x6689UL,(R[0]&0xffUL)); /* mov bds:[0x6689], al */
    KG_T(0xb61e) WB(SB[3]+0x6e8aUL,(R[0]&0xffUL)); /* mov bds:[0x6e8a], al */
    KG_T(0xb621) WB(SB[3]+0x59fdUL,(R[0]&0xffUL)); /* mov bds:[0x59fd], al */
    KG_T(0xb624) WB(SB[3]+0x63b4UL,(R[0]&0xffUL)); /* mov bds:[0x63b4], al */
    KG_T(0xb627) WB(SB[3]+0x570dUL,0x2UL); /* mov bds:[0x570d], 0x2 */
    KG_T(0xb62c) WB(SB[3]+0x572aUL,0x3UL); /* mov bds:[0x572a], 0x3 */
    KG_T(0xb631) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb634:
    KG_T(0xb634) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb637) WB(SB[3]+0x6678UL,(R[0]&0xffUL)); /* mov bds:[0x6678], al */
    KG_T(0xb63a) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb63d:
    KG_T(0xb63d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb640) WB(SB[3]+0x5a49UL,(R[0]&0xffUL)); /* mov bds:[0x5a49], al */
    KG_T(0xb643) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb646:
    KG_T(0xb646) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb649) WB(SB[3]+0x63f2UL,(R[0]&0xffUL)); /* mov bds:[0x63f2], al */
    KG_T(0xb64c) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb64f:
    KG_T(0xb64f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb652) WB(SB[3]+0x365dUL,(R[0]&0xffUL)); /* mov bds:[0x365d], al */
    KG_T(0xb655) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb658:
    KG_T(0xb658) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb65b) WB(SB[3]+0x723cUL,(R[0]&0xffUL)); /* mov bds:[0x723c], al */
    KG_T(0xb65e) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb661:
    KG_T(0xb661) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb664) WB(SB[3]+0x3644UL,(R[0]&0xffUL)); /* mov bds:[0x3644], al */
    KG_T(0xb667) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb66a:
    KG_T(0xb66a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb66e) if (ZF) goto L_b675; /* jcc 0xb675 */
    KG_T(0xb670) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb673) goto L_b677; /* jmp 0xb677 */
 L_b675:
    KG_T(0xb675) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
 L_b677:
    KG_T(0xb677) WB(SB[3]+0x4704UL,(R[0]&0xffUL)); /* mov bds:[0x4704], al */
    KG_T(0xb67a) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb67d:
    KG_T(0xb67d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb680) WB(SB[3]+0x6689UL,(R[0]&0xffUL)); /* mov bds:[0x6689], al */
    KG_T(0xb683) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb686:
    KG_T(0xb686) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb689) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xb68b) WB(SB[3]+0x6e8aUL,(R[0]&0xffUL)); /* mov bds:[0x6e8a], al */
    KG_T(0xb68e) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb691:
    KG_T(0xb691) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb694) WB(SB[3]+0x59fdUL,(R[0]&0xffUL)); /* mov bds:[0x59fd], al */
    KG_T(0xb697) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb69a:
    KG_T(0xb69a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb69d) WB(SB[3]+0x63b4UL,(R[0]&0xffUL)); /* mov bds:[0x63b4], al */
    KG_T(0xb6a0) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb6a3:
    KG_T(0xb6a3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb6a6) WB(SB[3]+0x63f3UL,(R[0]&0xffUL)); /* mov bds:[0x63f3], al */
    KG_T(0xb6a9) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb6ac:
    KG_T(0xb6ac) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb6b0) if (!ZF) goto L_b6b6; /* jcc 0xb6b6 */
    KG_T(0xb6b2) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0xb6b4) goto L_b6b9; /* jmp 0xb6b9 */
 L_b6b6:
    KG_T(0xb6b6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_b6b9:
    KG_T(0xb6b9) WB(SB[3]+0x570dUL,(R[0]&0xffUL)); /* mov bds:[0x570d], al */
  case 0xb6bc:
    KG_T(0xb6bc) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb6c0) if (!ZF) goto L_b6c6; /* jcc 0xb6c6 */
    KG_T(0xb6c2) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0xb6c4) goto L_b6c9; /* jmp 0xb6c9 */
 L_b6c6:
    KG_T(0xb6c6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_b6c9:
    KG_T(0xb6c9) WB(SB[3]+0x572aUL,(R[0]&0xffUL)); /* mov bds:[0x572a], al */
    KG_T(0xb6cc) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb6cf:
    KG_T(0xb6cf) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb6d1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb6d4) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xb6d6) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0xb6d8) if (ZF) goto L_b6e4; /* jcc 0xb6e4 */
    KG_T(0xb6da) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xb6db) if (ZF) goto L_b6f2; /* jcc 0xb6f2 */
    KG_T(0xb6dd) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xb6de) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xb6df) if (ZF) goto L_b704; /* jcc 0xb704 */
    KG_T(0xb6e1) goto L_b570; /* jmp 0xb570 */
 L_b6e4:
    KG_T(0xb6e4) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xb6e6) WW(SB[3]+0x571aUL,(R[0]&0xffffUL)); /* mov wds:[0x571a], ax */
    KG_T(0xb6e9) WW(SB[3]+0x7238UL,(R[0]&0xffffUL)); /* mov wds:[0x7238], ax */
 L_b6ec:
    KG_T(0xb6ec) WW(SB[3]+0x59f2UL,(R[0]&0xffffUL)); /* mov wds:[0x59f2], ax */
    KG_T(0xb6ef) { IP=0xb825; return 1; } /* jmp 0xb825 */
 L_b6f2:
    KG_T(0xb6f2) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xb6f4) if (SF==OF) goto L_b6fb; /* jcc 0xb6fb */
    KG_T(0xb6f6) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xb6f9) goto L_b6fe; /* jmp 0xb6fe */
 L_b6fb:
    KG_T(0xb6fb) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_b6fe:
    KG_T(0xb6fe) WW(SB[3]+0x571aUL,(R[0]&0xffffUL)); /* mov wds:[0x571a], ax */
    KG_T(0xb701) goto L_b570; /* jmp 0xb570 */
 L_b704:
    KG_T(0xb704) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb707) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb709) goto L_b6ec; /* jmp 0xb6ec */
  case 0xb70b:
    KG_T(0xb70b) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xb70d) if (!ZF) goto L_b71a; /* jcc 0xb71a */
    KG_T(0xb70f) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xb711) if (!ZF) goto L_b71a; /* jcc 0xb71a */
    KG_T(0xb713) t=RB(SB[3]+0x6e90UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6e90], 0x0 */
    KG_T(0xb718) if (ZF) goto L_b71d; /* jcc 0xb71d */
 L_b71a:
    KG_T(0xb71a) { IP=0xb825; return 1; } /* jmp 0xb825 */
 L_b71d:
    KG_T(0xb71d) ; /* nop  */
    KG_T(0xb71e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb71f) PUSH16(0xb722UL); { IP=0x833a; return 1; } /* call 0x833a */
  case 0xb722:
    KG_T(0xb722) WB(SB[3]+0x6e90UL,0x1UL); /* mov bds:[0x6e90], 0x1 */
    KG_T(0xb727) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb72a:
    KG_T(0xb72a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb72c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb72f) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xb731) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0xb733) if (ZF) goto L_b73b; /* jcc 0xb73b */
    KG_T(0xb735) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xb736) if (ZF) goto L_b744; /* jcc 0xb744 */
    KG_T(0xb738) { IP=0xb825; return 1; } /* jmp 0xb825 */
 L_b73b:
    KG_T(0xb73b) WW(SB[3]+0x59feUL,0x0UL); /* mov wds:[0x59fe], 0x0 */
    KG_T(0xb741) { IP=0xb825; return 1; } /* jmp 0xb825 */
 L_b744:
    KG_T(0xb744) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb747) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb749) WW(SB[3]+0x59feUL,(R[0]&0xffffUL)); /* mov wds:[0x59fe], ax */
    KG_T(0xb74c) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb74f:
    KG_T(0xb74f) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xb751) if (!ZF) goto L_b757; /* jcc 0xb757 */
    KG_T(0xb753) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xb755) if (ZF) goto L_b75a; /* jcc 0xb75a */
 L_b757:
    KG_T(0xb757) { IP=0xb825; return 1; } /* jmp 0xb825 */
 L_b75a:
    KG_T(0xb75a) t=RB(SB[3]+0x6e90UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6e90], 0x1 */
    KG_T(0xb75f) if (!ZF) goto L_b766; /* jcc 0xb766 */
    KG_T(0xb761) ; /* nop  */
    KG_T(0xb762) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb763) PUSH16(0xb766UL); { IP=0x8342; return 1; } /* call 0x8342 */
  case 0xb766: L_b766:
    KG_T(0xb766) WB(SB[3]+0x6e90UL,0x0UL); /* mov bds:[0x6e90], 0x0 */
    KG_T(0xb76b) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb76e:
    KG_T(0xb76e) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xb770) if (!ZF) goto L_b776; /* jcc 0xb776 */
    KG_T(0xb772) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xb774) if (ZF) goto L_b779; /* jcc 0xb779 */
 L_b776:
    KG_T(0xb776) { IP=0xb825; return 1; } /* jmp 0xb825 */
 L_b779:
    KG_T(0xb779) t=RB(SB[3]+0x6e90UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6e90], 0x1 */
    KG_T(0xb77e) if (!ZF) goto L_b785; /* jcc 0xb785 */
    KG_T(0xb780) ; /* nop  */
    KG_T(0xb781) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb782) PUSH16(0xb785UL); { IP=0x8342; return 1; } /* call 0x8342 */
  case 0xb785: L_b785:
    KG_T(0xb785) WB(SB[3]+0x6e90UL,0x2UL); /* mov bds:[0x6e90], 0x2 */
    KG_T(0xb78a) { IP=0xb825; return 1; } /* jmp 0xb825 */
  case 0xb78d:
    KG_T(0xb78d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb78f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb792) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xb794) t=(R[0]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x14 */
    KG_T(0xb797) if ((CF||ZF)) goto L_b79c; /* jcc 0xb79c */
    KG_T(0xb799) { IP=0xb825; return 1; } /* jmp 0xb825 */
 L_b79c:
    KG_T(0xb79c) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0xb79e) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xb79f) IP=(unsigned)RW(SB[1]+((R[3]+0xb7a4UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xb7a4] */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_86(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb7ce:
    KG_T(0xb7ce) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb7d0) WB(SB[3]+0x5712UL,(R[0]&0xffUL)); /* mov bds:[0x5712], al */
    KG_T(0xb7d3) WB(SB[3]+0x63c1UL,(R[0]&0xffUL)); /* mov bds:[0x63c1], al */
    KG_T(0xb7d6) WB(SB[3]+0x4680UL,(R[0]&0xffUL)); /* mov bds:[0x4680], al */
    KG_T(0xb7d9) WB(SB[3]+0x6676UL,(R[0]&0xffUL)); /* mov bds:[0x6676], al */
    KG_T(0xb7dc) WB(SB[3]+0x570eUL,(R[0]&0xffUL)); /* mov bds:[0x570e], al */
    KG_T(0xb7df) WB(SB[3]+0x63baUL,(R[0]&0xffUL)); /* mov bds:[0x63ba], al */
    KG_T(0xb7e2) WB(SB[3]+0x63beUL,(R[0]&0xffUL)); /* mov bds:[0x63be], al */
    KG_T(0xb7e5) goto L_b822; /* jmp 0xb822 */
  case 0xb7e7:
    KG_T(0xb7e7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb7ea) WB(SB[3]+0x5712UL,(R[0]&0xffUL)); /* mov bds:[0x5712], al */
    KG_T(0xb7ed) goto L_b825; /* jmp 0xb825 */
  case 0xb7ef:
    KG_T(0xb7ef) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb7f2) WB(SB[3]+0x63c1UL,(R[0]&0xffUL)); /* mov bds:[0x63c1], al */
    KG_T(0xb7f5) goto L_b825; /* jmp 0xb825 */
  case 0xb7f7:
    KG_T(0xb7f7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb7fa) WB(SB[3]+0x4680UL,(R[0]&0xffUL)); /* mov bds:[0x4680], al */
    KG_T(0xb7fd) goto L_b825; /* jmp 0xb825 */
  case 0xb7ff:
    KG_T(0xb7ff) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb802) WB(SB[3]+0x6676UL,(R[0]&0xffUL)); /* mov bds:[0x6676], al */
    KG_T(0xb805) goto L_b825; /* jmp 0xb825 */
  case 0xb807:
    KG_T(0xb807) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb80a) WB(SB[3]+0x570eUL,(R[0]&0xffUL)); /* mov bds:[0x570e], al */
    KG_T(0xb80d) goto L_b825; /* jmp 0xb825 */
  case 0xb80f:
    KG_T(0xb80f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb812) WB(SB[3]+0x63baUL,(R[0]&0xffUL)); /* mov bds:[0x63ba], al */
    KG_T(0xb815) goto L_b825; /* jmp 0xb825 */
  case 0xb817:
    KG_T(0xb817) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb81a) WB(SB[3]+0x63beUL,(R[0]&0xffUL)); /* mov bds:[0x63be], al */
    KG_T(0xb81d) goto L_b825; /* jmp 0xb825 */
  case 0xb81f:
    KG_T(0xb81f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_b822:
    KG_T(0xb822) WB(SB[3]+0x470aUL,(R[0]&0xffUL)); /* mov bds:[0x470a], al */
  case 0xb825: L_b825:
    KG_T(0xb825) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb827) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb828) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb829) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb82b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb82c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb830:
    KG_T(0xb830) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb831) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb833) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0xb836) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb837) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb838) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x84UL); /* mov bss:[bp+0xfff8], 0x84 */
    KG_T(0xb83c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xb83f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xb842) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb843) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff9UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff9] */
    KG_T(0xb846) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb848) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb849) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xb84a) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0xb84c) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xb84d) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xb84e) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0xb84f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb850) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffe], 0x0 */
    KG_T(0xb854) t=RB(SB[3]+0x6e90UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6e90], 0x1 */
    KG_T(0xb859) if (!ZF) goto L_b860; /* jcc 0xb860 */
    KG_T(0xb85b) ; /* nop  */
    KG_T(0xb85c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb85d) PUSH16(0xb860UL); { IP=0x8342; return 1; } /* call 0x8342 */
  case 0xb860: L_b860:
    KG_T(0xb860) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0xb863) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb864) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb865) ; /* nop  */
    KG_T(0xb866) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb867) PUSH16(0xb86aUL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0xb86a:
    KG_T(0xb86a) t=RB(SB[3]+0x6e90UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6e90], 0x1 */
    KG_T(0xb86f) if (!ZF) goto L_b876; /* jcc 0xb876 */
    KG_T(0xb871) ; /* nop  */
    KG_T(0xb872) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb873) PUSH16(0xb876UL); { IP=0x833a; return 1; } /* call 0x833a */
  case 0xb876: L_b876:
    KG_T(0xb876) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb877) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb878) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb87a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb87b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb882:
    KG_T(0xb882) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb884) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb886:
    KG_T(0xb886) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb887) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb889) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb88c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb88d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xb890) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a18UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5a18] */
    KG_T(0xb894) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xb895) ; /* nop  */
    KG_T(0xb896) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb897) PUSH16(0xb89aUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xb89a: L_b89a:
    KG_T(0xb89a) ; /* nop  */
    KG_T(0xb89b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb89c) PUSH16(0xb89fUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xb89f:
    KG_T(0xb89f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb8a1) ; /* nop  */
    KG_T(0xb8a2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb8a3) PUSH16(0xb8a6UL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0xb8a6:
    KG_T(0xb8a6) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb8a8) if (ZF) goto L_b8b4; /* jcc 0xb8b4 */
    KG_T(0xb8aa) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0xb8ad) if (ZF) goto L_b8b4; /* jcc 0xb8b4 */
    KG_T(0xb8af) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xb8b2) if (!ZF) goto L_b89a; /* jcc 0xb89a */
 L_b8b4:
    KG_T(0xb8b4) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0xb8b7) if (ZF) goto L_b8d0; /* jcc 0xb8d0 */
    KG_T(0xb8b9) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xb8bc) if (ZF) goto L_b8d0; /* jcc 0xb8d0 */
    KG_T(0xb8be) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb8c0) ; /* nop  */
    KG_T(0xb8c1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb8c2) PUSH16(0xb8c5UL); goto L_b8e0; /* call 0xb8e0 */
  case 0xb8c5:
    KG_T(0xb8c5) t=(R[0]&0xffUL); v=0x85UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x85 */
    KG_T(0xb8c7) if (ZF) goto L_b8d8; /* jcc 0xb8d8 */
    KG_T(0xb8c9) ; /* nop  */
    KG_T(0xb8ca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb8cb) PUSH16(0xb8ceUL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0xb8ce:
    KG_T(0xb8ce) goto L_b8d8; /* jmp 0xb8d8 */
 L_b8d0:
    KG_T(0xb8d0) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb8d3) ; /* nop  */
    KG_T(0xb8d4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb8d5) PUSH16(0xb8d8UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xb8d8: L_b8d8:
    KG_T(0xb8d8) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb8da) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb8db) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb8dd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb8de) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb8e0: L_b8e0:
    KG_T(0xb8e0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb8e1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb8e3) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xb8e6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb8e7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb8e8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb8e9) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xb8eb) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xb8ef) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffUL)); /* mov bss:[bp+0xfff6], dl */
    KG_T(0xb8f2) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_b8f5:
    KG_T(0xb8f5) ; /* nop  */
    KG_T(0xb8f6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb8f7) PUSH16(0xb8faUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xb8fa:
    KG_T(0xb8fa) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xb8fc) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xb8fd) if (ZF) goto L_b925; /* jcc 0xb925 */
    KG_T(0xb8ff) t=(R[0]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xa */
    KG_T(0xb902) if (SF!=OF) goto L_b918; /* jcc 0xb918 */
    KG_T(0xb904) if (OF) goto L_b918; /* jcc 0xb918 */
    KG_T(0xb906) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); ZF=(u)==0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xb907) if ((ZF||(SF!=OF))) goto L_b925; /* jcc 0xb925 */
    KG_T(0xb909) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x3 */
    KG_T(0xb90c) if (ZF) goto L_b925; /* jcc 0xb925 */
    KG_T(0xb90e) t=(R[0]&0xffffUL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x13 */
    KG_T(0xb911) if (ZF) goto L_b925; /* jcc 0xb925 */
    KG_T(0xb913) t=(R[0]&0xffffUL); v=0x5fUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5f */
    KG_T(0xb916) if (ZF) goto L_b925; /* jcc 0xb925 */
 L_b918:
    KG_T(0xb918) t=(R[6]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x8 */
    KG_T(0xb91b) if (ZF) goto L_b94e; /* jcc 0xb94e */
    KG_T(0xb91d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xb91f) WB(SB[2]+((R[5]+R[6]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfff6], al */
    KG_T(0xb922) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb923) goto L_b929; /* jmp 0xb929 */
 L_b925:
    KG_T(0xb925) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_b929:
    KG_T(0xb929) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb92d) if (ZF) goto L_b8f5; /* jcc 0xb8f5 */
    KG_T(0xb92f) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb932) ; /* nop  */
    KG_T(0xb933) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb934) PUSH16(0xb937UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xb937:
    KG_T(0xb937) WB(SB[2]+((R[5]+R[6]+0xfff6UL)&0xffffUL),0x0UL); /* mov bss:[bp+si+0xfff6], 0x0 */
    KG_T(0xb93b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0xb93e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb93f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb940) ; /* nop  */
    KG_T(0xb941) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb942) PUSH16(0xb945UL); { IP=0x6488; return 1; } /* call 0x6488 */
  case 0xb945:
    KG_T(0xb945) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb948) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb94a) if (ZF) goto L_b961; /* jcc 0xb961 */
    KG_T(0xb94c) goto L_b96d; /* jmp 0xb96d */
 L_b94e:
    KG_T(0xb94e) ; /* nop  */
    KG_T(0xb94f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb950) PUSH16(0xb953UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xb953:
    KG_T(0xb953) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb955) ; /* nop  */
    KG_T(0xb956) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb957) PUSH16(0xb95aUL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0xb95a:
    KG_T(0xb95a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb95c) if (!ZF) goto L_b961; /* jcc 0xb961 */
    KG_T(0xb95e) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb95f) if (!ZF) goto L_b94e; /* jcc 0xb94e */
 L_b961:
    KG_T(0xb961) R[0]=(R[0]&0xffff0000UL)|((0xf1UL)&0xffffUL); /* mov ax, 0xf1 */
    KG_T(0xb964) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb965) ; /* nop  */
    KG_T(0xb966) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb967) PUSH16(0xb96aUL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0xb96a:
    KG_T(0xb96a) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xb96b) R[0]=(R[0]&0xffffff00UL)|((0x85UL)&0xffUL); /* mov al, 0x85 */
 L_b96d:
    KG_T(0xb96d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb96e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb96f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb971) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb972) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_87(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb974:
    KG_T(0xb974) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb975) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb977) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0xb97a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb97b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb97c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xe] */
    KG_T(0xb97f) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0xb982) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wes:[si] */
    KG_T(0xb985) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[si+0x2] */
    KG_T(0xb989) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xb98c) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff0], dx */
    KG_T(0xb98f) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xb992) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0xb996) u=((R[0]&0xffffUL))|(RW(SB[0]+((R[3])&0xffffUL))); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wes:[bx] */
    KG_T(0xb999) if (!ZF) goto L_b99e; /* jcc 0xb99e */
    KG_T(0xb99b) goto L_bb23; /* jmp 0xbb23 */
 L_b99e:
    KG_T(0xb99e) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx] */
    KG_T(0xb9a1) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x1 */
    KG_T(0xb9a5) if (!ZF) goto L_b9b1; /* jcc 0xb9b1 */
    KG_T(0xb9a7) t=RW(SB[3]+0x366bUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x366b], 0x0 */
    KG_T(0xb9ac) if (!ZF) goto L_b9b1; /* jcc 0xb9b1 */
    KG_T(0xb9ae) goto L_bb23; /* jmp 0xbb23 */
 L_b9b1:
    KG_T(0xb9b1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb9b3) WW(SB[3]+0x7236UL,0x0UL); /* mov wds:[0x7236], 0x0 */
    KG_T(0xb9b9) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb9bc) WB(SB[3]+0x6639UL,(R[0]&0xffUL)); /* mov bds:[0x6639], al */
    KG_T(0xb9bf) t=RW(SB[2]+((R[5]+0x12UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x12UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x12] */
    KG_T(0xb9c2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xb9c5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0x2] */
    KG_T(0xb9c9) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xb9cb) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xb9ce) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xb9d0) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb9d2) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x7e */
    KG_T(0xb9d6) if (!ZF) goto L_b9d9; /* jcc 0xb9d9 */
    KG_T(0xb9d8) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_b9d9:
    KG_T(0xb9d9) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff2], di */
    KG_T(0xb9dc) t=RW(SB[2]+((R[5]+0x14UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x14] */
    KG_T(0xb9df) t=RW(SB[2]+((R[5]+0x12UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x12] */
    KG_T(0xb9e2) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0xb9e5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb9e6) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb9e9) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb9ec) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb9ef) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb9f2) ; /* nop  */
    KG_T(0xb9f3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb9f4) PUSH16(0xb9f7UL); { IP=0xc084; return 1; } /* call 0xc084 */
  case 0xb9f7:
    KG_T(0xb9f7) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb9f9) if (!ZF) goto L_b9fe; /* jcc 0xb9fe */
    KG_T(0xb9fb) goto L_bb25; /* jmp 0xbb25 */
 L_b9fe:
    KG_T(0xb9fe) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x44d8UL))&0xffffUL); /* mov ax, wds:[0x44d8] */
    KG_T(0xba01) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x44daUL))&0xffffUL); /* mov dx, wds:[0x44da] */
    KG_T(0xba05) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xba07) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xba0a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x44dcUL))&0xffffUL); /* mov cx, wds:[0x44dc] */
    KG_T(0xba0e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x44deUL))&0xffffUL); /* mov bx, wds:[0x44de] */
    KG_T(0xba12) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0xba14) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
    KG_T(0xba17) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, ax */
    KG_T(0xba19) if (!CF) goto L_ba1e; /* jcc 0xba1e */
    KG_T(0xba1b) goto L_badc; /* jmp 0xbadc */
 L_ba1e:
    KG_T(0xba1e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xba22) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xba25) t=RB(SB[0]+((R[6])&0xffffUL)); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0xfd */
    KG_T(0xba29) if (!ZF) goto L_ba31; /* jcc 0xba31 */
    KG_T(0xba2b) t=(R[6]&0xffffUL); v=0x7UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x7 */
    KG_T(0xba2e) goto L_bad2; /* jmp 0xbad2 */
 L_ba31:
    KG_T(0xba31) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xba34) ; /* nop  */
    KG_T(0xba35) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xba36) PUSH16(0xba39UL); { IP=0x9e12; return 1; } /* call 0x9e12 */
  case 0xba39:
    KG_T(0xba39) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xba3b) if (!ZF) goto L_ba40; /* jcc 0xba40 */
    KG_T(0xba3d) goto L_bad2; /* jmp 0xbad2 */
 L_ba40:
    KG_T(0xba40) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0xba43) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffff] */
    KG_T(0xba46) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0xba49) WW(SB[3]+0x44dcUL,(R[0]&0xffffUL)); /* mov wds:[0x44dc], ax */
    KG_T(0xba4c) WW(SB[3]+0x44deUL,(R[1]&0xffffUL)); /* mov wds:[0x44de], cx */
    KG_T(0xba50) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff2] */
 L_ba53:
    KG_T(0xba53) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0xba56) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xba57) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xba5a) t=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2] */
    KG_T(0xba5e) t=RW(SB[0]+((R[3])&0xffffUL)); PUSH16(t); /* push wes:[bx] */
    KG_T(0xba61) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xba64) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xba67) ; /* nop  */
    KG_T(0xba68) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xba69) PUSH16(0xba6cUL); goto L_bb2e; /* call 0xbb2e */
  case 0xba6c:
    KG_T(0xba6c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xba6f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x7236UL))&0xffffUL); /* mov ax, wds:[0x7236] */
    KG_T(0xba72) ; /* nop  */
    KG_T(0xba73) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xba74) PUSH16(0xba77UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xba77:
    KG_T(0xba77) WW(SB[3]+0x7236UL,0x0UL); /* mov wds:[0x7236], 0x0 */
    KG_T(0xba7d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xba7e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xba80) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfffa] */
    KG_T(0xba83) if ((!CF&&!ZF)) goto L_ba9a; /* jcc 0xba9a */
    KG_T(0xba85) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xba88) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xba8b) ; /* nop  */
    KG_T(0xba8c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xba8d) PUSH16(0xba90UL); { IP=0x9e12; return 1; } /* call 0x9e12 */
  case 0xba90:
    KG_T(0xba90) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xba92) if (ZF) goto L_ba9a; /* jcc 0xba9a */
    KG_T(0xba94) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xba98) if (!ZF) goto L_ba53; /* jcc 0xba53 */
 L_ba9a:
    KG_T(0xba9a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xba9e) if (!ZF) goto L_badc; /* jcc 0xbadc */
    KG_T(0xbaa0) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], si */
    KG_T(0xbaa3) if (CF) goto L_baf5; /* jcc 0xbaf5 */
    KG_T(0xbaa5) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_baa8:
    KG_T(0xbaa8) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xbaab) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xbaae) ; /* nop  */
    KG_T(0xbaaf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbab0) PUSH16(0xbab3UL); { IP=0x9e12; return 1; } /* call 0x9e12 */
  case 0xbab3:
    KG_T(0xbab3) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xbab5) if (ZF) goto L_babe; /* jcc 0xbabe */
    KG_T(0xbab7) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xbab8) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xbaba) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xbabc) if ((CF||ZF)) goto L_baa8; /* jcc 0xbaa8 */
 L_babe:
    KG_T(0xbabe) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xbac1) WW(SB[3]+0x44d8UL,(R[6]&0xffffUL)); /* mov wds:[0x44d8], si */
    KG_T(0xbac5) WW(SB[3]+0x44daUL,(R[0]&0xffffUL)); /* mov wds:[0x44da], ax */
    KG_T(0xbac8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xbacb) WW(SB[3]+0x44dcUL,(R[7]&0xffffUL)); /* mov wds:[0x44dc], di */
    KG_T(0xbacf) WW(SB[3]+0x44deUL,(R[0]&0xffffUL)); /* mov wds:[0x44de], ax */
 L_bad2:
    KG_T(0xbad2) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xbad3) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xbad5) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, di */
    KG_T(0xbad7) if ((!CF&&!ZF)) goto L_badc; /* jcc 0xbadc */
    KG_T(0xbad9) goto L_ba1e; /* jmp 0xba1e */
 L_badc:
    KG_T(0xbadc) t=RB(SB[3]+0x6639UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6639], 0x0 */
    KG_T(0xbae1) if (ZF) goto L_bafd; /* jcc 0xbafd */
    KG_T(0xbae3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xbae6) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xbae9) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0xbaec) if (CF) goto L_bafa; /* jcc 0xbafa */
    KG_T(0xbaee) ; /* nop  */
    KG_T(0xbaef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbaf0) PUSH16(0xbaf3UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xbaf3:
    KG_T(0xbaf3) goto L_bafd; /* jmp 0xbafd */
 L_baf5:
    KG_T(0xbaf5) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0xbaf8) goto L_babe; /* jmp 0xbabe */
 L_bafa:
    KG_T(0xbafa) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
 L_bafd:
    KG_T(0xbafd) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xbb01) if (!ZF) goto L_bb1e; /* jcc 0xbb1e */
    KG_T(0xbb03) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xbb06) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffee] */
    KG_T(0xbb09) ; /* nop  */
    KG_T(0xbb0a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbb0b) PUSH16(0xbb0eUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xbb0e:
    KG_T(0xbb0e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0xbb11) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff0] */
    KG_T(0xbb14) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xbb17) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xbb1a) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
 L_bb1e:
    KG_T(0xbb1e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbb21) goto L_bb25; /* jmp 0xbb25 */
 L_bb23:
    KG_T(0xbb23) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_bb25:
    KG_T(0xbb25) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xbb26) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xbb27) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbb29) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbb2a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0xbb2e: L_bb2e:
    KG_T(0xbb2e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbb2f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbb31) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xbb34) t=RB(SB[3]+0x59fdUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x59fd], 0x0 */
    KG_T(0xbb39) if (ZF) goto L_bb3e; /* jcc 0xbb3e */
    KG_T(0xbb3b) { IP=0xbc05; return 1; } /* jmp 0xbc05 */
 L_bb3e:
    KG_T(0xbb3e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbb40) t=(R[0]&0xffffUL); v=0x65UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x65 */
    KG_T(0xbb43) t=(R[0]&0xffffUL); v=0x15UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x15 */
    KG_T(0xbb46) if ((!CF&&!ZF)) goto L_bb7c; /* jcc 0xbb7c */
    KG_T(0xbb48) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xbb4a) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xbb4b) IP=(unsigned)RW(SB[1]+((R[3]+0xbb50UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xbb50] */
 L_bb7c:
    KG_T(0xbb7c) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0xbb7f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbb80) ; /* nop  */
    KG_T(0xbb81) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbb82) PUSH16(0xbb85UL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0xbb85:
    KG_T(0xbb85) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xbb86) { IP=0xbc05; return 1; } /* jmp 0xbc05 */
  case 0xbb88:
    KG_T(0xbb88) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xbb8b) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xbb8e) ; /* nop  */
    KG_T(0xbb8f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbb90) PUSH16(0xbb93UL); { IP=0xbcf6; return 1; } /* call 0xbcf6 */
  case 0xbb93:
    KG_T(0xbb93) { IP=0xbced; return 1; } /* jmp 0xbced */
  case 0xbb96:
    KG_T(0xbb96) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xbb99) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xbb9c) ; /* nop  */
    KG_T(0xbb9d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbb9e) PUSH16(0xbba1UL); { IP=0xbd12; return 1; } /* call 0xbd12 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_88(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xbba1:
    KG_T(0xbba1) goto L_bced; /* jmp 0xbced */
  case 0xbba4:
    KG_T(0xbba4) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xbba7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xbbaa) ; /* nop  */
    KG_T(0xbbab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbbac) PUSH16(0xbbafUL); { IP=0xbdc8; return 1; } /* call 0xbdc8 */
  case 0xbbaf:
    KG_T(0xbbaf) goto L_bced; /* jmp 0xbced */
  case 0xbbb2:
    KG_T(0xbbb2) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xbbb5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xbbb8) ; /* nop  */
    KG_T(0xbbb9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbbba) PUSH16(0xbbbdUL); { IP=0xbde6; return 1; } /* call 0xbde6 */
  case 0xbbbd:
    KG_T(0xbbbd) goto L_bced; /* jmp 0xbced */
  case 0xbbc0:
    KG_T(0xbbc0) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xbbc3) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xbbc6) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xbbc9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xbbcc) ; /* nop  */
    KG_T(0xbbcd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbbce) PUSH16(0xbbd1UL); { IP=0xbe18; return 1; } /* call 0xbe18 */
  case 0xbbd1:
    KG_T(0xbbd1) goto L_bced; /* jmp 0xbced */
  case 0xbbd4:
    KG_T(0xbbd4) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xbbd7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xbbda) ; /* nop  */
    KG_T(0xbbdb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbbdc) PUSH16(0xbbdfUL); { IP=0xbf18; return 1; } /* call 0xbf18 */
  case 0xbbdf:
    KG_T(0xbbdf) goto L_bced; /* jmp 0xbced */
  case 0xbbe2:
    KG_T(0xbbe2) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xbbe5) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xbbe8) ; /* nop  */
    KG_T(0xbbe9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbbea) PUSH16(0xbbedUL); { IP=0xbf72; return 1; } /* call 0xbf72 */
  case 0xbbed:
    KG_T(0xbbed) goto L_bced; /* jmp 0xbced */
  case 0xbbf0:
    KG_T(0xbbf0) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xbbf3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xbbf6) ; /* nop  */
    KG_T(0xbbf7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbbf8) PUSH16(0xbbfbUL); { IP=0xbf8e; return 1; } /* call 0xbf8e */
  case 0xbbfb:
    KG_T(0xbbfb) goto L_bced; /* jmp 0xbced */
  case 0xbbfe:
    KG_T(0xbbfe) t=RB(SB[3]+0x4704UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4704], 0x1 */
    KG_T(0xbc03) if (!ZF) goto L_bc0a; /* jcc 0xbc0a */
  case 0xbc05: L_bc05:
    KG_T(0xbc05) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xbc07) goto L_bced; /* jmp 0xbced */
 L_bc0a:
    KG_T(0xbc0a) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xbc0d) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xbc10) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xbc13) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xbc16) ; /* nop  */
    KG_T(0xbc17) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbc18) PUSH16(0xbc1bUL); { IP=0xbfaa; return 1; } /* call 0xbfaa */
  case 0xbc1b:
    KG_T(0xbc1b) goto L_bced; /* jmp 0xbced */
  case 0xbc1e:
    KG_T(0xbc1e) t=RB(SB[3]+0x5a1cUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a1c], 0x2 */
    KG_T(0xbc23) if (!ZF) goto L_bc05; /* jcc 0xbc05 */
    KG_T(0xbc25) t=RB(SB[3]+0x59f4UL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x59f4], 0x5 */
    KG_T(0xbc2a) if (!ZF) goto L_bc05; /* jcc 0xbc05 */
 L_bc2c:
    KG_T(0xbc2c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xbc2e) goto L_bced; /* jmp 0xbced */
  case 0xbc31:
    KG_T(0xbc31) t=RB(SB[3]+0x5a1cUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a1c], 0x2 */
    KG_T(0xbc36) if (!ZF) goto L_bc3d; /* jcc 0xbc3d */
    KG_T(0xbc38) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x59f4UL))&0xffUL); /* mov al, bds:[0x59f4] */
    KG_T(0xbc3b) goto L_bc40; /* jmp 0xbc40 */
 L_bc3d:
    KG_T(0xbc3d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a1cUL))&0xffUL); /* mov al, bds:[0x5a1c] */
 L_bc40:
    KG_T(0xbc40) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xa */
    KG_T(0xbc42) if (ZF) goto L_bc2c; /* jcc 0xbc2c */
    KG_T(0xbc44) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x6 */
    KG_T(0xbc46) if (ZF) goto L_bc2c; /* jcc 0xbc2c */
    KG_T(0xbc48) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x9 */
    KG_T(0xbc4a) if (ZF) goto L_bc2c; /* jcc 0xbc2c */
    KG_T(0xbc4c) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x1 */
    KG_T(0xbc4e) if (ZF) goto L_bc2c; /* jcc 0xbc2c */
    KG_T(0xbc50) goto L_bc05; /* jmp 0xbc05 */
  case 0xbc52:
    KG_T(0xbc52) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5712UL))&0xffUL); /* mov al, bds:[0x5712] */
    KG_T(0xbc55) goto L_bced; /* jmp 0xbced */
  case 0xbc58:
    KG_T(0xbc58) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4680UL))&0xffUL); /* mov al, bds:[0x4680] */
    KG_T(0xbc5b) goto L_bced; /* jmp 0xbced */
  case 0xbc5e:
    KG_T(0xbc5e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x6676UL))&0xffUL); /* mov al, bds:[0x6676] */
    KG_T(0xbc61) goto L_bced; /* jmp 0xbced */
  case 0xbc64:
    KG_T(0xbc64) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x570eUL))&0xffUL); /* mov al, bds:[0x570e] */
    KG_T(0xbc67) goto L_bced; /* jmp 0xbced */
  case 0xbc6a:
    KG_T(0xbc6a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x63baUL))&0xffUL); /* mov al, bds:[0x63ba] */
    KG_T(0xbc6d) goto L_bced; /* jmp 0xbced */
  case 0xbc6f:
    KG_T(0xbc6f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x63beUL))&0xffUL); /* mov al, bds:[0x63be] */
    KG_T(0xbc72) goto L_bced; /* jmp 0xbced */
  case 0xbc74:
    KG_T(0xbc74) t=RB(SB[3]+0x6676UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6676], 0x0 */
    KG_T(0xbc79) if (!ZF) goto L_bc2c; /* jcc 0xbc2c */
    KG_T(0xbc7b) t=RB(SB[3]+0x570eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x570e], 0x0 */
    KG_T(0xbc80) if (!ZF) goto L_bc2c; /* jcc 0xbc2c */
    KG_T(0xbc82) t=RB(SB[3]+0x63baUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63ba], 0x0 */
    KG_T(0xbc87) if (!ZF) goto L_bc2c; /* jcc 0xbc2c */
    KG_T(0xbc89) t=RB(SB[3]+0x63beUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63be], 0x0 */
    KG_T(0xbc8e) if (!ZF) goto L_bc2c; /* jcc 0xbc2c */
    KG_T(0xbc90) goto L_bc05; /* jmp 0xbc05 */
  case 0xbc93:
    KG_T(0xbc93) t=RB(SB[3]+0x63baUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63ba], 0x0 */
    KG_T(0xbc98) if (!ZF) goto L_bc9d; /* jcc 0xbc9d */
    KG_T(0xbc9a) goto L_bc05; /* jmp 0xbc05 */
 L_bc9d:
    KG_T(0xbc9d) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xbca0) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xbca3) ; /* nop  */
    KG_T(0xbca4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbca5) PUSH16(0xbca8UL); { IP=0xbfec; return 1; } /* call 0xbfec */
  case 0xbca8:
    KG_T(0xbca8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xbcaa) if (ZF) goto L_bcbd; /* jcc 0xbcbd */
    KG_T(0xbcac) goto L_bc2c; /* jmp 0xbc2c */
  case 0xbcaf:
    KG_T(0xbcaf) t=RB(SB[3]+0x6676UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6676], 0x0 */
    KG_T(0xbcb4) if (ZF) goto L_bcbd; /* jcc 0xbcbd */
    KG_T(0xbcb6) t=RB(SB[3]+0x6677UL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6677], 0x20 */
    KG_T(0xbcbb) if (ZF) goto L_bcc0; /* jcc 0xbcc0 */
 L_bcbd:
    KG_T(0xbcbd) goto L_bc05; /* jmp 0xbc05 */
 L_bcc0:
    KG_T(0xbcc0) t=RB(SB[3]+0x3fd2UL); v=0x61UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x3fd2], 0x61 */
    KG_T(0xbcc5) if (CF) goto L_bcd1; /* jcc 0xbcd1 */
    KG_T(0xbcc7) t=RB(SB[3]+0x3fd2UL); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x3fd2], 0x7a */
    KG_T(0xbccc) if ((!CF&&!ZF)) goto L_bcd1; /* jcc 0xbcd1 */
    KG_T(0xbcce) goto L_bc2c; /* jmp 0xbc2c */
 L_bcd1:
    KG_T(0xbcd1) t=RB(SB[3]+0x3fd2UL); v=0x41UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x3fd2], 0x41 */
    KG_T(0xbcd6) if (CF) goto L_bcdf; /* jcc 0xbcdf */
    KG_T(0xbcd8) t=RB(SB[3]+0x3fd2UL); v=0x5aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x3fd2], 0x5a */
    KG_T(0xbcdd) if ((CF||ZF)) goto L_bce2; /* jcc 0xbce2 */
 L_bcdf:
    KG_T(0xbcdf) goto L_bc05; /* jmp 0xbc05 */
 L_bce2:
    KG_T(0xbce2) goto L_bc2c; /* jmp 0xbc2c */
  case 0xbce5:
    KG_T(0xbce5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x63c1UL))&0xffUL); /* mov al, bds:[0x63c1] */
    KG_T(0xbce8) goto L_bced; /* jmp 0xbced */
  case 0xbcea:
    KG_T(0xbcea) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x470aUL))&0xffUL); /* mov al, bds:[0x470a] */
  case 0xbced: L_bced:
    KG_T(0xbced) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbcef) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbcf0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xbcf6:
    KG_T(0xbcf6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbcf7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbcf9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xbcfc) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xbcff) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xbd01) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x16ea] */
    KG_T(0xbd05) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0xbd07) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0xbd09) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xbd0b) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0xbd0d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbd0e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xbd12:
    KG_T(0xbd12) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbd13) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbd15) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbd16) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbd19) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbd1a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbd1b) ; /* nop  */
    KG_T(0xbd1c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbd1d) PUSH16(0xbd20UL); { IP=0xc048; return 1; } /* call 0xc048 */
  case 0xbd20:
    KG_T(0xbd20) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbd22) t=(R[6]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2d */
    KG_T(0xbd25) if (!ZF) goto L_bd2c; /* jcc 0xbd2c */
    KG_T(0xbd27) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xbd29) { IP=0xbdc1; return 1; } /* jmp 0xbdc1 */
 L_bd2c:
    KG_T(0xbd2c) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xbd2f) if (ZF) goto L_bd34; /* jcc 0xbd34 */
    KG_T(0xbd31) { IP=0xbdbf; return 1; } /* jmp 0xbdbf */
 L_bd34:
    KG_T(0xbd34) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbd37) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbd38) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbd39) ; /* nop  */
    KG_T(0xbd3a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbd3b) PUSH16(0xbd3eUL); { IP=0xc048; return 1; } /* call 0xc048 */
  case 0xbd3e:
    KG_T(0xbd3e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbd40) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x22 */
    KG_T(0xbd43) if (ZF) goto L_bd34; /* jcc 0xbd34 */
    KG_T(0xbd45) t=(R[6]&0xffffUL); v=0xafUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xaf */
    KG_T(0xbd49) if (ZF) goto L_bd34; /* jcc 0xbd34 */
    KG_T(0xbd4b) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0xbd4e) if (ZF) goto L_bd34; /* jcc 0xbd34 */
    KG_T(0xbd50) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7d */
    KG_T(0xbd53) if (ZF) goto L_bd34; /* jcc 0xbd34 */
    KG_T(0xbd55) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x5d */
    KG_T(0xbd58) if (ZF) goto L_bd34; /* jcc 0xbd34 */
    KG_T(0xbd5a) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x29 */
    KG_T(0xbd5d) if (ZF) goto L_bd34; /* jcc 0xbd34 */
    KG_T(0xbd5f) ; /* nop  */
    KG_T(0xbd60) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbd61) PUSH16(0xbd64UL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0xbd64:
    KG_T(0xbd64) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xbd66) if (ZF) { IP=0xbdbf; return 1; } /* jcc 0xbdbf */
    KG_T(0xbd68) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xbd6b) if (!ZF) { IP=0xbda0; return 1; } /* jcc 0xbda0 */
    KG_T(0xbd6d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbd70) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbd71) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbd72) ; /* nop  */
    KG_T(0xbd73) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbd74) PUSH16(0xbd77UL); { IP=0xc048; return 1; } /* call 0xc048 */
  case 0xbd77:
    KG_T(0xbd77) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbd79) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xbd7c) if (!ZF) { IP=0xbd9b; return 1; } /* jcc 0xbd9b */
    KG_T(0xbd7e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbd81) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbd82) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbd83) ; /* nop  */
    KG_T(0xbd84) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbd85) PUSH16(0xbd88UL); { IP=0xc048; return 1; } /* call 0xc048 */
  case 0xbd88:
    KG_T(0xbd88) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x20 */
    KG_T(0xbd8b) if (!ZF) { IP=0xbdba; return 1; } /* jcc 0xbdba */
    KG_T(0xbd8d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbd90) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbd91) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbd92) ; /* nop  */
    KG_T(0xbd93) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbd94) PUSH16(0xbd97UL); { IP=0xc048; return 1; } /* call 0xc048 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_89(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xbd97:
    KG_T(0xbd97) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xbd99) goto L_bdb8; /* jmp 0xbdb8 */
  case 0xbd9b:
    KG_T(0xbd9b) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xbd9e) goto L_bdb8; /* jmp 0xbdb8 */
  case 0xbda0:
    KG_T(0xbda0) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0xbda3) if (!ZF) goto L_bdbf; /* jcc 0xbdbf */
    KG_T(0xbda5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbda8) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbda9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbdaa) ; /* nop  */
    KG_T(0xbdab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbdac) PUSH16(0xbdafUL); { IP=0xc048; return 1; } /* call 0xc048 */
  case 0xbdaf:
    KG_T(0xbdaf) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbdb1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xbdb3) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x33b3], 0x2 */
 L_bdb8:
    KG_T(0xbdb8) if (ZF) goto L_bdbf; /* jcc 0xbdbf */
  case 0xbdba:
    KG_T(0xbdba) WB(SB[3]+0x6639UL,0x1UL); /* mov bds:[0x6639], 0x1 */
  case 0xbdbf: L_bdbf:
    KG_T(0xbdbf) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0xbdc1:
    KG_T(0xbdc1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xbdc2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbdc4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbdc5) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xbdc8:
    KG_T(0xbdc8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbdc9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbdcb) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbdce) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbdcf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbdd0) ; /* nop  */
    KG_T(0xbdd1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbdd2) PUSH16(0xbdd5UL); { IP=0xc048; return 1; } /* call 0xc048 */
  case 0xbdd5:
    KG_T(0xbdd5) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0xbdd8) if (ZF) goto L_bdde; /* jcc 0xbdde */
    KG_T(0xbdda) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xbddc) goto L_bde0; /* jmp 0xbde0 */
 L_bdde:
    KG_T(0xbdde) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_bde0:
    KG_T(0xbde0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbde2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbde3) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xbde6:
    KG_T(0xbde6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbde7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbde9) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbdec) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbded) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbdee) ; /* nop  */
    KG_T(0xbdef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbdf0) PUSH16(0xbdf3UL); { IP=0xc048; return 1; } /* call 0xc048 */
  case 0xbdf3:
    KG_T(0xbdf3) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0xbdf6) if (!ZF) goto L_be10; /* jcc 0xbe10 */
    KG_T(0xbdf8) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbdfb) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbdfc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbdfd) ; /* nop  */
    KG_T(0xbdfe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbdff) PUSH16(0xbe02UL); { IP=0xc048; return 1; } /* call 0xc048 */
  case 0xbe02:
    KG_T(0xbe02) ; /* nop  */
    KG_T(0xbe03) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbe04) PUSH16(0xbe07UL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0xbe07:
    KG_T(0xbe07) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xbe09) if (ZF) goto L_be10; /* jcc 0xbe10 */
    KG_T(0xbe0b) WB(SB[3]+0x6639UL,0x1UL); /* mov bds:[0x6639], 0x1 */
 L_be10:
    KG_T(0xbe10) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xbe12) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbe14) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbe15) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xbe18:
    KG_T(0xbe18) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbe19) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbe1b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbe1c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbe1f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbe20) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbe21) ; /* nop  */
    KG_T(0xbe22) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbe23) PUSH16(0xbe26UL); { IP=0xc048; return 1; } /* call 0xc048 */
  case 0xbe26:
    KG_T(0xbe26) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x2e */
    KG_T(0xbe29) if (ZF) goto L_be30; /* jcc 0xbe30 */
 L_be2b:
    KG_T(0xbe2b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xbe2d) goto L_bf11; /* jmp 0xbf11 */
 L_be30:
    KG_T(0xbe30) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* add wss:[bp+0x6], 0x2 */
    KG_T(0xbe34) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xa] */
    KG_T(0xbe37) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbe38) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbe39) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbe3c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbe3d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbe3e) ; /* nop  */
    KG_T(0xbe3f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbe40) PUSH16(0xbe43UL); { IP=0xa7b0; return 1; } /* call 0xa7b0 */
  case 0xbe43:
    KG_T(0xbe43) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xbe45) if (ZF) goto L_be4a; /* jcc 0xbe4a */
    KG_T(0xbe47) goto L_bf0c; /* jmp 0xbf0c */
 L_be4a:
    KG_T(0xbe4a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* sub wss:[bp+0x6], 0x2 */
    KG_T(0xbe4e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbe51) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbe52) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbe53) ; /* nop  */
    KG_T(0xbe54) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbe55) PUSH16(0xbe58UL); { IP=0xc048; return 1; } /* call 0xc048 */
  case 0xbe58:
    KG_T(0xbe58) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbe5a) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xbe5d) if (!ZF) goto L_be72; /* jcc 0xbe72 */
    KG_T(0xbe5f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbe62) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbe63) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbe64) ; /* nop  */
    KG_T(0xbe65) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbe66) PUSH16(0xbe69UL); { IP=0xc048; return 1; } /* call 0xc048 */
  case 0xbe69:
    KG_T(0xbe69) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xbe6b) if (ZF) goto L_be70; /* jcc 0xbe70 */
    KG_T(0xbe6d) goto L_bf0c; /* jmp 0xbf0c */
 L_be70:
    KG_T(0xbe70) goto L_be2b; /* jmp 0xbe2b */
 L_be72:
    KG_T(0xbe72) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xbe75) if (!ZF) goto L_bea3; /* jcc 0xbea3 */
    KG_T(0xbe77) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbe7a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbe7b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbe7c) ; /* nop  */
    KG_T(0xbe7d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbe7e) PUSH16(0xbe81UL); { IP=0xc048; return 1; } /* call 0xc048 */
  case 0xbe81:
    KG_T(0xbe81) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0xbe84) if (!ZF) goto L_bea3; /* jcc 0xbea3 */
    KG_T(0xbe86) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbe89) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbe8a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbe8b) ; /* nop  */
    KG_T(0xbe8c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbe8d) PUSH16(0xbe90UL); { IP=0xc048; return 1; } /* call 0xc048 */
  case 0xbe90:
    KG_T(0xbe90) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xbe92) if (!ZF) goto L_bea3; /* jcc 0xbea3 */
    KG_T(0xbe94) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbe97) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbe98) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbe99) ; /* nop  */
    KG_T(0xbe9a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbe9b) PUSH16(0xbe9eUL); { IP=0xc048; return 1; } /* call 0xc048 */
  case 0xbe9e:
    KG_T(0xbe9e) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x2e */
    KG_T(0xbea1) if (ZF) goto L_be2b; /* jcc 0xbe2b */
 L_bea3:
    KG_T(0xbea3) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x22 */
    KG_T(0xbea6) if (ZF) goto L_bec2; /* jcc 0xbec2 */
    KG_T(0xbea8) t=(R[6]&0xffffUL); v=0xafUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xaf */
    KG_T(0xbeac) if (ZF) goto L_bec2; /* jcc 0xbec2 */
    KG_T(0xbeae) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0xbeb1) if (ZF) goto L_bec2; /* jcc 0xbec2 */
    KG_T(0xbeb3) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7d */
    KG_T(0xbeb6) if (ZF) goto L_bec2; /* jcc 0xbec2 */
    KG_T(0xbeb8) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x5d */
    KG_T(0xbebb) if (ZF) goto L_bec2; /* jcc 0xbec2 */
    KG_T(0xbebd) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x29 */
    KG_T(0xbec0) if (!ZF) goto L_bed0; /* jcc 0xbed0 */
 L_bec2:
    KG_T(0xbec2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbec5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbec6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbec7) ; /* nop  */
    KG_T(0xbec8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbec9) PUSH16(0xbeccUL); { IP=0xc048; return 1; } /* call 0xc048 */
  case 0xbecc:
    KG_T(0xbecc) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbece) goto L_bea3; /* jmp 0xbea3 */
 L_bed0:
    KG_T(0xbed0) t=(R[6]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2c */
    KG_T(0xbed3) if (ZF) goto L_bf0c; /* jcc 0xbf0c */
    KG_T(0xbed5) t=(R[6]&0xffffUL); v=0x3bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3b */
    KG_T(0xbed8) if (ZF) goto L_bf0c; /* jcc 0xbf0c */
    KG_T(0xbeda) t=(R[6]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3a */
    KG_T(0xbedd) if (ZF) goto L_bf0c; /* jcc 0xbf0c */
    KG_T(0xbedf) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xbee2) if (ZF) goto L_bf0c; /* jcc 0xbf0c */
    KG_T(0xbee4) t=(R[6]&0xffffUL); v=0x21UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x21 */
    KG_T(0xbee7) if (ZF) goto L_bf0c; /* jcc 0xbf0c */
    KG_T(0xbee9) t=(R[6]&0xffffUL); v=0x3fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3f */
    KG_T(0xbeec) if (ZF) goto L_bf0c; /* jcc 0xbf0c */
    KG_T(0xbeee) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x7236UL))&0xffffUL); /* mov ax, wds:[0x7236] */
    KG_T(0xbef1) ; /* nop  */
    KG_T(0xbef2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbef3) PUSH16(0xbef6UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xbef6:
    KG_T(0xbef6) WW(SB[3]+0x7236UL,0x0UL); /* mov wds:[0x7236], 0x0 */
    KG_T(0xbefc) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xbeff) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xbf02) ; /* nop  */
    KG_T(0xbf03) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbf04) PUSH16(0xbf07UL); { IP=0xbd12; return 1; } /* call 0xbd12 */
  case 0xbf07:
    KG_T(0xbf07) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x6639UL))&0xffUL); /* mov al, bds:[0x6639] */
    KG_T(0xbf0a) goto L_bf11; /* jmp 0xbf11 */
 L_bf0c:
    KG_T(0xbf0c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xbf0e) WB(SB[3]+0x6639UL,(R[0]&0xffUL)); /* mov bds:[0x6639], al */
 L_bf11:
    KG_T(0xbf11) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xbf12) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbf14) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbf15) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xbf18:
    KG_T(0xbf18) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbf19) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbf1b) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xbf1e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbf1f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbf22) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbf23) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbf24) ; /* nop  */
    KG_T(0xbf25) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbf26) PUSH16(0xbf29UL); { IP=0xc048; return 1; } /* call 0xc048 */
  case 0xbf29:
    KG_T(0xbf29) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbf2b) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xbf2e) if (!ZF) { IP=0xbf42; return 1; } /* jcc 0xbf42 */
    KG_T(0xbf30) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xbf34) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbf37) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbf38) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbf39) ; /* nop  */
    KG_T(0xbf3a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbf3b) PUSH16(0xbf3eUL); { IP=0xc048; return 1; } /* call 0xc048 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_90(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xbf3e:
    KG_T(0xbf3e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbf40) goto L_bf46; /* jmp 0xbf46 */
  case 0xbf42:
    KG_T(0xbf42) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_bf46:
    KG_T(0xbf46) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xbf49) if (ZF) goto L_bf4f; /* jcc 0xbf4f */
 L_bf4b:
    KG_T(0xbf4b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xbf4d) goto L_bf6a; /* jmp 0xbf6a */
 L_bf4f:
    KG_T(0xbf4f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbf52) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbf53) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbf54) ; /* nop  */
    KG_T(0xbf55) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbf56) PUSH16(0xbf59UL); goto L_c048; /* call 0xc048 */
  case 0xbf59:
    KG_T(0xbf59) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbf5b) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x16ea], 0x20 */
    KG_T(0xbf60) if (ZF) goto L_bf4b; /* jcc 0xbf4b */
    KG_T(0xbf62) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbf65) WB(SB[3]+0x6639UL,(R[0]&0xffUL)); /* mov bds:[0x6639], al */
    KG_T(0xbf68) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_bf6a:
    KG_T(0xbf6a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xbf6b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbf6d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbf6e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xbf72:
    KG_T(0xbf72) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbf73) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbf75) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xbf78) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xbf7b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xbf7d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x16ea] */
    KG_T(0xbf81) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0xbf83) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0xbf85) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xbf87) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0xbf89) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbf8a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xbf8e:
    KG_T(0xbf8e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbf8f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbf91) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbf94) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbf95) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbf96) ; /* nop  */
    KG_T(0xbf97) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbf98) PUSH16(0xbf9bUL); goto L_c048; /* call 0xc048 */
  case 0xbf9b:
    KG_T(0xbf9b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbf9d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x16ea] */
    KG_T(0xbfa1) u=((R[0]&0xffUL))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x2 */
    KG_T(0xbfa3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbfa5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbfa6) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xbfaa:
    KG_T(0xbfaa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbfab) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbfad) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xbfae) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbfaf) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xbfb2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xbfb5) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, si */
    KG_T(0xbfb7) if (CF) goto L_bfe2; /* jcc 0xbfe2 */
 L_bfb9:
    KG_T(0xbfb9) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xbfbc) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xbfbf) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xbfc1) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x16ea], 0x20 */
    KG_T(0xbfc6) if (!ZF) goto L_bfd5; /* jcc 0xbfd5 */
    KG_T(0xbfc8) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0xbfca) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbfcc) ; /* nop  */
    KG_T(0xbfcd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbfce) PUSH16(0xbfd1UL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0xbfd1:
    KG_T(0xbfd1) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xbfd3) if (!ZF) goto L_bfde; /* jcc 0xbfde */
 L_bfd5:
    KG_T(0xbfd5) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xbfd6) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xbfd8) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xbfda) if ((CF||ZF)) goto L_bfb9; /* jcc 0xbfb9 */
    KG_T(0xbfdc) goto L_bfe2; /* jmp 0xbfe2 */
 L_bfde:
    KG_T(0xbfde) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xbfe0) goto L_bfe4; /* jmp 0xbfe4 */
 L_bfe2:
    KG_T(0xbfe2) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_bfe4:
    KG_T(0xbfe4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xbfe5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xbfe6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbfe8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbfe9) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xbfec:
    KG_T(0xbfec) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbfed) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbfef) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xbff2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbff3) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xbff6) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbff7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbff8) ; /* nop  */
    KG_T(0xbff9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbffa) PUSH16(0xbffdUL); goto L_c048; /* call 0xc048 */
  case 0xbffd:
    KG_T(0xbffd) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbfff) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0xc002) if (!ZF) goto L_c016; /* jcc 0xc016 */
    KG_T(0xc004) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xc008) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc00b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc00c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc00d) ; /* nop  */
    KG_T(0xc00e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc00f) PUSH16(0xc012UL); goto L_c048; /* call 0xc048 */
  case 0xc012:
    KG_T(0xc012) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc014) goto L_c01a; /* jmp 0xc01a */
 L_c016:
    KG_T(0xc016) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_c01a:
    KG_T(0xc01a) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0xc01d) if (!ZF) goto L_c03f; /* jcc 0xc03f */
    KG_T(0xc01f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xc022) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc023) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc024) ; /* nop  */
    KG_T(0xc025) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc026) PUSH16(0xc029UL); goto L_c048; /* call 0xc048 */
  case 0xc029:
    KG_T(0xc029) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc02b) t=(R[6]&0xffffUL); v=0x43UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x43 */
    KG_T(0xc02e) if (ZF) goto L_c03f; /* jcc 0xc03f */
    KG_T(0xc030) t=(R[6]&0xffffUL); v=0x44UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x44 */
    KG_T(0xc033) if (ZF) goto L_c03f; /* jcc 0xc03f */
    KG_T(0xc035) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xc038) WB(SB[3]+0x6639UL,(R[0]&0xffUL)); /* mov bds:[0x6639], al */
    KG_T(0xc03b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xc03d) goto L_c041; /* jmp 0xc041 */
 L_c03f:
    KG_T(0xc03f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_c041:
    KG_T(0xc041) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc042) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc044) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc045) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc048: L_c048:
    KG_T(0xc048) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc049) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc04b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc04c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc04d) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
 L_c050:
    KG_T(0xc050) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xc053) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xc056) t=RW(SB[0]+((R[7])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wes:[di], ax */
    KG_T(0xc059) if (CF) goto L_c069; /* jcc 0xc069 */
    KG_T(0xc05b) u=(RW(SB[3]+0x7236UL)+1)&0xffffUL; WW(SB[3]+0x7236UL,u); /* inc wds:[0x7236] */
    KG_T(0xc05f) u=(RW(SB[0]+((R[7])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[7])&0xffffUL),u); /* inc wes:[di] */
    KG_T(0xc062) ; /* nop  */
    KG_T(0xc063) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc064) PUSH16(0xc067UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xc067:
    KG_T(0xc067) goto L_c074; /* jmp 0xc074 */
 L_c069:
    KG_T(0xc069) u=(RW(SB[0]+((R[7])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[7])&0xffffUL),u); /* inc wes:[di] */
    KG_T(0xc06c) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xc06f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc071) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
 L_c074:
    KG_T(0xc074) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc076) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xc079) if (ZF) goto L_c050; /* jcc 0xc050 */
    KG_T(0xc07b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc07c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc07d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc07f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc080) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xc084:
    KG_T(0xc084) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc085) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc087) t=(R[4]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x40 */
    KG_T(0xc08a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc08b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc08c) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0xc091) WB(SB[2]+((R[5]+0xfff3UL)&0xffffUL),0x20UL); /* mov bss:[bp+0xfff3], 0x20 */
    KG_T(0xc095) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffe4], 0x0 */
    KG_T(0xc09a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc09d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc0a0) t=(R[0]&0xffffUL); v=0x40UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x40 */
    KG_T(0xc0a3) WW(SB[2]+((R[5]+0xffe0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe0], ax */
    KG_T(0xc0a6) WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffe2], dx */
    KG_T(0xc0a9) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x12UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x12] */
    KG_T(0xc0ac) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xc0af) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx] */
    KG_T(0xc0b2) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x1 */
    KG_T(0xc0b6) if (!ZF) goto L_c0dc; /* jcc 0xc0dc */
    KG_T(0xc0b8) LSEG(0,RW(SB[2]+((R[5]+0x14UL)&0xffffUL))); /* mov es, wss:[bp+0x14] */
    KG_T(0xc0bb) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xc0be) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xc0c1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xc0c3) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0xcUL); ZF=(u)==0; /* test bds:[bx+0x16ea], 0xc */
    KG_T(0xc0c8) if (!ZF) goto L_c0d6; /* jcc 0xc0d6 */
    KG_T(0xc0ca) LSEG(0,RW(SB[2]+((R[5]+0x14UL)&0xffffUL))); /* mov es, wss:[bp+0x14] */
    KG_T(0xc0cd) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xc0d0) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x27 */
    KG_T(0xc0d4) if (!ZF) goto L_c0dc; /* jcc 0xc0dc */
 L_c0d6:
    KG_T(0xc0d6) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff1], 0x1 */
    KG_T(0xc0da) goto L_c0e0; /* jmp 0xc0e0 */
 L_c0dc:
    KG_T(0xc0dc) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff1], 0x0 */
 L_c0e0:
    KG_T(0xc0e0) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff4], 0x1 */
    KG_T(0xc0e4) LSEG(0,RW(SB[2]+((R[5]+0x14UL)&0xffffUL))); /* mov es, wss:[bp+0x14] */
    KG_T(0xc0e7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7])&0xffffUL)))&0xffffUL); /* mov ax, wes:[di] */
    KG_T(0xc0ea) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[di+0x2] */
    KG_T(0xc0ee) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe6], ax */
    KG_T(0xc0f1) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffe8], dx */
    KG_T(0xc0f4) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xc0f7) R[1]=(R[1]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov cx, wes:[bx] */
    KG_T(0xc0fa) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[bx+0x2] */
    KG_T(0xc0fe) WW(SB[2]+((R[5]+0xffd8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xffd8], cx */
    KG_T(0xc101) WW(SB[2]+((R[5]+0xffdaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffda], si */
    KG_T(0xc104) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0xc108) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffec], 0x1 */
    KG_T(0xc10d) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffee], 0x0 */
    KG_T(0xc112) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xc114) if ((CF||ZF)) { IP=0xc119; return 1; } /* jcc 0xc119 */
    KG_T(0xc116) { IP=0xc472; return 1; } /* jmp 0xc472 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_91(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc119: L_c119:
    KG_T(0xc119) t=RB(SB[2]+((R[5]+0xfff1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff1], 0x0 */
    KG_T(0xc11d) if (ZF) goto L_c126; /* jcc 0xc126 */
    KG_T(0xc11f) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff1], 0x0 */
    KG_T(0xc123) goto L_c1c4; /* jmp 0xc1c4 */
 L_c126:
    KG_T(0xc126) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x3 */
    KG_T(0xc12a) if (!ZF) goto L_c133; /* jcc 0xc133 */
    KG_T(0xc12c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff3UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff3] */
    KG_T(0xc12f) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0xc131) goto L_c139; /* jmp 0xc139 */
 L_c133:
    KG_T(0xc133) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe6] */
    KG_T(0xc136) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xffe8] */
 L_c139:
    KG_T(0xc139) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xc13b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xc13e) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffea], 0x3 */
    KG_T(0xc142) if (!ZF) goto L_c14b; /* jcc 0xc14b */
    KG_T(0xc144) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff3UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff3] */
    KG_T(0xc147) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0xc149) goto L_c152; /* jmp 0xc152 */
 L_c14b:
    KG_T(0xc14b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xc14e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5716UL))&0xffffUL); /* mov dx, wds:[0x5716] */
 L_c152:
    KG_T(0xc152) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xc155) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xc158) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc159) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc15a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc15b) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xc15e) t=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2] */
    KG_T(0xc162) t=RW(SB[0]+((R[3])&0xffffUL)); PUSH16(t); /* push wes:[bx] */
    KG_T(0xc165) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0xc168) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc169) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc16a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff4] */
    KG_T(0xc16d) ; /* nop  */
    KG_T(0xc16e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc16f) PUSH16(0xc172UL); { IP=0xc5d6; return 1; } /* call 0xc5d6 */
  case 0xc172:
    KG_T(0xc172) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xc175) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xc177) if (ZF) goto L_c192; /* jcc 0xc192 */
    KG_T(0xc179) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xc17c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5716UL))&0xffffUL); /* mov dx, wds:[0x5716] */
    KG_T(0xc180) WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffdc], ax */
    KG_T(0xc183) WW(SB[2]+((R[5]+0xffdeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffde], dx */
    KG_T(0xc186) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0xc189) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe4], ax */
    KG_T(0xc18c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0xc18f) WW(SB[2]+((R[5]+0xffd6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffd6], ax */
 L_c192:
    KG_T(0xc192) t=RB(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfff2], 0x0 */
    KG_T(0xc196) if (!ZF) goto L_c1ad; /* jcc 0xc1ad */
    KG_T(0xc198) t=RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff5], 0x0 */
    KG_T(0xc19c) if (!ZF) goto L_c1a1; /* jcc 0xc1a1 */
    KG_T(0xc19e) goto L_c320; /* jmp 0xc320 */
 L_c1a1:
    KG_T(0xc1a1) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xc1a4) ; /* nop  */
    KG_T(0xc1a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc1a6) PUSH16(0xc1a9UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xc1a9:
    KG_T(0xc1a9) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
 L_c1ad:
    KG_T(0xc1ad) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff4], 0x0 */
    KG_T(0xc1b1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xc1b4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5716UL))&0xffffUL); /* mov dx, wds:[0x5716] */
    KG_T(0xc1b8) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xc1b9) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe6], ax */
    KG_T(0xc1bc) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffe8], dx */
    KG_T(0xc1bf) ; /* nop  */
    KG_T(0xc1c0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc1c1) PUSH16(0xc1c4UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xc1c4: L_c1c4:
    KG_T(0xc1c4) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0xc1c8) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xc1cb) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xc1cd) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x33b3], 0x8 */
    KG_T(0xc1d2) if (ZF) goto L_c1d7; /* jcc 0xc1d7 */
    KG_T(0xc1d4) goto L_c276; /* jmp 0xc276 */
 L_c1d7:
    KG_T(0xc1d7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov bx, wds:[0x5714] */
    KG_T(0xc1db) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7f */
    KG_T(0xc1df) if (!ZF) goto L_c1ee; /* jcc 0xc1ee */
    KG_T(0xc1e1) t=RW(SB[3]+0x59f8UL); v=RW(SB[3]+((0x59f8UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x59f8] */
    KG_T(0xc1e5) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7e */
    KG_T(0xc1e9) if (ZF) goto L_c1ee; /* jcc 0xc1ee */
    KG_T(0xc1eb) goto L_c276; /* jmp 0xc276 */
 L_c1ee:
    KG_T(0xc1ee) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0xc1f2) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2e */
    KG_T(0xc1f6) if (!ZF) goto L_c200; /* jcc 0xc200 */
    KG_T(0xc1f8) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffea], 0x1 */
    KG_T(0xc1fd) goto L_c119; /* jmp 0xc119 */
 L_c200:
    KG_T(0xc200) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2d */
    KG_T(0xc204) if (!ZF) goto L_c20e; /* jcc 0xc20e */
    KG_T(0xc206) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xffea], 0x2 */
    KG_T(0xc20b) goto L_c119; /* jmp 0xc119 */
 L_c20e:
    KG_T(0xc20e) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0xc213) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xc216) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xc218) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0xcUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x16ea], 0xc */
    KG_T(0xc21d) if (!ZF) goto L_c263; /* jcc 0xc263 */
    KG_T(0xc21f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov bx, wds:[0x5714] */
    KG_T(0xc223) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x27 */
    KG_T(0xc227) if (ZF) goto L_c22c; /* jcc 0xc22c */
    KG_T(0xc229) goto L_c119; /* jmp 0xc119 */
 L_c22c:
    KG_T(0xc22c) goto L_c263; /* jmp 0xc263 */
 L_c22e:
    KG_T(0xc22e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xc232) if (!ZF) goto L_c269; /* jcc 0xc269 */
    KG_T(0xc234) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_c238:
    KG_T(0xc238) ; /* nop  */
    KG_T(0xc239) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc23a) PUSH16(0xc23dUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xc23d:
    KG_T(0xc23d) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0xc241) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2e */
    KG_T(0xc245) if (ZF) goto L_c22e; /* jcc 0xc22e */
    KG_T(0xc247) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xc24a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xc24c) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0xcUL); ZF=(u)==0; /* test bds:[bx+0x16ea], 0xc */
    KG_T(0xc251) if (!ZF) goto L_c25d; /* jcc 0xc25d */
    KG_T(0xc253) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov bx, wds:[0x5714] */
    KG_T(0xc257) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x27 */
    KG_T(0xc25b) if (!ZF) goto L_c269; /* jcc 0xc269 */
 L_c25d:
    KG_T(0xc25d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xc261) if (ZF) goto L_c238; /* jcc 0xc238 */
 L_c263:
    KG_T(0xc263) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xc267) goto L_c238; /* jmp 0xc238 */
 L_c269:
    KG_T(0xc269) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xc26c) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0xc26d) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xc26e) ; /* nop  */
    KG_T(0xc26f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc270) PUSH16(0xc273UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xc273:
    KG_T(0xc273) goto L_c119; /* jmp 0xc119 */
 L_c276:
    KG_T(0xc276) R[7]=(R[7]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov di, 0xffff */
    KG_T(0xc279) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xc27d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffee] */
    KG_T(0xc280) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xc282) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffc0] */
    KG_T(0xc285) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
 L_c287:
    KG_T(0xc287) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0xc28b) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x7f */
    KG_T(0xc28f) if (!ZF) goto L_c2a4; /* jcc 0xc2a4 */
    KG_T(0xc291) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd4] */
    KG_T(0xc294) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, ax */
    KG_T(0xc296) if (!CF) goto L_c2a5; /* jcc 0xc2a5 */
    KG_T(0xc298) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffec] */
    KG_T(0xc29b) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0xc29d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xc29e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xc29f) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* inc wss:[bp+0xffee] */
    KG_T(0xc2a2) goto L_c2a5; /* jmp 0xc2a5 */
 L_c2a4:
    KG_T(0xc2a4) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_c2a5:
    KG_T(0xc2a5) ; /* nop  */
    KG_T(0xc2a6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc2a7) PUSH16(0xc2aaUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xc2aa:
    KG_T(0xc2aa) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0xc2ae) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0xa */
    KG_T(0xc2b2) if (!ZF) goto L_c2b8; /* jcc 0xc2b8 */
    KG_T(0xc2b4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_c2b8:
    KG_T(0xc2b8) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xc2bb) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xc2bd) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x33b3], 0x8 */
    KG_T(0xc2c2) if (!ZF) goto L_c287; /* jcc 0xc287 */
    KG_T(0xc2c4) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov bx, wds:[0x5714] */
    KG_T(0xc2c8) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x7f */
    KG_T(0xc2cc) if (!ZF) goto L_c2d8; /* jcc 0xc2d8 */
    KG_T(0xc2ce) t=RW(SB[3]+0x59f8UL); v=RW(SB[3]+((0x59f8UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x59f8] */
    KG_T(0xc2d2) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x7e */
    KG_T(0xc2d6) if (!ZF) goto L_c287; /* jcc 0xc287 */
 L_c2d8:
    KG_T(0xc2d8) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0xc2db) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xc2de) ; /* nop  */
    KG_T(0xc2df) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc2e0) PUSH16(0xc2e3UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xc2e3:
    KG_T(0xc2e3) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x2 */
    KG_T(0xc2e7) if (!ZF) goto L_c2f3; /* jcc 0xc2f3 */
    KG_T(0xc2e9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xc2ed) if (ZF) goto L_c2f3; /* jcc 0xc2f3 */
    KG_T(0xc2ef) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff5], 0x1 */
 L_c2f3:
    KG_T(0xc2f3) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x1 */
    KG_T(0xc2f7) if (!ZF) goto L_c315; /* jcc 0xc315 */
    KG_T(0xc2f9) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffc], 0x1 */
    KG_T(0xc2fd) if ((ZF||(SF!=OF))) goto L_c315; /* jcc 0xc315 */
    KG_T(0xc2ff) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xc303) if (ZF) goto L_c320; /* jcc 0xc320 */
    KG_T(0xc305) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0xc309) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xc30c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xc30e) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x16ea], 0x20 */
    KG_T(0xc313) if (ZF) goto L_c320; /* jcc 0xc320 */
 L_c315:
    KG_T(0xc315) u=(RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),u); /* inc wss:[bp+0xffec] */
    KG_T(0xc318) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x3UL); /* mov wss:[bp+0xffea], 0x3 */
    KG_T(0xc31d) goto L_c119; /* jmp 0xc119 */
 L_c320:
    KG_T(0xc320) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffec], 0x1 */
    KG_T(0xc325) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc327) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffee] */
    KG_T(0xc32a) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xc32c) WW(SB[2]+((R[5]+R[6]+0xffc0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+si+0xffc0], ax */
    KG_T(0xc32f) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xc332) t=RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffe4], ax */
    KG_T(0xc335) if (!ZF) goto L_c33a; /* jcc 0xc33a */
    KG_T(0xc337) { IP=0xc456; return 1; } /* jmp 0xc456 */
 L_c33a:
    KG_T(0xc33a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xc33d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffdc] */
    KG_T(0xc340) ; /* nop  */
    KG_T(0xc341) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc342) PUSH16(0xc345UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xc345:
    KG_T(0xc345) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xc348) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx] */
    KG_T(0xc34b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xdUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0xd] */
    KG_T(0xc34f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xfUL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0xf] */
    KG_T(0xc353) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xffe4] */
    KG_T(0xc356) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xc359) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xc35c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xc35f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xc362) WW(SB[3]+0x44d8UL,(R[0]&0xffffUL)); /* mov wds:[0x44d8], ax */
    KG_T(0xc365) WW(SB[3]+0x44daUL,(R[2]&0xffffUL)); /* mov wds:[0x44da], dx */
    KG_T(0xc369) WW(SB[3]+0x44dcUL,(R[0]&0xffffUL)); /* mov wds:[0x44dc], ax */
    KG_T(0xc36c) WW(SB[3]+0x44deUL,(R[2]&0xffffUL)); /* mov wds:[0x44de], dx */
    KG_T(0xc370) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
  case 0xc373:
    KG_T(0xc373) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xc376) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x7f */
    KG_T(0xc37a) if (!ZF) { IP=0xc384; return 1; } /* jcc 0xc384 */
    KG_T(0xc37c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xc37d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xc380) t=(R[0]&0xffUL); v=0x7eUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x7e */
    KG_T(0xc382) { IP=0xc387; return 1; } /* jmp 0xc387 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_92(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc384:
    KG_T(0xc384) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
  case 0xc387:
    KG_T(0xc387) t=RW(SB[3]+0x44dcUL); v=RW(SB[3]+((0x44dcUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x44dc] */
    KG_T(0xc38b) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xc38e) t=RW(SB[3]+0x44dcUL); v=RW(SB[3]+((0x44dcUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x44dc] */
    KG_T(0xc392) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xc395) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xc397) t=(R[0]&0xffUL); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x54 */
    KG_T(0xc399) if (!ZF) goto L_c3e2; /* jcc 0xc3e2 */
    KG_T(0xc39b) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x7fUL); WB(SB[0]+((R[3])&0xffffUL),u); /* and bes:[bx], 0x7f */
    KG_T(0xc39f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffec] */
    KG_T(0xc3a2) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0xc3a5) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xc3a7) t=RW(SB[2]+((R[5]+R[7]+0xffc0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+di+0xffc0], ax */
    KG_T(0xc3aa) if (!ZF) goto L_c3df; /* jcc 0xc3df */
    KG_T(0xc3ac) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xc3af) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffee] */
    KG_T(0xc3b2) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xc3b4) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xffc0] */
    KG_T(0xc3b7) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0xc3ba) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe0] */
 L_c3bd:
    KG_T(0xc3bd) t=RW(SB[3]+0x44dcUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x44dc], cx */
    KG_T(0xc3c1) if (!CF) goto L_c3cf; /* jcc 0xc3cf */
    KG_T(0xc3c3) u=(RW(SB[3]+0x44dcUL)+1)&0xffffUL; WW(SB[3]+0x44dcUL,u); /* inc wds:[0x44dc] */
    KG_T(0xc3c7) t=RW(SB[3]+0x44dcUL); v=RW(SB[3]+((0x44dcUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x44dc] */
    KG_T(0xc3cb) WB(SB[0]+((R[6])&0xffffUL),0x84UL); /* mov bes:[si], 0x84 */
 L_c3cf:
    KG_T(0xc3cf) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xc3d0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffec] */
    KG_T(0xc3d3) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xc3d4) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xc3d5) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[bx], ax */
    KG_T(0xc3d7) if (ZF) goto L_c3bd; /* jcc 0xc3bd */
    KG_T(0xc3d9) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffee], di */
    KG_T(0xc3dc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_c3df:
    KG_T(0xc3df) u=(RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),u); /* inc wss:[bp+0xffec] */
 L_c3e2:
    KG_T(0xc3e2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x44dcUL))&0xffffUL); /* mov ax, wds:[0x44dc] */
    KG_T(0xc3e5) t=RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xffe0], ax */
    KG_T(0xc3e8) if ((CF||ZF)) goto L_c3ee; /* jcc 0xc3ee */
    KG_T(0xc3ea) u=(RW(SB[3]+0x44dcUL)+1)&0xffffUL; WW(SB[3]+0x44dcUL,u); /* inc wds:[0x44dc] */
 L_c3ee:
    KG_T(0xc3ee) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xc3f1) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0xc3f3) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xc3f4) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx], 0x80 */
    KG_T(0xc3f8) if (!ZF) goto L_c3fd; /* jcc 0xc3fd */
    KG_T(0xc3fa) { IP=0xc373; return 1; } /* jmp 0xc373 */
 L_c3fd:
    KG_T(0xc3fd) u=(RW(SB[3]+0x44dcUL)-1)&0xffffUL; WW(SB[3]+0x44dcUL,u); /* dec wds:[0x44dc] */
    KG_T(0xc401) t=RW(SB[3]+0x44dcUL); v=RW(SB[3]+((0x44dcUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x44dc] */
    KG_T(0xc405) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x7fUL); WB(SB[0]+((R[3])&0xffffUL),u); /* and bes:[bx], 0x7f */
    KG_T(0xc409) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0xc40c) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xffc0] */
    KG_T(0xc40f) t=RW(SB[2]+((R[3]+R[7])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bx+di], 0x0 */
    KG_T(0xc413) if (ZF) goto L_c441; /* jcc 0xc441 */
    KG_T(0xc415) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xc417) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0xc419) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xffc0] */
    KG_T(0xc41c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffd6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffd6] */
 L_c41f:
    KG_T(0xc41f) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xc420) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xc421) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xc423) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xc424) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
  case 0xc426:
    KG_T(0xc426) if (SF==OF) goto L_c441; /* jcc 0xc441 */
    KG_T(0xc428) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x44dcUL))&0xffffUL); /* mov ax, wds:[0x44dc] */
    KG_T(0xc42b) t=RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffe0], ax */
    KG_T(0xc42e) if ((CF||ZF)) goto L_c441; /* jcc 0xc441 */
    KG_T(0xc430) u=(RW(SB[3]+0x44dcUL)+1)&0xffffUL; WW(SB[3]+0x44dcUL,u); /* inc wds:[0x44dc] */
    KG_T(0xc434) t=RW(SB[3]+0x44dcUL); v=RW(SB[3]+((0x44dcUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x44dc] */
    KG_T(0xc438) WB(SB[0]+((R[6])&0xffffUL),0x84UL); /* mov bes:[si], 0x84 */
    KG_T(0xc43c) t=RW(SB[3]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx], 0x0 */
    KG_T(0xc43f) if (!ZF) goto L_c41f; /* jcc 0xc41f */
 L_c441:
    KG_T(0xc441) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xc444) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5716UL))&0xffffUL); /* mov dx, wds:[0x5716] */
    KG_T(0xc448) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xc44b) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xc44e) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0xc452) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xc454) goto L_c474; /* jmp 0xc474 */
  case 0xc456:
    KG_T(0xc456) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xc459) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffd8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffd8] */
    KG_T(0xc45c) ; /* nop  */
    KG_T(0xc45d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc45e) PUSH16(0xc461UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xc461:
    KG_T(0xc461) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xc464) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5716UL))&0xffffUL); /* mov dx, wds:[0x5716] */
    KG_T(0xc468) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xc46b) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xc46e) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
  case 0xc472:
    KG_T(0xc472) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_c474:
    KG_T(0xc474) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc475) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc476) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc478) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc479) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0xc47c:
    KG_T(0xc47c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc47d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc47f) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0xc482) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc483) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc484) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc485) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xc488) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xc48b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc48d) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xc490) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xc493) if ((CF||ZF)) goto L_c499; /* jcc 0xc499 */
 L_c495:
    KG_T(0xc495) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xc497) goto L_c50b; /* jmp 0xc50b */
 L_c499:
    KG_T(0xc499) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
 L_c49c:
    KG_T(0xc49c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0x6], si */
    KG_T(0xc49f) if (CF) goto L_c4fe; /* jcc 0xc4fe */
    KG_T(0xc4a1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0xc4a4) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, wss:[bp+0xa] */
    KG_T(0xc4a7) if (!ZF) goto L_c4b3; /* jcc 0xc4b3 */
    KG_T(0xc4a9) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xc] */
    KG_T(0xc4ac) if (!ZF) goto L_c4b3; /* jcc 0xc4b3 */
    KG_T(0xc4ae) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xc4b1) goto L_c4c2; /* jmp 0xc4c2 */
 L_c4b3:
    KG_T(0xc4b3) LSEG(0,RW(SB[3]+0x3542UL)); /* mov es, wds:[0x3542] */
    KG_T(0xc4b7) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xc4b9) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0xc4bb) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xc4bd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x282eUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x282e] */
 L_c4c2:
    KG_T(0xc4c2) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xc4c5) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0xc4c8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xc4cb) ; /* nop  */
    KG_T(0xc4cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc4cd) PUSH16(0xc4d0UL); { IP=0x6474; return 1; } /* call 0x6474 */
  case 0xc4d0:
    KG_T(0xc4d0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc4d2) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xc4d4) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfffe] */
    KG_T(0xc4d7) t=RW(SB[3]+0x2820UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x2820], di */
    KG_T(0xc4db) if (CF) goto L_c495; /* jcc 0xc495 */
    KG_T(0xc4dd) LSEG(0,RW(SB[3]+0x3542UL)); /* mov es, wds:[0x3542] */
    KG_T(0xc4e1) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xc4e3) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0xc4e5) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xc4e7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x282cUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x282c] */
    KG_T(0xc4ec) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0xc4ed) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0xc4f0) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0xc4f2) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xc4f3) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov cl, bes:[bx] */
    KG_T(0xc4f6) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xc4f8) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xc4fa) if (ZF) goto L_c49c; /* jcc 0xc49c */
    KG_T(0xc4fc) goto L_c495; /* jmp 0xc495 */
 L_c4fe:
    KG_T(0xc4fe) LSEG(0,RW(SB[3]+0x3542UL)); /* mov es, wds:[0x3542] */
    KG_T(0xc502) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xc504) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xc506) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x282dUL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x282d] */
 L_c50b:
    KG_T(0xc50b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc50c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc50d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc50f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc510) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xc514:
    KG_T(0xc514) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc515) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc517) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xc51a) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc51b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc51c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc51d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc51e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xc521) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xc524) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0xc527) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xc52a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc52c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xc52f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
 L_c532:
    KG_T(0xc532) t=RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff4], 0x1 */
    KG_T(0xc536) if (!ZF) goto L_c53d; /* jcc 0xc53d */
    KG_T(0xc538) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0x6], si */
    KG_T(0xc53b) if (!CF) goto L_c54a; /* jcc 0xc54a */
 L_c53d:
    KG_T(0xc53d) t=RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff4], 0xff */
    KG_T(0xc541) if (!ZF) goto L_c548; /* jcc 0xc548 */
    KG_T(0xc543) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0x6], si */
    KG_T(0xc546) if ((CF||ZF)) goto L_c54a; /* jcc 0xc54a */
 L_c548:
    KG_T(0xc548) { IP=0xc5c7; return 1; } /* jmp 0xc5c7 */
 L_c54a:
    KG_T(0xc54a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xc54d) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, wss:[bp+0xa] */
    KG_T(0xc550) if (!ZF) goto L_c55c; /* jcc 0xc55c */
    KG_T(0xc552) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xc] */
    KG_T(0xc555) if (!ZF) goto L_c55c; /* jcc 0xc55c */
    KG_T(0xc557) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc55a) goto L_c56b; /* jmp 0xc56b */
 L_c55c:
    KG_T(0xc55c) LSEG(0,RW(SB[3]+0x3542UL)); /* mov es, wds:[0x3542] */
    KG_T(0xc560) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xc562) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0xc564) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xc566) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x282eUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x282e] */
 L_c56b:
    KG_T(0xc56b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xc56d) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0xc570) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xc573) ; /* nop  */
    KG_T(0xc574) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc575) PUSH16(0xc578UL); { IP=0x6474; return 1; } /* call 0x6474 */
  case 0xc578:
    KG_T(0xc578) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc57a) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0xc57c) t=RW(SB[3]+0x2820UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x2820], di */
    KG_T(0xc580) if (CF) { IP=0xc5c7; return 1; } /* jcc 0xc5c7 */
    KG_T(0xc582) LSEG(0,RW(SB[3]+0x3542UL)); /* mov es, wds:[0x3542] */
    KG_T(0xc586) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xc588) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0xc58a) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xc58c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x282cUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x282c] */
    KG_T(0xc591) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0xc592) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0xc595) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov cl, bes:[si] */
    KG_T(0xc598) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xc59a) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0xc59c) if (!ZF) { IP=0xc5c7; return 1; } /* jcc 0xc5c7 */
    KG_T(0xc59e) LSEG(0,RW(SB[3]+0x3542UL)); /* mov es, wds:[0x3542] */
    KG_T(0xc5a2) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xc5a4) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0xc5a6) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xc5a8) t=RB(SB[0]+((R[3]+0x282dUL)&0xffffUL)); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x282d], ch */
    KG_T(0xc5ad) if (ZF) goto L_c5be; /* jcc 0xc5be */
    KG_T(0xc5af) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff4] */
    KG_T(0xc5b2) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0xc5b3) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0xc5b5) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffc] */
    KG_T(0xc5b8) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0xc5bb) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff8], cx */
 L_c5be:
    KG_T(0xc5be) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff4] */
    KG_T(0xc5c1) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0xc5c2) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xc5c4) goto L_c532; /* jmp 0xc532 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_93(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc5c7:
    KG_T(0xc5c7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xc5ca) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff8] */
    KG_T(0xc5cd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc5ce) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc5cf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc5d1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc5d2) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xc5d6:
    KG_T(0xc5d6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc5d7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc5d9) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0xc5dc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc5dd) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc5de) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc5df) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xa] */
    KG_T(0xc5e2) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xc5e5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x9UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x9] */
    KG_T(0xc5e9) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xc5ec) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0xbUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0xb] */
    KG_T(0xc5f0) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0xc5f3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x1] */
    KG_T(0xc5f7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x3UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[di+0x3] */
    KG_T(0xc5fb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc5fd) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xc600) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x5UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x5] */
    KG_T(0xc604) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x7UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[di+0x7] */
    KG_T(0xc608) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xc60b) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff0], dx */
    KG_T(0xc60e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xc611) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0xc615) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x12UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x12] */
    KG_T(0xc618) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x14UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x14] */
    KG_T(0xc61b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xc61e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xe] */
    KG_T(0xc621) if ((CF||ZF)) goto L_c626; /* jcc 0xc626 */
    KG_T(0xc623) goto L_c6d2; /* jmp 0xc6d2 */
 L_c626:
    KG_T(0xc626) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_c628:
    KG_T(0xc628) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0xc62b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc62e) ; /* nop  */
    KG_T(0xc62f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc630) PUSH16(0xc633UL); { IP=0x6474; return 1; } /* call 0x6474 */
  case 0xc633:
    KG_T(0xc633) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xc636) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc638) if (!ZF) goto L_c63d; /* jcc 0xc63d */
    KG_T(0xc63a) goto L_c70e; /* jmp 0xc70e */
 L_c63d:
    KG_T(0xc63d) t=RB(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffec], 0x0 */
    KG_T(0xc641) if (ZF) goto L_c64f; /* jcc 0xc64f */
    KG_T(0xc643) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xc646) WW(SB[3]+0x5718UL,(R[0]&0xffffUL)); /* mov wds:[0x5718], ax */
    KG_T(0xc649) WB(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffec], 0x0 */
    KG_T(0xc64d) goto L_c69c; /* jmp 0xc69c */
 L_c64f:
    KG_T(0xc64f) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xc652) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5718UL))&0xffffUL); /* mov bx, wds:[0x5718] */
    KG_T(0xc656) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xc658) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xc65a) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xc65c) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xc65e) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xc663) if (ZF) goto L_c67c; /* jcc 0xc67c */
    KG_T(0xc665) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc667) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xc669) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xc66b) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xc66d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wes:[bx] */
    KG_T(0xc670) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xc672) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xc674) LSEG(0,RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); /* mov es, wss:[bp+0xfff0] */
    KG_T(0xc677) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0xffee] */
    KG_T(0xc67a) goto L_c696; /* jmp 0xc696 */
 L_c67c:
    KG_T(0xc67c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc67e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xc680) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xc682) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xc684) u=(RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x2], 0x80 */
    KG_T(0xc689) if (!ZF) goto L_c68e; /* jcc 0xc68e */
    KG_T(0xc68b) goto L_c70e; /* jmp 0xc70e */
 L_c68e:
    KG_T(0xc68e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc690) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xc692) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xc694) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
 L_c696:
    KG_T(0xc696) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xc699) WW(SB[3]+0x5718UL,(R[0]&0xffffUL)); /* mov wds:[0x5718], ax */
 L_c69c:
    KG_T(0xc69c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xc69f) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xffff] */
    KG_T(0xc6a2) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xc6a4) t=RW(SB[3]+0x5718UL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5718UL,u); /* add wds:[0x5718], cx */
    KG_T(0xc6a8) t=RW(SB[3]+0x5718UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x5718], ax */
    KG_T(0xc6ac) if ((!CF&&!ZF)) goto L_c70e; /* jcc 0xc70e */
    KG_T(0xc6ae) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xc6b1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5718UL))&0xffffUL); /* mov bx, wds:[0x5718] */
    KG_T(0xc6b5) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xc6b7) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xc6b9) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xc6bb) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xc6bd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0xc6c1) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xc6c3) t=(R[0]&0xffUL); v=(R[1]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, cl */
    KG_T(0xc6c5) if (!ZF) goto L_c70e; /* jcc 0xc70e */
    KG_T(0xc6c7) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xc6c8) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xc6ca) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xe] */
    KG_T(0xc6cd) if ((!CF&&!ZF)) goto L_c6d2; /* jcc 0xc6d2 */
    KG_T(0xc6cf) goto L_c628; /* jmp 0xc628 */
 L_c6d2:
    KG_T(0xc6d2) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xc6d5) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5718UL))&0xffffUL); /* mov bx, wds:[0x5718] */
    KG_T(0xc6d9) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xc6db) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xc6dd) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xc6df) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xc6e1) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xc6e6) if (ZF) goto L_c712; /* jcc 0xc712 */
    KG_T(0xc6e8) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xc6eb) WB(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov bes:[bx], 0x1 */
    KG_T(0xc6ef) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xc6f2) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5718UL))&0xffffUL); /* mov bx, wds:[0x5718] */
    KG_T(0xc6f6) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xc6f8) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xc6fa) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xc6fc) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xc6fe) R[7]=(R[7]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov di, wes:[bx] */
    KG_T(0xc701) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xc703) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0xc705) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xffeeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xffee] */
    KG_T(0xc708) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+di+0x2] */
    KG_T(0xc70c) goto L_c73c; /* jmp 0xc73c */
 L_c70e:
    KG_T(0xc70e) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc710) goto L_c73c; /* jmp 0xc73c */
 L_c712:
    KG_T(0xc712) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc714) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xc716) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xc718) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xc71a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0xc71e) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0xc720) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xc723) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xc726) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc728) if (!ZF) goto L_c70e; /* jcc 0xc70e */
    KG_T(0xc72a) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0xc72d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5718UL))&0xffffUL); /* mov bx, wds:[0x5718] */
    KG_T(0xc731) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xc733) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xc735) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xc737) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xc739) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
 L_c73c:
    KG_T(0xc73c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc73d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc73e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc740) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc741) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0xc744:
    KG_T(0xc744) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc745) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc747) t=(R[4]&0xffffUL); v=0x16UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x16 */
    KG_T(0xc74a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc74b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc74c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc74d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3669UL))&0xffffUL); /* mov ax, wds:[0x3669] */
    KG_T(0xc750) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc752) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc754) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc756) t=(R[0]&0xffffUL); v=0x5dd0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5dd0 */
    KG_T(0xc759) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xc75c) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffa], ds */
    KG_T(0xc75f) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0xc761) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffec], ax */
    KG_T(0xc764) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffea], ax */
    KG_T(0xc767) t=RB(SB[3]+0x5a22UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a22], al */
    KG_T(0xc76b) if (ZF) goto L_c77a; /* jcc 0xc77a */
    KG_T(0xc76d) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0xc770) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc771) ; /* nop  */
    KG_T(0xc772) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc773) PUSH16(0xc776UL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0xc776:
    KG_T(0xc776) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc777) { IP=0xcac1; return 1; } /* jmp 0xcac1 */
 L_c77a:
    KG_T(0xc77a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xe] */
    KG_T(0xc77d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x10UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x10] */
    KG_T(0xc780) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xc782) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0xc785) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xa] */
    KG_T(0xc788) if ((!CF&&!ZF)) { IP=0xc7f9; return 1; } /* jcc 0xc7f9 */
    KG_T(0xc78a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff8] */
  case 0xc78d:
    KG_T(0xc78d) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc790) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc793) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc795) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc797) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xc799) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc79b) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xc79d) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xc79f) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0xc7a2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0xc7a6) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xc7a8) t=(R[0]&0xffUL); v=(R[1]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, cl */
    KG_T(0xc7aa) if (!ZF) { IP=0xc7f6; return 1; } /* jcc 0xc7f6 */
    KG_T(0xc7ac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x366bUL))&0xffffUL); /* mov ax, wds:[0x366b] */
    KG_T(0xc7af) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc7b1) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc7b3) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc7b5) t=(R[0]&0xffffUL); v=0x5dd0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5dd0 */
    KG_T(0xc7b8) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xc7ba) if (CF) { IP=0xc7f6; return 1; } /* jcc 0xc7f6 */
    KG_T(0xc7bc) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffea], si */
    KG_T(0xc7bf) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xffec], es */
    KG_T(0xc7c2) u=(RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[si+0x1], 0x80 */
    KG_T(0xc7c7) if (ZF) { IP=0xc7d6; return 1; } /* jcc 0xc7d6 */
    KG_T(0xc7c9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0xc7cc) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xc7ce) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xc7d0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x63acUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x63ac] */
    KG_T(0xc7d4) { IP=0xc7e0; return 1; } /* jmp 0xc7e0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_94(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc7d6:
    KG_T(0xc7d6) u=(RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[si+0x2], 0x80 */
    KG_T(0xc7db) if (ZF) goto L_c7f6; /* jcc 0xc7f6 */
    KG_T(0xc7dd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wes:[si] */
  case 0xc7e0:
    KG_T(0xc7e0) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc7e2) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc7e4) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc7e6) t=(R[0]&0xffffUL); v=0x5dd0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5dd0 */
    KG_T(0xc7e9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc7eb) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffa], ds */
    KG_T(0xc7ee) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xc7ef) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xc7f1) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xa] */
    KG_T(0xc7f4) if ((CF||ZF)) { IP=0xc78d; return 1; } /* jcc 0xc78d */
  case 0xc7f6: L_c7f6:
    KG_T(0xc7f6) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff8], si */
  case 0xc7f9:
    KG_T(0xc7f9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x7232UL))&0xffffUL); /* mov ax, wds:[0x7232] */
    KG_T(0xc7fc) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0xc7ff) if ((CF||ZF)) goto L_c813; /* jcc 0xc813 */
    KG_T(0xc801) R[0]=(R[0]&0xffff0000UL)|((0xfaUL)&0xffffUL); /* mov ax, 0xfa */
    KG_T(0xc804) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc805) ; /* nop  */
    KG_T(0xc806) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc807) PUSH16(0xc80aUL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0xc80a:
    KG_T(0xc80a) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc80b) WB(SB[3]+0x5a22UL,0x1UL); /* mov bds:[0x5a22], 0x1 */
    KG_T(0xc810) { IP=0xcac1; return 1; } /* jmp 0xcac1 */
 L_c813:
    KG_T(0xc813) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xc816) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wss:[bp+0xe] */
    KG_T(0xc819) if (!ZF) goto L_c824; /* jcc 0xc824 */
    KG_T(0xc81b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wss:[bp+0x10] */
    KG_T(0xc81e) if (!ZF) goto L_c824; /* jcc 0xc824 */
    KG_T(0xc820) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xc822) goto L_c826; /* jmp 0xc826 */
 L_c824:
    KG_T(0xc824) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_c826:
    KG_T(0xc826) WB(SB[2]+((R[5]+0xffefUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffef], al */
    KG_T(0xc829) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xc82c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff8] */
    KG_T(0xc82f) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xc831) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0xc833) if (CF) goto L_c895; /* jcc 0xc895 */
    KG_T(0xc835) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xc838) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, cx */
    KG_T(0xc83a) if (!ZF) goto L_c852; /* jcc 0xc852 */
    KG_T(0xc83c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wss:[bp+0xc] */
    KG_T(0xc83f) if (!ZF) goto L_c852; /* jcc 0xc852 */
    KG_T(0xc841) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0xc844) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0xc848) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xc84a) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc84d) t=(R[0]&0xffUL); v=RB(SB[0]+((R[7])&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, bes:[di] */
    KG_T(0xc850) if (!ZF) goto L_c895; /* jcc 0xc895 */
 L_c852:
    KG_T(0xc852) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xffeaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xffea] */
    KG_T(0xc855) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xc85a) if (ZF) goto L_c86f; /* jcc 0xc86f */
    KG_T(0xc85c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xc85f) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc861) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc863) t=(R[0]&0xffffUL); v=0x63aeUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x63ae */
    KG_T(0xc866) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xc869) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0xc86c) { IP=0xca68; return 1; } /* jmp 0xca68 */
 L_c86f:
    KG_T(0xc86f) u=(RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx+0x2], 0x80 */
    KG_T(0xc874) if (!ZF) goto L_c879; /* jcc 0xc879 */
    KG_T(0xc876) { IP=0xca62; return 1; } /* jmp 0xca62 */
 L_c879:
    KG_T(0xc879) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xc87a) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xc87b) R[0]=(R[0]&0xffff0000UL)|((0x80UL)&0xffffUL); /* mov ax, 0x80 */
    KG_T(0xc87e) ; /* nop  */
    KG_T(0xc87f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc880) PUSH16(0xc883UL); { IP=0xcdb8; return 1; } /* call 0xcdb8 */
  case 0xc883:
    KG_T(0xc883) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xc884) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xc885) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xc888) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xc88b) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xc88d) if (!ZF) goto L_c892; /* jcc 0xc892 */
    KG_T(0xc88f) { IP=0xcac1; return 1; } /* jmp 0xcac1 */
 L_c892:
    KG_T(0xc892) { IP=0xca68; return 1; } /* jmp 0xca68 */
 L_c895:
    KG_T(0xc895) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc898) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov cl, bes:[di] */
    KG_T(0xc89b) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0xc89d) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xc89f) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xc8a1) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xc8a3) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0xc8a5) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xc8a7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0xc8aa) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xc8ac) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xc8af) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xc8b2) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc8b4) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x2], bl */
    KG_T(0xc8b8) if (!ZF) goto L_c8cb; /* jcc 0xc8cb */
    KG_T(0xc8ba) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xc8bb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc8bc) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xc8be) ; /* nop  */
    KG_T(0xc8bf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc8c0) PUSH16(0xc8c3UL); { IP=0xcdb8; return 1; } /* call 0xcdb8 */
  case 0xc8c3:
    KG_T(0xc8c3) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xc8c6) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xc8c9) goto L_c948; /* jmp 0xc948 */
 L_c8cb:
    KG_T(0xc8cb) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc8cd) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x2], 0x0 */
    KG_T(0xc8d2) if (ZF) goto L_c916; /* jcc 0xc916 */
    KG_T(0xc8d4) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0xc8d7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc8d8) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffec] */
    KG_T(0xc8db) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffea] */
    KG_T(0xc8de) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc8e1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc8e4) ; /* nop  */
    KG_T(0xc8e5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc8e6) PUSH16(0xc8e9UL); { IP=0xcaca; return 1; } /* call 0xcaca */
  case 0xc8e9:
    KG_T(0xc8e9) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xc8ec) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xc8ef) t=RB(SB[2]+((R[5]+0xffefUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffef], 0x0 */
    KG_T(0xc8f3) if (ZF) goto L_c948; /* jcc 0xc948 */
    KG_T(0xc8f5) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc8f8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc8fb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc8fd) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc8ff) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc901) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc903) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff0] */
    KG_T(0xc906) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc908) t=(R[0]&0xffffUL); v=0x5dd0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5dd0 */
    KG_T(0xc90b) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc90e) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc90f) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc90f; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc911) WW(SB[3]+0x3669UL,(R[0]&0xffffUL)); /* mov wds:[0x3669], ax */
    KG_T(0xc914) goto L_c948; /* jmp 0xc948 */
 L_c916:
    KG_T(0xc916) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc919) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc91c) u=((R[0]&0xffUL))|(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0x80 */
    KG_T(0xc91e) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc920) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x2], al */
    KG_T(0xc924) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff0], si */
    KG_T(0xc927) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff2], es */
    KG_T(0xc92a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x366bUL))&0xffffUL); /* mov ax, wds:[0x366b] */
    KG_T(0xc92d) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc92f) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc931) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc933) t=(R[0]&0xffffUL); v=0x5dd0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5dd0 */
    KG_T(0xc936) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xc938) if (!CF) goto L_c948; /* jcc 0xc948 */
    KG_T(0xc93a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xc93c) t=(R[0]&0xffffUL); v=0x5dd0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5dd0 */
    KG_T(0xc93f) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc942) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc943) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc943; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc945) WW(SB[3]+0x366bUL,(R[0]&0xffffUL)); /* mov wds:[0x366b], ax */
 L_c948:
    KG_T(0xc948) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xc94b) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0xc94e) if (!ZF) goto L_c953; /* jcc 0xc953 */
    KG_T(0xc950) { IP=0xcac1; return 1; } /* jmp 0xcac1 */
  case 0xc953: L_c953:
    KG_T(0xc953) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xc954) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xc956) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xa] */
    KG_T(0xc959) if ((CF||ZF)) goto L_c95e; /* jcc 0xc95e */
    KG_T(0xc95b) { IP=0xca57; return 1; } /* jmp 0xca57 */
 L_c95e:
    KG_T(0xc95e) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc961) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc964) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc966) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc968) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc96a) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc96c) t=(R[0]&0xffffUL); v=RW(SB[3]+0x7232UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x7232] */
    KG_T(0xc970) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc972) R[1]=(R[1]&0xffff0000UL)|((0x5dd3UL)&0xffffUL); /* mov cx, 0x5dd3 */
    KG_T(0xc975) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0xc977) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0xc97a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0xc97d) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0xc97f) if (!CF) goto L_c984; /* jcc 0xc984 */
    KG_T(0xc981) { IP=0xca22; return 1; } /* jmp 0xca22 */
 L_c984:
    KG_T(0xc984) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov bl, bes:[di] */
    KG_T(0xc987) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xc989) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xc98b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xc98d) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xc98f) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xc991) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xc994) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], ah */
    KG_T(0xc998) if (!ZF) goto L_c9a5; /* jcc 0xc9a5 */
    KG_T(0xc99a) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xc99b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc99c) ; /* nop  */
    KG_T(0xc99d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc99e) PUSH16(0xc9a1UL); { IP=0xcd84; return 1; } /* call 0xcd84 */
  case 0xc9a1:
    KG_T(0xc9a1) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc9a3) if (!ZF) { IP=0xc9c5; return 1; } /* jcc 0xc9c5 */
 L_c9a5:
    KG_T(0xc9a5) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc9a8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc9ab) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc9ad) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xc9af) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc9b1) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xc9b3) t=(R[0]&0xffffUL); v=RW(SB[3]+0x7232UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x7232] */
    KG_T(0xc9b7) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc9b9) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0xc9bc) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xc9be) if (!CF) goto L_c984; /* jcc 0xc984 */
    KG_T(0xc9c0) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xc9c3) { IP=0xca22; return 1; } /* jmp 0xca22 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_95(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc9c5:
    KG_T(0xc9c5) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xc9c8) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xc9ca) t=(R[0]&0xffffUL); v=0x5dd0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5dd0 */
    KG_T(0xc9cd) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xc9d0) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xc9d1) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xc9d1; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xc9d3) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff0UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff0] */
    KG_T(0xc9d6) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xc9d9) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xc9dc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xc9df) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xc9e1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc9e3) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc9e5) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc9e7) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, bx */
    KG_T(0xc9e9) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xc9eb) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffc] */
    KG_T(0xc9ee) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0xc9f1) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xc9f4) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xc9f7) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc9f9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc9fb) u=((R[3]&0xffUL))|(0x80UL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* or bl, 0x80 */
    KG_T(0xc9fe) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[3]&0xffUL)); /* mov bes:[si+0x2], bl */
    KG_T(0xca02) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x366bUL))&0xffffUL); /* mov ax, wds:[0x366b] */
    KG_T(0xca05) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xca07) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xca09) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xca0b) t=(R[0]&0xffffUL); v=0x5dd0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5dd0 */
    KG_T(0xca0e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0xfff0] */
    KG_T(0xca11) if (!CF) goto L_ca22; /* jcc 0xca22 */
    KG_T(0xca13) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xca16) t=(R[0]&0xffffUL); v=0x5dd0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5dd0 */
    KG_T(0xca19) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xca1c) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xca1d) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xca1d; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xca1f) WW(SB[3]+0x366bUL,(R[0]&0xffffUL)); /* mov wds:[0x366b], ax */
  case 0xca22: L_ca22:
    KG_T(0xca22) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xca25) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xca28) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xca2a) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xca2c) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xca2e) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xca30) t=(R[0]&0xffffUL); v=RW(SB[3]+0x7232UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x7232] */
    KG_T(0xca34) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xca36) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfffc] */
    KG_T(0xca39) if (CF) goto L_ca3e; /* jcc 0xca3e */
    KG_T(0xca3b) { IP=0xc953; return 1; } /* jmp 0xc953 */
 L_ca3e:
    KG_T(0xca3e) R[0]=(R[0]&0xffff0000UL)|((0xfbUL)&0xffffUL); /* mov ax, 0xfb */
    KG_T(0xca41) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xca42) ; /* nop  */
    KG_T(0xca43) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xca44) PUSH16(0xca47UL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0xca47:
    KG_T(0xca47) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xca48) WB(SB[3]+0x5a22UL,0x1UL); /* mov bds:[0x5a22], 0x1 */
    KG_T(0xca4d) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff0UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff0] */
    KG_T(0xca50) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0xca55) goto L_cac1; /* jmp 0xcac1 */
  case 0xca57:
    KG_T(0xca57) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff0] */
    KG_T(0xca5a) LSEG(0,RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL))); /* mov es, wss:[bp+0xfff2] */
    KG_T(0xca5d) u=(RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&(0x7fUL); WB(SB[0]+((R[3]+0x2UL)&0xffffUL),u); /* and bes:[bx+0x2], 0x7f */
  case 0xca62:
    KG_T(0xca62) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
    KG_T(0xca65) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
  case 0xca68:
    KG_T(0xca68) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x63acUL))&0xffffUL); /* mov ax, wds:[0x63ac] */
    KG_T(0xca6b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xffe8] */
    KG_T(0xca6e) t=(R[0]&0xffffUL); v=0x5ce4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5ce4 */
    KG_T(0xca71) if ((CF||ZF)) goto L_ca8c; /* jcc 0xca8c */
    KG_T(0xca73) R[0]=(R[0]&0xffff0000UL)|((0xfcUL)&0xffffUL); /* mov ax, 0xfc */
    KG_T(0xca76) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xca77) ; /* nop  */
    KG_T(0xca78) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xca79) PUSH16(0xca7cUL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0xca7c:
    KG_T(0xca7c) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xca7d) WB(SB[3]+0x5a22UL,0x1UL); /* mov bds:[0x5a22], 0x1 */
    KG_T(0xca82) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xca85) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0xca8a) goto L_cac1; /* jmp 0xcac1 */
 L_ca8c:
    KG_T(0xca8c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x63acUL))&0xffffUL); /* mov ax, wds:[0x63ac] */
    KG_T(0xca8f) t=(R[0]&0xffffUL); v=0x5a4aUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5a4a */
    KG_T(0xca92) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xca95) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xca98) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x63acUL))&0xffffUL); /* mov ax, wds:[0x63ac] */
    KG_T(0xca9b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x63aeUL))&0xffffUL); /* mov dx, wds:[0x63ae] */
    KG_T(0xca9f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xcaa2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x8] */
    KG_T(0xcaa5) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe8] */
    KG_T(0xcaa8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcaa9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcaaa) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xcaac) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0xcaae) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xcab0) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcab1) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xcab3) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xcab5) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xcab7) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xcab9) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcaba) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe8] */
    KG_T(0xcabd) t=RW(SB[3]+0x63acUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+0x63acUL,u); /* add wds:[0x63ac], ax */
  case 0xcac1: L_cac1:
    KG_T(0xcac1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xcac2) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcac3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcac5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcac6) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0xcaca:
    KG_T(0xcaca) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcacb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcacd) t=(R[4]&0xffffUL); v=0x146UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x146 */
    KG_T(0xcad1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcad2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcad3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcad4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xcad6) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xcad9) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff6], 0x1 */
    KG_T(0xcade) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfebdUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfebd] */
    KG_T(0xcae2) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xcae5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xcae8) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xcaeb) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xcaee) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xcaf1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_caf4:
    KG_T(0xcaf4) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xcaf7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xcafa) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0xcafc) t=(R[0]&0xffUL); v=RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, bss:[bp+0xfff6] */
    KG_T(0xcaff) if (!ZF) goto L_cb33; /* jcc 0xcb33 */
    KG_T(0xcb01) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xcb03) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0xcb05) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xcb06) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xcb07) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0xcb0a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcb0b) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xcb0d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xcb0f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xcb10) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xcb11) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0xcb13) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xcb14) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0xcb15) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcb16) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xcb19) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0xcb1d) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0xcb20) WW(SB[0]+((R[3]+0xfffeUL)&0xffffUL),0x0UL); /* mov wes:[bx+0xfffe], 0x0 */
    KG_T(0xcb26) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xcb29) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff0], ax */
    KG_T(0xcb2c) if (!CF) goto L_cb41; /* jcc 0xcb41 */
    KG_T(0xcb2e) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0xcb31) goto L_cb41; /* jmp 0xcb41 */
 L_cb33:
    KG_T(0xcb33) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0xcb36) WB(SB[3]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bds:[bx+0x2], 0x0 */
    KG_T(0xcb3a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0xcb3d) WW(SB[3]+((R[3])&0xffffUL),0x0UL); /* mov wds:[bx], 0x0 */
 L_cb41:
    KG_T(0xcb41) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], 0x3 */
    KG_T(0xcb45) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* inc wss:[bp+0xfff6] */
    KG_T(0xcb48) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffec] */
    KG_T(0xcb4b) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x3 */
    KG_T(0xcb4f) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfffa], ax */
    KG_T(0xcb52) if ((CF||ZF)) goto L_caf4; /* jcc 0xcaf4 */
    KG_T(0xcb54) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfeb8] */
    KG_T(0xcb58) u=((R[0]&0xffUL))|(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0x80 */
    KG_T(0xcb5a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfeb8] */
    KG_T(0xcb5e) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0xcb62) R[1]=(R[1]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov cx, si */
    KG_T(0xcb64) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xcb66) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0xcb68) WB(SB[2]+((R[5]+R[6]+0xfebcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfebc], al */
    KG_T(0xcb6c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xcb6f) t=(R[0]&0xffffUL); v=RW(SB[3]+0x366bUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x366b] */
    KG_T(0xcb73) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xcb75) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xcb77) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xcb79) t=(R[0]&0xffffUL); v=0x5dd0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5dd0 */
    KG_T(0xcb7c) t=(R[0]&0xffffUL); v=RW(SB[3]+0x7232UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x7232] */
    KG_T(0xcb80) if ((!CF&&!ZF)) goto L_cb86; /* jcc 0xcb86 */
    KG_T(0xcb82) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xcb84) goto L_cb88; /* jmp 0xcb88 */
 L_cb86:
    KG_T(0xcb86) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_cb88:
    KG_T(0xcb88) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0xcb8b) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xcb8e) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xcb91) ; /* nop  */
    KG_T(0xcb92) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcb93) PUSH16(0xcb96UL); { IP=0xce36; return 1; } /* call 0xce36 */
  case 0xcb96:
    KG_T(0xcb96) t=(R[0]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x7 */
    KG_T(0xcb99) if ((!ZF&&(SF==OF))) goto L_cba1; /* jcc 0xcba1 */
    KG_T(0xcb9b) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0xcb9f) if (!ZF) goto L_cba4; /* jcc 0xcba4 */
 L_cba1:
    KG_T(0xcba1) goto L_cc3b; /* jmp 0xcc3b */
 L_cba4:
    KG_T(0xcba4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x366bUL))&0xffffUL); /* mov ax, wds:[0x366b] */
    KG_T(0xcba7) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xcba9) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xcbab) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xcbad) t=(R[0]&0xffffUL); v=0x5dd0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5dd0 */
    KG_T(0xcbb0) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xcbb2) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff0] */
    KG_T(0xcbb5) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0xcbb7) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xcbb9) t=(R[1]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, bx */
    KG_T(0xcbbb) t=(R[1]&0xffffUL); v=RW(SB[3]+0x7232UL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wds:[0x7232] */
    KG_T(0xcbbf) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0xcbc1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x7234UL))&0xffffUL); /* mov bx, wds:[0x7234] */
    KG_T(0xcbc5) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp dx, bx */
    KG_T(0xcbc7) if (CF) goto L_cbd3; /* jcc 0xcbd3 */
    KG_T(0xcbc9) if ((!CF&&!ZF)) goto L_cbcf; /* jcc 0xcbcf */
    KG_T(0xcbcb) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xcbcd) if ((CF||ZF)) goto L_cbd3; /* jcc 0xcbd3 */
 L_cbcf:
    KG_T(0xcbcf) R[2]=(R[2]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov dx, bx */
    KG_T(0xcbd1) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
 L_cbd3:
    KG_T(0xcbd3) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xcbd6) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xcbd9) R[1]=(R[1]&0xffff0000UL)|((0x5dd3UL)&0xffffUL); /* mov cx, 0x5dd3 */
    KG_T(0xcbdc) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff2], cx */
    KG_T(0xcbdf) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff4], ds */
    KG_T(0xcbe2) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xcbe4) if ((CF||ZF)) goto L_cc33; /* jcc 0xcc33 */
 L_cbe6:
    KG_T(0xcbe6) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xcbe9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xcbec) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0xcbef) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xcbf2) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xcbf4) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xcbf6) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfebfUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfebf] */
    KG_T(0xcbfa) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xcbfd) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_cbff:
    KG_T(0xcbff) t=RB(SB[3]+((R[7])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di], 0x0 */
    KG_T(0xcc02) if (ZF) goto L_cc0a; /* jcc 0xcc0a */
    KG_T(0xcc04) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0xcc08) if (!ZF) goto L_cc22; /* jcc 0xcc22 */
 L_cc0a:
    KG_T(0xcc0a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xcc0d) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0xcc10) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xcc12) if (ZF) goto L_cc22; /* jcc 0xcc22 */
    KG_T(0xcc14) t=(R[3]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x3 */
    KG_T(0xcc17) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xcc18) t=(R[7]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x3 */
    KG_T(0xcc1b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffee] */
    KG_T(0xcc1e) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, ax */
    KG_T(0xcc20) if ((CF||ZF)) goto L_cbff; /* jcc 0xcbff */
 L_cc22:
    KG_T(0xcc22) t=(R[1]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp cx, 0x66 */
    KG_T(0xcc25) if ((!CF&&!ZF)) goto L_cc33; /* jcc 0xcc33 */
    KG_T(0xcc27) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xcc2a) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),u); /* add wss:[bp+0xfff2], 0x3 */
    KG_T(0xcc2e) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff2], ax */
    KG_T(0xcc31) if (CF) goto L_cbe6; /* jcc 0xcbe6 */
 L_cc33:
    KG_T(0xcc33) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xcc36) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0xcc39) if ((!CF&&!ZF)) { IP=0xcc6f; return 1; } /* jcc 0xcc6f */
 L_cc3b:
    KG_T(0xcc3b) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0xcc3f) if (!ZF) { IP=0xccb8; return 1; } /* jcc 0xccb8 */
    KG_T(0xcc41) R[0]=(R[0]&0xffff0000UL)|((0xfdUL)&0xffffUL); /* mov ax, 0xfd */
    KG_T(0xcc44) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcc45) ; /* nop  */
    KG_T(0xcc46) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcc47) PUSH16(0xcc4aUL); { IP=0xd340; return 1; } /* call 0xd340 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

