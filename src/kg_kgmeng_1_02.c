/* Generated from the original Keynote Gold Multimedia machine code of KGMENG.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMENG code segment 1, chunks 24-35 */

int kg_c00e0_24(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x32af:
    KG_T(0x32af) R[0]=(R[0]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov ax, 0xc */
    KG_T(0x32b2) ; /* nop  */
    KG_T(0x32b3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x32b4) PUSH16(0x32b7UL); { IP=0x38dc; return 1; } /* call 0x38dc */
  case 0x32b7:
    KG_T(0x32b7) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
  case 0x32ba:
    KG_T(0x32ba) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x32bb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x32bc) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x32be) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x32bf) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x32c2:
    KG_T(0x32c2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x32c3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x32c5) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x32c8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x32c9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x32ca) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x32cc) if ((ZF||(SF!=OF))) goto L_32e5; /* jcc 0x32e5 */
    KG_T(0x32ce) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x4e2eUL))&0xffffUL); /* mov cx, wds:[0x4e2e] */
    KG_T(0x32d2) t=RW(SB[3]+0x3aa8UL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3aa8], cx */
    KG_T(0x32d6) if (!ZF) goto L_32e5; /* jcc 0x32e5 */
    KG_T(0x32d8) R[0]=(R[0]&0xffff0000UL)|((0xdUL)&0xffffUL); /* mov ax, 0xd */
 L_32db:
    KG_T(0x32db) ; /* nop  */
    KG_T(0x32dc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x32dd) PUSH16(0x32e0UL); { IP=0x38dc; return 1; } /* call 0x38dc */
  case 0x32e0:
    KG_T(0x32e0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x32e2) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x32e3) goto L_3340; /* jmp 0x3340 */
 L_32e5:
    KG_T(0x32e5) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x32e7) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x32e9) if (SF==OF) goto L_32ef; /* jcc 0x32ef */
    KG_T(0x32eb) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x32ed) goto L_3331; /* jmp 0x3331 */
 L_32ef:
    KG_T(0x32ef) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_32f1:
    KG_T(0x32f1) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x32f3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4e2eUL))&0xffffUL); /* mov bx, wds:[0x4e2e] */
    KG_T(0x32f7) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x32f9) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
    KG_T(0x32fc) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x32fe) t=RW(SB[3]+((R[3]+0x33e8UL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x33e8], 0xffff */
    KG_T(0x3303) if (!ZF) goto L_3325; /* jcc 0x3325 */
    KG_T(0x3305) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x3308) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x330a) u=(RB(SB[3]+((R[3]+0x33edUL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x33ed], 0xf0 */
    KG_T(0x330f) if (!ZF) goto L_3325; /* jcc 0x3325 */
    KG_T(0x3311) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x3314) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x3316) t=(R[0]&0xffffUL); v=0x33e6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x33e6 */
    KG_T(0x3319) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x331a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x331b) ; /* nop  */
    KG_T(0x331c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x331d) PUSH16(0x3320UL); { IP=0x24f8; return 1; } /* call 0x24f8 */
  case 0x3320:
    KG_T(0x3320) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x3323) if (!ZF) goto L_332c; /* jcc 0x332c */
 L_3325:
    KG_T(0x3325) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3326) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, di */
    KG_T(0x3328) if ((ZF||(SF!=OF))) goto L_32f1; /* jcc 0x32f1 */
    KG_T(0x332a) goto L_3331; /* jmp 0x3331 */
 L_332c:
    KG_T(0x332c) R[0]=(R[0]&0xffff0000UL)|((0xeUL)&0xffffUL); /* mov ax, 0xe */
    KG_T(0x332f) goto L_32db; /* jmp 0x32db */
 L_3331:
    KG_T(0x3331) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x3333) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e2eUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4e2e] */
    KG_T(0x3337) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x3339) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x333b) t=(R[0]&0xffffUL); v=0x33e6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x33e6 */
    KG_T(0x333e) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
 L_3340:
    KG_T(0x3340) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3341) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3342) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3344) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3345) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3346:
    KG_T(0x3346) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e2eUL))&0xffffUL); /* mov ax, wds:[0x4e2e] */
    KG_T(0x3349) t=RW(SB[3]+0x3aa8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3aa8], ax */
    KG_T(0x334d) if (!ZF) goto L_3354; /* jcc 0x3354 */
 L_334f:
    KG_T(0x334f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x3351) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x3352) goto L_3393; /* jmp 0x3393 */
 L_3354:
    KG_T(0x3354) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x3356) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x3358) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x335a) t=RW(SB[3]+((R[3]+0x33e8UL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x33e8], 0xffff */
    KG_T(0x335f) if (!ZF) goto L_3387; /* jcc 0x3387 */
    KG_T(0x3361) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x3363) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x3365) u=(RB(SB[3]+((R[3]+0x33edUL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x33ed], 0xf0 */
    KG_T(0x336a) if (!ZF) goto L_3387; /* jcc 0x3387 */
    KG_T(0x336c) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x336e) t=(R[0]&0xffffUL); v=0x33e6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x33e6 */
    KG_T(0x3371) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3372) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3373) ; /* nop  */
    KG_T(0x3374) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3375) PUSH16(0x3378UL); { IP=0x24f8; return 1; } /* call 0x24f8 */
  case 0x3378:
    KG_T(0x3378) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x337b) if (ZF) goto L_3387; /* jcc 0x3387 */
    KG_T(0x337d) R[0]=(R[0]&0xffff0000UL)|((0x11UL)&0xffffUL); /* mov ax, 0x11 */
    KG_T(0x3380) ; /* nop  */
    KG_T(0x3381) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3382) PUSH16(0x3385UL); { IP=0x38dc; return 1; } /* call 0x38dc */
  case 0x3385:
    KG_T(0x3385) goto L_334f; /* jmp 0x334f */
 L_3387:
    KG_T(0x3387) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e2eUL))&0xffffUL); /* mov ax, wds:[0x4e2e] */
    KG_T(0x338a) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x338c) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x338e) t=(R[0]&0xffffUL); v=0x33e6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x33e6 */
    KG_T(0x3391) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
 L_3393:
    KG_T(0x3393) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3394:
    KG_T(0x3394) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3395) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3397) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x339a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x339b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x339c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x339f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x33a2) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x33a4) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x33a6) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x33a8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x33aa) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x33ab) if (ZF) goto L_33c1; /* jcc 0x33c1 */
    KG_T(0x33ad) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x33ae) if (ZF) goto L_33dc; /* jcc 0x33dc */
    KG_T(0x33b0) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x33b1) if (ZF) goto L_33c1; /* jcc 0x33c1 */
    KG_T(0x33b3) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x33b4) if (ZF) goto L_33dc; /* jcc 0x33dc */
    KG_T(0x33b6) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x33b7) if (ZF) goto L_33c1; /* jcc 0x33c1 */
    KG_T(0x33b9) WW(SB[3]+0x4dfeUL,0xffffUL); /* mov wds:[0x4dfe], 0xffff */
    KG_T(0x33bf) goto L_33ef; /* jmp 0x33ef */
 L_33c1:
    KG_T(0x33c1) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x33c3) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x2] */
    KG_T(0x33c7) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+0x1] */
    KG_T(0x33cb) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x33cd) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x33cf) u=(((R[0]>>8)&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* and ah, 0x1 */
    KG_T(0x33d2) WW(SB[3]+0x4dfeUL,(R[0]&0xffffUL)); /* mov wds:[0x4dfe], ax */
    KG_T(0x33d5) ; /* nop  */
    KG_T(0x33d6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x33d7) PUSH16(0x33daUL); { IP=0x34e6; return 1; } /* call 0x34e6 */
  case 0x33da:
    KG_T(0x33da) goto L_33ef; /* jmp 0x33ef */
 L_33dc:
    KG_T(0x33dc) R[7]=(R[7]&0xffff0000UL)|((0x5a4aUL)&0xffffUL); /* mov di, 0x5a4a */
    KG_T(0x33df) R[6]=(R[6]&0xffff0000UL)|((0x4e3aUL)&0xffffUL); /* mov si, 0x4e3a */
    KG_T(0x33e2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x33e3) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x33e4) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x33e7) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x33e9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x664aUL))&0xffffUL); /* mov ax, wds:[0x664a] */
    KG_T(0x33ec) WW(SB[3]+0x4dfeUL,(R[0]&0xffffUL)); /* mov wds:[0x4dfe], ax */
 L_33ef:
    KG_T(0x33ef) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x33f2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x33f5) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x33f7) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x33f9) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x33fb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x33fd) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x33fe) if (ZF) goto L_3416; /* jcc 0x3416 */
    KG_T(0x3400) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3401) if (SF!=OF) goto L_340e; /* jcc 0x340e */
    KG_T(0x3403) if (OF) goto L_340e; /* jcc 0x340e */
    KG_T(0x3405) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); ZF=(u)==0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3406) if ((ZF||(SF!=OF))) goto L_342b; /* jcc 0x342b */
    KG_T(0x3408) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3409) if (ZF) goto L_344a; /* jcc 0x344a */
    KG_T(0x340b) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x340c) if (ZF) goto L_3458; /* jcc 0x3458 */
 L_340e:
    KG_T(0x340e) WW(SB[3]+0x664aUL,0xffffUL); /* mov wds:[0x664a], 0xffff */
    KG_T(0x3414) { IP=0x3471; return 1; } /* jmp 0x3471 */
 L_3416:
    KG_T(0x3416) R[7]=(R[7]&0xffff0000UL)|((0x4e3aUL)&0xffffUL); /* mov di, 0x4e3a */
    KG_T(0x3419) R[6]=(R[6]&0xffff0000UL)|((0x5a4aUL)&0xffffUL); /* mov si, 0x5a4a */
    KG_T(0x341c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x341d) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x341e) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x3421) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x3423) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4dfeUL))&0xffffUL); /* mov ax, wds:[0x4dfe] */
    KG_T(0x3426) WW(SB[3]+0x664aUL,(R[0]&0xffffUL)); /* mov wds:[0x664a], ax */
    KG_T(0x3429) { IP=0x3471; return 1; } /* jmp 0x3471 */
 L_342b:
    KG_T(0x342b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a8cUL))&0xffffUL); /* mov ax, wds:[0x5a8c] */
    KG_T(0x342e) u=((R[0]&0xffffUL))|(RW(SB[3]+0x5a8aUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x5a8a] */
    KG_T(0x3432) if (!ZF) goto L_343a; /* jcc 0x343a */
    KG_T(0x3434) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x3437) { IP=0x34de; return 1; } /* jmp 0x34de */
 L_343a:
    KG_T(0x343a) t=RW(SB[3]+0x5a8aUL); v=RW(SB[3]+((0x5a8aUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a8a] */
    KG_T(0x343e) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x3440) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x2] */
    KG_T(0x3444) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+0x1] */
    KG_T(0x3448) goto L_3462; /* jmp 0x3462 */
 L_344a:
    KG_T(0x344a) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x344c) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x344e) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[si+0x2] */
    KG_T(0x3452) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x1] */
    KG_T(0x3456) goto L_3462; /* jmp 0x3462 */
 L_3458:
    KG_T(0x3458) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x345a) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x4] */
    KG_T(0x345e) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+0x3] */
 L_3462:
    KG_T(0x3462) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x3464) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x3466) u=(((R[0]>>8)&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* and ah, 0x1 */
    KG_T(0x3469) WW(SB[3]+0x664aUL,(R[0]&0xffffUL)); /* mov wds:[0x664a], ax */
    KG_T(0x346c) ; /* nop  */
    KG_T(0x346d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x346e) PUSH16(0x3471UL); { IP=0x34f6; return 1; } /* call 0x34f6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_25(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3471:
    KG_T(0x3471) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3474) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx], 0x70 */
    KG_T(0x3478) if (ZF) goto L_34d6; /* jcc 0x34d6 */
    KG_T(0x347a) t=RW(SB[3]+0x4e1eUL); v=0xffb0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4e1e], 0xffb0 */
    KG_T(0x347f) if (SF==OF) goto L_34d6; /* jcc 0x34d6 */
    KG_T(0x3481) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x3483) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_3487:
    KG_T(0x3487) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x348a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x348c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x348e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x5a4aUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x5a4a] */
    KG_T(0x3492) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4e3aUL)&0xffffUL)); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, wds:[bx+0x4e3a] */
    KG_T(0x3496) if (!SF) goto L_349c; /* jcc 0x349c */
    KG_T(0x3498) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, dx */
    KG_T(0x349a) goto L_349e; /* jmp 0x349e */
 L_349c:
    KG_T(0x349c) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
 L_349e:
    KG_T(0x349e) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x34a1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x9UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x9 */
    KG_T(0x34a5) if ((CF||ZF)) goto L_3487; /* jcc 0x3487 */
    KG_T(0x34a7) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
    KG_T(0x34a9) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
    KG_T(0x34ab) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x34ad) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x34af) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x34b1) t=(R[6]&0xffffUL); v=RW(SB[3]+0x2a6eUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wds:[0x2a6e] */
    KG_T(0x34b5) if ((ZF||(SF!=OF))) goto L_34d6; /* jcc 0x34d6 */
    KG_T(0x34b7) t=(R[6]&0xffffUL); v=RW(SB[3]+0x2a6eUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x2a6e] */
    KG_T(0x34bb) t=RW(SB[3]+0x2a6eUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x2a6eUL,u); /* add wds:[0x2a6e], si */
    KG_T(0x34bf) t=RW(SB[3]+0x3aa6UL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3aa6UL,u); /* add wds:[0x3aa6], si */
    KG_T(0x34c3) t=RW(SB[3]+0x3a86UL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3a86UL,u); /* add wds:[0x3a86], si */
    KG_T(0x34c7) t=RW(SB[3]+0x3a88UL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3a88UL,u); /* add wds:[0x3a88], si */
    KG_T(0x34cb) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x34cd) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x34ce) t=RW(SB[3]+0x3a82UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; WW(SB[3]+0x3a82UL,u); /* add wds:[0x3a82], ax */
    KG_T(0x34d2) t=RW(SB[3]+0x3a84UL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); WW(SB[3]+0x3a84UL,u); /* adc wds:[0x3a84], dx */
 L_34d6:
    KG_T(0x34d6) WB(SB[3]+0x4dcaUL,0x1UL); /* mov bds:[0x4dca], 0x1 */
    KG_T(0x34db) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
  case 0x34de:
    KG_T(0x34de) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x34df) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x34e0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x34e2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x34e3) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x34e6:
    KG_T(0x34e6) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x34e8) R[0]=(R[0]&0xffff0000UL)|((0x5a4aUL)&0xffffUL); /* mov ax, 0x5a4a */
    KG_T(0x34eb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x34ec) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x34ed) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x34ef) ; /* nop  */
    KG_T(0x34f0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x34f1) PUSH16(0x34f4UL); goto L_3506; /* call 0x3506 */
  case 0x34f4:
    KG_T(0x34f4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x34f6:
    KG_T(0x34f6) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x34f8) R[0]=(R[0]&0xffff0000UL)|((0x4e3aUL)&0xffffUL); /* mov ax, 0x4e3a */
    KG_T(0x34fb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x34fc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x34fd) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x34ff) ; /* nop  */
    KG_T(0x3500) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3501) PUSH16(0x3504UL); goto L_3506; /* call 0x3506 */
  case 0x3504:
    KG_T(0x3504) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3506: L_3506:
    KG_T(0x3506) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3507) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3509) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x350c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x350d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x350e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x350f) R[0]=(R[0]&0xffff0000UL)|((0x19aUL)&0xffffUL); /* mov ax, 0x19a */
    KG_T(0x3512) IMUL1(16,RW(SB[3]+0x4dc6UL)); /* imul wds:[0x4dc6] */
    KG_T(0x3516) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff6] */
    KG_T(0x3519) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x351c) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x351e) t=(R[0]&0xffffUL); v=0xeffcUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xeffc */
    KG_T(0x3521) R[1]=(R[1]&0xffff0000UL)|((0x150UL)&0xffffUL); /* mov cx, 0x150 */
    KG_T(0x3524) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x3526) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffa], cx */
    KG_T(0x3529) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x352b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x352e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x3531) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x3534) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
    KG_T(0x3537) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x3539) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
 L_353c:
    KG_T(0x353c) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x353f) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x3541) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3543) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3546) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x3547) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x3549) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x354c) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x354e) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x354f) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x3550) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x3553) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3554) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0x3557) if (SF!=OF) goto L_353c; /* jcc 0x353c */
    KG_T(0x3559) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x355a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x355b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x355d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x355e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3562:
    KG_T(0x3562) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3563) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3565) ; /* nop  */
    KG_T(0x3566) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3567) PUSH16(0x356aUL); goto L_3590; /* call 0x3590 */
  case 0x356a:
    KG_T(0x356a) u=(RB(SB[3]+0x4e02UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4e02], 0x1 */
    KG_T(0x356f) if (ZF) goto L_357f; /* jcc 0x357f */
    KG_T(0x3571) t=RB(SB[3]+0x2a58UL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a58], 0xff */
    KG_T(0x3576) if (!ZF) goto L_358a; /* jcc 0x358a */
    KG_T(0x3578) t=RB(SB[3]+0x2a59UL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a59], 0xff */
    KG_T(0x357d) if (!ZF) goto L_358a; /* jcc 0x358a */
 L_357f:
    KG_T(0x357f) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x3582) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x3585) ; /* nop  */
    KG_T(0x3586) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3587) PUSH16(0x358aUL); { IP=0xd774; return 1; } /* call 0xd774 */
  case 0x358a: L_358a:
    KG_T(0x358a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x358c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x358d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3590: L_3590:
    KG_T(0x3590) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3591) t=RB(SB[3]+0x2a58UL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a58], 0xff */
    KG_T(0x3596) if (ZF) goto L_35a2; /* jcc 0x35a2 */
    KG_T(0x3598) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x2a5aUL))&0xffUL); /* mov al, bds:[0x2a5a] */
    KG_T(0x359b) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x359c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x359e) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x35a0) if (!ZF) goto L_35a5; /* jcc 0x35a5 */
 L_35a2:
    KG_T(0x35a2) { IP=0x36d8; return 1; } /* jmp 0x36d8 */
 L_35a5:
    KG_T(0x35a5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a5cUL))&0xffUL); /* mov bl, bds:[0x2a5c] */
    KG_T(0x35a9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x35ab) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x35ad) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x55eUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x55e] */
    KG_T(0x35b1) u=(RB(SB[3]+0x2a59UL))&(0x80UL); ZF=(u)==0; /* test bds:[0x2a59], 0x80 */
    KG_T(0x35b6) if (ZF) goto L_35ca; /* jcc 0x35ca */
    KG_T(0x35b8) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a5cUL))&0xffUL); /* mov bl, bds:[0x2a5c] */
    KG_T(0x35bc) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x35be) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x35c0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x560UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x560] */
    KG_T(0x35c4) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x35c6) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x35c8) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
 L_35ca:
    KG_T(0x35ca) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a5dUL))&0xffUL); /* mov bl, bds:[0x2a5d] */
    KG_T(0x35ce) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x35d0) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x35d2) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x55eUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x55e] */
    KG_T(0x35d6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a5eUL))&0xffUL); /* mov bl, bds:[0x2a5e] */
    KG_T(0x35da) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x35dc) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x35de) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x55eUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x55e] */
    KG_T(0x35e2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a5fUL))&0xffUL); /* mov bl, bds:[0x2a5f] */
    KG_T(0x35e6) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x35e8) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x35ea) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x55eUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x55e] */
    KG_T(0x35ee) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a60UL))&0xffUL); /* mov bl, bds:[0x2a60] */
    KG_T(0x35f2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x35f4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x35f6) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x55eUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x55e] */
    KG_T(0x35fa) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a61UL))&0xffUL); /* mov bl, bds:[0x2a61] */
    KG_T(0x35fe) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3600) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x3602) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x55eUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x55e] */
    KG_T(0x3606) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a62UL))&0xffUL); /* mov bl, bds:[0x2a62] */
    KG_T(0x360a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x360c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x360e) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x55eUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x55e] */
    KG_T(0x3612) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a63UL))&0xffUL); /* mov bl, bds:[0x2a63] */
    KG_T(0x3616) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3618) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x361a) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x55eUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x55e] */
    KG_T(0x361e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a64UL))&0xffUL); /* mov bl, bds:[0x2a64] */
    KG_T(0x3622) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3624) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x3626) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x3628) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x55eUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x55e] */
    KG_T(0x362c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a65UL))&0xffUL); /* mov bl, bds:[0x2a65] */
    KG_T(0x3630) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3632) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x3634) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x55eUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x55e] */
    KG_T(0x3638) t=(R[2]&0xffffUL); v=0x10UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, 0x10 */
    KG_T(0x363b) t=(R[2]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  } /* sar dx, cl */
    KG_T(0x363d) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, dx */
    KG_T(0x363f) u=(RB(SB[3]+0x2a58UL))&(0x20UL); ZF=(u)==0; /* test bds:[0x2a58], 0x20 */
    KG_T(0x3644) if (ZF) { IP=0x36bc; return 1; } /* jcc 0x36bc */
    KG_T(0x3646) u=(RB(SB[3]+0x2a58UL))&(0x10UL); ZF=(u)==0; /* test bds:[0x2a58], 0x10 */
    KG_T(0x364b) if (ZF) goto L_3659; /* jcc 0x3659 */
    KG_T(0x364d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x2a58UL))&0xffUL); /* mov al, bds:[0x2a58] */
    KG_T(0x3650) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x3652) u=((R[0]&0xffUL))|(0xe0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0xe0 */
    KG_T(0x3654) WB(SB[3]+0x2a58UL,(R[0]&0xffUL)); /* mov bds:[0x2a58], al */
    KG_T(0x3657) { IP=0x36bc; return 1; } /* jmp 0x36bc */
 L_3659:
    KG_T(0x3659) t=RB(SB[3]+0x2a5bUL); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x2a5b], 0x6e */
    KG_T(0x365e) if (!ZF) goto L_366c; /* jcc 0x366c */
    KG_T(0x3660) WB(SB[3]+0x2a58UL,0xe8UL); /* mov bds:[0x2a58], 0xe8 */
    KG_T(0x3665) WB(SB[3]+0x2a5bUL,0xdUL); /* mov bds:[0x2a5b], 0xd */
    KG_T(0x366a) { IP=0x36b7; return 1; } /* jmp 0x36b7 */
 L_366c:
    KG_T(0x366c) t=RB(SB[3]+0x2a5bUL); v=0xa0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a5b], 0xa0 */
    KG_T(0x3671) if ((CF||ZF)) { IP=0x3680; return 1; } /* jcc 0x3680 */
    KG_T(0x3673) WB(SB[3]+0x2a58UL,0xeeUL); /* mov bds:[0x2a58], 0xee */
    KG_T(0x3678) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
  case 0x367a:
    KG_T(0x367a) t=RB(SB[3]+0x2a5bUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); WB(SB[3]+0x2a5bUL,u);  } /* shr bds:[0x2a5b], cl */
    KG_T(0x367e) { IP=0x36b7; return 1; } /* jmp 0x36b7 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_26(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3680:
    KG_T(0x3680) t=RB(SB[3]+0x2a5bUL); v=0x50UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a5b], 0x50 */
    KG_T(0x3685) if ((CF||ZF)) goto L_3690; /* jcc 0x3690 */
    KG_T(0x3687) WB(SB[3]+0x2a58UL,0xe8UL); /* mov bds:[0x2a58], 0xe8 */
    KG_T(0x368c) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x368e) { IP=0x367a; return 1; } /* jmp 0x367a */
 L_3690:
    KG_T(0x3690) t=RB(SB[3]+0x2a5bUL); v=0x28UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a5b], 0x28 */
    KG_T(0x3695) if ((CF||ZF)) goto L_36a0; /* jcc 0x36a0 */
    KG_T(0x3697) WB(SB[3]+0x2a58UL,0xe4UL); /* mov bds:[0x2a58], 0xe4 */
    KG_T(0x369c) R[1]=(R[1]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov cl, 0x2 */
    KG_T(0x369e) { IP=0x367a; return 1; } /* jmp 0x367a */
 L_36a0:
    KG_T(0x36a0) t=RB(SB[3]+0x2a5bUL); v=0x14UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x2a5b], 0x14 */
    KG_T(0x36a5) if ((CF||ZF)) goto L_36b2; /* jcc 0x36b2 */
    KG_T(0x36a7) WB(SB[3]+0x2a58UL,0xe2UL); /* mov bds:[0x2a58], 0xe2 */
    KG_T(0x36ac) t=RB(SB[3]+0x2a5bUL); w=(0x1UL&0x1fUL); u=SHR8(t,w); WB(SB[3]+0x2a5bUL,u);  /* shr bds:[0x2a5b], 0x1 */
    KG_T(0x36b0) goto L_36b7; /* jmp 0x36b7 */
 L_36b2:
    KG_T(0x36b2) WB(SB[3]+0x2a58UL,0xe1UL); /* mov bds:[0x2a58], 0xe1 */
  case 0x36b7: L_36b7:
    KG_T(0x36b7) WB(SB[3]+0x2a59UL,0x0UL); /* mov bds:[0x2a59], 0x0 */
  case 0x36bc:
    KG_T(0x36bc) u=((R[6]&0xffffUL))&(0xff00UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test si, 0xff00 */
    KG_T(0x36c0) if (ZF) goto L_36d3; /* jcc 0x36d3 */
    KG_T(0x36c2) t=(R[6]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xff */
    KG_T(0x36c6) if ((ZF||(SF!=OF))) goto L_36cd; /* jcc 0x36cd */
    KG_T(0x36c8) R[6]=(R[6]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov si, 0xff */
    KG_T(0x36cb) goto L_36d3; /* jmp 0x36d3 */
 L_36cd:
    KG_T(0x36cd) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x36cf) if (SF==OF) goto L_36d3; /* jcc 0x36d3 */
    KG_T(0x36d1) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
 L_36d3:
    KG_T(0x36d3) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x36d5) WB(SB[3]+0x2a5aUL,(R[0]&0xffUL)); /* mov bds:[0x2a5a], al */
  case 0x36d8:
    KG_T(0x36d8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x36d9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x36da:
    KG_T(0x36da) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x36db) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x36dd) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x36e0) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx], 0x80 */
    KG_T(0x36e4) if (ZF) goto L_3708; /* jcc 0x3708 */
    KG_T(0x36e6) u=(RW(SB[3]+0x4dbeUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4dbeUL,u); /* dec wds:[0x4dbe] */
    KG_T(0x36ea) if (!SF) goto L_36f9; /* jcc 0x36f9 */
    KG_T(0x36ec) R[0]=(R[0]&0xffff0000UL)|((0x24UL)&0xffffUL); /* mov ax, 0x24 */
 L_36ef:
    KG_T(0x36ef) ; /* nop  */
    KG_T(0x36f0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x36f1) PUSH16(0x36f4UL); { IP=0x38dc; return 1; } /* call 0x38dc */
  case 0x36f4:
    KG_T(0x36f4) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x36f6) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x36f7) goto L_370d; /* jmp 0x370d */
 L_36f9:
    KG_T(0x36f9) ; /* nop  */
    KG_T(0x36fa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x36fb) PUSH16(0x36feUL); { IP=0x2fb8; return 1; } /* call 0x2fb8 */
  case 0x36fe:
    KG_T(0x36fe) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x3701) if (ZF) goto L_3708; /* jcc 0x3708 */
    KG_T(0x3703) R[0]=(R[0]&0xffff0000UL)|((0x25UL)&0xffffUL); /* mov ax, 0x25 */
    KG_T(0x3706) goto L_36ef; /* jmp 0x36ef */
 L_3708:
    KG_T(0x3708) ; /* nop  */
    KG_T(0x3709) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x370a) PUSH16(0x370dUL); { IP=0x2790; return 1; } /* call 0x2790 */
  case 0x370d: L_370d:
    KG_T(0x370d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x370f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3710) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3714:
    KG_T(0x3714) WW(SB[3]+0x4dc6UL,0x1UL); /* mov wds:[0x4dc6], 0x1 */
    KG_T(0x371a) R[0]=(R[0]&0xffff0000UL)|((0x30UL)&0xffffUL); /* mov ax, 0x30 */
    KG_T(0x371d) WW(SB[3]+0x5a6eUL,(R[0]&0xffffUL)); /* mov wds:[0x5a6e], ax */
    KG_T(0x3720) WW(SB[3]+0x57fcUL,(R[0]&0xffffUL)); /* mov wds:[0x57fc], ax */
    KG_T(0x3723) WW(SB[3]+0x4dccUL,0x10UL); /* mov wds:[0x4dcc], 0x10 */
    KG_T(0x3729) WW(SB[3]+0x4db6UL,0xffeeUL); /* mov wds:[0x4db6], 0xffee */
    KG_T(0x372f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x3731) WW(SB[3]+0x3a8cUL,(R[0]&0xffffUL)); /* mov wds:[0x3a8c], ax */
    KG_T(0x3734) WW(SB[3]+0x4e1eUL,(R[0]&0xffffUL)); /* mov wds:[0x4e1e], ax */
    KG_T(0x3737) WW(SB[3]+0x4e0eUL,(R[0]&0xffffUL)); /* mov wds:[0x4e0e], ax */
    KG_T(0x373a) WW(SB[3]+0x4e06UL,(R[0]&0xffffUL)); /* mov wds:[0x4e06], ax */
    KG_T(0x373d) WW(SB[3]+0x4e12UL,(R[0]&0xffffUL)); /* mov wds:[0x4e12], ax */
    KG_T(0x3740) ; /* nop  */
    KG_T(0x3741) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3742) PUSH16(0x3745UL); { IP=0x2976; return 1; } /* call 0x2976 */
  case 0x3745:
    KG_T(0x3745) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3746:
    KG_T(0x3746) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3747) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x3749) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x374c) R[7]=(R[7]&0xffff0000UL)|((0x2a58UL)&0xffffUL); /* mov di, 0x2a58 */
    KG_T(0x374f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3750) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3751) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x3753) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x3754) WB(SB[3]+0x2a58UL,0xd1UL); /* mov bds:[0x2a58], 0xd1 */
    KG_T(0x3759) WB(SB[3]+0x2a5bUL,0xffUL); /* mov bds:[0x2a5b], 0xff */
    KG_T(0x375e) ; /* nop  */
    KG_T(0x375f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3760) PUSH16(0x3763UL); goto L_3766; /* call 0x3766 */
  case 0x3763:
    KG_T(0x3763) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3764) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3766: L_3766:
    KG_T(0x3766) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3767) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x3769) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x376c) R[7]=(R[7]&0xffff0000UL)|((0x4db8UL)&0xffffUL); /* mov di, 0x4db8 */
    KG_T(0x376f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3770) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3771) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x3773) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x3776) R[7]=(R[7]&0xffff0000UL)|((0x4df2UL)&0xffffUL); /* mov di, 0x4df2 */
    KG_T(0x3779) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x377b) R[1]=(R[1]&0xffffff00UL)|((0x42UL)&0xffUL); /* mov cl, 0x42 */
    KG_T(0x377d) WB(SB[3]+0x4db9UL,(R[1]&0xffUL)); /* mov bds:[0x4db9], cl */
    KG_T(0x3781) WB(SB[3]+0x4df3UL,(R[1]&0xffUL)); /* mov bds:[0x4df3], cl */
    KG_T(0x3785) R[1]=(R[1]&0xffff0000UL)|((0x42UL)&0xffffUL); /* mov cx, 0x42 */
    KG_T(0x3788) WW(SB[3]+0x4e1aUL,(R[1]&0xffffUL)); /* mov wds:[0x4e1a], cx */
    KG_T(0x378c) WW(SB[3]+0x57c6UL,(R[1]&0xffffUL)); /* mov wds:[0x57c6], cx */
    KG_T(0x3790) WW(SB[3]+0x6650UL,(R[1]&0xffffUL)); /* mov wds:[0x6650], cx */
    KG_T(0x3794) WW(SB[3]+0x3b16UL,(R[0]&0xffffUL)); /* mov wds:[0x3b16], ax */
    KG_T(0x3797) WW(SB[3]+0x4e30UL,(R[0]&0xffffUL)); /* mov wds:[0x4e30], ax */
    KG_T(0x379a) WW(SB[3]+0x4dbeUL,(R[0]&0xffffUL)); /* mov wds:[0x4dbe], ax */
    KG_T(0x379d) WW(SB[3]+0x4b30UL,(R[0]&0xffffUL)); /* mov wds:[0x4b30], ax */
    KG_T(0x37a0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x37a1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x37a2:
    KG_T(0x37a2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x37a3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x37a5) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x37a6) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x37a7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x37a8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x37a9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x37aa) ; /* nop  */
    KG_T(0x37ab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x37ac) PUSH16(0x37afUL); { IP=0xd6c0; return 1; } /* call 0xd6c0 */
  case 0x37af:
    KG_T(0x37af) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x3aa8UL))&0xffffUL); /* mov si, wds:[0x3aa8] */
    KG_T(0x37b3) t=(R[6]&0xffffUL); v=0x9fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x9f */
    KG_T(0x37b7) if (SF!=OF) goto L_37c3; /* jcc 0x37c3 */
    KG_T(0x37b9) R[0]=(R[0]&0xffff0000UL)|((0x2aUL)&0xffffUL); /* mov ax, 0x2a */
    KG_T(0x37bc) ; /* nop  */
    KG_T(0x37bd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x37be) PUSH16(0x37c1UL); { IP=0x38dc; return 1; } /* call 0x38dc */
  case 0x37c1:
    KG_T(0x37c1) goto L_380d; /* jmp 0x380d */
 L_37c3:
    KG_T(0x37c3) u=(RW(SB[3]+0x3aa8UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x3aa8UL,u); /* inc wds:[0x3aa8] */
    KG_T(0x37c7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x37ca) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x37cc) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x37ce) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x37d0) WW(SB[3]+((R[3]+0x33ecUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x33ec], ax */
    KG_T(0x37d4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x37d7) WW(SB[3]+((R[3]+0x33e6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x33e6], ax */
    KG_T(0x37db) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x37dd) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x37e0) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x37e2) u=(RB(SB[3]+((R[7]+0x33edUL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[di+0x33ed], 0xf0 */
    KG_T(0x37e7) if (!ZF) goto L_37fe; /* jcc 0x37fe */
    KG_T(0x37e9) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0x37eb) if (!ZF) goto L_37fe; /* jcc 0x37fe */
    KG_T(0x37ed) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x37f0) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x37f2) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shl bx, cl */
    KG_T(0x37f4) WW(SB[3]+((R[3]+0x33e8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x33e8], ax */
    KG_T(0x37f8) WW(SB[3]+((R[3]+0x33eaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x33ea], ax */
    KG_T(0x37fc) goto L_380d; /* jmp 0x380d */
 L_37fe:
    KG_T(0x37fe) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x3800) t=(R[6]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shl si, cl */
    KG_T(0x3802) WW(SB[3]+((R[6]+0x33e8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wds:[si+0x33e8], bx */
    KG_T(0x3806) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x3809) WW(SB[3]+((R[6]+0x33eaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x33ea], ax */
 L_380d:
    KG_T(0x380d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x380e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x380f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3811) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3812) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x3816:
    KG_T(0x3816) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3817) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3819) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x381c) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x381d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x381e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x381f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3820) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x3a94UL))&0xffffUL); /* mov si, wds:[0x3a94] */
    KG_T(0x3824) t=(R[6]&0xffffUL); v=0x18fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x18f */
    KG_T(0x3828) if (SF!=OF) goto L_3834; /* jcc 0x3834 */
    KG_T(0x382a) R[0]=(R[0]&0xffff0000UL)|((0x2bUL)&0xffffUL); /* mov ax, 0x2b */
    KG_T(0x382d) ; /* nop  */
    KG_T(0x382e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x382f) PUSH16(0x3832UL); { IP=0x38dc; return 1; } /* call 0x38dc */
  case 0x3832:
    KG_T(0x3832) goto L_3865; /* jmp 0x3865 */
 L_3834:
    KG_T(0x3834) u=(RW(SB[3]+0x3a94UL)+1)&0xffffUL; WW(SB[3]+0x3a94UL,u); /* inc wds:[0x3a94] */
    KG_T(0x3838) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x383a) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x383d) IMUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul cx */
    KG_T(0x383f) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x3841) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x3844) WB(SB[3]+((R[3]+0x2a82UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x2a82], al */
    KG_T(0x3848) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
    KG_T(0x384b) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x384d) WB(SB[3]+((R[3]+0x2a83UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x2a83], al */
    KG_T(0x3851) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x8] */
    KG_T(0x3854) WB(SB[3]+((R[3]+0x2a84UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x2a84], al */
    KG_T(0x3858) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x6] */
    KG_T(0x385b) WB(SB[3]+((R[3]+0x2a85UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x2a85], al */
    KG_T(0x385f) WW(SB[3]+((R[3]+0x2a86UL)&0xffffUL),0xffffUL); /* mov wds:[bx+0x2a86], 0xffff */
 L_3865:
    KG_T(0x3865) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3866) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3867) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3869) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x386a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+6)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x6 */
  case 0x386e:
    KG_T(0x386e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x386f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3871) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x3872) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x3873) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3874) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3875) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x3877) ; /* nop  */
    KG_T(0x3878) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3879) PUSH16(0x387cUL); { IP=0xd6c0; return 1; } /* call 0xd6c0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_27(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x387c:
    KG_T(0x387c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x3b16UL))&0xffffUL); /* mov si, wds:[0x3b16] */
    KG_T(0x3880) t=(R[6]&0xffffUL); v=0x3fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3f */
    KG_T(0x3883) if (SF!=OF) goto L_388f; /* jcc 0x388f */
    KG_T(0x3885) R[0]=(R[0]&0xffff0000UL)|((0x2cUL)&0xffffUL); /* mov ax, 0x2c */
    KG_T(0x3888) ; /* nop  */
    KG_T(0x3889) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x388a) PUSH16(0x388dUL); goto L_38dc; /* call 0x38dc */
  case 0x388d:
    KG_T(0x388d) goto L_38b7; /* jmp 0x38b7 */
 L_388f:
    KG_T(0x388f) u=(RW(SB[3]+0x3b16UL)+1)&0xffffUL; WW(SB[3]+0x3b16UL,u); /* inc wds:[0x3b16] */
    KG_T(0x3893) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3895) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x3898) IMUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul cx */
    KG_T(0x389a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x389c) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x389e) WB(SB[3]+((R[3]+0x38f0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x38f0], al */
    KG_T(0x38a2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x38a5) WB(SB[3]+((R[3]+0x38f1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x38f1], al */
    KG_T(0x38a9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x38ac) WW(SB[3]+((R[3]+0x38f2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x38f2], ax */
    KG_T(0x38b0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x38b3) WW(SB[3]+((R[3]+0x38f4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x38f4], ax */
 L_38b7:
    KG_T(0x38b7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x38b8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x38b9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x38bb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x38bc) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x38c0:
    KG_T(0x38c0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x38c2) WW(SB[3]+0x65deUL,(R[0]&0xffffUL)); /* mov wds:[0x65de], ax */
    KG_T(0x38c5) WW(SB[3]+0x65dcUL,(R[0]&0xffffUL)); /* mov wds:[0x65dc], ax */
    KG_T(0x38c8) WW(SB[3]+0x3a94UL,(R[0]&0xffffUL)); /* mov wds:[0x3a94], ax */
    KG_T(0x38cb) WW(SB[3]+0x5a36UL,(R[0]&0xffffUL)); /* mov wds:[0x5a36], ax */
    KG_T(0x38ce) WW(SB[3]+0x3b16UL,(R[0]&0xffffUL)); /* mov wds:[0x3b16], ax */
    KG_T(0x38d1) WW(SB[3]+0x4e30UL,(R[0]&0xffffUL)); /* mov wds:[0x4e30], ax */
    KG_T(0x38d4) WW(SB[3]+0x3aa8UL,(R[0]&0xffffUL)); /* mov wds:[0x3aa8], ax */
    KG_T(0x38d7) WW(SB[3]+0x4e2eUL,(R[0]&0xffffUL)); /* mov wds:[0x4e2e], ax */
    KG_T(0x38da) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x38dc: L_38dc:
    KG_T(0x38dc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x38dd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x38de) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x38e0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x38e2) R[3]=(R[3]&0xffff0000UL)|((0x2a58UL)&0xffffUL); /* mov bx, 0x2a58 */
    KG_T(0x38e5) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x38e8) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x38ea) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x38eb) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x38ec) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x38ee) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x38ef) WB(SB[3]+0x2a58UL,0xd1UL); /* mov bds:[0x2a58], 0xd1 */
    KG_T(0x38f4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x38f5) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x38f6) ; /* nop  */
    KG_T(0x38f7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x38f8) PUSH16(0x38fbUL); { IP=0x3562; return 1; } /* call 0x3562 */
  case 0x38fb:
    KG_T(0x38fb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x38fc) ; /* nop  */
    KG_T(0x38fd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x38fe) PUSH16(0x3901UL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0x3901:
    KG_T(0x3901) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x3902) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3903) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3904) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3906:
    KG_T(0x3906) WB(SB[3]+0x4e58UL,0x0UL); /* mov bds:[0x4e58], 0x0 */
    KG_T(0x390b) WB(SB[3]+0x4e0cUL,0x4UL); /* mov bds:[0x4e0c], 0x4 */
    KG_T(0x3910) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3912:
    KG_T(0x3912) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3913) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3914) R[7]=(R[7]&0xffff0000UL)|((0x5a38UL)&0xffffUL); /* mov di, 0x5a38 */
    KG_T(0x3917) R[6]=(R[6]&0xffff0000UL)|((0x148UL)&0xffffUL); /* mov si, 0x148 */
    KG_T(0x391a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x391b) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x391c) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x391d) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x391e) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x391f) WB(SB[3]+0x3aa4UL,0x4UL); /* mov bds:[0x3aa4], 0x4 */
    KG_T(0x3924) WB(SB[3]+0x5800UL,0x2UL); /* mov bds:[0x5800], 0x2 */
    KG_T(0x3929) WB(SB[3]+0x4b32UL,0x0UL); /* mov bds:[0x4b32], 0x0 */
    KG_T(0x392e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x392f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3930) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3932:
    KG_T(0x3932) WW(SB[3]+0x5a44UL,0x62a1UL); /* mov wds:[0x5a44], 0x62a1 */
    KG_T(0x3938) WW(SB[3]+0x5a46UL,(unsigned long)SR[3]); /* mov wds:[0x5a46], ds */
    KG_T(0x393c) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x393f) WW(SB[3]+0x57ccUL,(R[0]&0xffffUL)); /* mov wds:[0x57cc], ax */
    KG_T(0x3942) WW(SB[3]+0x57c0UL,(R[0]&0xffffUL)); /* mov wds:[0x57c0], ax */
    KG_T(0x3945) R[0]=(R[0]&0xffff0000UL)|((0x5a38UL)&0xffffUL); /* mov ax, 0x5a38 */
    KG_T(0x3948) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3949) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x394a) R[0]=(R[0]&0xffff0000UL)|((0x4db0UL)&0xffffUL); /* mov ax, 0x4db0 */
    KG_T(0x394d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x394e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x394f) ; /* nop  */
    KG_T(0x3950) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3951) PUSH16(0x3954UL); { IP=0x3f48; return 1; } /* call 0x3f48 */
  case 0x3954:
    KG_T(0x3954) R[0]=(R[0]&0xffff0000UL)|((0x14eUL)&0xffffUL); /* mov ax, 0x14e */
    KG_T(0x3957) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3958) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3959) ; /* nop  */
    KG_T(0x395a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x395b) PUSH16(0x395eUL); goto L_398c; /* call 0x398c */
  case 0x395e:
    KG_T(0x395e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3960) WB(SB[3]+0x4b33UL,(R[0]&0xffUL)); /* mov bds:[0x4b33], al */
    KG_T(0x3963) WB(SB[3]+0x5a84UL,(R[0]&0xffUL)); /* mov bds:[0x5a84], al */
    KG_T(0x3966) WB(SB[3]+0x62abUL,0x4cUL); /* mov bds:[0x62ab], 0x4c */
    KG_T(0x396b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x396c:
    KG_T(0x396c) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3970) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x5cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x5c */
    KG_T(0x3974) if (!ZF) goto L_397a; /* jcc 0x397a */
    KG_T(0x3976) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x3978) goto L_397c; /* jmp 0x397c */
 L_397a:
    KG_T(0x397a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_397c:
    KG_T(0x397c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x398c: L_398c:
    KG_T(0x398c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x398d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x398f) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x3992) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3993) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3994) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x63UL); /* mov wss:[bp+0xfffc], 0x63 */
    KG_T(0x3999) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x399c) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7e */
    KG_T(0x39a0) if (ZF) goto L_39a5; /* jcc 0x39a5 */
    KG_T(0x39a2) { IP=0x3b2c; return 1; } /* jmp 0x3b2c */
 L_39a5:
    KG_T(0x39a5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x39a9) t=(R[0]&0xffffUL); v=0xbUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xb */
    KG_T(0x39ac) t=(R[0]&0xffffUL); v=0x15UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x15 */
    KG_T(0x39af) if ((!CF&&!ZF)) goto L_39ff; /* jcc 0x39ff */
    KG_T(0x39b1) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x39b3) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x39b4) IP=(unsigned)RW(SB[1]+((R[3]+0x39b9UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x39b9] */
  case 0x39e5:
    KG_T(0x39e5) WB(SB[3]+0x5800UL,0x1UL); /* mov bds:[0x5800], 0x1 */
    KG_T(0x39ea) WB(SB[3]+0x62aaUL,0x3UL); /* mov bds:[0x62aa], 0x3 */
    KG_T(0x39ef) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
 L_39f4:
    KG_T(0x39f4) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff6] */
    KG_T(0x39f7) R[6]=(R[6]&0xffff0000UL)|((0x142UL)&0xffffUL); /* mov si, 0x142 */
 L_39fa:
    KG_T(0x39fa) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x39fb) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x39fc) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x39fd) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x39fe) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
  case 0x39ff: L_39ff:
    KG_T(0x39ff) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x63UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffc], 0x63 */
    KG_T(0x3a03) if (!ZF) goto L_3a08; /* jcc 0x3a08 */
    KG_T(0x3a05) { IP=0x3b2c; return 1; } /* jmp 0x3b2c */
 L_3a08:
    KG_T(0x3a08) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x7eUL); /* mov bss:[bp+0xfff9], 0x7e */
 L_3a0c:
    KG_T(0x3a0c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x3a0f) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0x3a12) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x3a14) if (!ZF) goto L_3a19; /* jcc 0x3a19 */
    KG_T(0x3a16) { IP=0x3b1f; return 1; } /* jmp 0x3b1f */
 L_3a19:
    KG_T(0x3a19) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3a1d) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3a21) WB(SB[0]+((R[3])&0xffffUL),0x2fUL); /* mov bes:[bx], 0x2f */
    KG_T(0x3a25) goto L_3a0c; /* jmp 0x3a0c */
  case 0x3a27:
    KG_T(0x3a27) WB(SB[3]+0x5800UL,0x2UL); /* mov bds:[0x5800], 0x2 */
    KG_T(0x3a2c) WB(SB[3]+0x62aaUL,0x1UL); /* mov bds:[0x62aa], 0x1 */
    KG_T(0x3a31) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x7UL); /* mov wss:[bp+0xfffc], 0x7 */
    KG_T(0x3a36) goto L_3a58; /* jmp 0x3a58 */
  case 0x3a38:
    KG_T(0x3a38) WB(SB[3]+0x5800UL,0x3UL); /* mov bds:[0x5800], 0x3 */
    KG_T(0x3a3d) WB(SB[3]+0x62aaUL,0x5UL); /* mov bds:[0x62aa], 0x5 */
    KG_T(0x3a42) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x3a47) goto L_39f4; /* jmp 0x39f4 */
  case 0x3a49:
    KG_T(0x3a49) WB(SB[3]+0x5800UL,0x1UL); /* mov bds:[0x5800], 0x1 */
    KG_T(0x3a4e) WB(SB[3]+0x62aaUL,0x3UL); /* mov bds:[0x62aa], 0x3 */
    KG_T(0x3a53) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
 L_3a58:
    KG_T(0x3a58) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff6] */
    KG_T(0x3a5b) R[6]=(R[6]&0xffff0000UL)|((0x148UL)&0xffffUL); /* mov si, 0x148 */
    KG_T(0x3a5e) goto L_39fa; /* jmp 0x39fa */
  case 0x3a60:
    KG_T(0x3a60) WB(SB[3]+0x62aaUL,0x1UL); /* mov bds:[0x62aa], 0x1 */
 L_3a65:
    KG_T(0x3a65) WB(SB[3]+0x5800UL,0x0UL); /* mov bds:[0x5800], 0x0 */
    KG_T(0x3a6a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x3a6d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3a6e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3a6f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x3a72) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3a73) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3a74) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3a77) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0x3a7b) ; /* nop  */
    KG_T(0x3a7c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3a7d) PUSH16(0x3a80UL); { IP=0x3fd6; return 1; } /* call 0x3fd6 */
  case 0x3a80:
    KG_T(0x3a80) goto L_39ff; /* jmp 0x39ff */
  case 0x3a83:
    KG_T(0x3a83) WB(SB[3]+0x62aaUL,0x2UL); /* mov bds:[0x62aa], 0x2 */
    KG_T(0x3a88) goto L_3a65; /* jmp 0x3a65 */
  case 0x3a8a:
    KG_T(0x3a8a) WB(SB[3]+0x62aaUL,0x3UL); /* mov bds:[0x62aa], 0x3 */
    KG_T(0x3a8f) goto L_3a65; /* jmp 0x3a65 */
  case 0x3a91:
    KG_T(0x3a91) WB(SB[3]+0x62aaUL,0x4UL); /* mov bds:[0x62aa], 0x4 */
    KG_T(0x3a96) goto L_3a65; /* jmp 0x3a65 */
  case 0x3a98:
    KG_T(0x3a98) WB(SB[3]+0x62aaUL,0x5UL); /* mov bds:[0x62aa], 0x5 */
    KG_T(0x3a9d) goto L_3a65; /* jmp 0x3a65 */
  case 0x3a9f:
    KG_T(0x3a9f) WB(SB[3]+0x62aaUL,0x6UL); /* mov bds:[0x62aa], 0x6 */
    KG_T(0x3aa4) goto L_3a65; /* jmp 0x3a65 */
  case 0x3aa6:
    KG_T(0x3aa6) WB(SB[3]+0x62aaUL,0x7UL); /* mov bds:[0x62aa], 0x7 */
    KG_T(0x3aab) goto L_3a65; /* jmp 0x3a65 */
  case 0x3aad:
    KG_T(0x3aad) WB(SB[3]+0x62aaUL,0x8UL); /* mov bds:[0x62aa], 0x8 */
    KG_T(0x3ab2) goto L_3a65; /* jmp 0x3a65 */
  case 0x3ab4:
    KG_T(0x3ab4) WB(SB[3]+0x62aaUL,0x9UL); /* mov bds:[0x62aa], 0x9 */
    KG_T(0x3ab9) goto L_3a65; /* jmp 0x3a65 */
  case 0x3abb:
    KG_T(0x3abb) t=RB(SB[3]+0x5a88UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a88], 0x0 */
    KG_T(0x3ac0) if (ZF) goto L_3ac5; /* jcc 0x3ac5 */
    KG_T(0x3ac2) { IP=0x3bd4; return 1; } /* jmp 0x3bd4 */
 L_3ac5:
    KG_T(0x3ac5) u=(RB(SB[3]+0x4e58UL))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4e58], 0x2 */
    KG_T(0x3aca) if (ZF) { IP=0x3b08; return 1; } /* jcc 0x3b08 */
    KG_T(0x3acc) { IP=0x3bd4; return 1; } /* jmp 0x3bd4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_28(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3acf:
    KG_T(0x3acf) u=(RB(SB[3]+0x5a84UL))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x5a84], 0x2 */
    KG_T(0x3ad4) if (!ZF) goto L_3b0f; /* jcc 0x3b0f */
    KG_T(0x3ad6) WB(SB[3]+0x5a84UL,0x2UL); /* mov bds:[0x5a84], 0x2 */
    KG_T(0x3adb) goto L_3bd4; /* jmp 0x3bd4 */
  case 0x3ade:
    KG_T(0x3ade) WB(SB[3]+0x5a84UL,0x12UL); /* mov bds:[0x5a84], 0x12 */
    KG_T(0x3ae3) { IP=0x39ff; return 1; } /* jmp 0x39ff */
  case 0x3ae6:
    KG_T(0x3ae6) WB(SB[3]+0x5a84UL,0x22UL); /* mov bds:[0x5a84], 0x22 */
    KG_T(0x3aeb) { IP=0x39ff; return 1; } /* jmp 0x39ff */
  case 0x3aee:
    KG_T(0x3aee) WB(SB[3]+0x5a84UL,0x82UL); /* mov bds:[0x5a84], 0x82 */
    KG_T(0x3af3) { IP=0x39ff; return 1; } /* jmp 0x39ff */
  case 0x3af6:
    KG_T(0x3af6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x3af9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0x3afd) WB(SB[3]+0x62abUL,(R[0]&0xffUL)); /* mov bds:[0x62ab], al */
    KG_T(0x3b00) u=(RB(SB[3]+0x62abUL))|(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x62abUL,u); /* or bds:[0x62ab], 0x80 */
    KG_T(0x3b05) goto L_3bd4; /* jmp 0x3bd4 */
  case 0x3b08:
    KG_T(0x3b08) u=(RB(SB[3]+0x5a84UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x5a84], 0x1 */
    KG_T(0x3b0d) if (ZF) goto L_3b17; /* jcc 0x3b17 */
 L_3b0f:
    KG_T(0x3b0f) u=(RB(SB[3]+0x5a84UL))|(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x5a84UL,u); /* or bds:[0x5a84], 0x4 */
    KG_T(0x3b14) goto L_3bd4; /* jmp 0x3bd4 */
 L_3b17:
    KG_T(0x3b17) WB(SB[3]+0x5a84UL,0x1UL); /* mov bds:[0x5a84], 0x1 */
    KG_T(0x3b1c) goto L_3bd4; /* jmp 0x3bd4 */
  case 0x3b1f:
    KG_T(0x3b1f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x3b22) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3b23) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3b24) ; /* nop  */
    KG_T(0x3b25) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3b26) PUSH16(0x3b29UL); { IP=0x3dee; return 1; } /* call 0x3dee */
  case 0x3b29:
    KG_T(0x3b29) goto L_3bd4; /* jmp 0x3bd4 */
  case 0x3b2c:
    KG_T(0x3b2c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4db2UL))&0xffffUL); /* mov ax, wds:[0x4db2] */
    KG_T(0x3b2f) u=((R[0]&0xffffUL))|(RW(SB[3]+0x4db0UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x4db0] */
    KG_T(0x3b33) if (!ZF) goto L_3b44; /* jcc 0x3b44 */
    KG_T(0x3b35) R[0]=(R[0]&0xffff0000UL)|((0x13cUL)&0xffffUL); /* mov ax, 0x13c */
    KG_T(0x3b38) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3b39) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3b3a) R[0]=(R[0]&0xffff0000UL)|((0x4db0UL)&0xffffUL); /* mov ax, 0x4db0 */
    KG_T(0x3b3d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3b3e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3b3f) ; /* nop  */
    KG_T(0x3b40) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3b41) PUSH16(0x3b44UL); { IP=0x3f48; return 1; } /* call 0x3f48 */
  case 0x3b44: L_3b44:
    KG_T(0x3b44) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a44UL))&0xffffUL); /* mov ax, wds:[0x5a44] */
    KG_T(0x3b47) t=(R[0]&0xffffUL); v=0x2bUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2b */
    KG_T(0x3b4a) t=(R[0]&0xffffUL); v=0x63d6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x63d6 */
    KG_T(0x3b4d) if (CF) goto L_3b61; /* jcc 0x3b61 */
    KG_T(0x3b4f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xffff], 0x7c */
    KG_T(0x3b53) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0x3b56) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3b57) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3b58) ; /* nop  */
    KG_T(0x3b59) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3b5a) PUSH16(0x3b5dUL); { IP=0x3cec; return 1; } /* call 0x3cec */
  case 0x3b5d:
    KG_T(0x3b5d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3b5f) goto L_3bd6; /* jmp 0x3bd6 */
 L_3b61:
    KG_T(0x3b61) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3b65) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3b69) WB(SB[0]+((R[3])&0xffffUL),0x7cUL); /* mov bes:[bx], 0x7c */
    KG_T(0x3b6d) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3b71) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x3b74) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x3b77) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x3b7a) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3b7e) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3b81) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3b85) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x3b88) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x3] */
    KG_T(0x3b8c) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov cx, es */
    KG_T(0x3b8e) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3b92) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3b95) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3b99) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3b9b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0x3b9f) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3ba3) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3ba6) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3baa) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3bac) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x5] */
    KG_T(0x3bb0) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3bb4) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3bb7) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3bbb) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3bbd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x3bc1) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3bc5) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3bc8) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3bcc) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3bd0) WB(SB[0]+((R[3])&0xffffUL),0x7cUL); /* mov bes:[bx], 0x7c */
  case 0x3bd4: L_3bd4:
    KG_T(0x3bd4) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_3bd6:
    KG_T(0x3bd6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3bd7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3bd8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3bda) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3bdb) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3bde:
    KG_T(0x3bde) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3bdf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3be1) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x3be4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3be5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3be6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4db2UL))&0xffffUL); /* mov ax, wds:[0x4db2] */
    KG_T(0x3be9) u=((R[0]&0xffffUL))|(RW(SB[3]+0x4db0UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x4db0] */
    KG_T(0x3bed) if (!ZF) goto L_3bfe; /* jcc 0x3bfe */
    KG_T(0x3bef) R[0]=(R[0]&0xffff0000UL)|((0x13cUL)&0xffffUL); /* mov ax, 0x13c */
    KG_T(0x3bf2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3bf3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3bf4) R[0]=(R[0]&0xffff0000UL)|((0x4db0UL)&0xffffUL); /* mov ax, 0x4db0 */
    KG_T(0x3bf7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3bf8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3bf9) ; /* nop  */
    KG_T(0x3bfa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3bfb) PUSH16(0x3bfeUL); { IP=0x3f48; return 1; } /* call 0x3f48 */
  case 0x3bfe: L_3bfe:
    KG_T(0x3bfe) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3c01) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3c03) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3c06) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a44UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x5a44] */
    KG_T(0x3c0a) t=(R[0]&0xffffUL); v=0x25UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x25 */
    KG_T(0x3c0d) t=(R[0]&0xffffUL); v=0x63d6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x63d6 */
    KG_T(0x3c10) if (CF) goto L_3c25; /* jcc 0x3c25 */
    KG_T(0x3c12) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xfff7], 0x7c */
    KG_T(0x3c16) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff7UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff7] */
    KG_T(0x3c19) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3c1a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3c1b) ; /* nop  */
    KG_T(0x3c1c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3c1d) PUSH16(0x3c20UL); { IP=0x3cec; return 1; } /* call 0x3cec */
  case 0x3c20:
    KG_T(0x3c20) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3c22) goto L_3ce4; /* jmp 0x3ce4 */
 L_3c25:
    KG_T(0x3c25) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x3c27) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff2], bx */
    KG_T(0x3c2a) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x3c2d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3c2e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3c2f) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3c31) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x3c34) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3c36) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3c39) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x3c3b) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x3c3c) u=((R[3]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x3c3d) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff8], bx */
    KG_T(0x3c40) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
    KG_T(0x3c43) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x3c44) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3c45) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x3c46) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x3c47) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b33UL))&0xffUL); /* mov al, bds:[0x4b33] */
    KG_T(0x3c4a) ; /* nop  */
    KG_T(0x3c4b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3c4c) PUSH16(0x3c4fUL); { IP=0x4a34; return 1; } /* call 0x4a34 */
  case 0x3c4f:
    KG_T(0x3c4f) u=(RB(SB[3]+0x5a84UL))&(0x2UL); ZF=(u)==0; /* test bds:[0x5a84], 0x2 */
    KG_T(0x3c54) if (ZF) goto L_3c6b; /* jcc 0x3c6b */
    KG_T(0x3c56) u=(RB(SB[3]+0x5a84UL))&(0x4UL); ZF=(u)==0; /* test bds:[0x5a84], 0x4 */
    KG_T(0x3c5b) if (ZF) goto L_3c91; /* jcc 0x3c91 */
    KG_T(0x3c5d) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3c61) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3c65) WB(SB[0]+((R[3])&0xffffUL),0x52UL); /* mov bes:[bx], 0x52 */
    KG_T(0x3c69) goto L_3c91; /* jmp 0x3c91 */
 L_3c6b:
    KG_T(0x3c6b) u=(RB(SB[3]+0x5a84UL))&(0x1UL); ZF=(u)==0; /* test bds:[0x5a84], 0x1 */
    KG_T(0x3c70) if (ZF) goto L_3c91; /* jcc 0x3c91 */
    KG_T(0x3c72) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3c76) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3c7a) WB(SB[0]+((R[3])&0xffffUL),0x51UL); /* mov bes:[bx], 0x51 */
    KG_T(0x3c7e) u=(RB(SB[3]+0x5a84UL))&(0x4UL); ZF=(u)==0; /* test bds:[0x5a84], 0x4 */
    KG_T(0x3c83) if (ZF) goto L_3c91; /* jcc 0x3c91 */
    KG_T(0x3c85) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3c89) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3c8d) WB(SB[0]+((R[3])&0xffffUL),0x4fUL); /* mov bes:[bx], 0x4f */
 L_3c91:
    KG_T(0x3c91) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], di */
    KG_T(0x3c94) if ((CF||ZF)) goto L_3cd2; /* jcc 0x3cd2 */
    KG_T(0x3c96) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x3c99) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x3c9b) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
 L_3c9e:
    KG_T(0x3c9e) u=(RB(SB[3]+0x5a84UL))&(0x2UL); ZF=(u)==0; /* test bds:[0x5a84], 0x2 */
    KG_T(0x3ca3) if (ZF) goto L_3cba; /* jcc 0x3cba */
    KG_T(0x3ca5) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x3ca8) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x4fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x4f */
    KG_T(0x3cac) if (ZF) goto L_3ccb; /* jcc 0x3ccb */
    KG_T(0x3cae) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x50UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x50 */
    KG_T(0x3cb2) if (ZF) goto L_3ccb; /* jcc 0x3ccb */
    KG_T(0x3cb4) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x51UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x51 */
    KG_T(0x3cb8) if (ZF) goto L_3ccb; /* jcc 0x3ccb */
 L_3cba:
    KG_T(0x3cba) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3cbe) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x3cc1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x3cc4) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3cc8) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_3ccb:
    KG_T(0x3ccb) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3ccc) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3cce) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0x3cd0) if (CF) goto L_3c9e; /* jcc 0x3c9e */
 L_3cd2:
    KG_T(0x3cd2) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3cd4) WB(SB[3]+0x4b33UL,(R[0]&0xffUL)); /* mov bds:[0x4b33], al */
    KG_T(0x3cd7) WB(SB[3]+0x5a84UL,(R[0]&0xffUL)); /* mov bds:[0x5a84], al */
    KG_T(0x3cda) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x3cdc) WW(SB[3]+0x4db2UL,(R[0]&0xffffUL)); /* mov wds:[0x4db2], ax */
    KG_T(0x3cdf) WW(SB[3]+0x4db0UL,(R[0]&0xffffUL)); /* mov wds:[0x4db0], ax */
    KG_T(0x3ce2) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_3ce4:
    KG_T(0x3ce4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3ce5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3ce6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3ce8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3ce9) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_29(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3cec:
    KG_T(0x3cec) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3ced) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3cef) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x3cf2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3cf3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3cf4) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3cf7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3cf9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3cfc) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7d */
    KG_T(0x3cff) if (!ZF) goto L_3d04; /* jcc 0x3d04 */
    KG_T(0x3d01) goto L_3da1; /* jmp 0x3da1 */
 L_3d04:
    KG_T(0x3d04) if ((CF||ZF)) goto L_3d09; /* jcc 0x3d09 */
    KG_T(0x3d06) goto L_3de6; /* jmp 0x3de6 */
 L_3d09:
    KG_T(0x3d09) t=(R[0]&0xffUL); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2a */
    KG_T(0x3d0b) if (ZF) goto L_3d2c; /* jcc 0x3d2c */
    KG_T(0x3d0d) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x3d0f) if (ZF) goto L_3d3d; /* jcc 0x3d3d */
    KG_T(0x3d11) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x3d13) if (ZF) goto L_3d4e; /* jcc 0x3d4e */
    KG_T(0x3d15) t=(R[0]&0xffUL); v=0x11UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x11 */
    KG_T(0x3d17) if (ZF) goto L_3d55; /* jcc 0x3d55 */
    KG_T(0x3d19) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x3d1b) if (ZF) goto L_3d61; /* jcc 0x3d61 */
    KG_T(0x3d1d) t=(R[0]&0xffUL); v=0x1dUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1d */
    KG_T(0x3d1f) if (ZF) goto L_3d72; /* jcc 0x3d72 */
    KG_T(0x3d21) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x3d23) if (ZF) goto L_3d7e; /* jcc 0x3d7e */
    KG_T(0x3d25) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x3d27) if (ZF) goto L_3d8a; /* jcc 0x3d8a */
    KG_T(0x3d29) goto L_3de6; /* jmp 0x3de6 */
 L_3d2c:
    KG_T(0x3d2c) WB(SB[3]+0x5800UL,0x3UL); /* mov bds:[0x5800], 0x3 */
    KG_T(0x3d31) WB(SB[3]+0x62aaUL,0x5UL); /* mov bds:[0x62aa], 0x5 */
    KG_T(0x3d36) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x3d3b) goto L_3d99; /* jmp 0x3d99 */
 L_3d3d:
    KG_T(0x3d3d) WB(SB[3]+0x5800UL,0x1UL); /* mov bds:[0x5800], 0x1 */
    KG_T(0x3d42) WB(SB[3]+0x62aaUL,0x3UL); /* mov bds:[0x62aa], 0x3 */
    KG_T(0x3d47) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x3UL); /* mov wss:[bp+0xfffe], 0x3 */
    KG_T(0x3d4c) goto L_3db0; /* jmp 0x3db0 */
 L_3d4e:
    KG_T(0x3d4e) WB(SB[3]+0x5800UL,0x2UL); /* mov bds:[0x5800], 0x2 */
    KG_T(0x3d53) goto L_3d83; /* jmp 0x3d83 */
 L_3d55:
    KG_T(0x3d55) WB(SB[3]+0x5800UL,0x2UL); /* mov bds:[0x5800], 0x2 */
    KG_T(0x3d5a) WB(SB[3]+0x62aaUL,0x1UL); /* mov bds:[0x62aa], 0x1 */
    KG_T(0x3d5f) goto L_3d6b; /* jmp 0x3d6b */
 L_3d61:
    KG_T(0x3d61) WB(SB[3]+0x5800UL,0x2UL); /* mov bds:[0x5800], 0x2 */
    KG_T(0x3d66) WB(SB[3]+0x62aaUL,0x3UL); /* mov bds:[0x62aa], 0x3 */
 L_3d6b:
    KG_T(0x3d6b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x7UL); /* mov wss:[bp+0xfffe], 0x7 */
    KG_T(0x3d70) goto L_3db0; /* jmp 0x3db0 */
 L_3d72:
    KG_T(0x3d72) WB(SB[3]+0x5800UL,0x1UL); /* mov bds:[0x5800], 0x1 */
    KG_T(0x3d77) WB(SB[3]+0x62aaUL,0x3UL); /* mov bds:[0x62aa], 0x3 */
    KG_T(0x3d7c) goto L_3dab; /* jmp 0x3dab */
 L_3d7e:
    KG_T(0x3d7e) WB(SB[3]+0x5800UL,0x5UL); /* mov bds:[0x5800], 0x5 */
 L_3d83:
    KG_T(0x3d83) WB(SB[3]+0x62aaUL,0x4UL); /* mov bds:[0x62aa], 0x4 */
    KG_T(0x3d88) goto L_3d6b; /* jmp 0x3d6b */
 L_3d8a:
    KG_T(0x3d8a) WB(SB[3]+0x5800UL,0x3UL); /* mov bds:[0x5800], 0x3 */
    KG_T(0x3d8f) WB(SB[3]+0x62aaUL,0x5UL); /* mov bds:[0x62aa], 0x5 */
    KG_T(0x3d94) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
 L_3d99:
    KG_T(0x3d99) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff8] */
    KG_T(0x3d9c) R[6]=(R[6]&0xffff0000UL)|((0x142UL)&0xffffUL); /* mov si, 0x142 */
    KG_T(0x3d9f) goto L_3db6; /* jmp 0x3db6 */
 L_3da1:
    KG_T(0x3da1) WB(SB[3]+0x5800UL,0x2UL); /* mov bds:[0x5800], 0x2 */
    KG_T(0x3da6) WB(SB[3]+0x62aaUL,0x4UL); /* mov bds:[0x62aa], 0x4 */
 L_3dab:
    KG_T(0x3dab) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
 L_3db0:
    KG_T(0x3db0) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff8] */
    KG_T(0x3db3) R[6]=(R[6]&0xffff0000UL)|((0x148UL)&0xffffUL); /* mov si, 0x148 */
 L_3db6:
    KG_T(0x3db6) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3db7) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3db8) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3db9) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3dba) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3dbb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3dbe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3dc1) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x3dc4) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x3dc7) goto L_3dd5; /* jmp 0x3dd5 */
 L_3dc9:
    KG_T(0x3dc9) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3dcd) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x5a44] */
    KG_T(0x3dd1) WB(SB[0]+((R[6])&0xffffUL),0x2fUL); /* mov bes:[si], 0x2f */
 L_3dd5:
    KG_T(0x3dd5) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x3dd7) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x3dd8) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x3dda) if (!ZF) goto L_3dc9; /* jcc 0x3dc9 */
    KG_T(0x3ddc) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0x3ddf) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3de0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3de1) ; /* nop  */
    KG_T(0x3de2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3de3) PUSH16(0x3de6UL); goto L_3dee; /* call 0x3dee */
  case 0x3de6: L_3de6:
    KG_T(0x3de6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3de7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3de8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3dea) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3deb) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3dee: L_3dee:
    KG_T(0x3dee) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3def) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3df1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3df2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3df3) R[0]=(R[0]&0xffff0000UL)|((0x62a2UL)&0xffffUL); /* mov ax, 0x62a2 */
    KG_T(0x3df6) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x3df8) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4db0UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4db0] */
    KG_T(0x3dfc) if (!ZF) goto L_3e31; /* jcc 0x3e31 */
    KG_T(0x3dfe) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4db2UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, wds:[0x4db2] */
    KG_T(0x3e02) if (!ZF) goto L_3e31; /* jcc 0x3e31 */
    KG_T(0x3e04) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3e07) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x3e0c) if (!ZF) goto L_3e31; /* jcc 0x3e31 */
    KG_T(0x3e0e) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3e0f) WW(SB[3]+0x5a44UL,(R[0]&0xffffUL)); /* mov wds:[0x5a44], ax */
    KG_T(0x3e12) WW(SB[3]+0x5a46UL,(unsigned long)SR[3]); /* mov wds:[0x5a46], ds */
    KG_T(0x3e16) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x1], 0x0 */
    KG_T(0x3e1b) if (ZF) goto L_3e31; /* jcc 0x3e31 */
    KG_T(0x3e1d) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x2], 0x0 */
    KG_T(0x3e22) if (!ZF) goto L_3e31; /* jcc 0x3e31 */
    KG_T(0x3e24) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x3e28) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x3e2c) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x1], 0x0 */
 L_3e31:
    KG_T(0x3e31) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3e34) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x3e39) if (!ZF) goto L_3e51; /* jcc 0x3e51 */
    KG_T(0x3e3b) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x4eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x4e */
    KG_T(0x3e3f) if (!ZF) goto L_3e46; /* jcc 0x3e46 */
    KG_T(0x3e41) WB(SB[3]+0x5800UL,0x2UL); /* mov bds:[0x5800], 0x2 */
 L_3e46:
    KG_T(0x3e46) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x4d */
    KG_T(0x3e4a) if (!ZF) goto L_3e51; /* jcc 0x3e51 */
    KG_T(0x3e4c) WB(SB[3]+0x5800UL,0x1UL); /* mov bds:[0x5800], 0x1 */
 L_3e51:
    KG_T(0x3e51) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x3e52) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x3e53) R[0]=(R[0]&0xffff0000UL)|((0x4db0UL)&0xffffUL); /* mov ax, 0x4db0 */
    KG_T(0x3e56) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3e57) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3e58) ; /* nop  */
    KG_T(0x3e59) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3e5a) PUSH16(0x3e5dUL); { IP=0x3f48; return 1; } /* call 0x3f48 */
  case 0x3e5d:
    KG_T(0x3e5d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3e60) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x4eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x4e */
    KG_T(0x3e64) if (ZF) goto L_3e6f; /* jcc 0x3e6f */
    KG_T(0x3e66) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x4d */
    KG_T(0x3e6a) if (ZF) goto L_3e6f; /* jcc 0x3e6f */
    KG_T(0x3e6c) goto L_3f3f; /* jmp 0x3f3f */
 L_3e6f:
    KG_T(0x3e6f) R[0]=(R[0]&0xffff0000UL)|((0x62a2UL)&0xffffUL); /* mov ax, 0x62a2 */
    KG_T(0x3e72) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x3e74) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4db0UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4db0] */
    KG_T(0x3e78) if (!ZF) goto L_3e83; /* jcc 0x3e83 */
    KG_T(0x3e7a) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4db2UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, wds:[0x4db2] */
    KG_T(0x3e7e) if (!ZF) goto L_3e83; /* jcc 0x3e83 */
    KG_T(0x3e80) goto L_3f3f; /* jmp 0x3f3f */
 L_3e83:
    KG_T(0x3e83) t=RB(SB[3]+0x5800UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5800], 0x0 */
    KG_T(0x3e88) if (!ZF) goto L_3e8f; /* jcc 0x3e8f */
    KG_T(0x3e8a) WB(SB[3]+0x3aa4UL,0x3UL); /* mov bds:[0x3aa4], 0x3 */
 L_3e8f:
    KG_T(0x3e8f) t=RB(SB[3]+0x5800UL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5800], 0x3 */
    KG_T(0x3e94) if (ZF) goto L_3eee; /* jcc 0x3eee */
    KG_T(0x3e96) t=RB(SB[3]+0x3aa4UL); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3aa4], 0x6 */
    KG_T(0x3e9b) if (!ZF) goto L_3eac; /* jcc 0x3eac */
    KG_T(0x3e9d) t=RB(SB[3]+0x5800UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5800], 0x1 */
    KG_T(0x3ea2) if (!ZF) goto L_3ea8; /* jcc 0x3ea8 */
    KG_T(0x3ea4) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x3ea6) goto L_3eeb; /* jmp 0x3eeb */
 L_3ea8:
    KG_T(0x3ea8) R[0]=(R[0]&0xffffff00UL)|((0x7UL)&0xffUL); /* mov al, 0x7 */
    KG_T(0x3eaa) goto L_3eeb; /* jmp 0x3eeb */
 L_3eac:
    KG_T(0x3eac) t=RB(SB[3]+0x5800UL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5800], 0x5 */
    KG_T(0x3eb1) if (!ZF) goto L_3eba; /* jcc 0x3eba */
    KG_T(0x3eb3) WB(SB[3]+0x3aa4UL,0x6UL); /* mov bds:[0x3aa4], 0x6 */
    KG_T(0x3eb8) goto L_3eee; /* jmp 0x3eee */
 L_3eba:
    KG_T(0x3eba) t=RB(SB[3]+0x3aa4UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3aa4], 0x1 */
    KG_T(0x3ebf) if (ZF) goto L_3ede; /* jcc 0x3ede */
    KG_T(0x3ec1) t=RB(SB[3]+0x3aa4UL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3aa4], 0x5 */
    KG_T(0x3ec6) if (ZF) goto L_3ede; /* jcc 0x3ede */
    KG_T(0x3ec8) t=RB(SB[3]+0x3aa4UL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3aa4], 0x2 */
    KG_T(0x3ecd) if (ZF) goto L_3ede; /* jcc 0x3ede */
    KG_T(0x3ecf) t=RB(SB[3]+0x5800UL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5800], 0x2 */
    KG_T(0x3ed4) if (!ZF) goto L_3eda; /* jcc 0x3eda */
    KG_T(0x3ed6) R[0]=(R[0]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov al, 0x4 */
    KG_T(0x3ed8) goto L_3eeb; /* jmp 0x3eeb */
 L_3eda:
    KG_T(0x3eda) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x3edc) goto L_3eeb; /* jmp 0x3eeb */
 L_3ede:
    KG_T(0x3ede) t=RB(SB[3]+0x5800UL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5800], 0x2 */
    KG_T(0x3ee3) if (!ZF) goto L_3ee9; /* jcc 0x3ee9 */
    KG_T(0x3ee5) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x3ee7) goto L_3eeb; /* jmp 0x3eeb */
 L_3ee9:
    KG_T(0x3ee9) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
 L_3eeb:
    KG_T(0x3eeb) WB(SB[3]+0x3aa4UL,(R[0]&0xffUL)); /* mov bds:[0x3aa4], al */
 L_3eee:
    KG_T(0x3eee) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x3aa4UL))&0xffUL); /* mov al, bds:[0x3aa4] */
    KG_T(0x3ef1) WB(SB[3]+0x62acUL,(R[0]&0xffUL)); /* mov bds:[0x62ac], al */
    KG_T(0x3ef4) t=RW(SB[3]+0x4db0UL); v=RW(SB[3]+((0x4db0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4db0] */
    KG_T(0x3ef8) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x4], 0x0 */
    KG_T(0x3efd) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3f01) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3f05) WB(SB[0]+((R[3])&0xffffUL),0x5cUL); /* mov bes:[bx], 0x5c */
    KG_T(0x3f09) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a44UL))&0xffffUL); /* mov ax, wds:[0x5a44] */
    KG_T(0x3f0c) t=(R[0]&0xffffUL); v=0x62a1UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x62a1 */
    KG_T(0x3f0f) WW(SB[3]+0x57ccUL,(R[0]&0xffffUL)); /* mov wds:[0x57cc], ax */
    KG_T(0x3f12) WW(SB[3]+0x57c0UL,(R[0]&0xffffUL)); /* mov wds:[0x57c0], ax */
    KG_T(0x3f15) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3f18) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], 0x0 */
    KG_T(0x3f1d) if (!ZF) goto L_3f27; /* jcc 0x3f27 */
    KG_T(0x3f1f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x3f23) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
 L_3f27:
    KG_T(0x3f27) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3f2a) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x1], 0x0 */
    KG_T(0x3f2f) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x3f31) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3f32) R[7]=(R[7]&0xffff0000UL)|((0x5a38UL)&0xffffUL); /* mov di, 0x5a38 */
    KG_T(0x3f35) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x3f37) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3f38) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3f39) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x3f3b) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3f3c) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3f3d) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3f3e) POP16(t); LSEG(3,t); /* pop ds */
 L_3f3f:
    KG_T(0x3f3f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3f40) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3f41) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3f43) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3f44) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_30(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3f48:
    KG_T(0x3f48) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3f49) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3f4b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3f4c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x3f4f) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3f53) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x3f56) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x3f59) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3f5d) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3f60) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3f64) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x4c */
    KG_T(0x3f68) if (!ZF) goto L_3f7a; /* jcc 0x3f7a */
    KG_T(0x3f6a) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x3f6c) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x3f6e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3f71) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x3f74) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0x3f78) goto L_3fcf; /* jmp 0x3fcf */
 L_3f7a:
    KG_T(0x3f7a) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x3f7c) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x3f7e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3f81) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x3f84) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0x3f88) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3f8c) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x3f8f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x3f93) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov cx, es */
    KG_T(0x3f95) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3f99) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3f9c) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3fa0) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3fa2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x5] */
    KG_T(0x3fa6) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3faa) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3fad) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3fb1) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3fb3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x1] */
    KG_T(0x3fb7) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3fbb) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3fbe) u=(RW(SB[3]+0x5a44UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x5a44UL,u); /* inc wds:[0x5a44] */
    KG_T(0x3fc2) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3fc4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0x3fc8) t=RW(SB[3]+0x5a44UL); v=RW(SB[3]+((0x5a44UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a44] */
    KG_T(0x3fcc) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_3fcf:
    KG_T(0x3fcf) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3fd0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3fd2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3fd3) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x3fd6:
    KG_T(0x3fd6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3fd7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3fd9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3fda) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3fdb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3fdd) t=(R[0]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x30 */
    KG_T(0x3fe0) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x3fe3) if ((!CF&&!ZF)) goto L_4035; /* jcc 0x4035 */
    KG_T(0x3fe5) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x3fe7) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x3fe8) IP=(unsigned)RW(SB[1]+((R[3]+0x3fedUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x3fed] */
  case 0x3ff9:
    KG_T(0x3ff9) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3ffc) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x4001) R[6]=(R[6]&0xffff0000UL)|((0x142UL)&0xffffUL); /* mov si, 0x142 */
    KG_T(0x4004) goto L_402f; /* jmp 0x402f */
  case 0x4006:
    KG_T(0x4006) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4009) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x400e) goto L_402c; /* jmp 0x402c */
  case 0x4010:
    KG_T(0x4010) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4013) WW(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov wes:[bx], 0x1 */
    KG_T(0x4018) goto L_402c; /* jmp 0x402c */
  case 0x401a:
    KG_T(0x401a) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x401d) WW(SB[0]+((R[3])&0xffffUL),0x3UL); /* mov wes:[bx], 0x3 */
    KG_T(0x4022) goto L_402c; /* jmp 0x402c */
  case 0x4024:
    KG_T(0x4024) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4027) WW(SB[0]+((R[3])&0xffffUL),0x7UL); /* mov wes:[bx], 0x7 */
 L_402c:
    KG_T(0x402c) R[6]=(R[6]&0xffff0000UL)|((0x148UL)&0xffffUL); /* mov si, 0x148 */
 L_402f:
    KG_T(0x402f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x4032) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x4033) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x4034) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
 L_4035:
    KG_T(0x4035) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4036) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4037) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4039) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x403a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x403e:
    KG_T(0x403e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x403f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4041) t=(R[4]&0xffffUL); v=0x16aUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x16a */
    KG_T(0x4045) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4046) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4047) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x4049) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x404c) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x404f) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x4052) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
    KG_T(0x4055) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x4058) u=((R[1]&0xffUL))^((R[1]&0xffUL)); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* xor cl, cl */
    KG_T(0x405a) WB(SB[3]+0x5a48UL,(R[1]&0xffUL)); /* mov bds:[0x5a48], cl */
    KG_T(0x405e) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfff4], cl */
    KG_T(0x4061) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x4063) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x4066) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffea], di */
    KG_T(0x4069) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x406c) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe8], di */
    KG_T(0x406f) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffee], di */
    KG_T(0x4072) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe6], di */
    KG_T(0x4075) ; /* nop  */
    KG_T(0x4076) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4077) PUSH16(0x407aUL); { IP=0x147e; return 1; } /* call 0x147e */
  case 0x407a:
    KG_T(0x407a) u=(RB(SB[3]+0x4e58UL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4e58], 0x8 */
    KG_T(0x407f) if (ZF) goto L_4084; /* jcc 0x4084 */
    KG_T(0x4081) { IP=0x4a0c; return 1; } /* jmp 0x4a0c */
 L_4084:
    KG_T(0x4084) t=RB(SB[3]+0x62a8UL); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62a8], 0x49 */
    KG_T(0x4089) if (ZF) goto L_4098; /* jcc 0x4098 */
    KG_T(0x408b) WW(SB[3]+0x4db4UL,0x12UL); /* mov wds:[0x4db4], 0x12 */
    KG_T(0x4091) WB(SB[3]+0x5a2aUL,0x4cUL); /* mov bds:[0x5a2a], 0x4c */
    KG_T(0x4096) goto L_40ab; /* jmp 0x40ab */
 L_4098:
    KG_T(0x4098) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x62aaUL))&0xffUL); /* mov al, bds:[0x62aa] */
    KG_T(0x409b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x409d) t=(R[0]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xe */
    KG_T(0x40a0) WW(SB[3]+0x4db4UL,(R[0]&0xffffUL)); /* mov wds:[0x4db4], ax */
    KG_T(0x40a3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x62abUL))&0xffUL); /* mov al, bds:[0x62ab] */
    KG_T(0x40a6) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0x40a8) WB(SB[3]+0x5a2aUL,(R[0]&0xffUL)); /* mov bds:[0x5a2a], al */
 L_40ab:
    KG_T(0x40ab) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe2] */
    KG_T(0x40ae) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x40af) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x40b0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57c0UL))&0xffffUL); /* mov ax, wds:[0x57c0] */
    KG_T(0x40b3) t=(R[0]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x6 */
    KG_T(0x40b6) ; /* nop  */
    KG_T(0x40b7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x40b8) PUSH16(0x40bbUL); { IP=0x1e48; return 1; } /* call 0x1e48 */
  case 0x40bb:
    KG_T(0x40bb) t=RB(SB[2]+((R[5]+0xffe2UL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffe2], 0x2f */
    KG_T(0x40bf) if (!ZF) goto L_40c5; /* jcc 0x40c5 */
    KG_T(0x40c1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x40c3) goto L_40c7; /* jmp 0x40c7 */
 L_40c5:
    KG_T(0x40c5) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_40c7:
    KG_T(0x40c7) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0x40ca) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0xcUL); /* mov wss:[bp+0xfff2], 0xc */
    KG_T(0x40cf) t=RW(SB[3]+0x57c0UL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x57c0], 0xc */
    KG_T(0x40d4) if ((!ZF&&(SF==OF))) goto L_40d9; /* jcc 0x40d9 */
    KG_T(0x40d6) { IP=0x42cc; return 1; } /* jmp 0x42cc */
 L_40d9:
    KG_T(0x40d9) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9e] */
    KG_T(0x40dd) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x40e0) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffcaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffca] */
    KG_T(0x40e3) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x40e6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
  case 0x40e9:
    KG_T(0x40e9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62a2] */
    KG_T(0x40ed) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x40f0) t=(R[0]&0xffUL); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x7c */
    KG_T(0x40f2) if (ZF) goto L_40f7; /* jcc 0x40f7 */
    KG_T(0x40f4) { IP=0x4186; return 1; } /* jmp 0x4186 */
 L_40f7:
    KG_T(0x40f7) t=RB(SB[3]+((R[6]+0x62a3UL)&0xffffUL)); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x62a3], 0x44 */
    KG_T(0x40fc) if (!ZF) goto L_411f; /* jcc 0x411f */
    KG_T(0x40fe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a4UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62a4] */
    KG_T(0x4102) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4104) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a5UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[si+0x62a5] */
    KG_T(0x4108) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x410a) ; /* nop  */
    KG_T(0x410b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x410c) PUSH16(0x410fUL); { IP=0x07e0; return 1; } /* call 0x7e0 */
  case 0x410f:
    KG_T(0x410f) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x4112) if (SF!=OF) goto L_4118; /* jcc 0x4118 */
    KG_T(0x4114) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x4116) goto L_411a; /* jmp 0x411a */
 L_4118:
    KG_T(0x4118) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_411a:
    KG_T(0x411a) WB(SB[3]+0x5a48UL,(R[0]&0xffUL)); /* mov bds:[0x5a48], al */
    KG_T(0x411d) goto L_416f; /* jmp 0x416f */
 L_411f:
    KG_T(0x411f) t=RB(SB[3]+((R[6]+0x62a3UL)&0xffffUL)); v=0x62UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x62a3], 0x62 */
    KG_T(0x4124) if (!ZF) goto L_413a; /* jcc 0x413a */
    KG_T(0x4126) t=RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xffe6], 0xa */
    KG_T(0x412a) if (SF==OF) goto L_413a; /* jcc 0x413a */
    KG_T(0x412c) u=(RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),u); /* inc wss:[bp+0xffe6] */
    KG_T(0x412f) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], 0x2 */
    KG_T(0x4133) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0x4136) WW(SB[3]+((R[3])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx], si */
    KG_T(0x4138) goto L_416f; /* jmp 0x416f */
 L_413a:
    KG_T(0x413a) t=RB(SB[3]+((R[6]+0x62a3UL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x62a3], 0x7e */
    KG_T(0x413f) if (!ZF) goto L_416f; /* jcc 0x416f */
    KG_T(0x4141) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a4UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62a4] */
    KG_T(0x4145) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4147) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a5UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[si+0x62a5] */
    KG_T(0x414b) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x414d) ; /* nop  */
    KG_T(0x414e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x414f) PUSH16(0x4152UL); { IP=0x07e0; return 1; } /* call 0x7e0 */
  case 0x4152:
    KG_T(0x4152) t=(R[0]&0xffffUL); v=0x1dUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x1d */
    KG_T(0x4155) if (ZF) goto L_415f; /* jcc 0x415f */
    KG_T(0x4157) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x4158) if (ZF) goto L_4165; /* jcc 0x4165 */
    KG_T(0x415a) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x415b) if (ZF) goto L_416b; /* jcc 0x416b */
    KG_T(0x415d) goto L_416f; /* jmp 0x416f */
 L_415f:
    KG_T(0x415f) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* or bss:[bp+0xfffe], 0x10 */
    KG_T(0x4163) goto L_416f; /* jmp 0x416f */
 L_4165:
    KG_T(0x4165) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))|(0x20UL); WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* or bss:[bp+0xfffe], 0x20 */
    KG_T(0x4169) goto L_416f; /* jmp 0x416f */
 L_416b:
    KG_T(0x416b) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))|(0x80UL); WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* or bss:[bp+0xfffe], 0x80 */
 L_416f:
    KG_T(0x416f) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x4172) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4174) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a3UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x62a3] */
    KG_T(0x4178) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x8 */
    KG_T(0x417d) if (!ZF) { IP=0x4182; return 1; } /* jcc 0x4182 */
    KG_T(0x417f) { IP=0x42c2; return 1; } /* jmp 0x42c2 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_31(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4182:
    KG_T(0x4182) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4183) goto L_42c2; /* jmp 0x42c2 */
  case 0x4186:
    KG_T(0x4186) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x4189) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x418b) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x10 */
    KG_T(0x4190) if (ZF) goto L_41bc; /* jcc 0x41bc */
    KG_T(0x4192) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x4194) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4196) t=(R[0]&0xffffUL); v=0x4fUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4f */
    KG_T(0x4199) if (ZF) goto L_41a7; /* jcc 0x41a7 */
    KG_T(0x419b) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x419c) if (ZF) goto L_41a7; /* jcc 0x41a7 */
    KG_T(0x419e) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x419f) if (ZF) goto L_41ae; /* jcc 0x41ae */
    KG_T(0x41a1) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x41a2) if (ZF) goto L_41b5; /* jcc 0x41b5 */
    KG_T(0x41a4) goto L_42c2; /* jmp 0x42c2 */
 L_41a7:
    KG_T(0x41a7) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x5UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x5 */
    KG_T(0x41ab) goto L_42c2; /* jmp 0x42c2 */
 L_41ae:
    KG_T(0x41ae) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x1 */
    KG_T(0x41b2) goto L_42c2; /* jmp 0x42c2 */
 L_41b5:
    KG_T(0x41b5) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x6UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x6 */
    KG_T(0x41b9) goto L_42c2; /* jmp 0x42c2 */
 L_41bc:
    KG_T(0x41bc) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x41bf) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x41c1) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x8 */
    KG_T(0x41c6) if (ZF) goto L_41de; /* jcc 0x41de */
    KG_T(0x41c8) t=(R[3]&0xffUL); v=0x4bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x4b */
    KG_T(0x41cb) if (!ZF) goto L_41d3; /* jcc 0x41d3 */
    KG_T(0x41cd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),((R[3]>>8)&0xffUL)); /* mov bss:[bp+0xffff], bh */
    KG_T(0x41d0) goto L_42c2; /* jmp 0x42c2 */
 L_41d3:
    KG_T(0x41d3) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x41d5) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x41d8) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x41db) goto L_42c2; /* jmp 0x42c2 */
 L_41de:
    KG_T(0x41de) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x41e1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x41e3) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x41e8) if (!ZF) goto L_41ed; /* jcc 0x41ed */
    KG_T(0x41ea) goto L_42c2; /* jmp 0x42c2 */
 L_41ed:
    KG_T(0x41ed) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x41ee) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x41ef) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x3 */
    KG_T(0x41f3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x41f6) WW(SB[3]+((R[3]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0xfffe], si */
    KG_T(0x41f9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x41fc) WB(SB[3]+((R[3])&0xffffUL),0x0UL); /* mov bds:[bx], 0x0 */
    KG_T(0x41ff) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62a2] */
    KG_T(0x4203) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x4206) t=(R[0]&0xffUL); v=0x36UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x36 */
    KG_T(0x4208) if (!CF) goto L_420d; /* jcc 0x420d */
    KG_T(0x420a) goto L_4290; /* jmp 0x4290 */
 L_420d:
    KG_T(0x420d) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x4211) if (!ZF) goto L_4279; /* jcc 0x4279 */
    KG_T(0x4213) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bss:[bp+0xfffe], 0x20 */
    KG_T(0x4217) if (ZF) goto L_422f; /* jcc 0x422f */
    KG_T(0x4219) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x421c) WB(SB[3]+((R[3])&0xffffUL),0x1UL); /* mov bds:[bx], 0x1 */
    KG_T(0x421f) t=RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff4], 0x0 */
    KG_T(0x4223) if (ZF) goto L_422a; /* jcc 0x422a */
    KG_T(0x4225) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffea] */
    KG_T(0x4228) goto L_4244; /* jmp 0x4244 */
 L_422a:
    KG_T(0x422a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffea] */
    KG_T(0x422d) goto L_4254; /* jmp 0x4254 */
 L_422f:
    KG_T(0x422f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffea] */
    KG_T(0x4232) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bss:[bp+0xfffe], 0x80 */
    KG_T(0x4236) if (ZF) goto L_424e; /* jcc 0x424e */
    KG_T(0x4238) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x423b) WB(SB[3]+((R[3])&0xffffUL),0x2UL); /* mov bds:[bx], 0x2 */
    KG_T(0x423e) t=RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff4], 0x0 */
    KG_T(0x4242) if (ZF) goto L_4254; /* jcc 0x4254 */
 L_4244:
    KG_T(0x4244) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], 0x0 */
    KG_T(0x4248) if (!ZF) goto L_4254; /* jcc 0x4254 */
    KG_T(0x424a) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x424c) goto L_4254; /* jmp 0x4254 */
 L_424e:
    KG_T(0x424e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x4251) WB(SB[3]+((R[3])&0xffffUL),0x3UL); /* mov bds:[bx], 0x3 */
 L_4254:
    KG_T(0x4254) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xffea], cx */
    KG_T(0x4257) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x4259) if (!ZF) goto L_425e; /* jcc 0x425e */
    KG_T(0x425b) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffea], di */
 L_425e:
    KG_T(0x425e) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bss:[bp+0xfffe], 0x10 */
    KG_T(0x4262) if (ZF) goto L_4269; /* jcc 0x4269 */
    KG_T(0x4264) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffee], di */
    KG_T(0x4267) goto L_42bd; /* jmp 0x42bd */
 L_4269:
    KG_T(0x4269) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffee], 0x0 */
    KG_T(0x426d) if (!ZF) goto L_42bd; /* jcc 0x42bd */
    KG_T(0x426f) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x4272) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff0], 0x0 */
    KG_T(0x4277) goto L_42bd; /* jmp 0x42bd */
 L_4279:
    KG_T(0x4279) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x8 */
    KG_T(0x427d) if (ZF) goto L_42bd; /* jcc 0x42bd */
    KG_T(0x427f) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], 0x0 */
    KG_T(0x4283) if (ZF) goto L_42bd; /* jcc 0x42bd */
    KG_T(0x4285) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff0], 0x0 */
    KG_T(0x4289) if (!ZF) goto L_42bd; /* jcc 0x42bd */
    KG_T(0x428b) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x428e) goto L_42bd; /* jmp 0x42bd */
 L_4290:
    KG_T(0x4290) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x35 */
    KG_T(0x4294) if (!ZF) goto L_42b1; /* jcc 0x42b1 */
    KG_T(0x4296) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x0 */
    KG_T(0x429a) if (!ZF) goto L_42b1; /* jcc 0x42b1 */
    KG_T(0x429c) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x42a0) if (!ZF) goto L_42b1; /* jcc 0x42b1 */
    KG_T(0x42a2) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffea], di */
    KG_T(0x42a5) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff4], 0x1 */
    KG_T(0x42a9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x42ac) WB(SB[3]+((R[3])&0xffffUL),0x3UL); /* mov bds:[bx], 0x3 */
    KG_T(0x42af) goto L_42c0; /* jmp 0x42c0 */
 L_42b1:
    KG_T(0x42b1) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x35 */
    KG_T(0x42b5) if (!ZF) goto L_42c0; /* jcc 0x42c0 */
    KG_T(0x42b7) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x42bb) if (ZF) goto L_42c0; /* jcc 0x42c0 */
 L_42bd:
    KG_T(0x42bd) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe8], di */
 L_42c0:
    KG_T(0x42c0) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x42c1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
  case 0x42c2: L_42c2:
    KG_T(0x42c2) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x42c3) t=(R[6]&0xffffUL); v=RW(SB[3]+0x57c0UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wds:[0x57c0] */
    KG_T(0x42c7) if (SF==OF) goto L_42cc; /* jcc 0x42cc */
    KG_T(0x42c9) { IP=0x40e9; return 1; } /* jmp 0x40e9 */
  case 0x42cc: L_42cc:
    KG_T(0x42cc) WW(SB[2]+((R[5]+0xffe0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe0], di */
    KG_T(0x42cf) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x42d1) if (!ZF) goto L_42d6; /* jcc 0x42d6 */
    KG_T(0x42d3) { IP=0x49c5; return 1; } /* jmp 0x49c5 */
 L_42d6:
    KG_T(0x42d6) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffee], 0x0 */
    KG_T(0x42da) if (ZF) goto L_42e4; /* jcc 0x42e4 */
    KG_T(0x42dc) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0x42df) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffea] */
    KG_T(0x42e2) goto L_4321; /* jmp 0x4321 */
 L_42e4:
    KG_T(0x42e4) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x42e7) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x42e9) if (!ZF) goto L_4313; /* jcc 0x4313 */
    KG_T(0x42eb) t=RW(SB[3]+0x4db4UL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0x13 */
    KG_T(0x42f0) if (ZF) goto L_4313; /* jcc 0x4313 */
    KG_T(0x42f2) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe8] */
    KG_T(0x42f5) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x42f7) if (ZF) goto L_430e; /* jcc 0x430e */
    KG_T(0x42f9) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
 L_42fb:
    KG_T(0x42fb) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x42fd) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x42ff) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4301) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4303) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9e] */
    KG_T(0x4307) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x4309) WB(SB[3]+((R[3])&0xffffUL),0x3UL); /* mov bds:[bx], 0x3 */
    KG_T(0x430c) goto L_4321; /* jmp 0x4321 */
 L_430e:
    KG_T(0x430e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffe0] */
    KG_T(0x4311) goto L_42fb; /* jmp 0x42fb */
 L_4313:
    KG_T(0x4313) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffea] */
    KG_T(0x4316) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x4318) if (ZF) goto L_431e; /* jcc 0x431e */
    KG_T(0x431a) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x431c) if (!ZF) goto L_4321; /* jcc 0x4321 */
 L_431e:
    KG_T(0x431e) { IP=0x49c5; return 1; } /* jmp 0x49c5 */
 L_4321:
    KG_T(0x4321) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff0], si */
    KG_T(0x4324) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x4326) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4328) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x432a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9e] */
    KG_T(0x432e) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x4330) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x4332) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x4335) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x4338) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
    KG_T(0x433b) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x433e) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffea], si */
    KG_T(0x4341) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x4343) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
 L_4345:
    KG_T(0x4345) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xffec], dx */
    KG_T(0x4348) if (SF!=OF) goto L_4357; /* jcc 0x4357 */
    KG_T(0x434a) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0x434b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bds:[di] */
    KG_T(0x434d) t=(R[7]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x3 */
    KG_T(0x4350) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x4353) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4355) if (ZF) goto L_4345; /* jcc 0x4345 */
 L_4357:
    KG_T(0x4357) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffea] */
    KG_T(0x435a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe6] */
    KG_T(0x435d) u=((R[1]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x435e) if (SF) { IP=0x43a5; return 1; } /* jcc 0x43a5 */
    KG_T(0x4360) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x4362) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x4364) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[7]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+di+0xffcc] */
    KG_T(0x4367) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x436a) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x436c) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x436e) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4370) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+di+0xfe9c] */
    KG_T(0x4374) WW(SB[2]+((R[5]+0xfe9aUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfe9a], ax */
    KG_T(0x4378) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
 L_437b:
    KG_T(0x437b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x437d) t=RW(SB[2]+((R[5]+0xfe9aUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfe9a], ax */
    KG_T(0x4381) if ((!ZF&&(SF==OF))) { IP=0x438f; return 1; } /* jcc 0x438f */
    KG_T(0x4383) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x4384) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x4385) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x4386) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffcc] */
    KG_T(0x4389) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, ax */
    KG_T(0x438b) if (!CF) goto L_437b; /* jcc 0x437b */
    KG_T(0x438d) { IP=0x43a5; return 1; } /* jmp 0x43a5 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_32(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x438f:
    KG_T(0x438f) R[0]=(R[0]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov ax, 0xff95 */
    KG_T(0x4392) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4393) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x4395) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x4397) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xffccUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xffcc] */
    KG_T(0x439a) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x439c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a5UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62a5] */
    KG_T(0x43a0) ; /* nop  */
    KG_T(0x43a1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x43a2) PUSH16(0x43a5UL); { IP=0x0922; return 1; } /* call 0x922 */
  case 0x43a5:
    KG_T(0x43a5) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x1 */
    KG_T(0x43a8) if (!ZF) goto L_43d4; /* jcc 0x43d4 */
    KG_T(0x43aa) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x43ae) if (ZF) goto L_43c0; /* jcc 0x43c0 */
    KG_T(0x43b0) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x43b4) if (ZF) goto L_43c0; /* jcc 0x43c0 */
    KG_T(0x43b6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e37UL))&0xffUL); /* mov al, bds:[0x4e37] */
    KG_T(0x43b9) t=(R[0]&0xffUL); v=0x3dUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x3d */
    KG_T(0x43bb) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x43be) goto L_43c4; /* jmp 0x43c4 */
 L_43c0:
    KG_T(0x43c0) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x3cUL); /* mov bss:[bp+0xffff], 0x3c */
 L_43c4:
    KG_T(0x43c4) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x43c8) if (ZF) goto L_43cd; /* jcc 0x43cd */
    KG_T(0x43ca) goto L_4478; /* jmp 0x4478 */
 L_43cd:
    KG_T(0x43cd) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x3dUL); /* mov bss:[bp+0xfff6], 0x3d */
    KG_T(0x43d1) goto L_4478; /* jmp 0x4478 */
 L_43d4:
    KG_T(0x43d4) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], si */
    KG_T(0x43d7) if (ZF) goto L_43f0; /* jcc 0x43f0 */
    KG_T(0x43d9) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x43dd) if (ZF) goto L_43f0; /* jcc 0x43f0 */
    KG_T(0x43df) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x1 */
    KG_T(0x43e3) if (ZF) goto L_43f0; /* jcc 0x43f0 */
    KG_T(0x43e5) R[0]=(R[0]&0xffffff00UL)|((0x3dUL)&0xffUL); /* mov al, 0x3d */
    KG_T(0x43e7) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x43ea) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
    KG_T(0x43ed) goto L_4478; /* jmp 0x4478 */
 L_43f0:
    KG_T(0x43f0) t=RB(SB[3]+0x5a2aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a2a], 0x48 */
    KG_T(0x43f5) if (ZF) goto L_4410; /* jcc 0x4410 */
    KG_T(0x43f7) t=RB(SB[3]+0x5a2aUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a2a], 0x52 */
    KG_T(0x43fc) if (!ZF) goto L_440a; /* jcc 0x440a */
    KG_T(0x43fe) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x4402) if (ZF) goto L_4410; /* jcc 0x4410 */
    KG_T(0x4404) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x4408) if (ZF) goto L_4410; /* jcc 0x4410 */
 L_440a:
    KG_T(0x440a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x3dUL); /* mov bss:[bp+0xffff], 0x3d */
    KG_T(0x440e) goto L_4414; /* jmp 0x4414 */
 L_4410:
    KG_T(0x4410) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x42UL); /* mov bss:[bp+0xffff], 0x42 */
 L_4414:
    KG_T(0x4414) t=RB(SB[3]+0x5a48UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a48], 0x0 */
    KG_T(0x4419) if (ZF) goto L_442e; /* jcc 0x442e */
    KG_T(0x441b) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x441f) if (ZF) goto L_4427; /* jcc 0x4427 */
    KG_T(0x4421) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x4425) if (!ZF) goto L_442e; /* jcc 0x442e */
 L_4427:
    KG_T(0x4427) t=RB(SB[3]+0x5a2aUL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a2a], 0x4c */
    KG_T(0x442c) if (!ZF) goto L_443b; /* jcc 0x443b */
 L_442e:
    KG_T(0x442e) t=RB(SB[3]+0x5a2aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a2a], 0x48 */
    KG_T(0x4433) if (!ZF) goto L_4441; /* jcc 0x4441 */
    KG_T(0x4435) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x4439) if (!ZF) goto L_4441; /* jcc 0x4441 */
 L_443b:
    KG_T(0x443b) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x42UL); /* mov bss:[bp+0xfff6], 0x42 */
    KG_T(0x443f) goto L_4478; /* jmp 0x4478 */
 L_4441:
    KG_T(0x4441) t=RB(SB[3]+0x5a2aUL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a2a], 0x4c */
    KG_T(0x4446) if (!ZF) goto L_4457; /* jcc 0x4457 */
    KG_T(0x4448) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x444c) if (ZF) goto L_4454; /* jcc 0x4454 */
    KG_T(0x444e) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x4452) if (!ZF) goto L_4457; /* jcc 0x4457 */
 L_4454:
    KG_T(0x4454) goto L_43cd; /* jmp 0x43cd */
 L_4457:
    KG_T(0x4457) t=RB(SB[3]+0x5a2aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a2a], 0x48 */
    KG_T(0x445c) if (!ZF) goto L_4464; /* jcc 0x4464 */
    KG_T(0x445e) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x4462) if (ZF) goto L_443b; /* jcc 0x443b */
 L_4464:
    KG_T(0x4464) t=RB(SB[3]+0x5a2aUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a2a], 0x52 */
    KG_T(0x4469) if (!ZF) goto L_4474; /* jcc 0x4474 */
    KG_T(0x446b) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x446f) if (!ZF) goto L_4474; /* jcc 0x4474 */
    KG_T(0x4471) goto L_43cd; /* jmp 0x43cd */
 L_4474:
    KG_T(0x4474) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff6], 0x0 */
 L_4478:
    KG_T(0x4478) t=RB(SB[3]+0x62a6UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62a6], 0x0 */
    KG_T(0x447d) if (!ZF) goto L_44d3; /* jcc 0x44d3 */
    KG_T(0x447f) t=RB(SB[3]+0x4b32UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b32], 0x0 */
    KG_T(0x4484) if (ZF) goto L_44cd; /* jcc 0x44cd */
    KG_T(0x4486) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b32UL))&0xffUL); /* mov al, bds:[0x4b32] */
    KG_T(0x4489) WB(SB[3]+0x62a6UL,(R[0]&0xffUL)); /* mov bds:[0x62a6], al */
    KG_T(0x448c) t=RB(SB[3]+0x62a2UL); v=0x4eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62a2], 0x4e */
    KG_T(0x4491) if (!ZF) goto L_44d3; /* jcc 0x44d3 */
    KG_T(0x4493) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x1 */
    KG_T(0x4496) if ((ZF||(SF!=OF))) goto L_44d3; /* jcc 0x44d3 */
    KG_T(0x4498) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], si */
    KG_T(0x449b) if (!ZF) goto L_44c2; /* jcc 0x44c2 */
    KG_T(0x449d) t=RB(SB[3]+0x5a2aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a2a], 0x48 */
    KG_T(0x44a2) if (ZF) goto L_44b7; /* jcc 0x44b7 */
    KG_T(0x44a4) t=RB(SB[3]+0x5a2aUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a2a], 0x52 */
    KG_T(0x44a9) if (!ZF) goto L_44c2; /* jcc 0x44c2 */
    KG_T(0x44ab) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x44af) if (ZF) goto L_44b7; /* jcc 0x44b7 */
    KG_T(0x44b1) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x44b5) if (!ZF) goto L_44c2; /* jcc 0x44c2 */
 L_44b7:
    KG_T(0x44b7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfe9fUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfe9f] */
    KG_T(0x44bb) WB(SB[3]+((R[3]+0x62a4UL)&0xffffUL),0x42UL); /* mov bds:[bx+0x62a4], 0x42 */
    KG_T(0x44c0) goto L_44d3; /* jmp 0x44d3 */
 L_44c2:
    KG_T(0x44c2) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfe9fUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfe9f] */
    KG_T(0x44c6) WB(SB[3]+((R[3]+0x62a4UL)&0xffffUL),0x3dUL); /* mov bds:[bx+0x62a4], 0x3d */
    KG_T(0x44cb) goto L_44d3; /* jmp 0x44d3 */
 L_44cd:
    KG_T(0x44cd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x44d0) WB(SB[3]+0x62a6UL,(R[0]&0xffUL)); /* mov bds:[0x62a6], al */
 L_44d3:
    KG_T(0x44d3) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x44d7) if (!ZF) goto L_44ec; /* jcc 0x44ec */
    KG_T(0x44d9) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x44db) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x44dd) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x44df) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
 L_44e3:
    KG_T(0x44e3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x44e6) WB(SB[3]+((R[3]+0x62a3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a3], al */
    KG_T(0x44ea) goto L_4514; /* jmp 0x4514 */
 L_44ec:
    KG_T(0x44ec) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x1 */
    KG_T(0x44ef) if ((ZF||(SF!=OF))) goto L_4514; /* jcc 0x4514 */
    KG_T(0x44f1) t=RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x42UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfff6], 0x42 */
    KG_T(0x44f5) if (!CF) goto L_4503; /* jcc 0x4503 */
    KG_T(0x44f7) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x44f9) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x44fb) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x44fd) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe99UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe99] */
    KG_T(0x4501) goto L_44e3; /* jmp 0x44e3 */
 L_4503:
    KG_T(0x4503) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4505) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4507) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4509) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe99UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe99] */
    KG_T(0x450d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x4510) WB(SB[3]+((R[3]+0x62a4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a4], al */
 L_4514:
    KG_T(0x4514) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x4517) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xffec] */
    KG_T(0x451a) if (SF!=OF) goto L_451f; /* jcc 0x451f */
    KG_T(0x451c) { IP=0x47ab; return 1; } /* jmp 0x47ab */
 L_451f:
    KG_T(0x451f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x4522) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
  case 0x4525:
    KG_T(0x4525) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], di */
    KG_T(0x4528) if (!ZF) goto L_452d; /* jcc 0x452d */
    KG_T(0x452a) { IP=0x47ab; return 1; } /* jmp 0x47ab */
 L_452d:
    KG_T(0x452d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x4530) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x4533) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff8], si */
    KG_T(0x4536) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
    KG_T(0x4539) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x453b) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x453d) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x453f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xfe9eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xfe9e] */
    KG_T(0x4543) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x4546) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4548) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
 L_454b:
    KG_T(0x454b) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x454e) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0x454f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x4551) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x4554) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4556) if (ZF) goto L_454b; /* jcc 0x454b */
    KG_T(0x4558) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0x455b) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x455d) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff0], dx */
    KG_T(0x4560) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe6] */
    KG_T(0x4563) u=((R[7]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x4564) if (SF) { IP=0x45c2; return 1; } /* jcc 0x45c2 */
    KG_T(0x4566) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x4568) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x456a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xffcc] */
    KG_T(0x456d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x4570) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff8] */
    KG_T(0x4573) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x4575) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4577) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x4579) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xfe9c] */
    KG_T(0x457d) WW(SB[2]+((R[5]+0xfe98UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfe98], ax */
    KG_T(0x4581) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
 L_4584:
    KG_T(0x4584) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x4586) t=RW(SB[2]+((R[5]+0xfe98UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfe98], ax */
    KG_T(0x458a) if (SF==OF) goto L_459d; /* jcc 0x459d */
    KG_T(0x458c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x458f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x4591) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4593) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x4595) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x4597) t=RW(SB[2]+((R[5]+R[6]+0xfe9cUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+si+0xfe9c], ax */
    KG_T(0x459b) if ((!ZF&&(SF==OF))) goto L_45a9; /* jcc 0x45a9 */
 L_459d:
    KG_T(0x459d) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x459e) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x459f) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x45a0) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffcc] */
    KG_T(0x45a3) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, ax */
    KG_T(0x45a5) if (!CF) goto L_4584; /* jcc 0x4584 */
    KG_T(0x45a7) { IP=0x45c2; return 1; } /* jmp 0x45c2 */
 L_45a9:
    KG_T(0x45a9) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x45ac) R[0]=(R[0]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov ax, 0xff95 */
    KG_T(0x45af) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x45b0) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x45b2) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x45b4) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xffccUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xffcc] */
    KG_T(0x45b7) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x45b9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a5UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62a5] */
    KG_T(0x45bd) ; /* nop  */
    KG_T(0x45be) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x45bf) PUSH16(0x45c2UL); { IP=0x0922; return 1; } /* call 0x922 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_33(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x45c2:
    KG_T(0x45c2) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x1 */
    KG_T(0x45c6) if (!ZF) goto L_45cc; /* jcc 0x45cc */
    KG_T(0x45c8) R[0]=(R[0]&0xffffff00UL)|((0x3cUL)&0xffUL); /* mov al, 0x3c */
    KG_T(0x45ca) goto L_45ce; /* jmp 0x45ce */
 L_45cc:
    KG_T(0x45cc) R[0]=(R[0]&0xffffff00UL)|((0x42UL)&0xffUL); /* mov al, 0x42 */
 L_45ce:
    KG_T(0x45ce) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x45d1) t=RB(SB[3]+0x5a2aUL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a2a], 0x4c */
    KG_T(0x45d6) if (!ZF) goto L_45fa; /* jcc 0x45fa */
    KG_T(0x45d8) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x45dc) if (ZF) goto L_45e4; /* jcc 0x45e4 */
    KG_T(0x45de) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x45e2) if (!ZF) goto L_45fa; /* jcc 0x45fa */
 L_45e4:
    KG_T(0x45e4) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x45e8) if (ZF) goto L_45f0; /* jcc 0x45f0 */
    KG_T(0x45ea) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x45ee) if (!ZF) goto L_45fa; /* jcc 0x45fa */
 L_45f0:
    KG_T(0x45f0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e37UL))&0xffUL); /* mov al, bds:[0x4e37] */
    KG_T(0x45f3) t=(R[0]&0xffUL); v=0x3dUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x3d */
    KG_T(0x45f5) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x45f8) goto L_45fe; /* jmp 0x45fe */
 L_45fa:
    KG_T(0x45fa) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
 L_45fe:
    KG_T(0x45fe) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x4602) if (!ZF) goto L_4611; /* jcc 0x4611 */
    KG_T(0x4604) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x3dUL); /* mov bss:[bp+0xfff6], 0x3d */
    KG_T(0x4608) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x460b) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x460e) goto L_46d2; /* jmp 0x46d2 */
 L_4611:
    KG_T(0x4611) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x4614) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x4617) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, si */
    KG_T(0x4619) if (!ZF) goto L_463d; /* jcc 0x463d */
    KG_T(0x461b) t=RB(SB[3]+0x5a2aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a2a], 0x48 */
    KG_T(0x4620) if (ZF) goto L_462a; /* jcc 0x462a */
    KG_T(0x4622) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x4624) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff8] */
    KG_T(0x4627) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x4628) if (!ZF) goto L_463d; /* jcc 0x463d */
 L_462a:
    KG_T(0x462a) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x462e) if (ZF) goto L_4636; /* jcc 0x4636 */
    KG_T(0x4630) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x4634) if (!ZF) goto L_463d; /* jcc 0x463d */
 L_4636:
    KG_T(0x4636) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x42UL); /* mov bss:[bp+0xfff6], 0x42 */
    KG_T(0x463a) goto L_46d2; /* jmp 0x46d2 */
 L_463d:
    KG_T(0x463d) t=RB(SB[3]+0x5a2aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a2a], 0x48 */
    KG_T(0x4642) if (ZF) goto L_4660; /* jcc 0x4660 */
    KG_T(0x4644) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x4648) if (ZF) goto L_4650; /* jcc 0x4650 */
    KG_T(0x464a) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x464e) if (!ZF) goto L_4660; /* jcc 0x4660 */
 L_4650:
    KG_T(0x4650) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x4654) if (!ZF) goto L_4660; /* jcc 0x4660 */
    KG_T(0x4656) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e37UL))&0xffUL); /* mov al, bds:[0x4e37] */
    KG_T(0x4659) t=(R[0]&0xffUL); v=0x3dUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x3d */
    KG_T(0x465b) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
    KG_T(0x465e) goto L_46d2; /* jmp 0x46d2 */
 L_4660:
    KG_T(0x4660) t=RB(SB[3]+0x5a48UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a48], 0x0 */
    KG_T(0x4665) if (ZF) goto L_4673; /* jcc 0x4673 */
    KG_T(0x4667) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x1 */
    KG_T(0x466b) if (!ZF) goto L_4673; /* jcc 0x4673 */
    KG_T(0x466d) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x4671) if (ZF) goto L_46ac; /* jcc 0x46ac */
 L_4673:
    KG_T(0x4673) t=RB(SB[3]+0x5a2aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a2a], 0x48 */
    KG_T(0x4678) if (!ZF) goto L_468c; /* jcc 0x468c */
    KG_T(0x467a) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x467e) if (ZF) goto L_4686; /* jcc 0x4686 */
    KG_T(0x4680) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x4684) if (!ZF) goto L_468c; /* jcc 0x468c */
 L_4686:
    KG_T(0x4686) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x468a) if (ZF) goto L_46ac; /* jcc 0x46ac */
 L_468c:
    KG_T(0x468c) t=RB(SB[3]+0x5a48UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a48], 0x0 */
    KG_T(0x4691) if (ZF) goto L_46ce; /* jcc 0x46ce */
    KG_T(0x4693) t=RB(SB[3]+0x5a2aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a2a], 0x48 */
    KG_T(0x4698) if (!ZF) goto L_46ce; /* jcc 0x46ce */
    KG_T(0x469a) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x469e) if (ZF) goto L_46a6; /* jcc 0x46a6 */
    KG_T(0x46a0) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x46a4) if (!ZF) goto L_46ce; /* jcc 0x46ce */
 L_46a6:
    KG_T(0x46a6) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x46aa) if (!ZF) goto L_46ce; /* jcc 0x46ce */
 L_46ac:
    KG_T(0x46ac) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, si */
    KG_T(0x46ae) if (!ZF) goto L_4636; /* jcc 0x4636 */
    KG_T(0x46b0) t=RB(SB[3]+0x5a48UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a48], 0x0 */
    KG_T(0x46b5) if (!ZF) goto L_46c5; /* jcc 0x46c5 */
    KG_T(0x46b7) t=RW(SB[3]+0x4db4UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0xf */
    KG_T(0x46bc) if (ZF) goto L_46c5; /* jcc 0x46c5 */
    KG_T(0x46be) t=RW(SB[3]+0x4db4UL); v=0x10UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0x10 */
    KG_T(0x46c3) if (!ZF) goto L_46c8; /* jcc 0x46c8 */
 L_46c5:
    KG_T(0x46c5) goto L_4636; /* jmp 0x4636 */
 L_46c8:
    KG_T(0x46c8) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x43UL); /* mov bss:[bp+0xfff6], 0x43 */
    KG_T(0x46cc) goto L_46d2; /* jmp 0x46d2 */
 L_46ce:
    KG_T(0x46ce) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff6], 0x0 */
 L_46d2:
    KG_T(0x46d2) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x46d6) if (!ZF) goto L_46f2; /* jcc 0x46f2 */
    KG_T(0x46d8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x46db) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0x46de) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0x46e0) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x46e2) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x46e4) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe9cUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe9c] */
    KG_T(0x46e8) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x46ea) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x46ec) WB(SB[3]+((R[3]+0x62a4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a4], al */
    KG_T(0x46f0) goto L_470a; /* jmp 0x470a */
 L_46f2:
    KG_T(0x46f2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x46f5) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0x46f8) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0x46fa) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x46fc) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x46fe) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe9cUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe9c] */
    KG_T(0x4702) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x4704) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x4706) WB(SB[3]+((R[3]+0x62a3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a3], al */
 L_470a:
    KG_T(0x470a) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x470e) if (!ZF) goto L_4725; /* jcc 0x4725 */
    KG_T(0x4710) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x4712) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4714) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4716) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9cUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9c] */
    KG_T(0x471a) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x471c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x471e) WB(SB[3]+((R[3]+0x62a3UL)&0xffffUL),0x3dUL); /* mov bds:[bx+0x62a3], 0x3d */
    KG_T(0x4723) goto L_47a3; /* jmp 0x47a3 */
 L_4725:
    KG_T(0x4725) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0x4728) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x472a) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x472c) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x472f) if ((ZF||(SF!=OF))) goto L_478a; /* jcc 0x478a */
    KG_T(0x4731) t=RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x42UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfff6], 0x42 */
    KG_T(0x4735) if (!CF) goto L_4755; /* jcc 0x4755 */
    KG_T(0x4737) t=RB(SB[3]+0x5a2aUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a2a], 0x52 */
    KG_T(0x473c) if (ZF) goto L_4755; /* jcc 0x4755 */
    KG_T(0x473e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x4741) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x4743) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4745) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4747) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0xfe99UL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0xfe99] */
    KG_T(0x474b) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x474d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x474f) WB(SB[3]+((R[3]+0x62a3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a3], al */
    KG_T(0x4753) goto L_476a; /* jmp 0x476a */
 L_4755:
    KG_T(0x4755) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x4758) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x475a) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x475c) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x475e) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0xfe99UL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0xfe99] */
    KG_T(0x4762) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x4764) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x4766) WB(SB[3]+((R[3]+0x62a4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a4], al */
 L_476a:
    KG_T(0x476a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x476c) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x476e) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2 */
    KG_T(0x4771) if ((ZF||(SF!=OF))) goto L_47a3; /* jcc 0x47a3 */
    KG_T(0x4773) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x4776) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4778) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x477a) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x477c) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe9fUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe9f] */
    KG_T(0x4780) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x4782) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x4784) WB(SB[3]+((R[3]+0x62a3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a3], al */
    KG_T(0x4788) goto L_47a3; /* jmp 0x47a3 */
 L_478a:
    KG_T(0x478a) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, si */
    KG_T(0x478c) if (!ZF) goto L_47a3; /* jcc 0x47a3 */
    KG_T(0x478e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x4791) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x4793) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4795) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4797) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe99UL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe99] */
    KG_T(0x479b) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x479d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x479f) WB(SB[3]+((R[3]+0x62a4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a4], al */
 L_47a3:
    KG_T(0x47a3) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfff2], di */
    KG_T(0x47a6) if (SF==OF) goto L_47ab; /* jcc 0x47ab */
    KG_T(0x47a8) { IP=0x4525; return 1; } /* jmp 0x4525 */
  case 0x47ab: L_47ab:
    KG_T(0x47ab) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe6] */
    KG_T(0x47ae) u=((R[1]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x47af) if (SF) { IP=0x47f3; return 1; } /* jcc 0x47f3 */
    KG_T(0x47b1) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x47b3) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x47b5) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xffccUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xffcc] */
    KG_T(0x47b8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffec] */
    KG_T(0x47bb) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x47bd) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x47bf) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x47c1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xfe9c] */
    KG_T(0x47c5) WW(SB[2]+((R[5]+0xfe96UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfe96], ax */
 L_47c9:
    KG_T(0x47c9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x47cb) t=RW(SB[2]+((R[5]+0xfe96UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfe96], ax */
    KG_T(0x47cf) if (SF!=OF) goto L_47dd; /* jcc 0x47dd */
    KG_T(0x47d1) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x47d2) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x47d3) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x47d4) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffcc] */
    KG_T(0x47d7) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, ax */
    KG_T(0x47d9) if (!CF) goto L_47c9; /* jcc 0x47c9 */
    KG_T(0x47db) { IP=0x47f3; return 1; } /* jmp 0x47f3 */
 L_47dd:
    KG_T(0x47dd) R[0]=(R[0]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov ax, 0xff95 */
    KG_T(0x47e0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x47e1) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x47e3) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x47e5) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xffccUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xffcc] */
    KG_T(0x47e8) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x47ea) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a5UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62a5] */
    KG_T(0x47ee) ; /* nop  */
    KG_T(0x47ef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x47f0) PUSH16(0x47f3UL); { IP=0x0922; return 1; } /* call 0x922 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_34(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x47f3:
    KG_T(0x47f3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x47f6) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x47f9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x47fc) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x47fe) if (!ZF) goto L_4824; /* jcc 0x4824 */
    KG_T(0x4800) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x3cUL); /* mov bss:[bp+0xffff], 0x3c */
    KG_T(0x4804) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x4808) t=RW(SB[3]+0x4db4UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0xf */
    KG_T(0x480d) if (ZF) goto L_481d; /* jcc 0x481d */
    KG_T(0x480f) t=RW(SB[3]+0x4db4UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0x11 */
    KG_T(0x4814) if (ZF) goto L_481d; /* jcc 0x481d */
    KG_T(0x4816) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x3cUL); /* mov bss:[bp+0xfff6], 0x3c */
    KG_T(0x481a) goto L_48cf; /* jmp 0x48cf */
 L_481d:
    KG_T(0x481d) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x42UL); /* mov bss:[bp+0xfff6], 0x42 */
    KG_T(0x4821) goto L_48cf; /* jmp 0x48cf */
 L_4824:
    KG_T(0x4824) t=RB(SB[3]+0x5a48UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a48], 0x0 */
    KG_T(0x4829) if (!ZF) goto L_483f; /* jcc 0x483f */
    KG_T(0x482b) t=RW(SB[3]+0x4db4UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0xf */
    KG_T(0x4830) if (ZF) goto L_483f; /* jcc 0x483f */
    KG_T(0x4832) t=RW(SB[3]+0x4db4UL); v=0x10UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0x10 */
    KG_T(0x4837) if (ZF) goto L_483f; /* jcc 0x483f */
    KG_T(0x4839) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x43UL); /* mov bss:[bp+0xffff], 0x43 */
    KG_T(0x483d) goto L_4843; /* jmp 0x4843 */
 L_483f:
    KG_T(0x483f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x42UL); /* mov bss:[bp+0xffff], 0x42 */
 L_4843:
    KG_T(0x4843) t=RW(SB[3]+0x4db4UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0xf */
    KG_T(0x4848) if (!ZF) goto L_4852; /* jcc 0x4852 */
    KG_T(0x484a) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x484e) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x45UL); /* mov bss:[bp+0xfff6], 0x45 */
 L_4852:
    KG_T(0x4852) t=RW(SB[3]+0x4db4UL); v=0x10UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0x10 */
    KG_T(0x4857) if (!ZF) goto L_4861; /* jcc 0x4861 */
    KG_T(0x4859) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x485d) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x42UL); /* mov bss:[bp+0xfff6], 0x42 */
 L_4861:
    KG_T(0x4861) t=RW(SB[3]+0x4db4UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0x11 */
    KG_T(0x4866) if (!ZF) goto L_4870; /* jcc 0x4870 */
    KG_T(0x4868) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x3dUL); /* mov bss:[bp+0xfff5], 0x3d */
    KG_T(0x486c) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x42UL); /* mov bss:[bp+0xfff6], 0x42 */
 L_4870:
    KG_T(0x4870) t=RW(SB[3]+0x4db4UL); v=0x16UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0x16 */
    KG_T(0x4875) if (!ZF) goto L_4883; /* jcc 0x4883 */
    KG_T(0x4877) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e37UL))&0xffUL); /* mov al, bds:[0x4e37] */
    KG_T(0x487a) t=(R[0]&0xffUL); v=0x3dUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x3d */
    KG_T(0x487c) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x487f) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x45UL); /* mov bss:[bp+0xfff6], 0x45 */
 L_4883:
    KG_T(0x4883) t=RW(SB[3]+0x4db4UL); v=0x14UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0x14 */
    KG_T(0x4888) if (!ZF) goto L_4896; /* jcc 0x4896 */
    KG_T(0x488a) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x488e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e37UL))&0xffUL); /* mov al, bds:[0x4e37] */
    KG_T(0x4891) t=(R[0]&0xffUL); v=0x3dUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x3d */
    KG_T(0x4893) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
 L_4896:
    KG_T(0x4896) t=RW(SB[3]+0x4db4UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0x17 */
    KG_T(0x489b) if (!ZF) goto L_48a8; /* jcc 0x48a8 */
    KG_T(0x489d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e37UL))&0xffUL); /* mov al, bds:[0x4e37] */
    KG_T(0x48a0) t=(R[0]&0xffUL); v=0x3dUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x3d */
    KG_T(0x48a2) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x48a5) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
 L_48a8:
    KG_T(0x48a8) t=RW(SB[3]+0x4db4UL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0x13 */
    KG_T(0x48ad) if (!ZF) goto L_48b7; /* jcc 0x48b7 */
    KG_T(0x48af) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x48b3) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x3dUL); /* mov bss:[bp+0xfff6], 0x3d */
 L_48b7:
    KG_T(0x48b7) t=RW(SB[3]+0x4db4UL); v=0x12UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0x12 */
    KG_T(0x48bc) if (!ZF) goto L_48cf; /* jcc 0x48cf */
    KG_T(0x48be) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x48c2) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfff7], 0x1 */
    KG_T(0x48c6) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x48c8) u=((R[0]&0xffUL))&(0xfdUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfd */
    KG_T(0x48ca) t=(R[0]&0xffUL); v=0x3dUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x3d */
    KG_T(0x48cc) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
 L_48cf:
    KG_T(0x48cf) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x48d3) if (!ZF) goto L_48e8; /* jcc 0x48e8 */
    KG_T(0x48d5) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x48d7) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x48d9) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x48db) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
    KG_T(0x48df) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x48e2) WB(SB[3]+((R[3]+0x62a4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a4], al */
    KG_T(0x48e6) goto L_48f9; /* jmp 0x48f9 */
 L_48e8:
    KG_T(0x48e8) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x48ea) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x48ec) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x48ee) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
    KG_T(0x48f2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x48f5) WB(SB[3]+((R[3]+0x62a3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a3], al */
 L_48f9:
    KG_T(0x48f9) t=RW(SB[3]+0x4db4UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0x11 */
    KG_T(0x48fe) if (ZF) goto L_490e; /* jcc 0x490e */
    KG_T(0x4900) t=RW(SB[3]+0x4db4UL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0x13 */
    KG_T(0x4905) if (ZF) goto L_490e; /* jcc 0x490e */
    KG_T(0x4907) t=RW(SB[3]+0x4db4UL); v=0x12UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0x12 */
    KG_T(0x490c) if (!ZF) goto L_491a; /* jcc 0x491a */
 L_490e:
    KG_T(0x490e) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x4912) if (ZF) goto L_493b; /* jcc 0x493b */
    KG_T(0x4914) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x4918) if (ZF) goto L_493b; /* jcc 0x493b */
 L_491a:
    KG_T(0x491a) t=RW(SB[3]+0x4db4UL); v=0x16UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0x16 */
    KG_T(0x491f) if (ZF) goto L_4928; /* jcc 0x4928 */
    KG_T(0x4921) t=RW(SB[3]+0x4db4UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4db4], 0x17 */
    KG_T(0x4926) if (!ZF) goto L_4950; /* jcc 0x4950 */
 L_4928:
    KG_T(0x4928) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x492a) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x492c) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x492e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9fUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9f] */
    KG_T(0x4932) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x4935) WB(SB[3]+((R[3]+0x62a3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a3], al */
    KG_T(0x4939) goto L_4950; /* jmp 0x4950 */
 L_493b:
    KG_T(0x493b) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x493f) if (!ZF) goto L_4955; /* jcc 0x4955 */
    KG_T(0x4941) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4943) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4945) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4947) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
    KG_T(0x494b) WB(SB[3]+((R[3]+0x62a4UL)&0xffffUL),0x3dUL); /* mov bds:[bx+0x62a4], 0x3d */
 L_4950:
    KG_T(0x4950) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe0] */
    KG_T(0x4953) goto L_4979; /* jmp 0x4979 */
 L_4955:
    KG_T(0x4955) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe0] */
    KG_T(0x4958) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x495c) if (!ZF) goto L_4979; /* jcc 0x4979 */
    KG_T(0x495e) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x4960) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x4962) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x4964) if ((ZF||(SF!=OF))) goto L_4979; /* jcc 0x4979 */
    KG_T(0x4966) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x4968) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x496a) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x496c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9fUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9f] */
    KG_T(0x4970) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x4972) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x4974) WB(SB[3]+((R[3]+0x62a3UL)&0xffffUL),0x3dUL); /* mov bds:[bx+0x62a3], 0x3d */
 L_4979:
    KG_T(0x4979) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x497b) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x497d) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x497f) if ((ZF||(SF!=OF))) goto L_49a1; /* jcc 0x49a1 */
    KG_T(0x4981) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x4985) if (!ZF) goto L_4990; /* jcc 0x4990 */
    KG_T(0x4987) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x4989) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x498b) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2 */
    KG_T(0x498e) if (SF!=OF) goto L_49a1; /* jcc 0x49a1 */
 L_4990:
    KG_T(0x4990) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x4993) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x4995) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4997) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x4999) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
    KG_T(0x499d) WB(SB[3]+((R[3]+0x62a3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a3], al */
 L_49a1:
    KG_T(0x49a1) t=RW(SB[3]+0x4db0UL); v=RW(SB[3]+((0x4db0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4db0] */
    KG_T(0x49a5) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x49aa) if (!ZF) goto L_49b3; /* jcc 0x49b3 */
    KG_T(0x49ac) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x49af) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x3], al */
 L_49b3:
    KG_T(0x49b3) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0x49b7) if (ZF) goto L_49be; /* jcc 0x49be */
    KG_T(0x49b9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x49bc) goto L_49c0; /* jmp 0x49c0 */
 L_49be:
    KG_T(0x49be) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_49c0:
    KG_T(0x49c0) WB(SB[3]+0x4b32UL,(R[0]&0xffUL)); /* mov bds:[0x4b32], al */
    KG_T(0x49c3) goto L_4a0c; /* jmp 0x4a0c */
  case 0x49c5:
    KG_T(0x49c5) t=RB(SB[3]+0x4b32UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b32], 0x0 */
    KG_T(0x49ca) if (ZF) goto L_49e9; /* jcc 0x49e9 */
    KG_T(0x49cc) t=RB(SB[3]+0x62a6UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62a6], 0x0 */
    KG_T(0x49d1) if (!ZF) goto L_49d9; /* jcc 0x49d9 */
    KG_T(0x49d3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b32UL))&0xffUL); /* mov al, bds:[0x4b32] */
    KG_T(0x49d6) WB(SB[3]+0x62a6UL,(R[0]&0xffUL)); /* mov bds:[0x62a6], al */
 L_49d9:
    KG_T(0x49d9) t=RW(SB[3]+0x4db0UL); v=RW(SB[3]+((0x4db0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4db0] */
    KG_T(0x49dd) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x49e2) if (!ZF) goto L_4a0c; /* jcc 0x4a0c */
    KG_T(0x49e4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b32UL))&0xffUL); /* mov al, bds:[0x4b32] */
    KG_T(0x49e7) goto L_4a08; /* jmp 0x4a08 */
 L_49e9:
    KG_T(0x49e9) t=RB(SB[3]+0x62a6UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62a6], 0x0 */
    KG_T(0x49ee) if (!ZF) goto L_49f8; /* jcc 0x49f8 */
    KG_T(0x49f0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e37UL))&0xffUL); /* mov al, bds:[0x4e37] */
    KG_T(0x49f3) t=(R[0]&0xffUL); v=0x3dUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x3d */
    KG_T(0x49f5) WB(SB[3]+0x62a6UL,(R[0]&0xffUL)); /* mov bds:[0x62a6], al */
 L_49f8:
    KG_T(0x49f8) t=RW(SB[3]+0x4db0UL); v=RW(SB[3]+((0x4db0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4db0] */
    KG_T(0x49fc) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x4a01) if (!ZF) goto L_4a0c; /* jcc 0x4a0c */
    KG_T(0x4a03) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e37UL))&0xffUL); /* mov al, bds:[0x4e37] */
    KG_T(0x4a06) t=(R[0]&0xffUL); v=0x3dUL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x3d */
 L_4a08:
    KG_T(0x4a08) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x3], al */
  case 0x4a0c: L_4a0c:
    KG_T(0x4a0c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4a0d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4a0e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4a10) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4a11) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x4a14:
    KG_T(0x4a14) t=(R[0]&0xffUL); v=0x24UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x24 */
    KG_T(0x4a16) if (ZF) goto L_4a30; /* jcc 0x4a30 */
    KG_T(0x4a18) t=(R[0]&0xffUL); v=0x25UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x25 */
    KG_T(0x4a1a) if (ZF) goto L_4a30; /* jcc 0x4a30 */
    KG_T(0x4a1c) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x4a1e) if (ZF) goto L_4a2c; /* jcc 0x4a2c */
    KG_T(0x4a20) t=(R[0]&0xffUL); v=0x29UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x29 */
    KG_T(0x4a22) if (ZF) goto L_4a2c; /* jcc 0x4a2c */
    KG_T(0x4a24) t=(R[0]&0xffUL); v=0x23UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x23 */
    KG_T(0x4a26) if (ZF) goto L_4a2c; /* jcc 0x4a2c */
    KG_T(0x4a28) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x4a2a) goto L_4a32; /* jmp 0x4a32 */
 L_4a2c:
    KG_T(0x4a2c) R[0]=(R[0]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov al, 0x4 */
    KG_T(0x4a2e) goto L_4a32; /* jmp 0x4a32 */
 L_4a30:
    KG_T(0x4a30) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
 L_4a32:
    KG_T(0x4a32) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x4a34:
    KG_T(0x4a34) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4a35) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4a37) t=(R[4]&0xffffUL); v=0x96UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x96 */
    KG_T(0x4a3b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4a3c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4a3d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4a3e) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x4a40) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x4a43) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x4a46) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x4a49) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x4a4c) WB(SB[2]+((R[5]+0xffd7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffd7], al */
    KG_T(0x4a4f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a84UL))&0xffUL); /* mov al, bds:[0x5a84] */
    KG_T(0x4a52) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x4a55) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x4a58) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x4a5b) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x4a5e) t=RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xff68], ah */
    KG_T(0x4a62) if (ZF) { IP=0x4a67; return 1; } /* jcc 0x4a67 */
    KG_T(0x4a64) { IP=0x4bd9; return 1; } /* jmp 0x4bd9 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_35(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4a67:
    KG_T(0x4a67) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x4a6a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0x6], si */
    KG_T(0x4a6d) if ((!CF&&!ZF)) goto L_4a72; /* jcc 0x4a72 */
    KG_T(0x4a6f) goto L_4bb4; /* jmp 0x4bb4 */
 L_4a72:
    KG_T(0x4a72) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff6e] */
    KG_T(0x4a76) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x4a79) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_4a7c:
    KG_T(0x4a7c) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x4a7f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x4a82) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4a84) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x10 */
    KG_T(0x4a89) if (ZF) goto L_4ad2; /* jcc 0x4ad2 */
    KG_T(0x4a8b) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x4a8d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4a8f) t=(R[0]&0xffffUL); v=0x4fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4f */
    KG_T(0x4a92) if (SF==OF) goto L_4a97; /* jcc 0x4a97 */
    KG_T(0x4a94) goto L_4ba6; /* jmp 0x4ba6 */
 L_4a97:
    KG_T(0x4a97) if (!OF) goto L_4a9c; /* jcc 0x4a9c */
    KG_T(0x4a99) goto L_4ba6; /* jmp 0x4ba6 */
 L_4a9c:
    KG_T(0x4a9c) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); ZF=(u)==0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x4a9d) if ((ZF||(SF!=OF))) goto L_4aa8; /* jcc 0x4aa8 */
    KG_T(0x4a9f) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x4aa0) if (ZF) goto L_4ab5; /* jcc 0x4ab5 */
    KG_T(0x4aa2) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x4aa3) if (ZF) goto L_4ac2; /* jcc 0x4ac2 */
    KG_T(0x4aa5) goto L_4ba6; /* jmp 0x4ba6 */
 L_4aa8:
    KG_T(0x4aa8) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x2 */
    KG_T(0x4aac) if (!ZF) goto L_4ac8; /* jcc 0x4ac8 */
    KG_T(0x4aae) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x5UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x5 */
    KG_T(0x4ab2) goto L_4ba6; /* jmp 0x4ba6 */
 L_4ab5:
    KG_T(0x4ab5) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x2 */
    KG_T(0x4ab9) if (!ZF) goto L_4ac8; /* jcc 0x4ac8 */
    KG_T(0x4abb) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x1 */
    KG_T(0x4abf) goto L_4ba6; /* jmp 0x4ba6 */
 L_4ac2:
    KG_T(0x4ac2) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x4ac6) if (ZF) goto L_4acb; /* jcc 0x4acb */
 L_4ac8:
    KG_T(0x4ac8) goto L_4ba6; /* jmp 0x4ba6 */
 L_4acb:
    KG_T(0x4acb) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x6UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x6 */
    KG_T(0x4acf) goto L_4ba6; /* jmp 0x4ba6 */
 L_4ad2:
    KG_T(0x4ad2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x4ad5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4ad7) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x4adc) if (ZF) goto L_4ae6; /* jcc 0x4ae6 */
    KG_T(0x4ade) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd2] */
    KG_T(0x4ae1) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfffc], ax */
    KG_T(0x4ae4) if (CF) goto L_4ae9; /* jcc 0x4ae9 */
 L_4ae6:
    KG_T(0x4ae6) goto L_4b7a; /* jmp 0x4b7a */
 L_4ae9:
    KG_T(0x4ae9) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4aea) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x4aec) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], 0x4 */
    KG_T(0x4af0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffc] */
    KG_T(0x4af3) WW(SB[3]+((R[3])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx], si */
    KG_T(0x4af5) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x2], es */
    KG_T(0x4af8) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x4af9) WB(SB[2]+((R[5]+R[7]+0xffd7UL)&0xffffUL),0x0UL); /* mov bss:[bp+di+0xffd7], 0x0 */
    KG_T(0x4afd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0xffff] */
    KG_T(0x4b01) WW(SB[2]+((R[5]+0xff6aUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xff6a], si */
    KG_T(0x4b05) WW(SB[2]+((R[5]+0xff6cUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xff6c], es */
    KG_T(0x4b09) ; /* nop  */
    KG_T(0x4b0a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4b0b) PUSH16(0x4b0eUL); { IP=0x4a14; return 1; } /* call 0x4a14 */
  case 0x4b0e:
    KG_T(0x4b0e) u=((R[0]&0xffUL))|(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, bss:[bp+di+0xffd6] */
    KG_T(0x4b11) WB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+di+0xffd6], al */
    KG_T(0x4b14) t=RW(SB[2]+((R[5]+0xff6aUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xff6aUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xff6a] */
    KG_T(0x4b18) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4b1b) ; /* nop  */
    KG_T(0x4b1c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4b1d) PUSH16(0x4b20UL); { IP=0x0b68; return 1; } /* call 0xb68 */
  case 0x4b20:
    KG_T(0x4b20) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4b22) if (ZF) goto L_4b2b; /* jcc 0x4b2b */
    KG_T(0x4b24) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff0], 0x1 */
    KG_T(0x4b29) goto L_4b76; /* jmp 0x4b76 */
 L_4b2b:
    KG_T(0x4b2b) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x4b2e) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x36UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x36 */
    KG_T(0x4b32) if (!ZF) goto L_4b40; /* jcc 0x4b40 */
    KG_T(0x4b34) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x4b38) if (ZF) goto L_4b67; /* jcc 0x4b67 */
    KG_T(0x4b3a) WB(SB[0]+((R[6])&0xffffUL),0x35UL); /* mov bes:[si], 0x35 */
    KG_T(0x4b3e) goto L_4b67; /* jmp 0x4b67 */
 L_4b40:
    KG_T(0x4b40) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x35 */
    KG_T(0x4b44) if (!ZF) goto L_4b5b; /* jcc 0x4b5b */
    KG_T(0x4b46) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x4b4a) if (ZF) goto L_4b50; /* jcc 0x4b50 */
    KG_T(0x4b4c) WB(SB[0]+((R[6])&0xffffUL),0x33UL); /* mov bes:[si], 0x33 */
 L_4b50:
    KG_T(0x4b50) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff2], 0x0 */
    KG_T(0x4b55) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))|(0x20UL); WB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+di+0xffd6], 0x20 */
    KG_T(0x4b59) goto L_4b76; /* jmp 0x4b76 */
 L_4b5b:
    KG_T(0x4b5b) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x37UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x37 */
    KG_T(0x4b5f) if (ZF) goto L_4b67; /* jcc 0x4b67 */
    KG_T(0x4b61) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x38UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x38 */
    KG_T(0x4b65) if (!ZF) goto L_4b76; /* jcc 0x4b76 */
 L_4b67:
    KG_T(0x4b67) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff4], di */
    KG_T(0x4b6a) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+di+0xffd6], 0x10 */
    KG_T(0x4b6e) u=(RB(SB[2]+((R[5]+R[7]+0xffd5UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[7]+0xffd5UL)&0xffffUL),u); /* or bss:[bp+di+0xffd5], 0x1 */
    KG_T(0x4b72) u=(RB(SB[2]+((R[5]+R[7]+0xffd7UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[7]+0xffd7UL)&0xffffUL),u); /* or bss:[bp+di+0xffd7], 0x1 */
 L_4b76:
    KG_T(0x4b76) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4b77) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4b78) goto L_4ba6; /* jmp 0x4ba6 */
 L_4b7a:
    KG_T(0x4b7a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x49 */
    KG_T(0x4b7e) if (!ZF) goto L_4b8d; /* jcc 0x4b8d */
    KG_T(0x4b80) WB(SB[0]+((R[6])&0xffffUL),0x0UL); /* mov bes:[si], 0x0 */
    KG_T(0x4b84) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
    KG_T(0x4b87) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0xffff] */
    KG_T(0x4b8b) goto L_4b99; /* jmp 0x4b99 */
 L_4b8d:
    KG_T(0x4b8d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x4c */
    KG_T(0x4b91) if (!ZF) goto L_4ba6; /* jcc 0x4ba6 */
    KG_T(0x4b93) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x4b96) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
 L_4b99:
    KG_T(0x4b99) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4b9b) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x1 */
    KG_T(0x4ba0) if (ZF) goto L_4ba6; /* jcc 0x4ba6 */
    KG_T(0x4ba2) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))|(0x8UL); WB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+di+0xffd6], 0x8 */
 L_4ba6:
    KG_T(0x4ba6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4ba7) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x4ba9) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0x4bac) if (!CF) goto L_4bb1; /* jcc 0x4bb1 */
    KG_T(0x4bae) goto L_4a7c; /* jmp 0x4a7c */
 L_4bb1:
    KG_T(0x4bb1) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
 L_4bb4:
    KG_T(0x4bb4) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x4bb7) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x4bba) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x4bbd) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4bbf) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x1 */
    KG_T(0x4bc4) if (ZF) goto L_4bcc; /* jcc 0x4bcc */
    KG_T(0x4bc6) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x4bca) if (ZF) goto L_4bcf; /* jcc 0x4bcf */
 L_4bcc:
    KG_T(0x4bcc) { IP=0x4d06; return 1; } /* jmp 0x4d06 */
 L_4bcf:
    KG_T(0x4bcf) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4bd2) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))|(0x8UL); WB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+si+0xffd6], 0x8 */
    KG_T(0x4bd6) { IP=0x4d06; return 1; } /* jmp 0x4d06 */
  case 0x4bd9:
    KG_T(0x4bd9) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff2], 0x0 */
    KG_T(0x4bde) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x4be1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0x6], si */
    KG_T(0x4be4) if ((CF||ZF)) goto L_4c22; /* jcc 0x4c22 */
    KG_T(0x4be6) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xff6e] */
    KG_T(0x4bea) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_4bed:
    KG_T(0x4bed) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x4bf0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x4bf3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4bf5) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x4bfa) if (ZF) goto L_4c17; /* jcc 0x4c17 */
    KG_T(0x4bfc) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd2] */
    KG_T(0x4bff) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, ax */
    KG_T(0x4c01) if (!CF) goto L_4c17; /* jcc 0x4c17 */
    KG_T(0x4c03) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x4c04) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4c05) t=(R[1]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, 0x4 */
    KG_T(0x4c08) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4c0a) WW(SB[3]+((R[3])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx], si */
    KG_T(0x4c0c) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x2], es */
    KG_T(0x4c0f) R[2]=(R[2]&0xffff0000UL)|((((R[6]+0x2UL)&0xffffUL))&0xffffUL); /* lea dx, wds:[si+0x2] */
    KG_T(0x4c12) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x4c14) WW(SB[2]+((R[5]+0xcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xc], es */
 L_4c17:
    KG_T(0x4c17) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4c18) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x4c1a) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0x4c1d) if (CF) goto L_4bed; /* jcc 0x4bed */
    KG_T(0x4c1f) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
 L_4c22:
    KG_T(0x4c22) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x4c26) if (ZF) { IP=0x4c91; return 1; } /* jcc 0x4c91 */
    KG_T(0x4c28) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x4 */
    KG_T(0x4c2c) if (ZF) goto L_4c60; /* jcc 0x4c60 */
    KG_T(0x4c2e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff68] */
    KG_T(0x4c32) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4c34) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x4c37) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x4c39) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x4c3c) if (SF!=OF) goto L_4c4c; /* jcc 0x4c4c */
    KG_T(0x4c3e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4c41) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff68] */
    KG_T(0x4c45) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4c47) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x4c49) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4c4a) goto L_4c4f; /* jmp 0x4c4f */
 L_4c4c:
    KG_T(0x4c4c) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_4c4f:
    KG_T(0x4c4f) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4c51) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4c53) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4c55) t=RW(SB[2]+((R[5]+R[7]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff6e] */
    KG_T(0x4c59) WB(SB[0]+((R[3])&0xffffUL),0x32UL); /* mov bes:[bx], 0x32 */
    KG_T(0x4c5d) { IP=0x4cf7; return 1; } /* jmp 0x4cf7 */
 L_4c60:
    KG_T(0x4c60) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff68] */
    KG_T(0x4c64) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4c66) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x4c69) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x4c6b) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x4c6e) if (SF!=OF) goto L_4c7e; /* jcc 0x4c7e */
    KG_T(0x4c70) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4c73) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff68] */
    KG_T(0x4c77) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4c79) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x4c7b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4c7c) goto L_4c81; /* jmp 0x4c81 */
 L_4c7e:
    KG_T(0x4c7e) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_4c81:
    KG_T(0x4c81) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4c83) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4c85) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4c87) t=RW(SB[2]+((R[5]+R[7]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff6e] */
    KG_T(0x4c8b) WB(SB[0]+((R[3])&0xffffUL),0x35UL); /* mov bes:[bx], 0x35 */
    KG_T(0x4c8f) { IP=0x4cf7; return 1; } /* jmp 0x4cf7 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

