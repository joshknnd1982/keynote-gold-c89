/* Generated from the original Keynote Gold Multimedia machine code of KGMSPN.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMSPN code segment 1, chunks 24-35 */

int kg_c0168_24(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3314:
    KG_T(0x3314) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x3786UL))&0xffffUL); /* mov si, wds:[0x3786] */
    KG_T(0x3318) t=(R[6]&0xffffUL); v=0x3fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3f */
    KG_T(0x331b) if (SF!=OF) goto L_3327; /* jcc 0x3327 */
    KG_T(0x331d) R[0]=(R[0]&0xffff0000UL)|((0x2cUL)&0xffffUL); /* mov ax, 0x2c */
    KG_T(0x3320) ; /* nop  */
    KG_T(0x3321) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3322) PUSH16(0x3325UL); goto L_3374; /* call 0x3374 */
  case 0x3325:
    KG_T(0x3325) goto L_334f; /* jmp 0x334f */
 L_3327:
    KG_T(0x3327) u=(RW(SB[3]+0x3786UL)+1)&0xffffUL; WW(SB[3]+0x3786UL,u); /* inc wds:[0x3786] */
    KG_T(0x332b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x332d) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x3330) IMUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul cx */
    KG_T(0x3332) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x3334) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x3336) WB(SB[3]+((R[3]+0x3560UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x3560], al */
    KG_T(0x333a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x333d) WB(SB[3]+((R[3]+0x3561UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x3561], al */
    KG_T(0x3341) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x3344) WW(SB[3]+((R[3]+0x3562UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x3562], ax */
    KG_T(0x3348) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x334b) WW(SB[3]+((R[3]+0x3564UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x3564], ax */
 L_334f:
    KG_T(0x334f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3350) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3351) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3353) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3354) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x3358:
    KG_T(0x3358) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x335a) WW(SB[3]+0x625aUL,(R[0]&0xffffUL)); /* mov wds:[0x625a], ax */
    KG_T(0x335d) WW(SB[3]+0x6258UL,(R[0]&0xffffUL)); /* mov wds:[0x6258], ax */
    KG_T(0x3360) WW(SB[3]+0x3704UL,(R[0]&0xffffUL)); /* mov wds:[0x3704], ax */
    KG_T(0x3363) WW(SB[3]+0x56b2UL,(R[0]&0xffffUL)); /* mov wds:[0x56b2], ax */
    KG_T(0x3366) WW(SB[3]+0x3786UL,(R[0]&0xffffUL)); /* mov wds:[0x3786], ax */
    KG_T(0x3369) WW(SB[3]+0x4aacUL,(R[0]&0xffffUL)); /* mov wds:[0x4aac], ax */
    KG_T(0x336c) WW(SB[3]+0x3718UL,(R[0]&0xffffUL)); /* mov wds:[0x3718], ax */
    KG_T(0x336f) WW(SB[3]+0x4aaaUL,(R[0]&0xffffUL)); /* mov wds:[0x4aaa], ax */
    KG_T(0x3372) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3374: L_3374:
    KG_T(0x3374) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3375) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3376) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x3378) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x337a) R[3]=(R[3]&0xffff0000UL)|((0x26c8UL)&0xffffUL); /* mov bx, 0x26c8 */
    KG_T(0x337d) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x3380) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x3382) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3383) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3384) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x3386) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x3387) WB(SB[3]+0x26c8UL,0xd1UL); /* mov bds:[0x26c8], 0xd1 */
    KG_T(0x338c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x338d) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x338e) ; /* nop  */
    KG_T(0x338f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3390) PUSH16(0x3393UL); { IP=0x2ffa; return 1; } /* call 0x2ffa */
  case 0x3393:
    KG_T(0x3393) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3394) ; /* nop  */
    KG_T(0x3395) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3396) PUSH16(0x3399UL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0x3399:
    KG_T(0x3399) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x339a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x339b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x339c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x339e:
    KG_T(0x339e) WB(SB[3]+0x4ad4UL,0x0UL); /* mov bds:[0x4ad4], 0x0 */
    KG_T(0x33a3) WB(SB[3]+0x4a88UL,0x4UL); /* mov bds:[0x4a88], 0x4 */
    KG_T(0x33a8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x33aa:
    KG_T(0x33aa) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x33ab) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x33ac) R[7]=(R[7]&0xffff0000UL)|((0x56b4UL)&0xffffUL); /* mov di, 0x56b4 */
    KG_T(0x33af) R[6]=(R[6]&0xffff0000UL)|((0x138UL)&0xffffUL); /* mov si, 0x138 */
    KG_T(0x33b2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x33b3) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x33b4) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x33b5) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x33b6) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x33b7) WB(SB[3]+0x3714UL,0x4UL); /* mov bds:[0x3714], 0x4 */
    KG_T(0x33bc) WB(SB[3]+0x547cUL,0x2UL); /* mov bds:[0x547c], 0x2 */
    KG_T(0x33c1) WB(SB[3]+0x47a2UL,0x0UL); /* mov bds:[0x47a2], 0x0 */
    KG_T(0x33c6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x33c7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x33c8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x33ca:
    KG_T(0x33ca) WW(SB[3]+0x56c0UL,0x5f1dUL); /* mov wds:[0x56c0], 0x5f1d */
    KG_T(0x33d0) WW(SB[3]+0x56c2UL,(unsigned long)SR[3]); /* mov wds:[0x56c2], ds */
    KG_T(0x33d4) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x33d7) WW(SB[3]+0x5448UL,(R[0]&0xffffUL)); /* mov wds:[0x5448], ax */
    KG_T(0x33da) WW(SB[3]+0x543cUL,(R[0]&0xffffUL)); /* mov wds:[0x543c], ax */
    KG_T(0x33dd) R[0]=(R[0]&0xffff0000UL)|((0x56b4UL)&0xffffUL); /* mov ax, 0x56b4 */
    KG_T(0x33e0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x33e1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x33e2) R[0]=(R[0]&0xffff0000UL)|((0x4a20UL)&0xffffUL); /* mov ax, 0x4a20 */
    KG_T(0x33e5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x33e6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x33e7) ; /* nop  */
    KG_T(0x33e8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x33e9) PUSH16(0x33ecUL); { IP=0x392c; return 1; } /* call 0x392c */
  case 0x33ec:
    KG_T(0x33ec) R[0]=(R[0]&0xffff0000UL)|((0x13eUL)&0xffffUL); /* mov ax, 0x13e */
    KG_T(0x33ef) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x33f0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x33f1) ; /* nop  */
    KG_T(0x33f2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x33f3) PUSH16(0x33f6UL); goto L_3424; /* call 0x3424 */
  case 0x33f6:
    KG_T(0x33f6) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x33f8) WB(SB[3]+0x47a3UL,(R[0]&0xffUL)); /* mov bds:[0x47a3], al */
    KG_T(0x33fb) WB(SB[3]+0x5700UL,(R[0]&0xffUL)); /* mov bds:[0x5700], al */
    KG_T(0x33fe) WB(SB[3]+0x5f27UL,0x52UL); /* mov bds:[0x5f27], 0x52 */
    KG_T(0x3403) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3404:
    KG_T(0x3404) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x3408) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x4fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x4f */
    KG_T(0x340c) if (!ZF) goto L_3412; /* jcc 0x3412 */
    KG_T(0x340e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x3410) goto L_3414; /* jmp 0x3414 */
 L_3412:
    KG_T(0x3412) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_3414:
    KG_T(0x3414) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3424: L_3424:
    KG_T(0x3424) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3425) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3427) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x342a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x342b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x342c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x63UL); /* mov wss:[bp+0xfffc], 0x63 */
    KG_T(0x3431) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3434) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7e */
    KG_T(0x3438) if (ZF) goto L_343d; /* jcc 0x343d */
    KG_T(0x343a) { IP=0x35b0; return 1; } /* jmp 0x35b0 */
 L_343d:
    KG_T(0x343d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x3441) t=(R[0]&0xffffUL); v=0xbUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xb */
    KG_T(0x3444) t=(R[0]&0xffffUL); v=0x15UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x15 */
    KG_T(0x3447) if ((!CF&&!ZF)) goto L_3497; /* jcc 0x3497 */
    KG_T(0x3449) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x344b) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x344c) IP=(unsigned)RW(SB[1]+((R[3]+0x3451UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x3451] */
  case 0x347d:
    KG_T(0x347d) WB(SB[3]+0x547cUL,0x1UL); /* mov bds:[0x547c], 0x1 */
    KG_T(0x3482) WB(SB[3]+0x5f26UL,0x3UL); /* mov bds:[0x5f26], 0x3 */
    KG_T(0x3487) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
 L_348c:
    KG_T(0x348c) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff6] */
    KG_T(0x348f) R[6]=(R[6]&0xffff0000UL)|((0x132UL)&0xffffUL); /* mov si, 0x132 */
 L_3492:
    KG_T(0x3492) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3493) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3494) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3495) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3496) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
  case 0x3497: L_3497:
    KG_T(0x3497) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x63UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffc], 0x63 */
    KG_T(0x349b) if (!ZF) goto L_34a0; /* jcc 0x34a0 */
    KG_T(0x349d) { IP=0x35b0; return 1; } /* jmp 0x35b0 */
 L_34a0:
    KG_T(0x34a0) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x7eUL); /* mov bss:[bp+0xfff9], 0x7e */
 L_34a4:
    KG_T(0x34a4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x34a7) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0x34aa) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x34ac) if (!ZF) goto L_34b1; /* jcc 0x34b1 */
    KG_T(0x34ae) { IP=0x35a3; return 1; } /* jmp 0x35a3 */
 L_34b1:
    KG_T(0x34b1) u=(RW(SB[3]+0x56c0UL)+1)&0xffffUL; WW(SB[3]+0x56c0UL,u); /* inc wds:[0x56c0] */
    KG_T(0x34b5) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x34b9) WB(SB[0]+((R[3])&0xffffUL),0x22UL); /* mov bes:[bx], 0x22 */
    KG_T(0x34bd) goto L_34a4; /* jmp 0x34a4 */
  case 0x34bf:
    KG_T(0x34bf) WB(SB[3]+0x547cUL,0x2UL); /* mov bds:[0x547c], 0x2 */
    KG_T(0x34c4) WB(SB[3]+0x5f26UL,0x1UL); /* mov bds:[0x5f26], 0x1 */
    KG_T(0x34c9) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x7UL); /* mov wss:[bp+0xfffc], 0x7 */
    KG_T(0x34ce) goto L_34f0; /* jmp 0x34f0 */
  case 0x34d0:
    KG_T(0x34d0) WB(SB[3]+0x547cUL,0x3UL); /* mov bds:[0x547c], 0x3 */
    KG_T(0x34d5) WB(SB[3]+0x5f26UL,0x5UL); /* mov bds:[0x5f26], 0x5 */
    KG_T(0x34da) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x34df) goto L_348c; /* jmp 0x348c */
  case 0x34e1:
    KG_T(0x34e1) WB(SB[3]+0x547cUL,0x1UL); /* mov bds:[0x547c], 0x1 */
    KG_T(0x34e6) WB(SB[3]+0x5f26UL,0x3UL); /* mov bds:[0x5f26], 0x3 */
    KG_T(0x34eb) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
 L_34f0:
    KG_T(0x34f0) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff6] */
    KG_T(0x34f3) R[6]=(R[6]&0xffff0000UL)|((0x138UL)&0xffffUL); /* mov si, 0x138 */
    KG_T(0x34f6) goto L_3492; /* jmp 0x3492 */
  case 0x34f8:
    KG_T(0x34f8) WB(SB[3]+0x5f26UL,0x1UL); /* mov bds:[0x5f26], 0x1 */
 L_34fd:
    KG_T(0x34fd) WB(SB[3]+0x547cUL,0x0UL); /* mov bds:[0x547c], 0x0 */
    KG_T(0x3502) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x3505) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3506) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3507) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x350a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x350b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x350c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x350f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0x3513) ; /* nop  */
    KG_T(0x3514) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3515) PUSH16(0x3518UL); { IP=0x39ba; return 1; } /* call 0x39ba */
  case 0x3518:
    KG_T(0x3518) goto L_3497; /* jmp 0x3497 */
  case 0x351b:
    KG_T(0x351b) WB(SB[3]+0x5f26UL,0x2UL); /* mov bds:[0x5f26], 0x2 */
    KG_T(0x3520) goto L_34fd; /* jmp 0x34fd */
  case 0x3522:
    KG_T(0x3522) WB(SB[3]+0x5f26UL,0x3UL); /* mov bds:[0x5f26], 0x3 */
    KG_T(0x3527) goto L_34fd; /* jmp 0x34fd */
  case 0x3529:
    KG_T(0x3529) WB(SB[3]+0x5f26UL,0x4UL); /* mov bds:[0x5f26], 0x4 */
    KG_T(0x352e) goto L_34fd; /* jmp 0x34fd */
  case 0x3530:
    KG_T(0x3530) WB(SB[3]+0x5f26UL,0x5UL); /* mov bds:[0x5f26], 0x5 */
    KG_T(0x3535) goto L_34fd; /* jmp 0x34fd */
  case 0x3537:
    KG_T(0x3537) WB(SB[3]+0x5f26UL,0x6UL); /* mov bds:[0x5f26], 0x6 */
    KG_T(0x353c) goto L_34fd; /* jmp 0x34fd */
  case 0x353e:
    KG_T(0x353e) WB(SB[3]+0x5f26UL,0x7UL); /* mov bds:[0x5f26], 0x7 */
    KG_T(0x3543) goto L_34fd; /* jmp 0x34fd */
  case 0x3545:
    KG_T(0x3545) WB(SB[3]+0x5f26UL,0x8UL); /* mov bds:[0x5f26], 0x8 */
    KG_T(0x354a) goto L_34fd; /* jmp 0x34fd */
  case 0x354c:
    KG_T(0x354c) WB(SB[3]+0x5f26UL,0x9UL); /* mov bds:[0x5f26], 0x9 */
    KG_T(0x3551) goto L_34fd; /* jmp 0x34fd */
  case 0x3553:
    KG_T(0x3553) u=(RB(SB[3]+0x5700UL))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x5700], 0x2 */
    KG_T(0x3558) if (!ZF) goto L_3569; /* jcc 0x3569 */
    KG_T(0x355a) WB(SB[3]+0x5700UL,0x2UL); /* mov bds:[0x5700], 0x2 */
    KG_T(0x355f) { IP=0x3658; return 1; } /* jmp 0x3658 */
  case 0x3562:
    KG_T(0x3562) u=(RB(SB[3]+0x5700UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x5700], 0x1 */
    KG_T(0x3567) if (ZF) { IP=0x3571; return 1; } /* jcc 0x3571 */
 L_3569:
    KG_T(0x3569) u=(RB(SB[3]+0x5700UL))|(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x5700UL,u); /* or bds:[0x5700], 0x4 */
    KG_T(0x356e) { IP=0x3658; return 1; } /* jmp 0x3658 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_25(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3571:
    KG_T(0x3571) WB(SB[3]+0x5700UL,0x1UL); /* mov bds:[0x5700], 0x1 */
    KG_T(0x3576) goto L_3658; /* jmp 0x3658 */
  case 0x3579:
    KG_T(0x3579) WB(SB[3]+0x5700UL,0x12UL); /* mov bds:[0x5700], 0x12 */
    KG_T(0x357e) { IP=0x3497; return 1; } /* jmp 0x3497 */
  case 0x3581:
    KG_T(0x3581) WB(SB[3]+0x5700UL,0x22UL); /* mov bds:[0x5700], 0x22 */
    KG_T(0x3586) { IP=0x3497; return 1; } /* jmp 0x3497 */
  case 0x3589:
    KG_T(0x3589) WB(SB[3]+0x5700UL,0x82UL); /* mov bds:[0x5700], 0x82 */
    KG_T(0x358e) { IP=0x3497; return 1; } /* jmp 0x3497 */
  case 0x3591:
    KG_T(0x3591) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x3594) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0x3598) WB(SB[3]+0x5f27UL,(R[0]&0xffUL)); /* mov bds:[0x5f27], al */
    KG_T(0x359b) u=(RB(SB[3]+0x5f27UL))|(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x5f27UL,u); /* or bds:[0x5f27], 0x80 */
    KG_T(0x35a0) goto L_3658; /* jmp 0x3658 */
  case 0x35a3:
    KG_T(0x35a3) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x35a6) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x35a7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x35a8) ; /* nop  */
    KG_T(0x35a9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x35aa) PUSH16(0x35adUL); { IP=0x3842; return 1; } /* call 0x3842 */
  case 0x35ad:
    KG_T(0x35ad) goto L_3658; /* jmp 0x3658 */
  case 0x35b0:
    KG_T(0x35b0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a22UL))&0xffffUL); /* mov ax, wds:[0x4a22] */
    KG_T(0x35b3) u=((R[0]&0xffffUL))|(RW(SB[3]+0x4a20UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x4a20] */
    KG_T(0x35b7) if (!ZF) goto L_35c8; /* jcc 0x35c8 */
    KG_T(0x35b9) R[0]=(R[0]&0xffff0000UL)|((0x12cUL)&0xffffUL); /* mov ax, 0x12c */
    KG_T(0x35bc) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x35bd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x35be) R[0]=(R[0]&0xffff0000UL)|((0x4a20UL)&0xffffUL); /* mov ax, 0x4a20 */
    KG_T(0x35c1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x35c2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x35c3) ; /* nop  */
    KG_T(0x35c4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x35c5) PUSH16(0x35c8UL); { IP=0x392c; return 1; } /* call 0x392c */
  case 0x35c8: L_35c8:
    KG_T(0x35c8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x56c0UL))&0xffffUL); /* mov ax, wds:[0x56c0] */
    KG_T(0x35cb) t=(R[0]&0xffffUL); v=0x2bUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2b */
    KG_T(0x35ce) t=(R[0]&0xffffUL); v=0x6052UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6052 */
    KG_T(0x35d1) if (CF) goto L_35e5; /* jcc 0x35e5 */
    KG_T(0x35d3) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xffff], 0x7c */
    KG_T(0x35d7) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0x35da) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x35db) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x35dc) ; /* nop  */
    KG_T(0x35dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x35de) PUSH16(0x35e1UL); goto L_3752; /* call 0x3752 */
  case 0x35e1:
    KG_T(0x35e1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x35e3) goto L_365a; /* jmp 0x365a */
 L_35e5:
    KG_T(0x35e5) u=(RW(SB[3]+0x56c0UL)+1)&0xffffUL; WW(SB[3]+0x56c0UL,u); /* inc wds:[0x56c0] */
    KG_T(0x35e9) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x35ed) WB(SB[0]+((R[3])&0xffffUL),0x6fUL); /* mov bes:[bx], 0x6f */
    KG_T(0x35f1) u=(RW(SB[3]+0x56c0UL)+1)&0xffffUL; WW(SB[3]+0x56c0UL,u); /* inc wds:[0x56c0] */
    KG_T(0x35f5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x35f8) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x35fb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x35fe) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x3602) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3605) u=(RW(SB[3]+0x56c0UL)+1)&0xffffUL; WW(SB[3]+0x56c0UL,u); /* inc wds:[0x56c0] */
    KG_T(0x3609) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x360c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x3] */
    KG_T(0x3610) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov cx, es */
    KG_T(0x3612) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x3616) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3619) u=(RW(SB[3]+0x56c0UL)+1)&0xffffUL; WW(SB[3]+0x56c0UL,u); /* inc wds:[0x56c0] */
    KG_T(0x361d) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x361f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0x3623) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x3627) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x362a) u=(RW(SB[3]+0x56c0UL)+1)&0xffffUL; WW(SB[3]+0x56c0UL,u); /* inc wds:[0x56c0] */
    KG_T(0x362e) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3630) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x5] */
    KG_T(0x3634) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x3638) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x363b) u=(RW(SB[3]+0x56c0UL)+1)&0xffffUL; WW(SB[3]+0x56c0UL,u); /* inc wds:[0x56c0] */
    KG_T(0x363f) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3641) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x3645) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x3649) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x364c) u=(RW(SB[3]+0x56c0UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x56c0UL,u); /* inc wds:[0x56c0] */
    KG_T(0x3650) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x3654) WB(SB[0]+((R[3])&0xffffUL),0x6fUL); /* mov bes:[bx], 0x6f */
  case 0x3658: L_3658:
    KG_T(0x3658) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_365a:
    KG_T(0x365a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x365b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x365c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x365e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x365f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3662:
    KG_T(0x3662) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3663) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3665) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x3668) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3669) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x366a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a22UL))&0xffffUL); /* mov ax, wds:[0x4a22] */
    KG_T(0x366d) u=((R[0]&0xffffUL))|(RW(SB[3]+0x4a20UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x4a20] */
    KG_T(0x3671) if (!ZF) goto L_3682; /* jcc 0x3682 */
    KG_T(0x3673) R[0]=(R[0]&0xffff0000UL)|((0x12cUL)&0xffffUL); /* mov ax, 0x12c */
    KG_T(0x3676) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3677) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3678) R[0]=(R[0]&0xffff0000UL)|((0x4a20UL)&0xffffUL); /* mov ax, 0x4a20 */
    KG_T(0x367b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x367c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x367d) ; /* nop  */
    KG_T(0x367e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x367f) PUSH16(0x3682UL); { IP=0x392c; return 1; } /* call 0x392c */
  case 0x3682: L_3682:
    KG_T(0x3682) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3685) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3687) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x368a) t=(R[0]&0xffffUL); v=RW(SB[3]+0x56c0UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x56c0] */
    KG_T(0x368e) t=(R[0]&0xffffUL); v=0x25UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x25 */
    KG_T(0x3691) t=(R[0]&0xffffUL); v=0x6052UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6052 */
    KG_T(0x3694) if (CF) goto L_36a9; /* jcc 0x36a9 */
    KG_T(0x3696) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xfff7], 0x7c */
    KG_T(0x369a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff7UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff7] */
    KG_T(0x369d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x369e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x369f) ; /* nop  */
    KG_T(0x36a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x36a1) PUSH16(0x36a4UL); goto L_3752; /* call 0x3752 */
  case 0x36a4:
    KG_T(0x36a4) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x36a6) goto L_3749; /* jmp 0x3749 */
 L_36a9:
    KG_T(0x36a9) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x36ab) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff2], bx */
    KG_T(0x36ae) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x36b1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x36b2) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x36b3) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x36b5) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x36b8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x36ba) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x36bd) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x36bf) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x36c0) u=((R[3]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x36c1) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff8], bx */
    KG_T(0x36c4) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
    KG_T(0x36c7) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x36c8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x36c9) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x36ca) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x36cb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x47a3UL))&0xffUL); /* mov al, bds:[0x47a3] */
    KG_T(0x36ce) ; /* nop  */
    KG_T(0x36cf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x36d0) PUSH16(0x36d3UL); { IP=0x4414; return 1; } /* call 0x4414 */
  case 0x36d3:
    KG_T(0x36d3) u=(RB(SB[3]+0x5700UL))&(0x2UL); ZF=(u)==0; /* test bds:[0x5700], 0x2 */
    KG_T(0x36d8) if (ZF) goto L_36ef; /* jcc 0x36ef */
    KG_T(0x36da) u=(RB(SB[3]+0x5700UL))&(0x4UL); ZF=(u)==0; /* test bds:[0x5700], 0x4 */
    KG_T(0x36df) if (ZF) goto L_3702; /* jcc 0x3702 */
    KG_T(0x36e1) u=(RW(SB[3]+0x56c0UL)+1)&0xffffUL; WW(SB[3]+0x56c0UL,u); /* inc wds:[0x56c0] */
    KG_T(0x36e5) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x36e9) WB(SB[0]+((R[3])&0xffffUL),0x45UL); /* mov bes:[bx], 0x45 */
    KG_T(0x36ed) goto L_3702; /* jmp 0x3702 */
 L_36ef:
    KG_T(0x36ef) u=(RB(SB[3]+0x5700UL))&(0x1UL); ZF=(u)==0; /* test bds:[0x5700], 0x1 */
    KG_T(0x36f4) if (ZF) goto L_3702; /* jcc 0x3702 */
    KG_T(0x36f6) u=(RW(SB[3]+0x56c0UL)+1)&0xffffUL; WW(SB[3]+0x56c0UL,u); /* inc wds:[0x56c0] */
    KG_T(0x36fa) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x36fe) WB(SB[0]+((R[3])&0xffffUL),0x44UL); /* mov bes:[bx], 0x44 */
 L_3702:
    KG_T(0x3702) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], di */
    KG_T(0x3705) if ((CF||ZF)) goto L_3737; /* jcc 0x3737 */
    KG_T(0x3707) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x370a) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x370c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
 L_370f:
    KG_T(0x370f) u=(RB(SB[3]+0x5700UL))&(0x2UL); ZF=(u)==0; /* test bds:[0x5700], 0x2 */
    KG_T(0x3714) if (ZF) goto L_371f; /* jcc 0x371f */
    KG_T(0x3716) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x3719) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x44 */
    KG_T(0x371d) if (ZF) goto L_3730; /* jcc 0x3730 */
 L_371f:
    KG_T(0x371f) u=(RW(SB[3]+0x56c0UL)+1)&0xffffUL; WW(SB[3]+0x56c0UL,u); /* inc wds:[0x56c0] */
    KG_T(0x3723) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x3726) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x3729) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x372d) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_3730:
    KG_T(0x3730) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3731) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3733) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0x3735) if (CF) goto L_370f; /* jcc 0x370f */
 L_3737:
    KG_T(0x3737) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3739) WB(SB[3]+0x47a3UL,(R[0]&0xffUL)); /* mov bds:[0x47a3], al */
    KG_T(0x373c) WB(SB[3]+0x5700UL,(R[0]&0xffUL)); /* mov bds:[0x5700], al */
    KG_T(0x373f) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x3741) WW(SB[3]+0x4a22UL,(R[0]&0xffffUL)); /* mov wds:[0x4a22], ax */
    KG_T(0x3744) WW(SB[3]+0x4a20UL,(R[0]&0xffffUL)); /* mov wds:[0x4a20], ax */
    KG_T(0x3747) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_3749:
    KG_T(0x3749) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x374a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x374b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x374d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x374e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3752: L_3752:
    KG_T(0x3752) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3753) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3755) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x3758) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3759) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x375a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x375d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x375f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3762) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7d */
    KG_T(0x3765) if (!ZF) goto L_376a; /* jcc 0x376a */
    KG_T(0x3767) { IP=0x37f5; return 1; } /* jmp 0x37f5 */
 L_376a:
    KG_T(0x376a) if ((CF||ZF)) goto L_376f; /* jcc 0x376f */
    KG_T(0x376c) { IP=0x383a; return 1; } /* jmp 0x383a */
 L_376f:
    KG_T(0x376f) t=(R[0]&0xffUL); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2a */
    KG_T(0x3771) if (ZF) { IP=0x378e; return 1; } /* jcc 0x378e */
    KG_T(0x3773) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x3775) if (ZF) { IP=0x379f; return 1; } /* jcc 0x379f */
    KG_T(0x3777) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x3779) if (ZF) { IP=0x37ae; return 1; } /* jcc 0x37ae */
    KG_T(0x377b) t=(R[0]&0xffUL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x12 */
    KG_T(0x377d) if (ZF) { IP=0x37b5; return 1; } /* jcc 0x37b5 */
    KG_T(0x377f) t=(R[0]&0xffUL); v=0x1dUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1d */
    KG_T(0x3781) if (ZF) { IP=0x37c6; return 1; } /* jcc 0x37c6 */
    KG_T(0x3783) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x3785) if (ZF) { IP=0x37d2; return 1; } /* jcc 0x37d2 */
    KG_T(0x3787) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x3789) if (ZF) { IP=0x37de; return 1; } /* jcc 0x37de */
    KG_T(0x378b) { IP=0x383a; return 1; } /* jmp 0x383a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_26(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x378e:
    KG_T(0x378e) WB(SB[3]+0x547cUL,0x3UL); /* mov bds:[0x547c], 0x3 */
    KG_T(0x3793) WB(SB[3]+0x5f26UL,0x5UL); /* mov bds:[0x5f26], 0x5 */
    KG_T(0x3798) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x379d) goto L_37ed; /* jmp 0x37ed */
  case 0x379f:
    KG_T(0x379f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x37a1) WB(SB[3]+0x547cUL,(R[0]&0xffUL)); /* mov bds:[0x547c], al */
    KG_T(0x37a4) WB(SB[3]+0x5f26UL,(R[0]&0xffUL)); /* mov bds:[0x5f26], al */
    KG_T(0x37a7) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x3UL); /* mov wss:[bp+0xfffe], 0x3 */
    KG_T(0x37ac) goto L_3804; /* jmp 0x3804 */
  case 0x37ae:
    KG_T(0x37ae) WB(SB[3]+0x547cUL,0x2UL); /* mov bds:[0x547c], 0x2 */
    KG_T(0x37b3) goto L_37d7; /* jmp 0x37d7 */
  case 0x37b5:
    KG_T(0x37b5) WB(SB[3]+0x547cUL,0x2UL); /* mov bds:[0x547c], 0x2 */
    KG_T(0x37ba) WB(SB[3]+0x5f26UL,0x3UL); /* mov bds:[0x5f26], 0x3 */
 L_37bf:
    KG_T(0x37bf) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x7UL); /* mov wss:[bp+0xfffe], 0x7 */
    KG_T(0x37c4) goto L_3804; /* jmp 0x3804 */
  case 0x37c6:
    KG_T(0x37c6) WB(SB[3]+0x547cUL,0x1UL); /* mov bds:[0x547c], 0x1 */
    KG_T(0x37cb) WB(SB[3]+0x5f26UL,0x3UL); /* mov bds:[0x5f26], 0x3 */
    KG_T(0x37d0) goto L_37ff; /* jmp 0x37ff */
  case 0x37d2:
    KG_T(0x37d2) WB(SB[3]+0x547cUL,0x5UL); /* mov bds:[0x547c], 0x5 */
 L_37d7:
    KG_T(0x37d7) WB(SB[3]+0x5f26UL,0x4UL); /* mov bds:[0x5f26], 0x4 */
    KG_T(0x37dc) goto L_37bf; /* jmp 0x37bf */
  case 0x37de:
    KG_T(0x37de) WB(SB[3]+0x547cUL,0x3UL); /* mov bds:[0x547c], 0x3 */
    KG_T(0x37e3) WB(SB[3]+0x5f26UL,0x5UL); /* mov bds:[0x5f26], 0x5 */
    KG_T(0x37e8) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
 L_37ed:
    KG_T(0x37ed) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff8] */
    KG_T(0x37f0) R[6]=(R[6]&0xffff0000UL)|((0x132UL)&0xffffUL); /* mov si, 0x132 */
    KG_T(0x37f3) goto L_380a; /* jmp 0x380a */
  case 0x37f5:
    KG_T(0x37f5) WB(SB[3]+0x547cUL,0x2UL); /* mov bds:[0x547c], 0x2 */
    KG_T(0x37fa) WB(SB[3]+0x5f26UL,0x4UL); /* mov bds:[0x5f26], 0x4 */
 L_37ff:
    KG_T(0x37ff) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
 L_3804:
    KG_T(0x3804) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff8] */
    KG_T(0x3807) R[6]=(R[6]&0xffff0000UL)|((0x138UL)&0xffffUL); /* mov si, 0x138 */
 L_380a:
    KG_T(0x380a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x380b) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x380c) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x380d) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x380e) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x380f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3812) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3815) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x3818) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x381b) goto L_3829; /* jmp 0x3829 */
 L_381d:
    KG_T(0x381d) u=(RW(SB[3]+0x56c0UL)+1)&0xffffUL; WW(SB[3]+0x56c0UL,u); /* inc wds:[0x56c0] */
    KG_T(0x3821) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x56c0] */
    KG_T(0x3825) WB(SB[0]+((R[6])&0xffffUL),0x22UL); /* mov bes:[si], 0x22 */
 L_3829:
    KG_T(0x3829) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x382b) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x382c) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x382e) if (!ZF) goto L_381d; /* jcc 0x381d */
    KG_T(0x3830) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0x3833) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3834) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3835) ; /* nop  */
    KG_T(0x3836) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3837) PUSH16(0x383aUL); goto L_3842; /* call 0x3842 */
  case 0x383a:
    KG_T(0x383a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x383b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x383c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x383e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x383f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3842: L_3842:
    KG_T(0x3842) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3843) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3845) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3846) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3847) R[0]=(R[0]&0xffff0000UL)|((0x5f1eUL)&0xffffUL); /* mov ax, 0x5f1e */
    KG_T(0x384a) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x384c) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a20UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4a20] */
    KG_T(0x3850) if (!ZF) goto L_3885; /* jcc 0x3885 */
    KG_T(0x3852) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4a22UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, wds:[0x4a22] */
    KG_T(0x3856) if (!ZF) goto L_3885; /* jcc 0x3885 */
    KG_T(0x3858) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x385b) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x3860) if (!ZF) goto L_3885; /* jcc 0x3885 */
    KG_T(0x3862) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3863) WW(SB[3]+0x56c0UL,(R[0]&0xffffUL)); /* mov wds:[0x56c0], ax */
    KG_T(0x3866) WW(SB[3]+0x56c2UL,(unsigned long)SR[3]); /* mov wds:[0x56c2], ds */
    KG_T(0x386a) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x1], 0x0 */
    KG_T(0x386f) if (ZF) goto L_3885; /* jcc 0x3885 */
    KG_T(0x3871) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x2], 0x0 */
    KG_T(0x3876) if (!ZF) goto L_3885; /* jcc 0x3885 */
    KG_T(0x3878) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x387c) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x3880) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x1], 0x0 */
 L_3885:
    KG_T(0x3885) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3888) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x388d) if (!ZF) goto L_38a5; /* jcc 0x38a5 */
    KG_T(0x388f) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x41 */
    KG_T(0x3893) if (!ZF) goto L_389a; /* jcc 0x389a */
    KG_T(0x3895) WB(SB[3]+0x547cUL,0x2UL); /* mov bds:[0x547c], 0x2 */
 L_389a:
    KG_T(0x389a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x40 */
    KG_T(0x389e) if (!ZF) goto L_38a5; /* jcc 0x38a5 */
    KG_T(0x38a0) WB(SB[3]+0x547cUL,0x1UL); /* mov bds:[0x547c], 0x1 */
 L_38a5:
    KG_T(0x38a5) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x38a6) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x38a7) R[0]=(R[0]&0xffff0000UL)|((0x4a20UL)&0xffffUL); /* mov ax, 0x4a20 */
    KG_T(0x38aa) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x38ab) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x38ac) ; /* nop  */
    KG_T(0x38ad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x38ae) PUSH16(0x38b1UL); goto L_392c; /* call 0x392c */
  case 0x38b1:
    KG_T(0x38b1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x38b4) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x41 */
    KG_T(0x38b8) if (ZF) goto L_38c0; /* jcc 0x38c0 */
    KG_T(0x38ba) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x40 */
    KG_T(0x38be) if (!ZF) goto L_3924; /* jcc 0x3924 */
 L_38c0:
    KG_T(0x38c0) R[0]=(R[0]&0xffff0000UL)|((0x5f1eUL)&0xffffUL); /* mov ax, 0x5f1e */
    KG_T(0x38c3) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x38c5) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a20UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4a20] */
    KG_T(0x38c9) if (!ZF) goto L_38d1; /* jcc 0x38d1 */
    KG_T(0x38cb) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4a22UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, wds:[0x4a22] */
    KG_T(0x38cf) if (ZF) goto L_3924; /* jcc 0x3924 */
 L_38d1:
    KG_T(0x38d1) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x38d3) WB(SB[3]+0x3714UL,(R[0]&0xffUL)); /* mov bds:[0x3714], al */
    KG_T(0x38d6) WB(SB[3]+0x5f28UL,(R[0]&0xffUL)); /* mov bds:[0x5f28], al */
    KG_T(0x38d9) t=RW(SB[3]+0x4a20UL); v=RW(SB[3]+((0x4a20UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a20] */
    KG_T(0x38dd) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x4], 0x0 */
    KG_T(0x38e2) u=(RW(SB[3]+0x56c0UL)+1)&0xffffUL; WW(SB[3]+0x56c0UL,u); /* inc wds:[0x56c0] */
    KG_T(0x38e6) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x38ea) WB(SB[0]+((R[3])&0xffffUL),0x4fUL); /* mov bes:[bx], 0x4f */
    KG_T(0x38ee) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x56c0UL))&0xffffUL); /* mov ax, wds:[0x56c0] */
    KG_T(0x38f1) t=(R[0]&0xffffUL); v=0x5f1dUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5f1d */
    KG_T(0x38f4) WW(SB[3]+0x5448UL,(R[0]&0xffffUL)); /* mov wds:[0x5448], ax */
    KG_T(0x38f7) WW(SB[3]+0x543cUL,(R[0]&0xffffUL)); /* mov wds:[0x543c], ax */
    KG_T(0x38fa) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x38fd) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], 0x0 */
    KG_T(0x3902) if (!ZF) goto L_390c; /* jcc 0x390c */
    KG_T(0x3904) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x3908) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
 L_390c:
    KG_T(0x390c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x390f) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x1], 0x0 */
    KG_T(0x3914) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x3916) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3917) R[7]=(R[7]&0xffff0000UL)|((0x56b4UL)&0xffffUL); /* mov di, 0x56b4 */
    KG_T(0x391a) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x391c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x391d) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x391e) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x3920) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3921) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3922) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3923) POP16(t); LSEG(3,t); /* pop ds */
 L_3924:
    KG_T(0x3924) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3925) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3926) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3928) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3929) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x392c: L_392c:
    KG_T(0x392c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x392d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x392f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3930) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x3933) u=(RW(SB[3]+0x56c0UL)+1)&0xffffUL; WW(SB[3]+0x56c0UL,u); /* inc wds:[0x56c0] */
    KG_T(0x3937) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x393a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x393d) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x3941) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3944) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x3948) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x3fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x3f */
    KG_T(0x394c) if (!ZF) goto L_395e; /* jcc 0x395e */
    KG_T(0x394e) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x3950) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x3952) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3955) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x3958) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0x395c) goto L_39b3; /* jmp 0x39b3 */
 L_395e:
    KG_T(0x395e) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x3960) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x3962) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3965) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x3968) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0x396c) u=(RW(SB[3]+0x56c0UL)+1)&0xffffUL; WW(SB[3]+0x56c0UL,u); /* inc wds:[0x56c0] */
    KG_T(0x3970) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x3973) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x3977) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov cx, es */
    KG_T(0x3979) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x397d) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3980) u=(RW(SB[3]+0x56c0UL)+1)&0xffffUL; WW(SB[3]+0x56c0UL,u); /* inc wds:[0x56c0] */
    KG_T(0x3984) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3986) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x5] */
    KG_T(0x398a) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x398e) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3991) u=(RW(SB[3]+0x56c0UL)+1)&0xffffUL; WW(SB[3]+0x56c0UL,u); /* inc wds:[0x56c0] */
    KG_T(0x3995) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3997) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x1] */
    KG_T(0x399b) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x399f) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x39a2) u=(RW(SB[3]+0x56c0UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x56c0UL,u); /* inc wds:[0x56c0] */
    KG_T(0x39a6) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x39a8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0x39ac) t=RW(SB[3]+0x56c0UL); v=RW(SB[3]+((0x56c0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x56c0] */
    KG_T(0x39b0) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_39b3:
    KG_T(0x39b3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x39b4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x39b6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x39b7) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x39ba:
    KG_T(0x39ba) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x39bb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x39bd) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x39be) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x39bf) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x39c1) t=(R[0]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x30 */
    KG_T(0x39c4) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x39c7) if ((!CF&&!ZF)) { IP=0x3a19; return 1; } /* jcc 0x3a19 */
    KG_T(0x39c9) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x39cb) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x39cc) IP=(unsigned)RW(SB[1]+((R[3]+0x39d1UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x39d1] */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_27(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x39dd:
    KG_T(0x39dd) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x39e0) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x39e5) R[6]=(R[6]&0xffff0000UL)|((0x132UL)&0xffffUL); /* mov si, 0x132 */
    KG_T(0x39e8) goto L_3a13; /* jmp 0x3a13 */
  case 0x39ea:
    KG_T(0x39ea) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x39ed) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x39f2) goto L_3a10; /* jmp 0x3a10 */
  case 0x39f4:
    KG_T(0x39f4) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x39f7) WW(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov wes:[bx], 0x1 */
    KG_T(0x39fc) goto L_3a10; /* jmp 0x3a10 */
  case 0x39fe:
    KG_T(0x39fe) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3a01) WW(SB[0]+((R[3])&0xffffUL),0x3UL); /* mov wes:[bx], 0x3 */
    KG_T(0x3a06) goto L_3a10; /* jmp 0x3a10 */
  case 0x3a08:
    KG_T(0x3a08) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3a0b) WW(SB[0]+((R[3])&0xffffUL),0x7UL); /* mov wes:[bx], 0x7 */
 L_3a10:
    KG_T(0x3a10) R[6]=(R[6]&0xffff0000UL)|((0x138UL)&0xffffUL); /* mov si, 0x138 */
 L_3a13:
    KG_T(0x3a13) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x3a16) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3a17) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3a18) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
  case 0x3a19:
    KG_T(0x3a19) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3a1a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3a1b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3a1d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3a1e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x3a22:
    KG_T(0x3a22) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3a23) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3a25) t=(R[4]&0xffffUL); v=0x16cUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x16c */
    KG_T(0x3a29) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3a2a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3a2b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3a2d) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x3a30) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x3a33) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0x3a36) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x3a39) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
    KG_T(0x3a3c) u=((R[1]&0xffUL))^((R[1]&0xffUL)); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* xor cl, cl */
    KG_T(0x3a3e) WB(SB[3]+0x56c4UL,(R[1]&0xffUL)); /* mov bds:[0x56c4], cl */
    KG_T(0x3a42) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfff1], cl */
    KG_T(0x3a45) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfffa], cl */
    KG_T(0x3a48) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x3a4a) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffea], di */
    KG_T(0x3a4d) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe8], di */
    KG_T(0x3a50) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffee], di */
    KG_T(0x3a53) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe6], di */
    KG_T(0x3a56) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x3a59) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe4], di */
    KG_T(0x3a5c) ; /* nop  */
    KG_T(0x3a5d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3a5e) PUSH16(0x3a61UL); { IP=0x13ae; return 1; } /* call 0x13ae */
  case 0x3a61:
    KG_T(0x3a61) u=(RB(SB[3]+0x4ad4UL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4ad4], 0x8 */
    KG_T(0x3a66) if (ZF) goto L_3a6b; /* jcc 0x3a6b */
    KG_T(0x3a68) { IP=0x440c; return 1; } /* jmp 0x440c */
 L_3a6b:
    KG_T(0x3a6b) t=RB(SB[3]+0x5f24UL); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5f24], 0x49 */
    KG_T(0x3a70) if (ZF) goto L_3a7f; /* jcc 0x3a7f */
    KG_T(0x3a72) WW(SB[3]+0x4a24UL,0x12UL); /* mov wds:[0x4a24], 0x12 */
    KG_T(0x3a78) WB(SB[3]+0x56a6UL,0x4cUL); /* mov bds:[0x56a6], 0x4c */
    KG_T(0x3a7d) goto L_3a9a; /* jmp 0x3a9a */
 L_3a7f:
    KG_T(0x3a7f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5f26UL))&0xffUL); /* mov al, bds:[0x5f26] */
    KG_T(0x3a82) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3a84) t=(R[0]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xe */
    KG_T(0x3a87) WW(SB[3]+0x4a24UL,(R[0]&0xffffUL)); /* mov wds:[0x4a24], ax */
    KG_T(0x3a8a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5f27UL))&0xffUL); /* mov al, bds:[0x5f27] */
    KG_T(0x3a8d) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0x3a8f) WB(SB[3]+0x56a6UL,(R[0]&0xffUL)); /* mov bds:[0x56a6], al */
    KG_T(0x3a92) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5f27UL))&0xffUL); /* mov al, bds:[0x5f27] */
    KG_T(0x3a95) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0x3a97) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
 L_3a9a:
    KG_T(0x3a9a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe0UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe0] */
    KG_T(0x3a9d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3a9e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3a9f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x543cUL))&0xffffUL); /* mov ax, wds:[0x543c] */
    KG_T(0x3aa2) t=(R[0]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x6 */
    KG_T(0x3aa5) ; /* nop  */
    KG_T(0x3aa6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3aa7) PUSH16(0x3aaaUL); { IP=0x18e0; return 1; } /* call 0x18e0 */
  case 0x3aaa:
    KG_T(0x3aaa) t=RB(SB[2]+((R[5]+0xffe0UL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffe0], 0x22 */
    KG_T(0x3aae) if (!ZF) goto L_3ab4; /* jcc 0x3ab4 */
    KG_T(0x3ab0) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3ab2) goto L_3ab6; /* jmp 0x3ab6 */
 L_3ab4:
    KG_T(0x3ab4) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_3ab6:
    KG_T(0x3ab6) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
    KG_T(0x3ab9) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0xcUL); /* mov wss:[bp+0xfff2], 0xc */
    KG_T(0x3abe) t=RW(SB[3]+0x543cUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x543c], 0xc */
    KG_T(0x3ac3) if ((!ZF&&(SF==OF))) goto L_3ac8; /* jcc 0x3ac8 */
    KG_T(0x3ac5) { IP=0x3cae; return 1; } /* jmp 0x3cae */
 L_3ac8:
    KG_T(0x3ac8) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9cUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9c] */
    KG_T(0x3acc) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x3acf) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffc8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffc8] */
    KG_T(0x3ad2) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x3ad5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
  case 0x3ad8:
    KG_T(0x3ad8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5f1eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5f1e] */
    KG_T(0x3adc) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x3adf) t=(R[0]&0xffUL); v=0x6fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x6f */
    KG_T(0x3ae1) if (ZF) goto L_3ae6; /* jcc 0x3ae6 */
    KG_T(0x3ae3) goto L_3b75; /* jmp 0x3b75 */
 L_3ae6:
    KG_T(0x3ae6) t=RB(SB[3]+((R[6]+0x5f1fUL)&0xffffUL)); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x5f1f], 0x44 */
    KG_T(0x3aeb) if (!ZF) goto L_3b0e; /* jcc 0x3b0e */
    KG_T(0x3aed) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5f20UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5f20] */
    KG_T(0x3af1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3af3) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5f21UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[si+0x5f21] */
    KG_T(0x3af7) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x3af9) ; /* nop  */
    KG_T(0x3afa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3afb) PUSH16(0x3afeUL); { IP=0x07e0; return 1; } /* call 0x7e0 */
  case 0x3afe:
    KG_T(0x3afe) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x3b01) if (SF!=OF) goto L_3b07; /* jcc 0x3b07 */
    KG_T(0x3b03) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x3b05) goto L_3b09; /* jmp 0x3b09 */
 L_3b07:
    KG_T(0x3b07) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_3b09:
    KG_T(0x3b09) WB(SB[3]+0x56c4UL,(R[0]&0xffUL)); /* mov bds:[0x56c4], al */
    KG_T(0x3b0c) goto L_3b5e; /* jmp 0x3b5e */
 L_3b0e:
    KG_T(0x3b0e) t=RB(SB[3]+((R[6]+0x5f1fUL)&0xffffUL)); v=0x62UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x5f1f], 0x62 */
    KG_T(0x3b13) if (!ZF) goto L_3b29; /* jcc 0x3b29 */
    KG_T(0x3b15) t=RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xffe4], 0xa */
    KG_T(0x3b19) if (SF==OF) goto L_3b29; /* jcc 0x3b29 */
    KG_T(0x3b1b) u=(RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),u); /* inc wss:[bp+0xffe4] */
    KG_T(0x3b1e) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], 0x2 */
    KG_T(0x3b22) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0x3b25) WW(SB[3]+((R[3])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx], si */
    KG_T(0x3b27) goto L_3b5e; /* jmp 0x3b5e */
 L_3b29:
    KG_T(0x3b29) t=RB(SB[3]+((R[6]+0x5f1fUL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x5f1f], 0x7e */
    KG_T(0x3b2e) if (!ZF) goto L_3b5e; /* jcc 0x3b5e */
    KG_T(0x3b30) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5f20UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5f20] */
    KG_T(0x3b34) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3b36) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5f21UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[si+0x5f21] */
    KG_T(0x3b3a) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x3b3c) ; /* nop  */
    KG_T(0x3b3d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3b3e) PUSH16(0x3b41UL); { IP=0x07e0; return 1; } /* call 0x7e0 */
  case 0x3b41:
    KG_T(0x3b41) t=(R[0]&0xffffUL); v=0x1dUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x1d */
    KG_T(0x3b44) if (ZF) goto L_3b4e; /* jcc 0x3b4e */
    KG_T(0x3b46) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3b47) if (ZF) goto L_3b54; /* jcc 0x3b54 */
    KG_T(0x3b49) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3b4a) if (ZF) goto L_3b5a; /* jcc 0x3b5a */
    KG_T(0x3b4c) goto L_3b5e; /* jmp 0x3b5e */
 L_3b4e:
    KG_T(0x3b4e) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x10 */
    KG_T(0x3b52) goto L_3b5e; /* jmp 0x3b5e */
 L_3b54:
    KG_T(0x3b54) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x20UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x20 */
    KG_T(0x3b58) goto L_3b5e; /* jmp 0x3b5e */
 L_3b5a:
    KG_T(0x3b5a) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x80UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x80 */
 L_3b5e:
    KG_T(0x3b5e) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x3b61) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3b63) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5f1fUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x5f1f] */
    KG_T(0x3b67) u=(RB(SB[3]+((R[3]+0xe02UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe02], 0x8 */
    KG_T(0x3b6c) if (!ZF) goto L_3b71; /* jcc 0x3b71 */
    KG_T(0x3b6e) { IP=0x3ca4; return 1; } /* jmp 0x3ca4 */
 L_3b71:
    KG_T(0x3b71) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3b72) { IP=0x3ca4; return 1; } /* jmp 0x3ca4 */
 L_3b75:
    KG_T(0x3b75) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffb] */
    KG_T(0x3b78) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3b7a) u=(RB(SB[3]+((R[3]+0xe02UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xe02], 0x10 */
    KG_T(0x3b7f) if (ZF) goto L_3b9e; /* jcc 0x3b9e */
    KG_T(0x3b81) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x3b83) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3b85) t=(R[0]&0xffffUL); v=0x44UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x44 */
    KG_T(0x3b88) if (ZF) goto L_3b90; /* jcc 0x3b90 */
    KG_T(0x3b8a) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3b8b) if (ZF) goto L_3b97; /* jcc 0x3b97 */
    KG_T(0x3b8d) { IP=0x3ca4; return 1; } /* jmp 0x3ca4 */
 L_3b90:
    KG_T(0x3b90) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* or bss:[bp+0xfffe], 0x1 */
    KG_T(0x3b94) { IP=0x3ca4; return 1; } /* jmp 0x3ca4 */
 L_3b97:
    KG_T(0x3b97) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))|(0x6UL); WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* or bss:[bp+0xfffe], 0x6 */
    KG_T(0x3b9b) { IP=0x3ca4; return 1; } /* jmp 0x3ca4 */
 L_3b9e:
    KG_T(0x3b9e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffb] */
    KG_T(0x3ba1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3ba3) u=(RB(SB[3]+((R[3]+0xe02UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe02], 0x8 */
    KG_T(0x3ba8) if (ZF) goto L_3bc0; /* jcc 0x3bc0 */
    KG_T(0x3baa) t=(R[3]&0xffUL); v=0x3eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x3e */
    KG_T(0x3bad) if (!ZF) goto L_3bb5; /* jcc 0x3bb5 */
    KG_T(0x3baf) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),((R[3]>>8)&0xffUL)); /* mov bss:[bp+0xfffe], bh */
    KG_T(0x3bb2) { IP=0x3ca4; return 1; } /* jmp 0x3ca4 */
 L_3bb5:
    KG_T(0x3bb5) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3bb7) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x3bba) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x3bbd) { IP=0x3ca4; return 1; } /* jmp 0x3ca4 */
 L_3bc0:
    KG_T(0x3bc0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffb] */
    KG_T(0x3bc3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3bc5) u=(RB(SB[3]+((R[3]+0xd92UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xd92], 0x80 */
    KG_T(0x3bca) if (!ZF) goto L_3bcf; /* jcc 0x3bcf */
    KG_T(0x3bcc) { IP=0x3ca4; return 1; } /* jmp 0x3ca4 */
 L_3bcf:
    KG_T(0x3bcf) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x3bd0) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3bd1) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], 0x3 */
    KG_T(0x3bd5) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffc] */
    KG_T(0x3bd8) WW(SB[3]+((R[3]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0xfffe], si */
    KG_T(0x3bdb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffc] */
    KG_T(0x3bde) WB(SB[3]+((R[3])&0xffffUL),0x0UL); /* mov bds:[bx], 0x0 */
    KG_T(0x3be1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5f1eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5f1e] */
    KG_T(0x3be5) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x3be8) t=(R[0]&0xffUL); v=0x29UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x29 */
    KG_T(0x3bea) if (!CF) goto L_3bef; /* jcc 0x3bef */
    KG_T(0x3bec) { IP=0x3c72; return 1; } /* jmp 0x3c72 */
 L_3bef:
    KG_T(0x3bef) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffe], 0x1 */
    KG_T(0x3bf3) if (!ZF) { IP=0x3c5b; return 1; } /* jcc 0x3c5b */
    KG_T(0x3bf5) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x20 */
    KG_T(0x3bf9) if (ZF) { IP=0x3c11; return 1; } /* jcc 0x3c11 */
    KG_T(0x3bfb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffc] */
    KG_T(0x3bfe) WB(SB[3]+((R[3])&0xffffUL),0x1UL); /* mov bds:[bx], 0x1 */
    KG_T(0x3c01) t=RB(SB[2]+((R[5]+0xfff1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff1], 0x0 */
    KG_T(0x3c05) if (ZF) { IP=0x3c0c; return 1; } /* jcc 0x3c0c */
    KG_T(0x3c07) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe8] */
    KG_T(0x3c0a) { IP=0x3c26; return 1; } /* jmp 0x3c26 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_28(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3c0c:
    KG_T(0x3c0c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe8] */
    KG_T(0x3c0f) goto L_3c36; /* jmp 0x3c36 */
  case 0x3c11:
    KG_T(0x3c11) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe8] */
    KG_T(0x3c14) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x80 */
    KG_T(0x3c18) if (ZF) goto L_3c30; /* jcc 0x3c30 */
    KG_T(0x3c1a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffc] */
    KG_T(0x3c1d) WB(SB[3]+((R[3])&0xffffUL),0x2UL); /* mov bds:[bx], 0x2 */
    KG_T(0x3c20) t=RB(SB[2]+((R[5]+0xfff1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff1], 0x0 */
    KG_T(0x3c24) if (ZF) goto L_3c36; /* jcc 0x3c36 */
  case 0x3c26:
    KG_T(0x3c26) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x0 */
    KG_T(0x3c2a) if (!ZF) goto L_3c36; /* jcc 0x3c36 */
    KG_T(0x3c2c) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x3c2e) goto L_3c36; /* jmp 0x3c36 */
 L_3c30:
    KG_T(0x3c30) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffc] */
    KG_T(0x3c33) WB(SB[3]+((R[3])&0xffffUL),0x3UL); /* mov bds:[bx], 0x3 */
 L_3c36:
    KG_T(0x3c36) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xffe8], cx */
    KG_T(0x3c39) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x3c3b) if (!ZF) goto L_3c40; /* jcc 0x3c40 */
    KG_T(0x3c3d) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe8], di */
 L_3c40:
    KG_T(0x3c40) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x10 */
    KG_T(0x3c44) if (ZF) goto L_3c4b; /* jcc 0x3c4b */
    KG_T(0x3c46) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x3c49) goto L_3c9f; /* jmp 0x3c9f */
 L_3c4b:
    KG_T(0x3c4b) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], 0x0 */
    KG_T(0x3c4f) if (!ZF) goto L_3c9f; /* jcc 0x3c9f */
    KG_T(0x3c51) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffea], di */
    KG_T(0x3c54) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffee], 0x0 */
    KG_T(0x3c59) goto L_3c9f; /* jmp 0x3c9f */
  case 0x3c5b:
    KG_T(0x3c5b) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bss:[bp+0xfffe], 0x8 */
    KG_T(0x3c5f) if (ZF) goto L_3c9f; /* jcc 0x3c9f */
    KG_T(0x3c61) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x0 */
    KG_T(0x3c65) if (ZF) goto L_3c9f; /* jcc 0x3c9f */
    KG_T(0x3c67) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffee], 0x0 */
    KG_T(0x3c6b) if (!ZF) goto L_3c9f; /* jcc 0x3c9f */
    KG_T(0x3c6d) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffee], di */
    KG_T(0x3c70) goto L_3c9f; /* jmp 0x3c9f */
  case 0x3c72:
    KG_T(0x3c72) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x28 */
    KG_T(0x3c76) if (!ZF) goto L_3c93; /* jcc 0x3c93 */
    KG_T(0x3c78) t=RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffe8], 0x0 */
    KG_T(0x3c7c) if (!ZF) goto L_3c93; /* jcc 0x3c93 */
    KG_T(0x3c7e) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffe], 0x1 */
    KG_T(0x3c82) if (!ZF) goto L_3c93; /* jcc 0x3c93 */
    KG_T(0x3c84) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe8], di */
    KG_T(0x3c87) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff1], 0x1 */
    KG_T(0x3c8b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffc] */
    KG_T(0x3c8e) WB(SB[3]+((R[3])&0xffffUL),0x3UL); /* mov bds:[bx], 0x3 */
    KG_T(0x3c91) goto L_3ca2; /* jmp 0x3ca2 */
 L_3c93:
    KG_T(0x3c93) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x28 */
    KG_T(0x3c97) if (!ZF) goto L_3ca2; /* jcc 0x3ca2 */
    KG_T(0x3c99) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffe], 0x1 */
    KG_T(0x3c9d) if (ZF) goto L_3ca2; /* jcc 0x3ca2 */
 L_3c9f:
    KG_T(0x3c9f) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe6], di */
 L_3ca2:
    KG_T(0x3ca2) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3ca3) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
  case 0x3ca4:
    KG_T(0x3ca4) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3ca5) t=(R[6]&0xffffUL); v=RW(SB[3]+0x543cUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wds:[0x543c] */
    KG_T(0x3ca9) if (SF==OF) goto L_3cae; /* jcc 0x3cae */
    KG_T(0x3cab) { IP=0x3ad8; return 1; } /* jmp 0x3ad8 */
  case 0x3cae: L_3cae:
    KG_T(0x3cae) WW(SB[2]+((R[5]+0xffdeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffde], di */
    KG_T(0x3cb1) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x3cb3) if (!ZF) goto L_3cb8; /* jcc 0x3cb8 */
    KG_T(0x3cb5) { IP=0x43c5; return 1; } /* jmp 0x43c5 */
 L_3cb8:
    KG_T(0x3cb8) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], 0x0 */
    KG_T(0x3cbc) if (ZF) goto L_3cc6; /* jcc 0x3cc6 */
    KG_T(0x3cbe) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x3cc1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffe8] */
    KG_T(0x3cc4) goto L_3d03; /* jmp 0x3d03 */
 L_3cc6:
    KG_T(0x3cc6) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffea] */
    KG_T(0x3cc9) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x3ccb) if (!ZF) goto L_3cf5; /* jcc 0x3cf5 */
    KG_T(0x3ccd) t=RW(SB[3]+0x4a24UL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0x13 */
    KG_T(0x3cd2) if (ZF) goto L_3cf5; /* jcc 0x3cf5 */
    KG_T(0x3cd4) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe6] */
    KG_T(0x3cd7) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x3cd9) if (ZF) goto L_3cf0; /* jcc 0x3cf0 */
    KG_T(0x3cdb) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
 L_3cdd:
    KG_T(0x3cdd) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3cdf) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x3ce1) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3ce3) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3ce5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9cUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9c] */
    KG_T(0x3ce9) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x3ceb) WB(SB[3]+((R[3])&0xffffUL),0x3UL); /* mov bds:[bx], 0x3 */
    KG_T(0x3cee) goto L_3d03; /* jmp 0x3d03 */
 L_3cf0:
    KG_T(0x3cf0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffdeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffde] */
    KG_T(0x3cf3) goto L_3cdd; /* jmp 0x3cdd */
 L_3cf5:
    KG_T(0x3cf5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffe8] */
    KG_T(0x3cf8) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x3cfa) if (ZF) goto L_3d00; /* jcc 0x3d00 */
    KG_T(0x3cfc) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x3cfe) if (!ZF) goto L_3d03; /* jcc 0x3d03 */
 L_3d00:
    KG_T(0x3d00) { IP=0x43c5; return 1; } /* jmp 0x43c5 */
 L_3d03:
    KG_T(0x3d03) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffea], di */
    KG_T(0x3d06) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, si */
    KG_T(0x3d08) if (!ZF) goto L_3d15; /* jcc 0x3d15 */
    KG_T(0x3d0a) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x3d0e) if (!ZF) goto L_3d15; /* jcc 0x3d15 */
    KG_T(0x3d10) WB(SB[3]+0x56a6UL,0x4cUL); /* mov bds:[0x56a6], 0x4c */
 L_3d15:
    KG_T(0x3d15) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff0], si */
    KG_T(0x3d18) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3d1a) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3d1c) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3d1e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+di+0xfe9c] */
    KG_T(0x3d22) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x3d25) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x3d28) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[7]+0xfe9cUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+di+0xfe9c] */
    KG_T(0x3d2c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x3d2f) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffe8], si */
    KG_T(0x3d32) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x3d34) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_3d36:
    KG_T(0x3d36) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xffea], dx */
    KG_T(0x3d39) if (SF!=OF) goto L_3d48; /* jcc 0x3d48 */
    KG_T(0x3d3b) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0x3d3c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bds:[di] */
    KG_T(0x3d3e) t=(R[7]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x3 */
    KG_T(0x3d41) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0x3d44) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x3d46) if (ZF) goto L_3d36; /* jcc 0x3d36 */
 L_3d48:
    KG_T(0x3d48) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffe8] */
    KG_T(0x3d4b) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe4] */
    KG_T(0x3d4e) u=((R[1]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x3d4f) if (SF) goto L_3d96; /* jcc 0x3d96 */
    KG_T(0x3d51) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x3d53) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x3d55) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[7]+0xffcaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+di+0xffca] */
    KG_T(0x3d58) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x3d5b) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3d5d) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3d5f) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3d61) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9aUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+di+0xfe9a] */
    KG_T(0x3d65) WW(SB[2]+((R[5]+0xfe98UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfe98], ax */
    KG_T(0x3d69) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
 L_3d6c:
    KG_T(0x3d6c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x3d6e) t=RW(SB[2]+((R[5]+0xfe98UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfe98], ax */
    KG_T(0x3d72) if ((!ZF&&(SF==OF))) goto L_3d80; /* jcc 0x3d80 */
    KG_T(0x3d74) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x3d75) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x3d76) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x3d77) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffcaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffca] */
    KG_T(0x3d7a) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, ax */
    KG_T(0x3d7c) if (!CF) goto L_3d6c; /* jcc 0x3d6c */
    KG_T(0x3d7e) goto L_3d96; /* jmp 0x3d96 */
 L_3d80:
    KG_T(0x3d80) R[0]=(R[0]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov ax, 0xff95 */
    KG_T(0x3d83) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3d84) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x3d86) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x3d88) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xffcaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xffca] */
    KG_T(0x3d8b) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x3d8d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5f21UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x5f21] */
    KG_T(0x3d91) ; /* nop  */
    KG_T(0x3d92) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3d93) PUSH16(0x3d96UL); { IP=0x0922; return 1; } /* call 0x922 */
  case 0x3d96: L_3d96:
    KG_T(0x3d96) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x1 */
    KG_T(0x3d99) if (!ZF) goto L_3dc5; /* jcc 0x3dc5 */
    KG_T(0x3d9b) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x3d9f) if (ZF) goto L_3db1; /* jcc 0x3db1 */
    KG_T(0x3da1) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3da5) if (ZF) goto L_3db1; /* jcc 0x3db1 */
    KG_T(0x3da7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4ab3UL))&0xffUL); /* mov al, bds:[0x4ab3] */
    KG_T(0x3daa) t=(R[0]&0xffUL); v=0x30UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x30 */
    KG_T(0x3dac) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x3daf) goto L_3db5; /* jmp 0x3db5 */
 L_3db1:
    KG_T(0x3db1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x2fUL); /* mov bss:[bp+0xffff], 0x2f */
 L_3db5:
    KG_T(0x3db5) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3db9) if (ZF) goto L_3dbe; /* jcc 0x3dbe */
    KG_T(0x3dbb) { IP=0x3e69; return 1; } /* jmp 0x3e69 */
  case 0x3dbe: L_3dbe:
    KG_T(0x3dbe) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x30UL); /* mov bss:[bp+0xfff5], 0x30 */
    KG_T(0x3dc2) { IP=0x3e69; return 1; } /* jmp 0x3e69 */
 L_3dc5:
    KG_T(0x3dc5) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], si */
    KG_T(0x3dc8) if (ZF) goto L_3de1; /* jcc 0x3de1 */
    KG_T(0x3dca) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x3dce) if (ZF) goto L_3de1; /* jcc 0x3de1 */
    KG_T(0x3dd0) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff7], 0x1 */
    KG_T(0x3dd4) if (ZF) goto L_3de1; /* jcc 0x3de1 */
    KG_T(0x3dd6) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
    KG_T(0x3dd8) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x3ddb) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x3dde) { IP=0x3e69; return 1; } /* jmp 0x3e69 */
 L_3de1:
    KG_T(0x3de1) t=RB(SB[3]+0x56a6UL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56a6], 0x48 */
    KG_T(0x3de6) if (ZF) goto L_3e01; /* jcc 0x3e01 */
    KG_T(0x3de8) t=RB(SB[3]+0x56a6UL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56a6], 0x52 */
    KG_T(0x3ded) if (!ZF) goto L_3dfb; /* jcc 0x3dfb */
    KG_T(0x3def) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x3df3) if (ZF) goto L_3e01; /* jcc 0x3e01 */
    KG_T(0x3df5) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3df9) if (ZF) goto L_3e01; /* jcc 0x3e01 */
 L_3dfb:
    KG_T(0x3dfb) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x30UL); /* mov bss:[bp+0xffff], 0x30 */
    KG_T(0x3dff) goto L_3e05; /* jmp 0x3e05 */
 L_3e01:
    KG_T(0x3e01) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x35UL); /* mov bss:[bp+0xffff], 0x35 */
 L_3e05:
    KG_T(0x3e05) t=RB(SB[3]+0x56c4UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56c4], 0x0 */
    KG_T(0x3e0a) if (ZF) goto L_3e1f; /* jcc 0x3e1f */
    KG_T(0x3e0c) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x3e10) if (ZF) goto L_3e18; /* jcc 0x3e18 */
    KG_T(0x3e12) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3e16) if (!ZF) goto L_3e1f; /* jcc 0x3e1f */
 L_3e18:
    KG_T(0x3e18) t=RB(SB[3]+0x56a6UL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56a6], 0x4c */
    KG_T(0x3e1d) if (!ZF) goto L_3e2c; /* jcc 0x3e2c */
 L_3e1f:
    KG_T(0x3e1f) t=RB(SB[3]+0x56a6UL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56a6], 0x48 */
    KG_T(0x3e24) if (!ZF) { IP=0x3e32; return 1; } /* jcc 0x3e32 */
    KG_T(0x3e26) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x3e2a) if (!ZF) { IP=0x3e32; return 1; } /* jcc 0x3e32 */
  case 0x3e2c: L_3e2c:
    KG_T(0x3e2c) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x35UL); /* mov bss:[bp+0xfff5], 0x35 */
    KG_T(0x3e30) { IP=0x3e69; return 1; } /* jmp 0x3e69 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_29(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3e32:
    KG_T(0x3e32) t=RB(SB[3]+0x56a6UL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56a6], 0x4c */
    KG_T(0x3e37) if (!ZF) goto L_3e48; /* jcc 0x3e48 */
    KG_T(0x3e39) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x3e3d) if (ZF) goto L_3e45; /* jcc 0x3e45 */
    KG_T(0x3e3f) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3e43) if (!ZF) goto L_3e48; /* jcc 0x3e48 */
 L_3e45:
    KG_T(0x3e45) { IP=0x3dbe; return 1; } /* jmp 0x3dbe */
 L_3e48:
    KG_T(0x3e48) t=RB(SB[3]+0x56a6UL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56a6], 0x48 */
    KG_T(0x3e4d) if (!ZF) goto L_3e55; /* jcc 0x3e55 */
    KG_T(0x3e4f) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3e53) if (ZF) { IP=0x3e2c; return 1; } /* jcc 0x3e2c */
 L_3e55:
    KG_T(0x3e55) t=RB(SB[3]+0x56a6UL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56a6], 0x52 */
    KG_T(0x3e5a) if (!ZF) goto L_3e65; /* jcc 0x3e65 */
    KG_T(0x3e5c) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3e60) if (!ZF) goto L_3e65; /* jcc 0x3e65 */
    KG_T(0x3e62) { IP=0x3dbe; return 1; } /* jmp 0x3dbe */
 L_3e65:
    KG_T(0x3e65) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
  case 0x3e69:
    KG_T(0x3e69) t=RB(SB[3]+0x5f22UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5f22], 0x0 */
    KG_T(0x3e6e) if (!ZF) goto L_3ec4; /* jcc 0x3ec4 */
    KG_T(0x3e70) t=RB(SB[3]+0x47a2UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x47a2], 0x0 */
    KG_T(0x3e75) if (ZF) goto L_3ebe; /* jcc 0x3ebe */
    KG_T(0x3e77) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x47a2UL))&0xffUL); /* mov al, bds:[0x47a2] */
    KG_T(0x3e7a) WB(SB[3]+0x5f22UL,(R[0]&0xffUL)); /* mov bds:[0x5f22], al */
    KG_T(0x3e7d) t=RB(SB[3]+0x5f1eUL); v=0x41UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5f1e], 0x41 */
    KG_T(0x3e82) if (!ZF) goto L_3ec4; /* jcc 0x3ec4 */
    KG_T(0x3e84) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x1 */
    KG_T(0x3e87) if ((ZF||(SF!=OF))) goto L_3ec4; /* jcc 0x3ec4 */
    KG_T(0x3e89) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], si */
    KG_T(0x3e8c) if (!ZF) goto L_3eb3; /* jcc 0x3eb3 */
    KG_T(0x3e8e) t=RB(SB[3]+0x56a6UL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56a6], 0x48 */
    KG_T(0x3e93) if (ZF) goto L_3ea8; /* jcc 0x3ea8 */
    KG_T(0x3e95) t=RB(SB[3]+0x56a6UL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56a6], 0x52 */
    KG_T(0x3e9a) if (!ZF) goto L_3eb3; /* jcc 0x3eb3 */
    KG_T(0x3e9c) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x3ea0) if (ZF) goto L_3ea8; /* jcc 0x3ea8 */
    KG_T(0x3ea2) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3ea6) if (!ZF) goto L_3eb3; /* jcc 0x3eb3 */
 L_3ea8:
    KG_T(0x3ea8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfe9dUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfe9d] */
    KG_T(0x3eac) WB(SB[3]+((R[3]+0x5f20UL)&0xffffUL),0x35UL); /* mov bds:[bx+0x5f20], 0x35 */
    KG_T(0x3eb1) goto L_3ec4; /* jmp 0x3ec4 */
 L_3eb3:
    KG_T(0x3eb3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfe9dUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfe9d] */
    KG_T(0x3eb7) WB(SB[3]+((R[3]+0x5f20UL)&0xffffUL),0x30UL); /* mov bds:[bx+0x5f20], 0x30 */
    KG_T(0x3ebc) goto L_3ec4; /* jmp 0x3ec4 */
 L_3ebe:
    KG_T(0x3ebe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x3ec1) WB(SB[3]+0x5f22UL,(R[0]&0xffUL)); /* mov bds:[0x5f22], al */
 L_3ec4:
    KG_T(0x3ec4) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3ec8) if (!ZF) goto L_3edd; /* jcc 0x3edd */
    KG_T(0x3eca) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3ecc) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3ece) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3ed0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9aUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9a] */
 L_3ed4:
    KG_T(0x3ed4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x3ed7) WB(SB[3]+((R[3]+0x5f1fUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5f1f], al */
    KG_T(0x3edb) goto L_3f05; /* jmp 0x3f05 */
 L_3edd:
    KG_T(0x3edd) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x1 */
    KG_T(0x3ee0) if ((ZF||(SF!=OF))) goto L_3f05; /* jcc 0x3f05 */
    KG_T(0x3ee2) t=RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfff5], 0x35 */
    KG_T(0x3ee6) if (!CF) goto L_3ef4; /* jcc 0x3ef4 */
    KG_T(0x3ee8) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3eea) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3eec) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3eee) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe97UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe97] */
    KG_T(0x3ef2) goto L_3ed4; /* jmp 0x3ed4 */
 L_3ef4:
    KG_T(0x3ef4) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3ef6) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3ef8) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3efa) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe97UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe97] */
    KG_T(0x3efe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x3f01) WB(SB[3]+((R[3]+0x5f20UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5f20], al */
 L_3f05:
    KG_T(0x3f05) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x3f08) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xffea] */
    KG_T(0x3f0b) if (SF!=OF) goto L_3f10; /* jcc 0x3f10 */
    KG_T(0x3f0d) { IP=0x419c; return 1; } /* jmp 0x419c */
 L_3f10:
    KG_T(0x3f10) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffea] */
    KG_T(0x3f13) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
  case 0x3f16:
    KG_T(0x3f16) t=RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffe8], di */
    KG_T(0x3f19) if (!ZF) goto L_3f1e; /* jcc 0x3f1e */
    KG_T(0x3f1b) { IP=0x419c; return 1; } /* jmp 0x419c */
 L_3f1e:
    KG_T(0x3f1e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x3f21) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x3f24) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff8], si */
    KG_T(0x3f27) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
    KG_T(0x3f2a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3f2c) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x3f2e) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x3f30) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xfe9cUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xfe9c] */
    KG_T(0x3f34) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x3f37) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x3f39) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
 L_3f3c:
    KG_T(0x3f3c) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x3f3f) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0x3f40) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x3f42) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x3f45) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x3f47) if (ZF) goto L_3f3c; /* jcc 0x3f3c */
    KG_T(0x3f49) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0x3f4c) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x3f4e) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff0], dx */
    KG_T(0x3f51) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe4] */
    KG_T(0x3f54) u=((R[7]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x3f55) if (SF) goto L_3fb3; /* jcc 0x3fb3 */
    KG_T(0x3f57) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x3f59) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x3f5b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xffcaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xffca] */
    KG_T(0x3f5e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x3f61) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff8] */
    KG_T(0x3f64) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3f66) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x3f68) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x3f6a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfe9aUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xfe9a] */
    KG_T(0x3f6e) WW(SB[2]+((R[5]+0xfe96UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfe96], ax */
    KG_T(0x3f72) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
 L_3f75:
    KG_T(0x3f75) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x3f77) t=RW(SB[2]+((R[5]+0xfe96UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfe96], ax */
    KG_T(0x3f7b) if (SF==OF) goto L_3f8e; /* jcc 0x3f8e */
    KG_T(0x3f7d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x3f80) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3f82) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x3f84) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x3f86) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x3f88) t=RW(SB[2]+((R[5]+R[6]+0xfe9aUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+si+0xfe9a], ax */
    KG_T(0x3f8c) if ((!ZF&&(SF==OF))) goto L_3f9a; /* jcc 0x3f9a */
 L_3f8e:
    KG_T(0x3f8e) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x3f8f) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x3f90) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x3f91) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffcaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffca] */
    KG_T(0x3f94) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, ax */
    KG_T(0x3f96) if (!CF) goto L_3f75; /* jcc 0x3f75 */
    KG_T(0x3f98) goto L_3fb3; /* jmp 0x3fb3 */
 L_3f9a:
    KG_T(0x3f9a) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x3f9d) R[0]=(R[0]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov ax, 0xff95 */
    KG_T(0x3fa0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3fa1) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x3fa3) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x3fa5) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xffcaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xffca] */
    KG_T(0x3fa8) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x3faa) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5f21UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x5f21] */
    KG_T(0x3fae) ; /* nop  */
    KG_T(0x3faf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3fb0) PUSH16(0x3fb3UL); { IP=0x0922; return 1; } /* call 0x922 */
  case 0x3fb3: L_3fb3:
    KG_T(0x3fb3) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x1 */
    KG_T(0x3fb7) if (!ZF) goto L_3fbd; /* jcc 0x3fbd */
    KG_T(0x3fb9) R[0]=(R[0]&0xffffff00UL)|((0x2fUL)&0xffUL); /* mov al, 0x2f */
    KG_T(0x3fbb) goto L_3fbf; /* jmp 0x3fbf */
 L_3fbd:
    KG_T(0x3fbd) R[0]=(R[0]&0xffffff00UL)|((0x35UL)&0xffUL); /* mov al, 0x35 */
 L_3fbf:
    KG_T(0x3fbf) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x3fc2) t=RB(SB[3]+0x56a6UL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56a6], 0x4c */
    KG_T(0x3fc7) if (!ZF) goto L_3feb; /* jcc 0x3feb */
    KG_T(0x3fc9) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x3fcd) if (ZF) goto L_3fd5; /* jcc 0x3fd5 */
    KG_T(0x3fcf) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x3fd3) if (!ZF) goto L_3feb; /* jcc 0x3feb */
 L_3fd5:
    KG_T(0x3fd5) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x3fd9) if (ZF) goto L_3fe1; /* jcc 0x3fe1 */
    KG_T(0x3fdb) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3fdf) if (!ZF) goto L_3feb; /* jcc 0x3feb */
 L_3fe1:
    KG_T(0x3fe1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4ab3UL))&0xffUL); /* mov al, bds:[0x4ab3] */
    KG_T(0x3fe4) t=(R[0]&0xffUL); v=0x30UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x30 */
    KG_T(0x3fe6) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
    KG_T(0x3fe9) goto L_3fef; /* jmp 0x3fef */
 L_3feb:
    KG_T(0x3feb) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff4], 0x0 */
 L_3fef:
    KG_T(0x3fef) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3ff3) if (!ZF) goto L_4002; /* jcc 0x4002 */
    KG_T(0x3ff5) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x30UL); /* mov bss:[bp+0xfff5], 0x30 */
    KG_T(0x3ff9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x3ffc) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffea] */
    KG_T(0x3fff) { IP=0x40c3; return 1; } /* jmp 0x40c3 */
 L_4002:
    KG_T(0x4002) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffea] */
    KG_T(0x4005) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x4008) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, si */
    KG_T(0x400a) if (!ZF) goto L_402e; /* jcc 0x402e */
    KG_T(0x400c) t=RB(SB[3]+0x56a6UL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56a6], 0x48 */
    KG_T(0x4011) if (ZF) goto L_401b; /* jcc 0x401b */
    KG_T(0x4013) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x4015) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff8] */
    KG_T(0x4018) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x4019) if (!ZF) goto L_402e; /* jcc 0x402e */
 L_401b:
    KG_T(0x401b) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x401f) if (ZF) goto L_4027; /* jcc 0x4027 */
    KG_T(0x4021) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x4025) if (!ZF) goto L_402e; /* jcc 0x402e */
 L_4027:
    KG_T(0x4027) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x35UL); /* mov bss:[bp+0xfff5], 0x35 */
    KG_T(0x402b) { IP=0x40c3; return 1; } /* jmp 0x40c3 */
 L_402e:
    KG_T(0x402e) t=RB(SB[3]+0x56a6UL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56a6], 0x48 */
    KG_T(0x4033) if (ZF) goto L_4051; /* jcc 0x4051 */
    KG_T(0x4035) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x4039) if (ZF) goto L_4041; /* jcc 0x4041 */
    KG_T(0x403b) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x403f) if (!ZF) goto L_4051; /* jcc 0x4051 */
 L_4041:
    KG_T(0x4041) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x4045) if (!ZF) goto L_4051; /* jcc 0x4051 */
    KG_T(0x4047) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4ab3UL))&0xffUL); /* mov al, bds:[0x4ab3] */
    KG_T(0x404a) t=(R[0]&0xffUL); v=0x30UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x30 */
    KG_T(0x404c) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x404f) { IP=0x40c3; return 1; } /* jmp 0x40c3 */
 L_4051:
    KG_T(0x4051) t=RB(SB[3]+0x56c4UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56c4], 0x0 */
    KG_T(0x4056) if (ZF) goto L_4064; /* jcc 0x4064 */
    KG_T(0x4058) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x1 */
    KG_T(0x405c) if (!ZF) goto L_4064; /* jcc 0x4064 */
    KG_T(0x405e) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x4062) if (ZF) goto L_409d; /* jcc 0x409d */
 L_4064:
    KG_T(0x4064) t=RB(SB[3]+0x56a6UL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56a6], 0x48 */
    KG_T(0x4069) if (!ZF) goto L_407d; /* jcc 0x407d */
    KG_T(0x406b) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x406f) if (ZF) goto L_4077; /* jcc 0x4077 */
    KG_T(0x4071) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x4075) if (!ZF) goto L_407d; /* jcc 0x407d */
 L_4077:
    KG_T(0x4077) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x407b) if (ZF) goto L_409d; /* jcc 0x409d */
 L_407d:
    KG_T(0x407d) t=RB(SB[3]+0x56c4UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56c4], 0x0 */
    KG_T(0x4082) if (ZF) { IP=0x40bf; return 1; } /* jcc 0x40bf */
    KG_T(0x4084) t=RB(SB[3]+0x56a6UL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56a6], 0x48 */
    KG_T(0x4089) if (!ZF) { IP=0x40bf; return 1; } /* jcc 0x40bf */
    KG_T(0x408b) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x408f) if (ZF) goto L_4097; /* jcc 0x4097 */
    KG_T(0x4091) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x4095) if (!ZF) { IP=0x40bf; return 1; } /* jcc 0x40bf */
 L_4097:
    KG_T(0x4097) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x409b) if (!ZF) { IP=0x40bf; return 1; } /* jcc 0x40bf */
 L_409d:
    KG_T(0x409d) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, si */
    KG_T(0x409f) if (!ZF) goto L_4027; /* jcc 0x4027 */
    KG_T(0x40a1) t=RB(SB[3]+0x56c4UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56c4], 0x0 */
    KG_T(0x40a6) if (!ZF) goto L_40b6; /* jcc 0x40b6 */
    KG_T(0x40a8) t=RW(SB[3]+0x4a24UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0xf */
    KG_T(0x40ad) if (ZF) goto L_40b6; /* jcc 0x40b6 */
    KG_T(0x40af) t=RW(SB[3]+0x4a24UL); v=0x10UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0x10 */
    KG_T(0x40b4) if (!ZF) { IP=0x40b9; return 1; } /* jcc 0x40b9 */
 L_40b6:
    KG_T(0x40b6) goto L_4027; /* jmp 0x4027 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_30(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x40b9:
    KG_T(0x40b9) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x36UL); /* mov bss:[bp+0xfff5], 0x36 */
    KG_T(0x40bd) goto L_40c3; /* jmp 0x40c3 */
  case 0x40bf:
    KG_T(0x40bf) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
  case 0x40c3: L_40c3:
    KG_T(0x40c3) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x40c7) if (!ZF) goto L_40e3; /* jcc 0x40e3 */
    KG_T(0x40c9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x40cc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0x40cf) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0x40d1) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x40d3) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x40d5) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe9aUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe9a] */
    KG_T(0x40d9) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x40db) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x40dd) WB(SB[3]+((R[3]+0x5f20UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5f20], al */
    KG_T(0x40e1) goto L_40fb; /* jmp 0x40fb */
 L_40e3:
    KG_T(0x40e3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x40e6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0x40e9) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0x40eb) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x40ed) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x40ef) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe9aUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe9a] */
    KG_T(0x40f3) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x40f5) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x40f7) WB(SB[3]+((R[3]+0x5f1fUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5f1f], al */
 L_40fb:
    KG_T(0x40fb) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x40ff) if (!ZF) goto L_4116; /* jcc 0x4116 */
    KG_T(0x4101) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x4103) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4105) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4107) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9a] */
    KG_T(0x410b) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x410d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x410f) WB(SB[3]+((R[3]+0x5f1fUL)&0xffffUL),0x30UL); /* mov bds:[bx+0x5f1f], 0x30 */
    KG_T(0x4114) goto L_4194; /* jmp 0x4194 */
 L_4116:
    KG_T(0x4116) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0x4119) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x411b) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x411d) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x4120) if ((ZF||(SF!=OF))) goto L_417b; /* jcc 0x417b */
    KG_T(0x4122) t=RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfff5], 0x35 */
    KG_T(0x4126) if (!CF) goto L_4146; /* jcc 0x4146 */
    KG_T(0x4128) t=RB(SB[3]+0x56a6UL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56a6], 0x52 */
    KG_T(0x412d) if (ZF) goto L_4146; /* jcc 0x4146 */
    KG_T(0x412f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x4132) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x4134) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4136) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4138) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0xfe97UL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0xfe97] */
    KG_T(0x413c) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x413e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x4140) WB(SB[3]+((R[3]+0x5f1fUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5f1f], al */
    KG_T(0x4144) goto L_415b; /* jmp 0x415b */
 L_4146:
    KG_T(0x4146) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x4149) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x414b) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x414d) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x414f) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0xfe97UL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0xfe97] */
    KG_T(0x4153) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x4155) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x4157) WB(SB[3]+((R[3]+0x5f20UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5f20], al */
 L_415b:
    KG_T(0x415b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x415d) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x415f) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2 */
    KG_T(0x4162) if ((ZF||(SF!=OF))) goto L_4194; /* jcc 0x4194 */
    KG_T(0x4164) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff4] */
    KG_T(0x4167) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4169) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x416b) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x416d) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe9dUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe9d] */
    KG_T(0x4171) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x4173) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x4175) WB(SB[3]+((R[3]+0x5f1fUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5f1f], al */
    KG_T(0x4179) goto L_4194; /* jmp 0x4194 */
 L_417b:
    KG_T(0x417b) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, si */
    KG_T(0x417d) if (!ZF) goto L_4194; /* jcc 0x4194 */
    KG_T(0x417f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x4182) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x4184) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4186) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4188) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe97UL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe97] */
    KG_T(0x418c) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x418e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x4190) WB(SB[3]+((R[3]+0x5f20UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5f20], al */
 L_4194:
    KG_T(0x4194) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfff2], di */
    KG_T(0x4197) if (SF==OF) goto L_419c; /* jcc 0x419c */
    KG_T(0x4199) { IP=0x3f16; return 1; } /* jmp 0x3f16 */
  case 0x419c: L_419c:
    KG_T(0x419c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe4] */
    KG_T(0x419f) u=((R[1]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x41a0) if (SF) goto L_41e4; /* jcc 0x41e4 */
    KG_T(0x41a2) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x41a4) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x41a6) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xffcaUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xffca] */
    KG_T(0x41a9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffea] */
    KG_T(0x41ac) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x41ae) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x41b0) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x41b2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfe9aUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xfe9a] */
    KG_T(0x41b6) WW(SB[2]+((R[5]+0xfe94UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfe94], ax */
 L_41ba:
    KG_T(0x41ba) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x41bc) t=RW(SB[2]+((R[5]+0xfe94UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfe94], ax */
    KG_T(0x41c0) if (SF!=OF) goto L_41ce; /* jcc 0x41ce */
    KG_T(0x41c2) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x41c3) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x41c4) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x41c5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffcaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffca] */
    KG_T(0x41c8) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, ax */
    KG_T(0x41ca) if (!CF) goto L_41ba; /* jcc 0x41ba */
    KG_T(0x41cc) goto L_41e4; /* jmp 0x41e4 */
 L_41ce:
    KG_T(0x41ce) R[0]=(R[0]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov ax, 0xff95 */
    KG_T(0x41d1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x41d2) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x41d4) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x41d6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xffcaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xffca] */
    KG_T(0x41d9) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x41db) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5f21UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x5f21] */
    KG_T(0x41df) ; /* nop  */
    KG_T(0x41e0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x41e1) PUSH16(0x41e4UL); { IP=0x0922; return 1; } /* call 0x922 */
  case 0x41e4: L_41e4:
    KG_T(0x41e4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x41e7) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x41ea) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x41ed) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x41ef) if (!ZF) goto L_4215; /* jcc 0x4215 */
    KG_T(0x41f1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x2fUL); /* mov bss:[bp+0xffff], 0x2f */
    KG_T(0x41f5) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff4], 0x0 */
    KG_T(0x41f9) t=RW(SB[3]+0x4a24UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0xf */
    KG_T(0x41fe) if (ZF) goto L_420e; /* jcc 0x420e */
    KG_T(0x4200) t=RW(SB[3]+0x4a24UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0x11 */
    KG_T(0x4205) if (ZF) goto L_420e; /* jcc 0x420e */
    KG_T(0x4207) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x2fUL); /* mov bss:[bp+0xfff5], 0x2f */
    KG_T(0x420b) goto L_42c0; /* jmp 0x42c0 */
 L_420e:
    KG_T(0x420e) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x35UL); /* mov bss:[bp+0xfff5], 0x35 */
    KG_T(0x4212) goto L_42c0; /* jmp 0x42c0 */
 L_4215:
    KG_T(0x4215) t=RB(SB[3]+0x56c4UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56c4], 0x0 */
    KG_T(0x421a) if (!ZF) goto L_4230; /* jcc 0x4230 */
    KG_T(0x421c) t=RW(SB[3]+0x4a24UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0xf */
    KG_T(0x4221) if (ZF) goto L_4230; /* jcc 0x4230 */
    KG_T(0x4223) t=RW(SB[3]+0x4a24UL); v=0x10UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0x10 */
    KG_T(0x4228) if (ZF) goto L_4230; /* jcc 0x4230 */
    KG_T(0x422a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x36UL); /* mov bss:[bp+0xffff], 0x36 */
    KG_T(0x422e) goto L_4234; /* jmp 0x4234 */
 L_4230:
    KG_T(0x4230) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x35UL); /* mov bss:[bp+0xffff], 0x35 */
 L_4234:
    KG_T(0x4234) t=RW(SB[3]+0x4a24UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0xf */
    KG_T(0x4239) if (!ZF) goto L_4243; /* jcc 0x4243 */
    KG_T(0x423b) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff4], 0x0 */
    KG_T(0x423f) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x38UL); /* mov bss:[bp+0xfff5], 0x38 */
 L_4243:
    KG_T(0x4243) t=RW(SB[3]+0x4a24UL); v=0x10UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0x10 */
    KG_T(0x4248) if (!ZF) goto L_4252; /* jcc 0x4252 */
    KG_T(0x424a) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff4], 0x0 */
    KG_T(0x424e) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x35UL); /* mov bss:[bp+0xfff5], 0x35 */
 L_4252:
    KG_T(0x4252) t=RW(SB[3]+0x4a24UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0x11 */
    KG_T(0x4257) if (!ZF) goto L_4261; /* jcc 0x4261 */
    KG_T(0x4259) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x30UL); /* mov bss:[bp+0xfff4], 0x30 */
    KG_T(0x425d) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x35UL); /* mov bss:[bp+0xfff5], 0x35 */
 L_4261:
    KG_T(0x4261) t=RW(SB[3]+0x4a24UL); v=0x16UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0x16 */
    KG_T(0x4266) if (!ZF) goto L_4274; /* jcc 0x4274 */
    KG_T(0x4268) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4ab3UL))&0xffUL); /* mov al, bds:[0x4ab3] */
    KG_T(0x426b) t=(R[0]&0xffUL); v=0x30UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x30 */
    KG_T(0x426d) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
    KG_T(0x4270) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x38UL); /* mov bss:[bp+0xfff5], 0x38 */
 L_4274:
    KG_T(0x4274) t=RW(SB[3]+0x4a24UL); v=0x14UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0x14 */
    KG_T(0x4279) if (!ZF) goto L_4287; /* jcc 0x4287 */
    KG_T(0x427b) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff4], 0x0 */
    KG_T(0x427f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4ab3UL))&0xffUL); /* mov al, bds:[0x4ab3] */
    KG_T(0x4282) t=(R[0]&0xffUL); v=0x30UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x30 */
    KG_T(0x4284) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
 L_4287:
    KG_T(0x4287) t=RW(SB[3]+0x4a24UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0x17 */
    KG_T(0x428c) if (!ZF) goto L_4299; /* jcc 0x4299 */
    KG_T(0x428e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4ab3UL))&0xffUL); /* mov al, bds:[0x4ab3] */
    KG_T(0x4291) t=(R[0]&0xffUL); v=0x30UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x30 */
    KG_T(0x4293) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
    KG_T(0x4296) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
 L_4299:
    KG_T(0x4299) t=RW(SB[3]+0x4a24UL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0x13 */
    KG_T(0x429e) if (!ZF) goto L_42a8; /* jcc 0x42a8 */
    KG_T(0x42a0) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff4], 0x0 */
    KG_T(0x42a4) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x30UL); /* mov bss:[bp+0xfff5], 0x30 */
 L_42a8:
    KG_T(0x42a8) t=RW(SB[3]+0x4a24UL); v=0x12UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0x12 */
    KG_T(0x42ad) if (!ZF) goto L_42c0; /* jcc 0x42c0 */
    KG_T(0x42af) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff4], 0x0 */
    KG_T(0x42b3) t=RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfff6], 0x1 */
    KG_T(0x42b7) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x42b9) u=((R[0]&0xffUL))&(0xfdUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfd */
    KG_T(0x42bb) t=(R[0]&0xffUL); v=0x30UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x30 */
    KG_T(0x42bd) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
 L_42c0:
    KG_T(0x42c0) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x42c4) if (!ZF) goto L_42d9; /* jcc 0x42d9 */
    KG_T(0x42c6) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x42c8) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x42ca) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x42cc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9aUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9a] */
    KG_T(0x42d0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x42d3) WB(SB[3]+((R[3]+0x5f20UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5f20], al */
    KG_T(0x42d7) goto L_42ea; /* jmp 0x42ea */
 L_42d9:
    KG_T(0x42d9) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x42db) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x42dd) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x42df) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9aUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9a] */
    KG_T(0x42e3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x42e6) WB(SB[3]+((R[3]+0x5f1fUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5f1f], al */
 L_42ea:
    KG_T(0x42ea) t=RW(SB[3]+0x4a24UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0x11 */
    KG_T(0x42ef) if (ZF) goto L_42ff; /* jcc 0x42ff */
    KG_T(0x42f1) t=RW(SB[3]+0x4a24UL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0x13 */
    KG_T(0x42f6) if (ZF) goto L_42ff; /* jcc 0x42ff */
    KG_T(0x42f8) t=RW(SB[3]+0x4a24UL); v=0x12UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0x12 */
    KG_T(0x42fd) if (!ZF) goto L_430b; /* jcc 0x430b */
 L_42ff:
    KG_T(0x42ff) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x4303) if (ZF) { IP=0x432f; return 1; } /* jcc 0x432f */
    KG_T(0x4305) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x4309) if (ZF) { IP=0x432f; return 1; } /* jcc 0x432f */
 L_430b:
    KG_T(0x430b) t=RW(SB[3]+0x4a24UL); v=0x16UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0x16 */
    KG_T(0x4310) if (ZF) goto L_4319; /* jcc 0x4319 */
    KG_T(0x4312) t=RW(SB[3]+0x4a24UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a24], 0x17 */
    KG_T(0x4317) if (!ZF) goto L_432a; /* jcc 0x432a */
 L_4319:
    KG_T(0x4319) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x431b) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x431d) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x431f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9dUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9d] */
    KG_T(0x4323) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff4] */
    KG_T(0x4326) WB(SB[3]+((R[3]+0x5f1fUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5f1f], al */
 L_432a:
    KG_T(0x432a) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffdeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffde] */
    KG_T(0x432d) { IP=0x4379; return 1; } /* jmp 0x4379 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_31(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x432f:
    KG_T(0x432f) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x4333) if (!ZF) goto L_4355; /* jcc 0x4355 */
    KG_T(0x4335) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffdeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffde] */
    KG_T(0x4338) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x433a) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x433c) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x433e) if ((!ZF&&(SF==OF))) goto L_4366; /* jcc 0x4366 */
    KG_T(0x4340) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x4342) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4344) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4346) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9a] */
    KG_T(0x434a) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x434c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x434e) WB(SB[3]+((R[3]+0x5f20UL)&0xffffUL),0x30UL); /* mov bds:[bx+0x5f20], 0x30 */
    KG_T(0x4353) goto L_4379; /* jmp 0x4379 */
 L_4355:
    KG_T(0x4355) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffdeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffde] */
    KG_T(0x4358) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x435c) if (!ZF) goto L_4379; /* jcc 0x4379 */
    KG_T(0x435e) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x4360) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x4362) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x4364) if ((ZF||(SF!=OF))) goto L_4379; /* jcc 0x4379 */
 L_4366:
    KG_T(0x4366) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x4368) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x436a) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x436c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9dUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9d] */
    KG_T(0x4370) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x4372) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x4374) WB(SB[3]+((R[3]+0x5f1fUL)&0xffffUL),0x30UL); /* mov bds:[bx+0x5f1f], 0x30 */
  case 0x4379: L_4379:
    KG_T(0x4379) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x437b) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x437d) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x437f) if ((ZF||(SF!=OF))) goto L_43a1; /* jcc 0x43a1 */
    KG_T(0x4381) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x4385) if (!ZF) goto L_4390; /* jcc 0x4390 */
    KG_T(0x4387) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x4389) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x438b) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2 */
    KG_T(0x438e) if (SF!=OF) goto L_43a1; /* jcc 0x43a1 */
 L_4390:
    KG_T(0x4390) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff4] */
    KG_T(0x4393) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x4395) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4397) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x4399) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9aUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9a] */
    KG_T(0x439d) WB(SB[3]+((R[3]+0x5f1fUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5f1f], al */
 L_43a1:
    KG_T(0x43a1) t=RW(SB[3]+0x4a20UL); v=RW(SB[3]+((0x4a20UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a20] */
    KG_T(0x43a5) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x43aa) if (!ZF) goto L_43b3; /* jcc 0x43b3 */
    KG_T(0x43ac) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x43af) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x3], al */
 L_43b3:
    KG_T(0x43b3) t=RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff6], 0x0 */
    KG_T(0x43b7) if (ZF) goto L_43be; /* jcc 0x43be */
    KG_T(0x43b9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x43bc) goto L_43c0; /* jmp 0x43c0 */
 L_43be:
    KG_T(0x43be) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_43c0:
    KG_T(0x43c0) WB(SB[3]+0x47a2UL,(R[0]&0xffUL)); /* mov bds:[0x47a2], al */
    KG_T(0x43c3) goto L_440c; /* jmp 0x440c */
  case 0x43c5:
    KG_T(0x43c5) t=RB(SB[3]+0x47a2UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x47a2], 0x0 */
    KG_T(0x43ca) if (ZF) goto L_43e9; /* jcc 0x43e9 */
    KG_T(0x43cc) t=RB(SB[3]+0x5f22UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5f22], 0x0 */
    KG_T(0x43d1) if (!ZF) goto L_43d9; /* jcc 0x43d9 */
    KG_T(0x43d3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x47a2UL))&0xffUL); /* mov al, bds:[0x47a2] */
    KG_T(0x43d6) WB(SB[3]+0x5f22UL,(R[0]&0xffUL)); /* mov bds:[0x5f22], al */
 L_43d9:
    KG_T(0x43d9) t=RW(SB[3]+0x4a20UL); v=RW(SB[3]+((0x4a20UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a20] */
    KG_T(0x43dd) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x43e2) if (!ZF) goto L_440c; /* jcc 0x440c */
    KG_T(0x43e4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x47a2UL))&0xffUL); /* mov al, bds:[0x47a2] */
    KG_T(0x43e7) goto L_4408; /* jmp 0x4408 */
 L_43e9:
    KG_T(0x43e9) t=RB(SB[3]+0x5f22UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5f22], 0x0 */
    KG_T(0x43ee) if (!ZF) goto L_43f8; /* jcc 0x43f8 */
    KG_T(0x43f0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4ab3UL))&0xffUL); /* mov al, bds:[0x4ab3] */
    KG_T(0x43f3) t=(R[0]&0xffUL); v=0x30UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x30 */
    KG_T(0x43f5) WB(SB[3]+0x5f22UL,(R[0]&0xffUL)); /* mov bds:[0x5f22], al */
 L_43f8:
    KG_T(0x43f8) t=RW(SB[3]+0x4a20UL); v=RW(SB[3]+((0x4a20UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a20] */
    KG_T(0x43fc) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x4401) if (!ZF) goto L_440c; /* jcc 0x440c */
    KG_T(0x4403) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4ab3UL))&0xffUL); /* mov al, bds:[0x4ab3] */
    KG_T(0x4406) t=(R[0]&0xffUL); v=0x30UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x30 */
 L_4408:
    KG_T(0x4408) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x3], al */
  case 0x440c: L_440c:
    KG_T(0x440c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x440d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x440e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4410) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4411) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x4414:
    KG_T(0x4414) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4415) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4417) t=(R[4]&0xffffUL); v=0x96UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x96 */
    KG_T(0x441b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x441c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x441d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x441e) WB(SB[2]+((R[5]+0xffd7UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffd7], 0x0 */
    KG_T(0x4422) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5700UL))&0xffUL); /* mov al, bds:[0x5700] */
    KG_T(0x4425) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x4428) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff6], 0x1 */
    KG_T(0x442d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x442f) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x4432) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x4435) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x4438) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x443b) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x443e) t=RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xff68], al */
    KG_T(0x4442) if (ZF) goto L_4447; /* jcc 0x4447 */
    KG_T(0x4444) { IP=0x4604; return 1; } /* jmp 0x4604 */
 L_4447:
    KG_T(0x4447) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x444a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0x6], si */
    KG_T(0x444d) if ((!CF&&!ZF)) goto L_4452; /* jcc 0x4452 */
    KG_T(0x444f) { IP=0x45c6; return 1; } /* jmp 0x45c6 */
 L_4452:
    KG_T(0x4452) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff6e] */
    KG_T(0x4456) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x4459) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
  case 0x445c:
    KG_T(0x445c) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x445f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x4462) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4464) u=(RB(SB[3]+((R[3]+0xe02UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xe02], 0x10 */
    KG_T(0x4469) if (ZF) goto L_449a; /* jcc 0x449a */
    KG_T(0x446b) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x446d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x446f) t=(R[0]&0xffffUL); v=0x44UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x44 */
    KG_T(0x4472) if (ZF) goto L_447a; /* jcc 0x447a */
    KG_T(0x4474) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x4475) if (ZF) goto L_448a; /* jcc 0x448a */
    KG_T(0x4477) { IP=0x45b8; return 1; } /* jmp 0x45b8 */
 L_447a:
    KG_T(0x447a) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x2 */
    KG_T(0x447e) if (ZF) goto L_4483; /* jcc 0x4483 */
    KG_T(0x4480) { IP=0x45b8; return 1; } /* jmp 0x45b8 */
 L_4483:
    KG_T(0x4483) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x1 */
    KG_T(0x4487) { IP=0x45b8; return 1; } /* jmp 0x45b8 */
 L_448a:
    KG_T(0x448a) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x448e) if (ZF) goto L_4493; /* jcc 0x4493 */
    KG_T(0x4490) { IP=0x45b8; return 1; } /* jmp 0x45b8 */
 L_4493:
    KG_T(0x4493) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x6UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x6 */
    KG_T(0x4497) { IP=0x45b8; return 1; } /* jmp 0x45b8 */
 L_449a:
    KG_T(0x449a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x449d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x449f) u=(RB(SB[3]+((R[3]+0xd92UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xd92], 0x80 */
    KG_T(0x44a4) if (!ZF) goto L_44a9; /* jcc 0x44a9 */
    KG_T(0x44a6) goto L_455e; /* jmp 0x455e */
 L_44a9:
    KG_T(0x44a9) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd2] */
    KG_T(0x44ac) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfffc], ax */
    KG_T(0x44af) if (CF) goto L_44b4; /* jcc 0x44b4 */
    KG_T(0x44b1) goto L_455e; /* jmp 0x455e */
 L_44b4:
    KG_T(0x44b4) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x44b5) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x44b7) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x4UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], 0x4 */
    KG_T(0x44bb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffc] */
    KG_T(0x44be) WW(SB[3]+((R[3])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx], si */
    KG_T(0x44c0) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x2], es */
    KG_T(0x44c3) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x44c4) WB(SB[2]+((R[5]+R[7]+0xffd7UL)&0xffffUL),0x0UL); /* mov bss:[bp+di+0xffd7], 0x0 */
    KG_T(0x44c8) WW(SB[2]+((R[5]+0xff6aUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xff6a], si */
    KG_T(0x44cc) WW(SB[2]+((R[5]+0xff6cUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xff6c], es */
    KG_T(0x44d0) t=RB(SB[0]+((R[6]+0xffffUL)&0xffffUL)); v=0x1dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0xffff], 0x1d */
    KG_T(0x44d5) if (ZF) goto L_44f5; /* jcc 0x44f5 */
    KG_T(0x44d7) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x44da) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x44dd) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x20 */
    KG_T(0x44e1) if (ZF) goto L_44f5; /* jcc 0x44f5 */
    KG_T(0x44e3) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x1fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x1f */
    KG_T(0x44e7) if (ZF) goto L_44f5; /* jcc 0x44f5 */
    KG_T(0x44e9) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x21 */
    KG_T(0x44ed) if (ZF) goto L_44f5; /* jcc 0x44f5 */
    KG_T(0x44ef) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x1eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x1e */
    KG_T(0x44f3) if (!ZF) goto L_44f9; /* jcc 0x44f9 */
 L_44f5:
    KG_T(0x44f5) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))|(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+di+0xffd6], 0x8 */
 L_44f9:
    KG_T(0x44f9) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x44fc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x44ff) ; /* nop  */
    KG_T(0x4500) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4501) PUSH16(0x4504UL); { IP=0x0b68; return 1; } /* call 0xb68 */
  case 0x4504:
    KG_T(0x4504) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4506) if (ZF) goto L_450f; /* jcc 0x450f */
    KG_T(0x4508) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff0], 0x1 */
    KG_T(0x450d) goto L_455a; /* jmp 0x455a */
 L_450f:
    KG_T(0x450f) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x4512) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x29 */
    KG_T(0x4516) if (!ZF) goto L_4524; /* jcc 0x4524 */
    KG_T(0x4518) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x451c) if (ZF) goto L_454b; /* jcc 0x454b */
    KG_T(0x451e) WB(SB[0]+((R[6])&0xffffUL),0x26UL); /* mov bes:[si], 0x26 */
    KG_T(0x4522) goto L_454b; /* jmp 0x454b */
 L_4524:
    KG_T(0x4524) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x28 */
    KG_T(0x4528) if (!ZF) goto L_453f; /* jcc 0x453f */
    KG_T(0x452a) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x452e) if (ZF) goto L_4534; /* jcc 0x4534 */
    KG_T(0x4530) WB(SB[0]+((R[6])&0xffffUL),0x24UL); /* mov bes:[si], 0x24 */
 L_4534:
    KG_T(0x4534) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff2], 0x0 */
    KG_T(0x4539) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))|(0x20UL); WB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+di+0xffd6], 0x20 */
    KG_T(0x453d) goto L_455a; /* jmp 0x455a */
 L_453f:
    KG_T(0x453f) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2a */
    KG_T(0x4543) if (ZF) goto L_454b; /* jcc 0x454b */
    KG_T(0x4545) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2b */
    KG_T(0x4549) if (!ZF) goto L_455a; /* jcc 0x455a */
 L_454b:
    KG_T(0x454b) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff4], di */
    KG_T(0x454e) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+di+0xffd6], 0x10 */
    KG_T(0x4552) u=(RB(SB[2]+((R[5]+R[7]+0xffd5UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[7]+0xffd5UL)&0xffffUL),u); /* or bss:[bp+di+0xffd5], 0x1 */
    KG_T(0x4556) u=(RB(SB[2]+((R[5]+R[7]+0xffd7UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[7]+0xffd7UL)&0xffffUL),u); /* or bss:[bp+di+0xffd7], 0x1 */
 L_455a:
    KG_T(0x455a) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x455b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x455c) { IP=0x45b8; return 1; } /* jmp 0x45b8 */
 L_455e:
    KG_T(0x455e) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x3cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x3c */
    KG_T(0x4562) if (!ZF) { IP=0x4590; return 1; } /* jcc 0x4590 */
    KG_T(0x4564) WB(SB[0]+((R[6])&0xffffUL),0x0UL); /* mov bes:[si], 0x0 */
    KG_T(0x4568) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
    KG_T(0x456b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0xffff] */
    KG_T(0x456f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4571) u=(RB(SB[3]+((R[3]+0xd92UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xd92], 0x1 */
    KG_T(0x4576) if (ZF) { IP=0x45b8; return 1; } /* jcc 0x45b8 */
    KG_T(0x4578) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x457b) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x457e) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xbUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0xb */
    KG_T(0x4582) if (ZF) { IP=0x45b4; return 1; } /* jcc 0x45b4 */
    KG_T(0x4584) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0xf */
    KG_T(0x4588) if (ZF) { IP=0x45b4; return 1; } /* jcc 0x45b4 */
  case 0x458a:
    KG_T(0x458a) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))|(0x8UL); WB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+di+0xffd6], 0x8 */
    KG_T(0x458e) { IP=0x45b8; return 1; } /* jmp 0x45b8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_32(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4590:
    KG_T(0x4590) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x3fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x3f */
    KG_T(0x4594) if (!ZF) goto L_45b8; /* jcc 0x45b8 */
    KG_T(0x4596) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x4599) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x459c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x459e) u=(RB(SB[3]+((R[3]+0xd92UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xd92], 0x1 */
    KG_T(0x45a3) if (ZF) goto L_45b8; /* jcc 0x45b8 */
    KG_T(0x45a5) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x45a8) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xbUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0xb */
    KG_T(0x45ac) if (ZF) goto L_45b4; /* jcc 0x45b4 */
    KG_T(0x45ae) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0xf */
    KG_T(0x45b2) if (!ZF) { IP=0x458a; return 1; } /* jcc 0x458a */
  case 0x45b4: L_45b4:
    KG_T(0x45b4) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0xf7UL); WB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL),u); /* and bss:[bp+di+0xffd6], 0xf7 */
  case 0x45b8: L_45b8:
    KG_T(0x45b8) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x45b9) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x45bb) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0x45be) if (!CF) goto L_45c3; /* jcc 0x45c3 */
    KG_T(0x45c0) { IP=0x445c; return 1; } /* jmp 0x445c */
 L_45c3:
    KG_T(0x45c3) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
  case 0x45c6:
    KG_T(0x45c6) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x45c9) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x45cc) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x45cf) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x45d1) u=(RB(SB[3]+((R[3]+0xd92UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xd92], 0x1 */
    KG_T(0x45d6) if (ZF) goto L_45de; /* jcc 0x45de */
    KG_T(0x45d8) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x45dc) if (ZF) goto L_45e1; /* jcc 0x45e1 */
 L_45de:
    KG_T(0x45de) goto L_472f; /* jmp 0x472f */
 L_45e1:
    KG_T(0x45e1) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x45e4) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xbUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0xb */
    KG_T(0x45e8) if (ZF) goto L_45fa; /* jcc 0x45fa */
    KG_T(0x45ea) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0xf */
    KG_T(0x45ee) if (ZF) goto L_45fa; /* jcc 0x45fa */
    KG_T(0x45f0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x45f3) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))|(0x8UL); WB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+si+0xffd6], 0x8 */
    KG_T(0x45f7) goto L_472f; /* jmp 0x472f */
 L_45fa:
    KG_T(0x45fa) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x45fd) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))&(0xf7UL); WB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL),u); /* and bss:[bp+si+0xffd6], 0xf7 */
    KG_T(0x4601) goto L_472f; /* jmp 0x472f */
  case 0x4604:
    KG_T(0x4604) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x4607) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x460a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0x6], si */
    KG_T(0x460d) if ((CF||ZF)) goto L_464b; /* jcc 0x464b */
    KG_T(0x460f) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xff6e] */
    KG_T(0x4613) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_4616:
    KG_T(0x4616) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x4619) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x461c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x461e) u=(RB(SB[3]+((R[3]+0xd92UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xd92], 0x80 */
    KG_T(0x4623) if (ZF) goto L_4640; /* jcc 0x4640 */
    KG_T(0x4625) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd2] */
    KG_T(0x4628) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, ax */
    KG_T(0x462a) if (!CF) goto L_4640; /* jcc 0x4640 */
    KG_T(0x462c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x462d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x462e) t=(R[1]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, 0x4 */
    KG_T(0x4631) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4633) WW(SB[3]+((R[3])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx], si */
    KG_T(0x4635) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x2], es */
    KG_T(0x4638) R[2]=(R[2]&0xffff0000UL)|((((R[6]+0x2UL)&0xffffUL))&0xffffUL); /* lea dx, wds:[si+0x2] */
    KG_T(0x463b) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x463d) WW(SB[2]+((R[5]+0xcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xc], es */
 L_4640:
    KG_T(0x4640) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4641) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x4643) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0x4646) if (CF) goto L_4616; /* jcc 0x4616 */
    KG_T(0x4648) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
 L_464b:
    KG_T(0x464b) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x464f) if (ZF) goto L_46ba; /* jcc 0x46ba */
    KG_T(0x4651) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x4 */
    KG_T(0x4655) if (ZF) goto L_4689; /* jcc 0x4689 */
    KG_T(0x4657) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff68] */
    KG_T(0x465b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x465d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x4660) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x4662) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x4665) if (SF!=OF) goto L_4675; /* jcc 0x4675 */
    KG_T(0x4667) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x466a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff68] */
    KG_T(0x466e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4670) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x4672) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4673) goto L_4678; /* jmp 0x4678 */
 L_4675:
    KG_T(0x4675) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_4678:
    KG_T(0x4678) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x467a) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x467c) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x467e) t=RW(SB[2]+((R[5]+R[7]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff6e] */
    KG_T(0x4682) WB(SB[0]+((R[3])&0xffffUL),0x25UL); /* mov bes:[bx], 0x25 */
    KG_T(0x4686) goto L_4720; /* jmp 0x4720 */
 L_4689:
    KG_T(0x4689) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff68] */
    KG_T(0x468d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x468f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x4692) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x4694) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x4697) if (SF!=OF) goto L_46a7; /* jcc 0x46a7 */
    KG_T(0x4699) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x469c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff68] */
    KG_T(0x46a0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x46a2) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x46a4) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x46a5) goto L_46aa; /* jmp 0x46aa */
 L_46a7:
    KG_T(0x46a7) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_46aa:
    KG_T(0x46aa) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x46ac) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x46ae) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x46b0) t=RW(SB[2]+((R[5]+R[7]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff6e] */
    KG_T(0x46b4) WB(SB[0]+((R[3])&0xffffUL),0x26UL); /* mov bes:[bx], 0x26 */
    KG_T(0x46b8) goto L_4720; /* jmp 0x4720 */
 L_46ba:
    KG_T(0x46ba) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x4 */
    KG_T(0x46be) if (ZF) goto L_46f1; /* jcc 0x46f1 */
    KG_T(0x46c0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff68] */
    KG_T(0x46c4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x46c6) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x46c9) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x46cb) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x46ce) if (SF!=OF) goto L_46de; /* jcc 0x46de */
    KG_T(0x46d0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x46d3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff68] */
    KG_T(0x46d7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x46d9) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x46db) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x46dc) goto L_46e1; /* jmp 0x46e1 */
 L_46de:
    KG_T(0x46de) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_46e1:
    KG_T(0x46e1) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x46e3) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x46e5) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x46e7) t=RW(SB[2]+((R[5]+R[7]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff6e] */
    KG_T(0x46eb) WB(SB[0]+((R[3])&0xffffUL),0x2aUL); /* mov bes:[bx], 0x2a */
    KG_T(0x46ef) goto L_4720; /* jmp 0x4720 */
 L_46f1:
    KG_T(0x46f1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff68] */
    KG_T(0x46f5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x46f7) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x46fa) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x46fc) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x46ff) if (SF!=OF) goto L_470f; /* jcc 0x470f */
    KG_T(0x4701) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4704) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff68] */
    KG_T(0x4708) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x470a) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x470c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x470d) goto L_4712; /* jmp 0x4712 */
 L_470f:
    KG_T(0x470f) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_4712:
    KG_T(0x4712) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4714) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4716) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4718) t=RW(SB[2]+((R[5]+R[7]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff6e] */
    KG_T(0x471c) WB(SB[0]+((R[3])&0xffffUL),0x29UL); /* mov bes:[bx], 0x29 */
 L_4720:
    KG_T(0x4720) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff68] */
    KG_T(0x4724) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4726) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x4729) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x472b) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x472c) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
 L_472f:
    KG_T(0x472f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x4732) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x4735) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff4], 0x0 */
    KG_T(0x4739) if (ZF) goto L_473e; /* jcc 0x473e */
    KG_T(0x473b) { IP=0x4999; return 1; } /* jmp 0x4999 */
 L_473e:
    KG_T(0x473e) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x4740) if (!ZF) goto L_4745; /* jcc 0x4745 */
    KG_T(0x4742) { IP=0x4999; return 1; } /* jmp 0x4999 */
 L_4745:
    KG_T(0x4745) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x1 */
    KG_T(0x4748) if (!ZF) goto L_4798; /* jcc 0x4798 */
    KG_T(0x474a) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff2], 0x0 */
    KG_T(0x474f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4751) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x4753) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4755) t=RW(SB[2]+((R[5]+R[6]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff6e] */
    KG_T(0x4759) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x475c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x475e) u=(RB(SB[3]+((R[3]+0xe02UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0xe02], 0x2 */
    KG_T(0x4763) if (ZF) goto L_4768; /* jcc 0x4768 */
    KG_T(0x4765) { IP=0x4999; return 1; } /* jmp 0x4999 */
 L_4768:
    KG_T(0x4768) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x476c) if (ZF) goto L_477d; /* jcc 0x477d */
    KG_T(0x476e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4771) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4773) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4775) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4777) u=((R[0]&0xffUL))&(0x1UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1 */
    KG_T(0x4779) t=(R[0]&0xffUL); v=0x25UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x25 */
    KG_T(0x477b) goto L_478a; /* jmp 0x478a */
 L_477d:
    KG_T(0x477d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4780) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4782) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4784) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4786) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x4788) t=(R[0]&0xffUL); v=0x2aUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x2a */
 L_478a:
    KG_T(0x478a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x478d) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x478f) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4791) t=RW(SB[2]+((R[5]+R[6]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff6e] */
    KG_T(0x4795) { IP=0x4996; return 1; } /* jmp 0x4996 */
 L_4798:
    KG_T(0x4798) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x479b) if ((ZF||(SF!=OF))) goto L_47bd; /* jcc 0x47bd */
    KG_T(0x479d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x479f) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x47a1) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x47a3) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xff6e] */
 L_47a7:
    KG_T(0x47a7) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[bx] */
    KG_T(0x47a9) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x69 */
    KG_T(0x47ad) if (!ZF) goto L_47bd; /* jcc 0x47bd */
    KG_T(0x47af) u=(RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* dec wss:[bp+0xfffa] */
    KG_T(0x47b2) t=(R[3]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, 0x4 */
    KG_T(0x47b5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x47b9) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp bx, ax */
    KG_T(0x47bb) if ((!CF&&!ZF)) goto L_47a7; /* jcc 0x47a7 */
 L_47bd:
    KG_T(0x47bd) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffa], 0x1 */
    KG_T(0x47c1) if ((ZF||(SF!=OF))) goto L_47e0; /* jcc 0x47e0 */
    KG_T(0x47c3) R[3]=(R[3]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+0xff72] */
    KG_T(0x47c7) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff6] */
    KG_T(0x47ca) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_47cd:
    KG_T(0x47cd) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[bx] */
    KG_T(0x47cf) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x69 */
    KG_T(0x47d3) if (!ZF) goto L_47dd; /* jcc 0x47dd */
    KG_T(0x47d5) t=(R[3]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x4 */
    KG_T(0x47d8) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x47d9) t=(R[1]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp cx, di */
    KG_T(0x47db) if (SF!=OF) goto L_47cd; /* jcc 0x47cd */
 L_47dd:
    KG_T(0x47dd) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff6], cx */
 L_47e0:
    KG_T(0x47e0) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff0], 0x0 */
    KG_T(0x47e4) if (!ZF) { IP=0x47e9; return 1; } /* jcc 0x47e9 */
    KG_T(0x47e6) { IP=0x48e8; return 1; } /* jmp 0x48e8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_33(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x47e9:
    KG_T(0x47e9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x47ec) R[7]=(R[7]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov di, 0x4 */
    KG_T(0x47ef) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xfff6] */
    KG_T(0x47f2) if (SF==OF) goto L_47f7; /* jcc 0x47f7 */
    KG_T(0x47f4) goto L_48e8; /* jmp 0x48e8 */
 L_47f7:
    KG_T(0x47f7) R[1]=(R[1]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov cx, si */
    KG_T(0x47f9) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, si */
    KG_T(0x47fb) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0x47fd) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff6e] */
    KG_T(0x4801) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
 L_4803:
    KG_T(0x4803) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4805) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx] */
    KG_T(0x4807) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4809) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x480c) t=(R[0]&0xffffUL); v=0x69UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x69 */
    KG_T(0x480f) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x4812) if ((!CF&&!ZF)) goto L_4828; /* jcc 0x4828 */
    KG_T(0x4814) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x4816) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x4817) IP=(unsigned)RW(SB[1]+((R[3]+0x481cUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x481c] */
 L_4828:
    KG_T(0x4828) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x2 */
    KG_T(0x482b) if (!ZF) goto L_4833; /* jcc 0x4833 */
    KG_T(0x482d) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))&(0x22UL); ZF=(u)==0; /* test bss:[bp+si+0xffd6], 0x22 */
    KG_T(0x4831) if (ZF) goto L_4836; /* jcc 0x4836 */
 L_4833:
    KG_T(0x4833) goto L_48db; /* jmp 0x48db */
 L_4836:
    KG_T(0x4836) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x483a) if (ZF) goto L_4842; /* jcc 0x4842 */
    KG_T(0x483c) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x483e) t=(R[0]&0xffUL); v=0x24UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x24 */
    KG_T(0x4840) goto L_484f; /* jmp 0x484f */
 L_4842:
    KG_T(0x4842) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4845) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4847) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4849) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x484b) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x484d) t=(R[0]&0xffUL); v=0x2aUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x2a */
 L_484f:
    KG_T(0x484f) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4851) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx] */
    KG_T(0x4853) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x4856) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+si+0xffd6], 0x10 */
    KG_T(0x485a) u=(RB(SB[2]+((R[5]+R[6]+0xffd5UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[6]+0xffd5UL)&0xffffUL),u); /* or bss:[bp+si+0xffd5], 0x1 */
    KG_T(0x485e) u=(RB(SB[2]+((R[5]+R[6]+0xffd7UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[6]+0xffd7UL)&0xffffUL),u); /* or bss:[bp+si+0xffd7], 0x1 */
    KG_T(0x4862) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff4], si */
    KG_T(0x4865) goto L_48db; /* jmp 0x48db */
  case 0x4867:
    KG_T(0x4867) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x2 */
    KG_T(0x486a) if (!ZF) goto L_48db; /* jcc 0x48db */
  case 0x486c:
    KG_T(0x486c) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x486f) goto L_48db; /* jmp 0x48db */
  case 0x4871:
    KG_T(0x4871) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))&(0x22UL); ZF=(u)==0; /* test bss:[bp+si+0xffd6], 0x22 */
    KG_T(0x4875) if (!ZF) goto L_48db; /* jcc 0x48db */
    KG_T(0x4877) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x487b) if (ZF) goto L_488c; /* jcc 0x488c */
    KG_T(0x487d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4880) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4882) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4884) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4886) u=((R[0]&0xffUL))&(0x1UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1 */
    KG_T(0x4888) t=(R[0]&0xffUL); v=0x25UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x25 */
    KG_T(0x488a) goto L_4899; /* jmp 0x4899 */
 L_488c:
    KG_T(0x488c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x488f) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4891) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4893) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4895) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x4897) t=(R[0]&0xffUL); v=0x2aUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x2a */
 L_4899:
    KG_T(0x4899) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x489b) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx] */
    KG_T(0x489d) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x48a0) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff4], si */
    KG_T(0x48a3) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+si+0xffd6], 0x10 */
    KG_T(0x48a7) u=(RB(SB[2]+((R[5]+R[6]+0xffd5UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[6]+0xffd5UL)&0xffffUL),u); /* or bss:[bp+si+0xffd5], 0x1 */
    KG_T(0x48ab) u=(RB(SB[2]+((R[5]+R[6]+0xffd7UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[6]+0xffd7UL)&0xffffUL),u); /* or bss:[bp+si+0xffd7], 0x1 */
    KG_T(0x48af) R[7]=(R[7]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov di, 0x4 */
    KG_T(0x48b2) goto L_48db; /* jmp 0x48db */
  case 0x48b4:
    KG_T(0x48b4) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x48b6) goto L_48db; /* jmp 0x48db */
  case 0x48b8:
    KG_T(0x48b8) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x48bc) if (ZF) goto L_48d6; /* jcc 0x48d6 */
    KG_T(0x48be) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+si+0xffd6], 0x2 */
    KG_T(0x48c2) if (!ZF) goto L_48d6; /* jcc 0x48d6 */
    KG_T(0x48c4) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x48c6) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx] */
    KG_T(0x48c8) WB(SB[0]+((R[3])&0xffffUL),0x28UL); /* mov bes:[bx], 0x28 */
    KG_T(0x48cc) goto L_48d6; /* jmp 0x48d6 */
  case 0x48ce:
    KG_T(0x48ce) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x48d0) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx] */
    KG_T(0x48d2) WB(SB[0]+((R[3])&0xffffUL),0x26UL); /* mov bes:[bx], 0x26 */
 L_48d6:
    KG_T(0x48d6) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x48d8) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffa], si */
 L_48db:
    KG_T(0x48db) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x48dc) t=(R[1]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, 0x4 */
    KG_T(0x48df) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x48e0) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xfff6] */
    KG_T(0x48e3) if (SF!=OF) goto L_48e8; /* jcc 0x48e8 */
    KG_T(0x48e5) goto L_4803; /* jmp 0x4803 */
  case 0x48e8: L_48e8:
    KG_T(0x48e8) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff4], 0x0 */
    KG_T(0x48ec) if (ZF) goto L_48f1; /* jcc 0x48f1 */
    KG_T(0x48ee) goto L_4999; /* jmp 0x4999 */
 L_48f1:
    KG_T(0x48f1) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0x48f4) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bss:[bp+di+0xffd6], 0x8 */
    KG_T(0x48f8) if (!ZF) goto L_4908; /* jcc 0x4908 */
    KG_T(0x48fa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x48fd) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x48fe) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, di */
    KG_T(0x4900) if (SF==OF) goto L_4905; /* jcc 0x4905 */
    KG_T(0x4902) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x4903) goto L_4908; /* jmp 0x4908 */
 L_4905:
    KG_T(0x4905) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff6] */
 L_4908:
    KG_T(0x4908) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffc], di */
    KG_T(0x490b) if ((ZF||(SF!=OF))) goto L_4938; /* jcc 0x4938 */
    KG_T(0x490d) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x490f) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x4911) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4913) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff6e] */
    KG_T(0x4917) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x4919) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffc] */
 L_491c:
    KG_T(0x491c) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+di+0xffd6], 0x2 */
    KG_T(0x4920) if (!ZF) goto L_4930; /* jcc 0x4930 */
    KG_T(0x4922) t=RW(SB[3]+((R[6])&0xffffUL)); v=RW(SB[3]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[si] */
    KG_T(0x4924) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x4927) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4929) u=(RB(SB[3]+((R[3]+0xe02UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0xe02], 0x2 */
    KG_T(0x492e) if (ZF) goto L_4938; /* jcc 0x4938 */
 L_4930:
    KG_T(0x4930) t=(R[6]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x4 */
    KG_T(0x4933) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x4934) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp di, cx */
    KG_T(0x4936) if (SF!=OF) goto L_491c; /* jcc 0x491c */
 L_4938:
    KG_T(0x4938) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+di+0xffd6], 0x2 */
    KG_T(0x493c) if (!ZF) goto L_4999; /* jcc 0x4999 */
    KG_T(0x493e) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x4940) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x4942) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4944) t=RW(SB[2]+((R[5]+R[6]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff6e] */
    KG_T(0x4948) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x494b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x494d) u=(RB(SB[3]+((R[3]+0xe02UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0xe02], 0x2 */
    KG_T(0x4952) if (!ZF) goto L_4999; /* jcc 0x4999 */
    KG_T(0x4954) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+di+0xffd6], 0x10 */
    KG_T(0x4958) u=(RB(SB[2]+((R[5]+R[7]+0xffd5UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[7]+0xffd5UL)&0xffffUL),u); /* or bss:[bp+di+0xffd5], 0x1 */
    KG_T(0x495c) u=(RB(SB[2]+((R[5]+R[7]+0xffd7UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[7]+0xffd7UL)&0xffffUL),u); /* or bss:[bp+di+0xffd7], 0x1 */
    KG_T(0x4960) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x4964) if (ZF) goto L_497f; /* jcc 0x497f */
    KG_T(0x4966) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x4968) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x496a) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x496c) t=RW(SB[2]+((R[5]+R[6]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff6e] */
    KG_T(0x4970) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4973) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4975) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4977) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4979) u=((R[0]&0xffUL))&(0x1UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1 */
    KG_T(0x497b) t=(R[0]&0xffUL); v=0x25UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x25 */
    KG_T(0x497d) goto L_4996; /* jmp 0x4996 */
 L_497f:
    KG_T(0x497f) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x4981) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x4983) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4985) t=RW(SB[2]+((R[5]+R[6]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff6e] */
    KG_T(0x4989) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x498c) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x498e) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4990) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4992) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x4994) t=(R[0]&0xffUL); v=0x2aUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x2a */
  case 0x4996: L_4996:
    KG_T(0x4996) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
  case 0x4999: L_4999:
    KG_T(0x4999) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x499d) if ((ZF||(SF!=OF))) goto L_4a05; /* jcc 0x4a05 */
    KG_T(0x499f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
    KG_T(0x49a2) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x49a4) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x49a6) R[6]=(R[6]&0xffff0000UL)|((((R[5]+R[7]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+di+0xff6e] */
    KG_T(0x49aa) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
 L_49ad:
    KG_T(0x49ad) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x49b1) if (ZF) goto L_49d3; /* jcc 0x49d3 */
    KG_T(0x49b3) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff6e] */
    KG_T(0x49b7) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, ax */
    KG_T(0x49b9) if (ZF) goto L_49d3; /* jcc 0x49d3 */
    KG_T(0x49bb) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0x14UL); ZF=(u)==0; /* test bss:[bp+di+0xffd6], 0x14 */
    KG_T(0x49bf) if (!ZF) goto L_49d3; /* jcc 0x49d3 */
    KG_T(0x49c1) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+di+0xffd6], 0x1 */
    KG_T(0x49c5) if (ZF) goto L_49cd; /* jcc 0x49cd */
    KG_T(0x49c7) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bss:[bp+di+0xffd6], 0x8 */
    KG_T(0x49cb) if (ZF) goto L_49d3; /* jcc 0x49d3 */
 L_49cd:
    KG_T(0x49cd) t=RW(SB[3]+((R[6])&0xffffUL)); v=RW(SB[3]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[si] */
    KG_T(0x49cf) WB(SB[0]+((R[3])&0xffffUL),0x28UL); /* mov bes:[bx], 0x28 */
 L_49d3:
    KG_T(0x49d3) t=RW(SB[3]+((R[6])&0xffffUL)); v=RW(SB[3]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[si] */
    KG_T(0x49d5) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x49d9) if (ZF) goto L_49e7; /* jcc 0x49e7 */
    KG_T(0x49db) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x49de) ; /* nop  */
    KG_T(0x49df) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x49e0) PUSH16(0x49e3UL); { IP=0x0b68; return 1; } /* call 0xb68 */
  case 0x49e3:
    KG_T(0x49e3) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x49e5) if (ZF) goto L_49f9; /* jcc 0x49f9 */
 L_49e7:
    KG_T(0x49e7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x49ea) u=((R[0]&0xffUL))&(0x1UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1 */
    KG_T(0x49ec) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x49ee) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x49f0) u=((R[0]&0xffUL))&(0x1UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1 */
    KG_T(0x49f2) t=(R[0]&0xffUL); v=0x24UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x24 */
    KG_T(0x49f4) t=RW(SB[3]+((R[6])&0xffffUL)); v=RW(SB[3]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[si] */
    KG_T(0x49f6) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_49f9:
    KG_T(0x49f9) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x49fa) t=(R[6]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x4 */
    KG_T(0x49fd) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff6e] */
    KG_T(0x4a01) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, ax */
    KG_T(0x4a03) if (!ZF) goto L_49ad; /* jcc 0x49ad */
 L_4a05:
    KG_T(0x4a05) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4a06) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4a07) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4a09) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4a0a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_34(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4a0e:
    KG_T(0x4a0e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4a0f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4a11) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x4a14) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4a15) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4a16) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x4a1a) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x4a1c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4a1e) u=(RB(SB[2]+((R[3]+0xe02UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bss:[bx+0xe02], 0x8 */
    KG_T(0x4a24) if (ZF) goto L_4a51; /* jcc 0x4a51 */
    KG_T(0x4a26) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x4a29) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4a2c) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x4a2f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x4a31) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x3], al */
    KG_T(0x4a35) WB(SB[0]+((R[6]+0x5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x5], al */
    KG_T(0x4a39) WB(SB[0]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x4], al */
    KG_T(0x4a3d) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x2], al */
    KG_T(0x4a41) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x1], al */
    KG_T(0x4a45) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x4a47) WB(SB[2]+0x47acUL,(R[0]&0xffUL)); /* mov bss:[0x47ac], al */
    KG_T(0x4a4b) WB(SB[2]+0x4aceUL,(R[0]&0xffUL)); /* mov bss:[0x4ace], al */
    KG_T(0x4a4f) goto L_4ab1; /* jmp 0x4ab1 */
 L_4a51:
    KG_T(0x4a51) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x4a54) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4a56) u=(RB(SB[2]+((R[3]+0xe02UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bss:[bx+0xe02], 0x4 */
    KG_T(0x4a5c) if (ZF) goto L_4a90; /* jcc 0x4a90 */
    KG_T(0x4a5e) t=RB(SB[2]+0x4aceUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[0x4ace], bh */
    KG_T(0x4a63) if (ZF) goto L_4a76; /* jcc 0x4a76 */
    KG_T(0x4a65) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x4a67) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4a6a) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x4a6e) WB(SB[2]+0x4aceUL,0x0UL); /* mov bss:[0x4ace], 0x0 */
    KG_T(0x4a74) goto L_4ab1; /* jmp 0x4ab1 */
 L_4a76:
    KG_T(0x4a76) t=RB(SB[2]+0x47acUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[0x47ac], 0x0 */
    KG_T(0x4a7c) if (ZF) goto L_4ab1; /* jcc 0x4ab1 */
    KG_T(0x4a7e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x4a81) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4a84) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x4a88) WB(SB[2]+0x47acUL,0x0UL); /* mov bss:[0x47ac], 0x0 */
    KG_T(0x4a8e) goto L_4ab1; /* jmp 0x4ab1 */
 L_4a90:
    KG_T(0x4a90) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x4fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffc], 0x4f */
    KG_T(0x4a94) if (!ZF) goto L_4ab1; /* jcc 0x4ab1 */
    KG_T(0x4a96) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dss:[bp+0x6] */
    KG_T(0x4a99) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x41 */
    KG_T(0x4a9c) if (ZF) goto L_4aa3; /* jcc 0x4aa3 */
    KG_T(0x4a9e) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx], 0x40 */
    KG_T(0x4aa1) if (!ZF) goto L_4ab1; /* jcc 0x4ab1 */
 L_4aa3:
    KG_T(0x4aa3) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x4aa5) WB(SB[2]+0x47acUL,(R[0]&0xffUL)); /* mov bss:[0x47ac], al */
    KG_T(0x4aa9) WB(SB[2]+0x4aceUL,(R[0]&0xffUL)); /* mov bss:[0x4ace], al */
    KG_T(0x4aad) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_4ab1:
    KG_T(0x4ab1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4ab4) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4ab5) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x4ab6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4ab7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4ab9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4aba) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x4abe:
    KG_T(0x4abe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4abf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4ac1) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x4ac4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4ac5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4ac6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4ac7) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x4acb) t=RB(SB[3]+0x4a5aUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4a5a], 0x0 */
    KG_T(0x4ad0) if (ZF) goto L_4ad5; /* jcc 0x4ad5 */
    KG_T(0x4ad2) goto L_4c18; /* jmp 0x4c18 */
 L_4ad5:
    KG_T(0x4ad5) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x4ad7) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4ad9) u=(RB(SB[3]+((R[3]+0xd92UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xd92], 0x1 */
    KG_T(0x4ade) if (ZF) goto L_4ae3; /* jcc 0x4ae3 */
    KG_T(0x4ae0) goto L_4b90; /* jmp 0x4b90 */
 L_4ae3:
    KG_T(0x4ae3) ; /* nop  */
    KG_T(0x4ae4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4ae5) PUSH16(0x4ae8UL); { IP=0x0b84; return 1; } /* call 0xb84 */
  case 0x4ae8:
    KG_T(0x4ae8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4aea) if (!ZF) goto L_4af8; /* jcc 0x4af8 */
    KG_T(0x4aec) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x4aef) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4af1) u=(RB(SB[3]+((R[3]+0xe02UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xe02], 0x10 */
    KG_T(0x4af6) if (ZF) goto L_4afb; /* jcc 0x4afb */
 L_4af8:
    KG_T(0x4af8) goto L_4b90; /* jmp 0x4b90 */
 L_4afb:
    KG_T(0x4afb) u=(RB(SB[3]+((R[3]+0xd92UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xd92], 0x80 */
    KG_T(0x4b00) if (!ZF) goto L_4b11; /* jcc 0x4b11 */
    KG_T(0x4b02) t=(R[3]&0xffUL); v=0x3fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x3f */
    KG_T(0x4b05) if (ZF) goto L_4b11; /* jcc 0x4b11 */
    KG_T(0x4b07) t=(R[3]&0xffUL); v=0x3cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x3c */
    KG_T(0x4b0a) if (ZF) goto L_4b11; /* jcc 0x4b11 */
    KG_T(0x4b0c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x4b0f) goto L_4b15; /* jmp 0x4b15 */
 L_4b11:
    KG_T(0x4b11) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_4b15:
    KG_T(0x4b15) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x4b19) if (ZF) goto L_4b41; /* jcc 0x4b41 */
    KG_T(0x4b1b) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4b1e) R[7]=(R[7]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov di, wes:[bx] */
    KG_T(0x4b21) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x4b24) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x4b27) WW(SB[3]+0x3788UL,(R[0]&0xffffUL)); /* mov wds:[0x3788], ax */
    KG_T(0x4b2a) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x4b2d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x4b30) WW(SB[3]+0x5444UL,(R[0]&0xffffUL)); /* mov wds:[0x5444], ax */
    KG_T(0x4b33) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x4b36) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x4b39) WW(SB[3]+0x4a5cUL,(R[0]&0xffffUL)); /* mov wds:[0x4a5c], ax */
    KG_T(0x4b3c) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x4b3f) goto L_4ba5; /* jmp 0x4ba5 */
 L_4b41:
    KG_T(0x4b41) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x4b44) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4b46) u=(RB(SB[3]+((R[3]+0xe02UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe02], 0x2 */
    KG_T(0x4b4b) if (!ZF) goto L_4bb8; /* jcc 0x4bb8 */
    KG_T(0x4b4d) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x4b4f) ; /* nop  */
    KG_T(0x4b50) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4b51) PUSH16(0x4b54UL); { IP=0x0b68; return 1; } /* call 0xb68 */
  case 0x4b54:
    KG_T(0x4b54) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4b56) if (!ZF) goto L_4bb8; /* jcc 0x4bb8 */
    KG_T(0x4b58) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x4b5b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4b5d) u=(RB(SB[3]+((R[3]+0xe02UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0xe02], 0x4 */
    KG_T(0x4b62) if (ZF) goto L_4b90; /* jcc 0x4b90 */
    KG_T(0x4b64) t=RW(SB[3]+0x5444UL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x5444], 0xffff */
    KG_T(0x4b69) if (ZF) goto L_4b7a; /* jcc 0x4b7a */
    KG_T(0x4b6b) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x5444UL))&0xffffUL); /* mov di, wds:[0x5444] */
    KG_T(0x4b6f) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x4b72) WW(SB[3]+0x3788UL,(R[0]&0xffffUL)); /* mov wds:[0x3788], ax */
    KG_T(0x4b75) WW(SB[3]+0x5444UL,(R[0]&0xffffUL)); /* mov wds:[0x5444], ax */
    KG_T(0x4b78) goto L_4ba5; /* jmp 0x4ba5 */
 L_4b7a:
    KG_T(0x4b7a) t=RW(SB[3]+0x4a5cUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4a5c], 0xffff */
    KG_T(0x4b7f) if (!ZF) goto L_4b84; /* jcc 0x4b84 */
    KG_T(0x4b81) goto L_4c18; /* jmp 0x4c18 */
 L_4b84:
    KG_T(0x4b84) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x4a5cUL))&0xffffUL); /* mov di, wds:[0x4a5c] */
    KG_T(0x4b88) WW(SB[3]+0x4a5cUL,0xffffUL); /* mov wds:[0x4a5c], 0xffff */
    KG_T(0x4b8e) goto L_4ba5; /* jmp 0x4ba5 */
 L_4b90:
    KG_T(0x4b90) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4b93) R[7]=(R[7]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov di, wes:[bx] */
    KG_T(0x4b96) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x4b99) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x4b9c) WW(SB[3]+0x4a5cUL,(R[0]&0xffffUL)); /* mov wds:[0x4a5c], ax */
    KG_T(0x4b9f) WW(SB[3]+0x5444UL,(R[0]&0xffffUL)); /* mov wds:[0x5444], ax */
    KG_T(0x4ba2) WW(SB[3]+0x3788UL,(R[0]&0xffffUL)); /* mov wds:[0x3788], ax */
 L_4ba5:
    KG_T(0x4ba5) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4ba8) t=RW(SB[0]+((R[3])&0xffffUL)); v=0x64UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], 0x64 */
    KG_T(0x4bac) if (SF!=OF) goto L_4bcb; /* jcc 0x4bcb */
    KG_T(0x4bae) WW(SB[0]+((R[3])&0xffffUL),(R[7]&0xffffUL)); /* mov wes:[bx], di */
    KG_T(0x4bb1) WB(SB[3]+0x4a5aUL,0x1UL); /* mov bds:[0x4a5a], 0x1 */
    KG_T(0x4bb6) goto L_4c18; /* jmp 0x4c18 */
 L_4bb8:
    KG_T(0x4bb8) t=RW(SB[3]+0x3788UL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3788], 0xffff */
    KG_T(0x4bbd) if (ZF) goto L_4c18; /* jcc 0x4c18 */
    KG_T(0x4bbf) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x3788UL))&0xffffUL); /* mov di, wds:[0x3788] */
    KG_T(0x4bc3) WW(SB[3]+0x3788UL,0xffffUL); /* mov wds:[0x3788], 0xffff */
    KG_T(0x4bc9) goto L_4ba5; /* jmp 0x4ba5 */
 L_4bcb:
    KG_T(0x4bcb) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x4bce) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x4bd1) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4bd3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4bd6) WB(SB[0]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x2], al */
    KG_T(0x4bda) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x4bde) if (ZF) goto L_4c18; /* jcc 0x4c18 */
    KG_T(0x4be0) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x4be2) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4be5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4a5cUL))&0xffffUL); /* mov si, wds:[0x4a5c] */
    KG_T(0x4be9) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x2], 0x0 */
    KG_T(0x4bee) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x4bf0) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x4bf1) u=((R[3]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x4bf2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4a5cUL))&0xffffUL); /* mov si, wds:[0x4a5c] */
    KG_T(0x4bf6) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+si] */
    KG_T(0x4bf9) R[2]=(R[2]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov dx, bx */
    KG_T(0x4bfb) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x4bfd) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5444UL))&0xffffUL); /* mov si, wds:[0x5444] */
    KG_T(0x4c01) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[1]&0xffUL)); /* mov bes:[bx+si+0x2], cl */
    KG_T(0x4c05) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x4c07) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5444UL))&0xffffUL); /* mov si, wds:[0x5444] */
    KG_T(0x4c0b) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+si] */
    KG_T(0x4c0e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x4c10) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x3788UL))&0xffffUL); /* mov si, wds:[0x3788] */
    KG_T(0x4c14) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[1]&0xffUL)); /* mov bes:[bx+si+0x2], cl */
 L_4c18:
    KG_T(0x4c18) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4c19) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4c1a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4c1c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4c1d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x4c22:
    KG_T(0x4c22) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4c23) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4c25) t=(R[4]&0xffffUL); v=0x7cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x7c */
    KG_T(0x4c28) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4c29) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4c2a) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x4c2d) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x4c30) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4c31) R[0]=(R[0]&0xffff0000UL)|((0x371cUL)&0xffffUL); /* mov ax, 0x371c */
    KG_T(0x4c34) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x4c35) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4c36) ; /* nop  */
    KG_T(0x4c37) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4c38) PUSH16(0x4c3bUL); { IP=0x4d48; return 1; } /* call 0x4d48 */
  case 0x4c3b:
    KG_T(0x4c3b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x4c3c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4c3d) ; /* nop  */
    KG_T(0x4c3e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4c3f) PUSH16(0x4c42UL); { IP=0x4d10; return 1; } /* call 0x4d10 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_35(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4c42:
    KG_T(0x4c42) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4c44) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x4c47) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4aa3UL))&0xffUL); /* mov al, bds:[0x4aa3] */
    KG_T(0x4c4a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4c4c) WW(SB[3]+0x3054UL,(R[0]&0xffffUL)); /* mov wds:[0x3054], ax */
    KG_T(0x4c4f) WW(SB[3]+0x62caUL,0x0UL); /* mov wds:[0x62ca], 0x0 */
    KG_T(0x4c55) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x4c58) WW(SB[3]+0x6254UL,(R[7]&0xffffUL)); /* mov wds:[0x6254], di */
    KG_T(0x4c5c) WW(SB[3]+0x6256UL,(R[0]&0xffffUL)); /* mov wds:[0x6256], ax */
    KG_T(0x4c5f) WB(SB[3]+0x4a5aUL,0x0UL); /* mov bds:[0x4a5a], 0x0 */
    KG_T(0x4c64) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x4c66) t=(R[0]&0xffffUL); v=0x371eUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x371e */
    KG_T(0x4c69) WW(SB[3]+0x36feUL,(R[0]&0xffffUL)); /* mov wds:[0x36fe], ax */
    KG_T(0x4c6c) t=(R[0]&0xffffUL); v=0x1eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x1e */
    KG_T(0x4c6f) if (SF==OF) goto L_4ced; /* jcc 0x4ced */
    KG_T(0x4c71) R[0]=(R[0]&0xffff0000UL)|((0x371dUL)&0xffffUL); /* mov ax, 0x371d */
    KG_T(0x4c74) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x4c75) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4c76) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xfffdUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xfffd] */
    KG_T(0x4c79) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x4c7a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4c7b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x4c7e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4c7f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4c80) ; /* nop  */
    KG_T(0x4c81) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4c82) PUSH16(0x4c85UL); { IP=0x51f6; return 1; } /* call 0x51f6 */
  case 0x4c85:
    KG_T(0x4c85) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4c87) if (ZF) goto L_4ced; /* jcc 0x4ced */
    KG_T(0x4c89) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x4c8c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4c8d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4c8e) ; /* nop  */
    KG_T(0x4c8f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4c90) PUSH16(0x4c93UL); goto L_519c; /* call 0x519c */
  case 0x4c93:
    KG_T(0x4c93) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4c95) if (!ZF) goto L_4c9c; /* jcc 0x4c9c */
    KG_T(0x4c97) ; /* nop  */
    KG_T(0x4c98) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4c99) PUSH16(0x4c9cUL); goto L_5164; /* call 0x5164 */
  case 0x4c9c: L_4c9c:
    KG_T(0x4c9c) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x4c9e) WB(SB[3]+0x5701UL,(R[0]&0xffUL)); /* mov bds:[0x5701], al */
    KG_T(0x4ca1) WB(SB[3]+0x36e6UL,(R[0]&0xffUL)); /* mov bds:[0x36e6], al */
    KG_T(0x4ca4) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x4ca7) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4ca8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4ca9) t=RW(SB[3]+0x6256UL); PUSH16(t); /* push wds:[0x6256] */
    KG_T(0x4cad) t=RW(SB[3]+0x6254UL); PUSH16(t); /* push wds:[0x6254] */
    KG_T(0x4cb1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x4cb3) ; /* nop  */
    KG_T(0x4cb4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4cb5) PUSH16(0x4cb8UL); { IP=0x5236; return 1; } /* call 0x5236 */
  case 0x4cb8:
    KG_T(0x4cb8) t=RW(SB[3]+0x3054UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3054], 0x0 */
    KG_T(0x4cbd) if (ZF) goto L_4cfe; /* jcc 0x4cfe */
    KG_T(0x4cbf) ; /* nop  */
    KG_T(0x4cc0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4cc1) PUSH16(0x4cc4UL); goto L_4d46; /* call 0x4d46 */
  case 0x4cc4:
    KG_T(0x4cc4) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x4cc7) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4cc8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4cc9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3054UL))&0xffffUL); /* mov ax, wds:[0x3054] */
    KG_T(0x4ccc) ; /* nop  */
    KG_T(0x4ccd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4cce) PUSH16(0x4cd1UL); { IP=0x51b2; return 1; } /* call 0x51b2 */
  case 0x4cd1:
    KG_T(0x4cd1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x4cd4) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x4cd6) if (ZF) goto L_4cfe; /* jcc 0x4cfe */
    KG_T(0x4cd8) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x4cdb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4cdc) t=RW(SB[3]+0x6256UL); PUSH16(t); /* push wds:[0x6256] */
    KG_T(0x4ce0) t=RW(SB[3]+0x6254UL); PUSH16(t); /* push wds:[0x6254] */
    KG_T(0x4ce4) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x4ce6) ; /* nop  */
    KG_T(0x4ce7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4ce8) PUSH16(0x4cebUL); { IP=0x5236; return 1; } /* call 0x5236 */
  case 0x4ceb:
    KG_T(0x4ceb) goto L_4cfe; /* jmp 0x4cfe */
 L_4ced:
    KG_T(0x4ced) ; /* nop  */
    KG_T(0x4cee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4cef) PUSH16(0x4cf2UL); goto L_5164; /* call 0x5164 */
  case 0x4cf2:
    KG_T(0x4cf2) t=RW(SB[3]+0x3054UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3054], 0x0 */
    KG_T(0x4cf7) if (ZF) goto L_4cfe; /* jcc 0x4cfe */
    KG_T(0x4cf9) ; /* nop  */
    KG_T(0x4cfa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4cfb) PUSH16(0x4cfeUL); goto L_4d46; /* call 0x4d46 */
  case 0x4cfe: L_4cfe:
    KG_T(0x4cfe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x62caUL))&0xffUL); /* mov al, bds:[0x62ca] */
    KG_T(0x4d01) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4d04) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x4d07) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4d08) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4d09) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4d0b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4d0c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x4d10:
    KG_T(0x4d10) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4d11) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4d13) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4d14) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x4d17) WB(SB[3]+0x4aa3UL,0x0UL); /* mov bds:[0x4aa3], 0x0 */
    KG_T(0x4d1c) WB(SB[3]+0x547dUL,0x0UL); /* mov bds:[0x547d], 0x0 */
    KG_T(0x4d21) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4d24) WB(SB[0]+((R[6])&0xffffUL),0x5fUL); /* mov bes:[si], 0x5f */
    KG_T(0x4d28) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0x1] */
    KG_T(0x4d2b) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0x8], es */
    KG_T(0x4d2e) WB(SB[0]+((R[3])&0xffffUL),0x5fUL); /* mov bes:[bx], 0x5f */
    KG_T(0x4d32) u=((R[3]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x4d33) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0x8], es */
    KG_T(0x4d36) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x4d3a) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x4d3c) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x4d3e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4d3f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4d41) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4d42) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x4d46: L_4d46:
    KG_T(0x4d46) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x4d48:
    KG_T(0x4d48) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4d49) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4d4b) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x4d4e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4d4f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4d50) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0x4d53) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x4d56) WW(SB[3]+0x371aUL,0x0UL); /* mov wds:[0x371a], 0x0 */
    KG_T(0x4d5c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4d5f) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x4d61) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x4d62) WB(SB[0]+((R[3])&0xffffUL),0x5fUL); /* mov bes:[bx], 0x5f */
    KG_T(0x4d66) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x4d68) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x4d69) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x4d6c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4d6e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x4d71) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x4d73) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x4d75) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x4d79) if (ZF) goto L_4dc2; /* jcc 0x4dc2 */
 L_4d7b:
    KG_T(0x4d7b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x4d7e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4d80) t=(R[0]&0xffffUL); v=0x79UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x79 */
    KG_T(0x4d83) if (ZF) goto L_4daa; /* jcc 0x4daa */
    KG_T(0x4d85) if ((!CF&&!ZF)) goto L_4dae; /* jcc 0x4dae */
    KG_T(0x4d87) t=(R[0]&0xffUL); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x27 */
    KG_T(0x4d89) if (ZF) goto L_4da1; /* jcc 0x4da1 */
    KG_T(0x4d8b) t=(R[0]&0xffUL); v=0x3aUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3a */
    KG_T(0x4d8d) if (ZF) goto L_4daa; /* jcc 0x4daa */
    KG_T(0x4d8f) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x4d91) if (ZF) goto L_4daa; /* jcc 0x4daa */
    KG_T(0x4d93) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x4d95) if (ZF) goto L_4daa; /* jcc 0x4daa */
    KG_T(0x4d97) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0x4d99) if (ZF) goto L_4daa; /* jcc 0x4daa */
    KG_T(0x4d9b) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0x4d9d) if (ZF) goto L_4daa; /* jcc 0x4daa */
    KG_T(0x4d9f) goto L_4dae; /* jmp 0x4dae */
 L_4da1:
    KG_T(0x4da1) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4da4) WB(SB[0]+((R[7])&0xffffUL),0x60UL); /* mov bes:[di], 0x60 */
    KG_T(0x4da8) goto L_4db7; /* jmp 0x4db7 */
 L_4daa:
    KG_T(0x4daa) u=(RW(SB[3]+0x371aUL)+1)&0xffffUL; WW(SB[3]+0x371aUL,u); /* inc wds:[0x371a] */
 L_4dae:
    KG_T(0x4dae) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x4db1) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4db4) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
 L_4db7:
    KG_T(0x4db7) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x4db8) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x4dbb) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4dbc) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x4dc0) if (!ZF) goto L_4d7b; /* jcc 0x4d7b */
 L_4dc2:
    KG_T(0x4dc2) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4dc4) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x4dc7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4dca) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x4dce) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x4dd0) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x4dd3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4dd4) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4dd5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4dd7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4dd8) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x5164: L_5164:
    KG_T(0x5164) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5165) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5167) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x516a) WW(SB[3]+0x543eUL,0x1UL); /* mov wds:[0x543e], 0x1 */
    KG_T(0x5170) goto L_5189; /* jmp 0x5189 */
 L_5172:
    KG_T(0x5172) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x5176) if (ZF) goto L_5198; /* jcc 0x5198 */
    KG_T(0x5178) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x517c) if (!ZF) goto L_5184; /* jcc 0x5184 */
    KG_T(0x517e) u=(RW(SB[3]+0x543eUL)+1)&0xffffUL; WW(SB[3]+0x543eUL,u); /* inc wds:[0x543e] */
    KG_T(0x5182) goto L_5189; /* jmp 0x5189 */
 L_5184:
    KG_T(0x5184) ; /* nop  */
    KG_T(0x5185) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5186) PUSH16(0x5189UL); { IP=0x572a; return 1; } /* call 0x572a */
  case 0x5189: L_5189:
    KG_T(0x5189) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x543eUL))&0xffffUL); /* mov bx, wds:[0x543e] */
    KG_T(0x518d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x371cUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x371c] */
    KG_T(0x5191) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x5194) t=(R[0]&0xffUL); v=0x5fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5f */
    KG_T(0x5196) if (!ZF) goto L_5172; /* jcc 0x5172 */
 L_5198:
    KG_T(0x5198) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x519a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x519b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x519c: L_519c:
    KG_T(0x519c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x519d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x519f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x51a2) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x54 */
    KG_T(0x51a6) if (!ZF) { IP=0x51ac; return 1; } /* jcc 0x51ac */
    KG_T(0x51a8) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x51aa) { IP=0x51ae; return 1; } /* jmp 0x51ae */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

