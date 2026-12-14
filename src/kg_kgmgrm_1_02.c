/* Generated from the original Keynote Gold Multimedia machine code of KGMGRM.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMGRM code segment 1, chunks 24-35 */

int kg_c0218_24(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3442:
    KG_T(0x3442) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3443) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3445) ; /* nop  */
    KG_T(0x3446) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3447) PUSH16(0x344aUL); goto L_3470; /* call 0x3470 */
  case 0x344a:
    KG_T(0x344a) u=(RB(SB[3]+0x59f2UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x59f2], 0x1 */
    KG_T(0x344f) if (ZF) goto L_345f; /* jcc 0x345f */
    KG_T(0x3451) t=RB(SB[3]+0x3648UL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x3648], 0xff */
    KG_T(0x3456) if (!ZF) goto L_346a; /* jcc 0x346a */
    KG_T(0x3458) t=RB(SB[3]+0x3649UL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x3649], 0xff */
    KG_T(0x345d) if (!ZF) goto L_346a; /* jcc 0x346a */
 L_345f:
    KG_T(0x345f) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x3462) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x3465) ; /* nop  */
    KG_T(0x3466) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3467) PUSH16(0x346aUL); { IP=0xd368; return 1; } /* call 0xd368 */
  case 0x346a: L_346a:
    KG_T(0x346a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x346c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x346d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3470: L_3470:
    KG_T(0x3470) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3471) t=RB(SB[3]+0x3648UL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x3648], 0xff */
    KG_T(0x3476) if (ZF) goto L_3482; /* jcc 0x3482 */
    KG_T(0x3478) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x364aUL))&0xffUL); /* mov al, bds:[0x364a] */
    KG_T(0x347b) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x347c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x347e) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x3480) if (!ZF) goto L_3485; /* jcc 0x3485 */
 L_3482:
    KG_T(0x3482) goto L_35b8; /* jmp 0x35b8 */
 L_3485:
    KG_T(0x3485) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x364cUL))&0xffUL); /* mov bl, bds:[0x364c] */
    KG_T(0x3489) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x348b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x348d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x78cUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x78c] */
    KG_T(0x3491) u=(RB(SB[3]+0x3649UL))&(0x80UL); ZF=(u)==0; /* test bds:[0x3649], 0x80 */
    KG_T(0x3496) if (ZF) goto L_34aa; /* jcc 0x34aa */
    KG_T(0x3498) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x364cUL))&0xffUL); /* mov bl, bds:[0x364c] */
    KG_T(0x349c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x349e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x34a0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x78eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x78e] */
    KG_T(0x34a4) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x34a6) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x34a8) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
 L_34aa:
    KG_T(0x34aa) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x364dUL))&0xffUL); /* mov bl, bds:[0x364d] */
    KG_T(0x34ae) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x34b0) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x34b2) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x78cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x78c] */
    KG_T(0x34b6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x364eUL))&0xffUL); /* mov bl, bds:[0x364e] */
    KG_T(0x34ba) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x34bc) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x34be) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x78cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x78c] */
    KG_T(0x34c2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x364fUL))&0xffUL); /* mov bl, bds:[0x364f] */
    KG_T(0x34c6) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x34c8) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x34ca) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x78cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x78c] */
    KG_T(0x34ce) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x3650UL))&0xffUL); /* mov bl, bds:[0x3650] */
    KG_T(0x34d2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x34d4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x34d6) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x78cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x78c] */
    KG_T(0x34da) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x3651UL))&0xffUL); /* mov bl, bds:[0x3651] */
    KG_T(0x34de) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x34e0) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x34e2) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x78cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x78c] */
    KG_T(0x34e6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x3652UL))&0xffUL); /* mov bl, bds:[0x3652] */
    KG_T(0x34ea) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x34ec) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x34ee) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x78cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x78c] */
    KG_T(0x34f2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x3653UL))&0xffUL); /* mov bl, bds:[0x3653] */
    KG_T(0x34f6) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x34f8) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x34fa) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x78cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x78c] */
    KG_T(0x34fe) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x3654UL))&0xffUL); /* mov bl, bds:[0x3654] */
    KG_T(0x3502) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3504) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x3506) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x3508) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x78cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x78c] */
    KG_T(0x350c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x3655UL))&0xffUL); /* mov bl, bds:[0x3655] */
    KG_T(0x3510) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3512) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x3514) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x78cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x78c] */
    KG_T(0x3518) t=(R[2]&0xffffUL); v=0x10UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, 0x10 */
    KG_T(0x351b) t=(R[2]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  } /* sar dx, cl */
    KG_T(0x351d) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, dx */
    KG_T(0x351f) u=(RB(SB[3]+0x3648UL))&(0x20UL); ZF=(u)==0; /* test bds:[0x3648], 0x20 */
    KG_T(0x3524) if (ZF) goto L_359c; /* jcc 0x359c */
    KG_T(0x3526) u=(RB(SB[3]+0x3648UL))&(0x10UL); ZF=(u)==0; /* test bds:[0x3648], 0x10 */
    KG_T(0x352b) if (ZF) goto L_3539; /* jcc 0x3539 */
    KG_T(0x352d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x3648UL))&0xffUL); /* mov al, bds:[0x3648] */
    KG_T(0x3530) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x3532) u=((R[0]&0xffUL))|(0xe0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0xe0 */
    KG_T(0x3534) WB(SB[3]+0x3648UL,(R[0]&0xffUL)); /* mov bds:[0x3648], al */
    KG_T(0x3537) goto L_359c; /* jmp 0x359c */
 L_3539:
    KG_T(0x3539) t=RB(SB[3]+0x364bUL); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x364b], 0x6e */
    KG_T(0x353e) if (!ZF) goto L_354c; /* jcc 0x354c */
    KG_T(0x3540) WB(SB[3]+0x3648UL,0xe8UL); /* mov bds:[0x3648], 0xe8 */
    KG_T(0x3545) WB(SB[3]+0x364bUL,0xdUL); /* mov bds:[0x364b], 0xd */
    KG_T(0x354a) goto L_3597; /* jmp 0x3597 */
 L_354c:
    KG_T(0x354c) t=RB(SB[3]+0x364bUL); v=0xa0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x364b], 0xa0 */
    KG_T(0x3551) if ((CF||ZF)) goto L_3560; /* jcc 0x3560 */
    KG_T(0x3553) WB(SB[3]+0x3648UL,0xeeUL); /* mov bds:[0x3648], 0xee */
    KG_T(0x3558) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
 L_355a:
    KG_T(0x355a) t=RB(SB[3]+0x364bUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); WB(SB[3]+0x364bUL,u);  } /* shr bds:[0x364b], cl */
    KG_T(0x355e) goto L_3597; /* jmp 0x3597 */
 L_3560:
    KG_T(0x3560) t=RB(SB[3]+0x364bUL); v=0x50UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x364b], 0x50 */
    KG_T(0x3565) if ((CF||ZF)) goto L_3570; /* jcc 0x3570 */
    KG_T(0x3567) WB(SB[3]+0x3648UL,0xe8UL); /* mov bds:[0x3648], 0xe8 */
    KG_T(0x356c) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x356e) goto L_355a; /* jmp 0x355a */
 L_3570:
    KG_T(0x3570) t=RB(SB[3]+0x364bUL); v=0x28UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x364b], 0x28 */
    KG_T(0x3575) if ((CF||ZF)) goto L_3580; /* jcc 0x3580 */
    KG_T(0x3577) WB(SB[3]+0x3648UL,0xe4UL); /* mov bds:[0x3648], 0xe4 */
    KG_T(0x357c) R[1]=(R[1]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov cl, 0x2 */
    KG_T(0x357e) goto L_355a; /* jmp 0x355a */
 L_3580:
    KG_T(0x3580) t=RB(SB[3]+0x364bUL); v=0x14UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x364b], 0x14 */
    KG_T(0x3585) if ((CF||ZF)) goto L_3592; /* jcc 0x3592 */
    KG_T(0x3587) WB(SB[3]+0x3648UL,0xe2UL); /* mov bds:[0x3648], 0xe2 */
    KG_T(0x358c) t=RB(SB[3]+0x364bUL); w=(0x1UL&0x1fUL); u=SHR8(t,w); WB(SB[3]+0x364bUL,u);  /* shr bds:[0x364b], 0x1 */
    KG_T(0x3590) goto L_3597; /* jmp 0x3597 */
 L_3592:
    KG_T(0x3592) WB(SB[3]+0x3648UL,0xe1UL); /* mov bds:[0x3648], 0xe1 */
 L_3597:
    KG_T(0x3597) WB(SB[3]+0x3649UL,0x0UL); /* mov bds:[0x3649], 0x0 */
 L_359c:
    KG_T(0x359c) u=((R[6]&0xffffUL))&(0xff00UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test si, 0xff00 */
    KG_T(0x35a0) if (ZF) goto L_35b3; /* jcc 0x35b3 */
    KG_T(0x35a2) t=(R[6]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xff */
    KG_T(0x35a6) if ((ZF||(SF!=OF))) goto L_35ad; /* jcc 0x35ad */
    KG_T(0x35a8) R[6]=(R[6]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov si, 0xff */
    KG_T(0x35ab) goto L_35b3; /* jmp 0x35b3 */
 L_35ad:
    KG_T(0x35ad) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x35af) if (SF==OF) goto L_35b3; /* jcc 0x35b3 */
    KG_T(0x35b1) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
 L_35b3:
    KG_T(0x35b3) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x35b5) WB(SB[3]+0x364aUL,(R[0]&0xffUL)); /* mov bds:[0x364a], al */
 L_35b8:
    KG_T(0x35b8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x35b9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x35ba:
    KG_T(0x35ba) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x35bb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x35bd) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x35c0) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx], 0x80 */
    KG_T(0x35c4) if (ZF) goto L_35e8; /* jcc 0x35e8 */
    KG_T(0x35c6) u=(RW(SB[3]+0x59aeUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x59aeUL,u); /* dec wds:[0x59ae] */
    KG_T(0x35ca) if (!SF) goto L_35d9; /* jcc 0x35d9 */
    KG_T(0x35cc) R[0]=(R[0]&0xffff0000UL)|((0x24UL)&0xffffUL); /* mov ax, 0x24 */
 L_35cf:
    KG_T(0x35cf) ; /* nop  */
    KG_T(0x35d0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x35d1) PUSH16(0x35d4UL); { IP=0x37bc; return 1; } /* call 0x37bc */
  case 0x35d4:
    KG_T(0x35d4) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x35d6) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x35d7) goto L_35ed; /* jmp 0x35ed */
 L_35d9:
    KG_T(0x35d9) ; /* nop  */
    KG_T(0x35da) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x35db) PUSH16(0x35deUL); { IP=0x2e98; return 1; } /* call 0x2e98 */
  case 0x35de:
    KG_T(0x35de) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x35e1) if (ZF) goto L_35e8; /* jcc 0x35e8 */
    KG_T(0x35e3) R[0]=(R[0]&0xffff0000UL)|((0x25UL)&0xffffUL); /* mov ax, 0x25 */
    KG_T(0x35e6) goto L_35cf; /* jmp 0x35cf */
 L_35e8:
    KG_T(0x35e8) ; /* nop  */
    KG_T(0x35e9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x35ea) PUSH16(0x35edUL); { IP=0x2670; return 1; } /* call 0x2670 */
  case 0x35ed: L_35ed:
    KG_T(0x35ed) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x35ef) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x35f0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x35f4:
    KG_T(0x35f4) WW(SB[3]+0x59b6UL,0x1UL); /* mov wds:[0x59b6], 0x1 */
    KG_T(0x35fa) R[0]=(R[0]&0xffff0000UL)|((0x30UL)&0xffffUL); /* mov ax, 0x30 */
    KG_T(0x35fd) WW(SB[3]+0x665eUL,(R[0]&0xffffUL)); /* mov wds:[0x665e], ax */
    KG_T(0x3600) WW(SB[3]+0x63ecUL,(R[0]&0xffffUL)); /* mov wds:[0x63ec], ax */
    KG_T(0x3603) WW(SB[3]+0x59bcUL,0x10UL); /* mov wds:[0x59bc], 0x10 */
    KG_T(0x3609) WW(SB[3]+0x59a6UL,0xffeeUL); /* mov wds:[0x59a6], 0xffee */
    KG_T(0x360f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x3611) WW(SB[3]+0x467cUL,(R[0]&0xffffUL)); /* mov wds:[0x467c], ax */
    KG_T(0x3614) WW(SB[3]+0x5a0eUL,(R[0]&0xffffUL)); /* mov wds:[0x5a0e], ax */
    KG_T(0x3617) WW(SB[3]+0x59feUL,(R[0]&0xffffUL)); /* mov wds:[0x59fe], ax */
    KG_T(0x361a) WW(SB[3]+0x59f6UL,(R[0]&0xffffUL)); /* mov wds:[0x59f6], ax */
    KG_T(0x361d) WW(SB[3]+0x5a02UL,(R[0]&0xffffUL)); /* mov wds:[0x5a02], ax */
    KG_T(0x3620) ; /* nop  */
    KG_T(0x3621) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3622) PUSH16(0x3625UL); { IP=0x2856; return 1; } /* call 0x2856 */
  case 0x3625:
    KG_T(0x3625) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3626:
    KG_T(0x3626) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3627) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x3629) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x362c) R[7]=(R[7]&0xffff0000UL)|((0x3648UL)&0xffffUL); /* mov di, 0x3648 */
    KG_T(0x362f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3630) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3631) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x3633) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x3634) WB(SB[3]+0x3648UL,0xd1UL); /* mov bds:[0x3648], 0xd1 */
    KG_T(0x3639) WB(SB[3]+0x364bUL,0xffUL); /* mov bds:[0x364b], 0xff */
    KG_T(0x363e) ; /* nop  */
    KG_T(0x363f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3640) PUSH16(0x3643UL); goto L_3646; /* call 0x3646 */
  case 0x3643:
    KG_T(0x3643) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3644) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3646: L_3646:
    KG_T(0x3646) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3647) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x3649) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x364c) R[7]=(R[7]&0xffff0000UL)|((0x59a8UL)&0xffffUL); /* mov di, 0x59a8 */
    KG_T(0x364f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3650) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3651) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x3653) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x3656) R[7]=(R[7]&0xffff0000UL)|((0x59e2UL)&0xffffUL); /* mov di, 0x59e2 */
    KG_T(0x3659) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x365b) R[1]=(R[1]&0xffffff00UL)|((0x42UL)&0xffUL); /* mov cl, 0x42 */
    KG_T(0x365d) WB(SB[3]+0x59a9UL,(R[1]&0xffUL)); /* mov bds:[0x59a9], cl */
    KG_T(0x3661) WB(SB[3]+0x59e3UL,(R[1]&0xffUL)); /* mov bds:[0x59e3], cl */
    KG_T(0x3665) R[1]=(R[1]&0xffff0000UL)|((0x42UL)&0xffffUL); /* mov cx, 0x42 */
    KG_T(0x3668) WW(SB[3]+0x5a0aUL,(R[1]&0xffffUL)); /* mov wds:[0x5a0a], cx */
    KG_T(0x366c) WW(SB[3]+0x63b6UL,(R[1]&0xffffUL)); /* mov wds:[0x63b6], cx */
    KG_T(0x3670) WW(SB[3]+0x7240UL,(R[1]&0xffffUL)); /* mov wds:[0x7240], cx */
    KG_T(0x3674) WW(SB[3]+0x4706UL,(R[0]&0xffffUL)); /* mov wds:[0x4706], ax */
    KG_T(0x3677) WW(SB[3]+0x5a20UL,(R[0]&0xffffUL)); /* mov wds:[0x5a20], ax */
    KG_T(0x367a) WW(SB[3]+0x59aeUL,(R[0]&0xffffUL)); /* mov wds:[0x59ae], ax */
    KG_T(0x367d) WW(SB[3]+0x5720UL,(R[0]&0xffffUL)); /* mov wds:[0x5720], ax */
    KG_T(0x3680) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3681) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_25(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3682:
    KG_T(0x3682) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3683) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3685) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x3686) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x3687) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3688) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3689) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x368a) ; /* nop  */
    KG_T(0x368b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x368c) PUSH16(0x368fUL); { IP=0xd2b4; return 1; } /* call 0xd2b4 */
  case 0x368f:
    KG_T(0x368f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4698UL))&0xffffUL); /* mov si, wds:[0x4698] */
    KG_T(0x3693) t=(R[6]&0xffffUL); v=0x9fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x9f */
    KG_T(0x3697) if (SF!=OF) goto L_36a3; /* jcc 0x36a3 */
    KG_T(0x3699) R[0]=(R[0]&0xffff0000UL)|((0x2aUL)&0xffffUL); /* mov ax, 0x2a */
    KG_T(0x369c) ; /* nop  */
    KG_T(0x369d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x369e) PUSH16(0x36a1UL); goto L_37bc; /* call 0x37bc */
  case 0x36a1:
    KG_T(0x36a1) goto L_36ed; /* jmp 0x36ed */
 L_36a3:
    KG_T(0x36a3) u=(RW(SB[3]+0x4698UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4698UL,u); /* inc wds:[0x4698] */
    KG_T(0x36a7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x36aa) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x36ac) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x36ae) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x36b0) WW(SB[3]+((R[3]+0x3fdcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x3fdc], ax */
    KG_T(0x36b4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x36b7) WW(SB[3]+((R[3]+0x3fd6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x3fd6], ax */
    KG_T(0x36bb) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x36bd) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x36c0) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x36c2) u=(RB(SB[3]+((R[7]+0x3fddUL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[di+0x3fdd], 0xf0 */
    KG_T(0x36c7) if (!ZF) goto L_36de; /* jcc 0x36de */
    KG_T(0x36c9) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0x36cb) if (!ZF) goto L_36de; /* jcc 0x36de */
    KG_T(0x36cd) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x36d0) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x36d2) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shl bx, cl */
    KG_T(0x36d4) WW(SB[3]+((R[3]+0x3fd8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x3fd8], ax */
    KG_T(0x36d8) WW(SB[3]+((R[3]+0x3fdaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x3fda], ax */
    KG_T(0x36dc) goto L_36ed; /* jmp 0x36ed */
 L_36de:
    KG_T(0x36de) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x36e0) t=(R[6]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shl si, cl */
    KG_T(0x36e2) WW(SB[3]+((R[6]+0x3fd8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wds:[si+0x3fd8], bx */
    KG_T(0x36e6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x36e9) WW(SB[3]+((R[6]+0x3fdaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x3fda], ax */
 L_36ed:
    KG_T(0x36ed) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x36ee) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x36ef) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x36f1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x36f2) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x36f6:
    KG_T(0x36f6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x36f7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x36f9) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x36fc) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x36fd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x36fe) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x36ff) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3700) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov si, wds:[0x4684] */
    KG_T(0x3704) t=(R[6]&0xffffUL); v=0x18fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x18f */
    KG_T(0x3708) if (SF!=OF) goto L_3714; /* jcc 0x3714 */
    KG_T(0x370a) R[0]=(R[0]&0xffff0000UL)|((0x2bUL)&0xffffUL); /* mov ax, 0x2b */
    KG_T(0x370d) ; /* nop  */
    KG_T(0x370e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x370f) PUSH16(0x3712UL); goto L_37bc; /* call 0x37bc */
  case 0x3712:
    KG_T(0x3712) goto L_3745; /* jmp 0x3745 */
 L_3714:
    KG_T(0x3714) u=(RW(SB[3]+0x4684UL)+1)&0xffffUL; WW(SB[3]+0x4684UL,u); /* inc wds:[0x4684] */
    KG_T(0x3718) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x371a) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x371d) IMUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul cx */
    KG_T(0x371f) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x3721) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x3724) WB(SB[3]+((R[3]+0x3672UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x3672], al */
    KG_T(0x3728) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
    KG_T(0x372b) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x372d) WB(SB[3]+((R[3]+0x3673UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x3673], al */
    KG_T(0x3731) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x8] */
    KG_T(0x3734) WB(SB[3]+((R[3]+0x3674UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x3674], al */
    KG_T(0x3738) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x6] */
    KG_T(0x373b) WB(SB[3]+((R[3]+0x3675UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x3675], al */
    KG_T(0x373f) WW(SB[3]+((R[3]+0x3676UL)&0xffffUL),0xffffUL); /* mov wds:[bx+0x3676], 0xffff */
 L_3745:
    KG_T(0x3745) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3746) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3747) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3749) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x374a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+6)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x6 */
  case 0x374e:
    KG_T(0x374e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x374f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3751) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x3752) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x3753) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3754) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3755) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x3757) ; /* nop  */
    KG_T(0x3758) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3759) PUSH16(0x375cUL); { IP=0xd2b4; return 1; } /* call 0xd2b4 */
  case 0x375c:
    KG_T(0x375c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4706UL))&0xffffUL); /* mov si, wds:[0x4706] */
    KG_T(0x3760) t=(R[6]&0xffffUL); v=0x3fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3f */
    KG_T(0x3763) if (SF!=OF) goto L_376f; /* jcc 0x376f */
    KG_T(0x3765) R[0]=(R[0]&0xffff0000UL)|((0x2cUL)&0xffffUL); /* mov ax, 0x2c */
    KG_T(0x3768) ; /* nop  */
    KG_T(0x3769) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x376a) PUSH16(0x376dUL); goto L_37bc; /* call 0x37bc */
  case 0x376d:
    KG_T(0x376d) goto L_3797; /* jmp 0x3797 */
 L_376f:
    KG_T(0x376f) u=(RW(SB[3]+0x4706UL)+1)&0xffffUL; WW(SB[3]+0x4706UL,u); /* inc wds:[0x4706] */
    KG_T(0x3773) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3775) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x3778) IMUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul cx */
    KG_T(0x377a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x377c) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x377e) WB(SB[3]+((R[3]+0x44e0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x44e0], al */
    KG_T(0x3782) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x3785) WB(SB[3]+((R[3]+0x44e1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x44e1], al */
    KG_T(0x3789) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x378c) WW(SB[3]+((R[3]+0x44e2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x44e2], ax */
    KG_T(0x3790) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x3793) WW(SB[3]+((R[3]+0x44e4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x44e4], ax */
 L_3797:
    KG_T(0x3797) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3798) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3799) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x379b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x379c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x37a0:
    KG_T(0x37a0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x37a2) WW(SB[3]+0x71ceUL,(R[0]&0xffffUL)); /* mov wds:[0x71ce], ax */
    KG_T(0x37a5) WW(SB[3]+0x71ccUL,(R[0]&0xffffUL)); /* mov wds:[0x71cc], ax */
    KG_T(0x37a8) WW(SB[3]+0x4684UL,(R[0]&0xffffUL)); /* mov wds:[0x4684], ax */
    KG_T(0x37ab) WW(SB[3]+0x6626UL,(R[0]&0xffffUL)); /* mov wds:[0x6626], ax */
    KG_T(0x37ae) WW(SB[3]+0x4706UL,(R[0]&0xffffUL)); /* mov wds:[0x4706], ax */
    KG_T(0x37b1) WW(SB[3]+0x5a20UL,(R[0]&0xffffUL)); /* mov wds:[0x5a20], ax */
    KG_T(0x37b4) WW(SB[3]+0x4698UL,(R[0]&0xffffUL)); /* mov wds:[0x4698], ax */
    KG_T(0x37b7) WW(SB[3]+0x5a1eUL,(R[0]&0xffffUL)); /* mov wds:[0x5a1e], ax */
    KG_T(0x37ba) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x37bc: L_37bc:
    KG_T(0x37bc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x37bd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x37be) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x37c0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x37c2) R[3]=(R[3]&0xffff0000UL)|((0x3648UL)&0xffffUL); /* mov bx, 0x3648 */
    KG_T(0x37c5) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x37c8) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x37ca) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x37cb) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x37cc) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x37ce) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x37cf) WB(SB[3]+0x3648UL,0xd1UL); /* mov bds:[0x3648], 0xd1 */
    KG_T(0x37d4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x37d5) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x37d6) ; /* nop  */
    KG_T(0x37d7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x37d8) PUSH16(0x37dbUL); { IP=0x3442; return 1; } /* call 0x3442 */
  case 0x37db:
    KG_T(0x37db) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x37dc) ; /* nop  */
    KG_T(0x37dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x37de) PUSH16(0x37e1UL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0x37e1:
    KG_T(0x37e1) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x37e2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x37e3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x37e4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x37e6:
    KG_T(0x37e6) WB(SB[3]+0x5a48UL,0x0UL); /* mov bds:[0x5a48], 0x0 */
    KG_T(0x37eb) WB(SB[3]+0x59fcUL,0x4UL); /* mov bds:[0x59fc], 0x4 */
    KG_T(0x37f0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x37f2:
    KG_T(0x37f2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x37f3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x37f4) R[7]=(R[7]&0xffff0000UL)|((0x6628UL)&0xffffUL); /* mov di, 0x6628 */
    KG_T(0x37f7) R[6]=(R[6]&0xffff0000UL)|((0x2d6UL)&0xffffUL); /* mov si, 0x2d6 */
    KG_T(0x37fa) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x37fb) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x37fc) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x37fd) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x37fe) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x37ff) WB(SB[3]+0x4694UL,0x4UL); /* mov bds:[0x4694], 0x4 */
    KG_T(0x3804) WB(SB[3]+0x63f0UL,0x2UL); /* mov bds:[0x63f0], 0x2 */
    KG_T(0x3809) WB(SB[3]+0x5722UL,0x0UL); /* mov bds:[0x5722], 0x0 */
    KG_T(0x380e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x380f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3810) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3812:
    KG_T(0x3812) WW(SB[3]+0x6634UL,0x6e91UL); /* mov wds:[0x6634], 0x6e91 */
    KG_T(0x3818) WW(SB[3]+0x6636UL,(unsigned long)SR[3]); /* mov wds:[0x6636], ds */
    KG_T(0x381c) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x381f) WW(SB[3]+0x63bcUL,(R[0]&0xffffUL)); /* mov wds:[0x63bc], ax */
    KG_T(0x3822) WW(SB[3]+0x63b0UL,(R[0]&0xffffUL)); /* mov wds:[0x63b0], ax */
    KG_T(0x3825) R[0]=(R[0]&0xffff0000UL)|((0x6628UL)&0xffffUL); /* mov ax, 0x6628 */
    KG_T(0x3828) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3829) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x382a) R[0]=(R[0]&0xffff0000UL)|((0x59a0UL)&0xffffUL); /* mov ax, 0x59a0 */
    KG_T(0x382d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x382e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x382f) ; /* nop  */
    KG_T(0x3830) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3831) PUSH16(0x3834UL); { IP=0x3d76; return 1; } /* call 0x3d76 */
  case 0x3834:
    KG_T(0x3834) R[0]=(R[0]&0xffff0000UL)|((0x2dcUL)&0xffffUL); /* mov ax, 0x2dc */
    KG_T(0x3837) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3838) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3839) ; /* nop  */
    KG_T(0x383a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x383b) PUSH16(0x383eUL); { IP=0x386c; return 1; } /* call 0x386c */
  case 0x383e:
    KG_T(0x383e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3840) WB(SB[3]+0x5723UL,(R[0]&0xffUL)); /* mov bds:[0x5723], al */
    KG_T(0x3843) WB(SB[3]+0x6674UL,(R[0]&0xffUL)); /* mov bds:[0x6674], al */
    KG_T(0x3846) WB(SB[3]+0x6e9bUL,0x4cUL); /* mov bds:[0x6e9b], 0x4c */
    KG_T(0x384b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x384c:
    KG_T(0x384c) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3850) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x64UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x64 */
    KG_T(0x3854) if (!ZF) { IP=0x385a; return 1; } /* jcc 0x385a */
    KG_T(0x3856) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x3858) { IP=0x385c; return 1; } /* jmp 0x385c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_26(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x385a:
    KG_T(0x385a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0x385c:
    KG_T(0x385c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x386c:
    KG_T(0x386c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x386d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x386f) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x3872) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3873) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3874) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x63UL); /* mov wss:[bp+0xfffc], 0x63 */
    KG_T(0x3879) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x387c) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7e */
    KG_T(0x3880) if (ZF) goto L_3885; /* jcc 0x3885 */
    KG_T(0x3882) goto L_39f8; /* jmp 0x39f8 */
 L_3885:
    KG_T(0x3885) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x3889) t=(R[0]&0xffffUL); v=0xbUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xb */
    KG_T(0x388c) t=(R[0]&0xffffUL); v=0x15UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x15 */
    KG_T(0x388f) if ((!CF&&!ZF)) goto L_38df; /* jcc 0x38df */
    KG_T(0x3891) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x3893) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x3894) IP=(unsigned)RW(SB[1]+((R[3]+0x3899UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x3899] */
  case 0x38c5:
    KG_T(0x38c5) WB(SB[3]+0x63f0UL,0x1UL); /* mov bds:[0x63f0], 0x1 */
    KG_T(0x38ca) WB(SB[3]+0x6e9aUL,0x3UL); /* mov bds:[0x6e9a], 0x3 */
    KG_T(0x38cf) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
 L_38d4:
    KG_T(0x38d4) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff6] */
    KG_T(0x38d7) R[6]=(R[6]&0xffff0000UL)|((0x2d0UL)&0xffffUL); /* mov si, 0x2d0 */
 L_38da:
    KG_T(0x38da) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x38db) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x38dc) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x38dd) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x38de) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
  case 0x38df: L_38df:
    KG_T(0x38df) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x63UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffc], 0x63 */
    KG_T(0x38e3) if (!ZF) goto L_38e8; /* jcc 0x38e8 */
    KG_T(0x38e5) goto L_39f8; /* jmp 0x39f8 */
 L_38e8:
    KG_T(0x38e8) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x7eUL); /* mov bss:[bp+0xfff9], 0x7e */
 L_38ec:
    KG_T(0x38ec) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x38ef) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0x38f2) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x38f4) if (!ZF) goto L_38f9; /* jcc 0x38f9 */
    KG_T(0x38f6) goto L_39eb; /* jmp 0x39eb */
 L_38f9:
    KG_T(0x38f9) u=(RW(SB[3]+0x6634UL)+1)&0xffffUL; WW(SB[3]+0x6634UL,u); /* inc wds:[0x6634] */
    KG_T(0x38fd) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3901) WB(SB[0]+((R[3])&0xffffUL),0x37UL); /* mov bes:[bx], 0x37 */
    KG_T(0x3905) goto L_38ec; /* jmp 0x38ec */
  case 0x3907:
    KG_T(0x3907) WB(SB[3]+0x63f0UL,0x2UL); /* mov bds:[0x63f0], 0x2 */
    KG_T(0x390c) WB(SB[3]+0x6e9aUL,0x1UL); /* mov bds:[0x6e9a], 0x1 */
    KG_T(0x3911) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x7UL); /* mov wss:[bp+0xfffc], 0x7 */
    KG_T(0x3916) goto L_3938; /* jmp 0x3938 */
  case 0x3918:
    KG_T(0x3918) WB(SB[3]+0x63f0UL,0x3UL); /* mov bds:[0x63f0], 0x3 */
    KG_T(0x391d) WB(SB[3]+0x6e9aUL,0x5UL); /* mov bds:[0x6e9a], 0x5 */
    KG_T(0x3922) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x3927) goto L_38d4; /* jmp 0x38d4 */
  case 0x3929:
    KG_T(0x3929) WB(SB[3]+0x63f0UL,0x1UL); /* mov bds:[0x63f0], 0x1 */
    KG_T(0x392e) WB(SB[3]+0x6e9aUL,0x3UL); /* mov bds:[0x6e9a], 0x3 */
    KG_T(0x3933) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
 L_3938:
    KG_T(0x3938) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff6] */
    KG_T(0x393b) R[6]=(R[6]&0xffff0000UL)|((0x2d6UL)&0xffffUL); /* mov si, 0x2d6 */
    KG_T(0x393e) goto L_38da; /* jmp 0x38da */
  case 0x3940:
    KG_T(0x3940) WB(SB[3]+0x6e9aUL,0x1UL); /* mov bds:[0x6e9a], 0x1 */
 L_3945:
    KG_T(0x3945) WB(SB[3]+0x63f0UL,0x0UL); /* mov bds:[0x63f0], 0x0 */
    KG_T(0x394a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x394d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x394e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x394f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x3952) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3953) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3954) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3957) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0x395b) ; /* nop  */
    KG_T(0x395c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x395d) PUSH16(0x3960UL); { IP=0x3e04; return 1; } /* call 0x3e04 */
  case 0x3960:
    KG_T(0x3960) goto L_38df; /* jmp 0x38df */
  case 0x3963:
    KG_T(0x3963) WB(SB[3]+0x6e9aUL,0x2UL); /* mov bds:[0x6e9a], 0x2 */
    KG_T(0x3968) goto L_3945; /* jmp 0x3945 */
  case 0x396a:
    KG_T(0x396a) WB(SB[3]+0x6e9aUL,0x3UL); /* mov bds:[0x6e9a], 0x3 */
    KG_T(0x396f) goto L_3945; /* jmp 0x3945 */
  case 0x3971:
    KG_T(0x3971) WB(SB[3]+0x6e9aUL,0x4UL); /* mov bds:[0x6e9a], 0x4 */
    KG_T(0x3976) goto L_3945; /* jmp 0x3945 */
  case 0x3978:
    KG_T(0x3978) WB(SB[3]+0x6e9aUL,0x5UL); /* mov bds:[0x6e9a], 0x5 */
    KG_T(0x397d) goto L_3945; /* jmp 0x3945 */
  case 0x397f:
    KG_T(0x397f) WB(SB[3]+0x6e9aUL,0x6UL); /* mov bds:[0x6e9a], 0x6 */
    KG_T(0x3984) goto L_3945; /* jmp 0x3945 */
  case 0x3986:
    KG_T(0x3986) WB(SB[3]+0x6e9aUL,0x7UL); /* mov bds:[0x6e9a], 0x7 */
    KG_T(0x398b) goto L_3945; /* jmp 0x3945 */
  case 0x398d:
    KG_T(0x398d) WB(SB[3]+0x6e9aUL,0x8UL); /* mov bds:[0x6e9a], 0x8 */
    KG_T(0x3992) goto L_3945; /* jmp 0x3945 */
  case 0x3994:
    KG_T(0x3994) WB(SB[3]+0x6e9aUL,0x9UL); /* mov bds:[0x6e9a], 0x9 */
    KG_T(0x3999) goto L_3945; /* jmp 0x3945 */
  case 0x399b:
    KG_T(0x399b) u=(RB(SB[3]+0x6674UL))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x6674], 0x2 */
    KG_T(0x39a0) if (!ZF) goto L_39b1; /* jcc 0x39b1 */
    KG_T(0x39a2) WB(SB[3]+0x6674UL,0x2UL); /* mov bds:[0x6674], 0x2 */
    KG_T(0x39a7) goto L_3aa0; /* jmp 0x3aa0 */
  case 0x39aa:
    KG_T(0x39aa) u=(RB(SB[3]+0x6674UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x6674], 0x1 */
    KG_T(0x39af) if (ZF) goto L_39b9; /* jcc 0x39b9 */
 L_39b1:
    KG_T(0x39b1) u=(RB(SB[3]+0x6674UL))|(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x6674UL,u); /* or bds:[0x6674], 0x4 */
    KG_T(0x39b6) goto L_3aa0; /* jmp 0x3aa0 */
 L_39b9:
    KG_T(0x39b9) WB(SB[3]+0x6674UL,0x1UL); /* mov bds:[0x6674], 0x1 */
    KG_T(0x39be) goto L_3aa0; /* jmp 0x3aa0 */
  case 0x39c1:
    KG_T(0x39c1) WB(SB[3]+0x6674UL,0x12UL); /* mov bds:[0x6674], 0x12 */
    KG_T(0x39c6) goto L_38df; /* jmp 0x38df */
  case 0x39c9:
    KG_T(0x39c9) WB(SB[3]+0x6674UL,0x22UL); /* mov bds:[0x6674], 0x22 */
    KG_T(0x39ce) goto L_38df; /* jmp 0x38df */
  case 0x39d1:
    KG_T(0x39d1) WB(SB[3]+0x6674UL,0x82UL); /* mov bds:[0x6674], 0x82 */
    KG_T(0x39d6) goto L_38df; /* jmp 0x38df */
  case 0x39d9:
    KG_T(0x39d9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x39dc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0x39e0) WB(SB[3]+0x6e9bUL,(R[0]&0xffUL)); /* mov bds:[0x6e9b], al */
    KG_T(0x39e3) u=(RB(SB[3]+0x6e9bUL))|(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x6e9bUL,u); /* or bds:[0x6e9b], 0x80 */
    KG_T(0x39e8) goto L_3aa0; /* jmp 0x3aa0 */
 L_39eb:
    KG_T(0x39eb) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x39ee) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x39ef) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x39f0) ; /* nop  */
    KG_T(0x39f1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x39f2) PUSH16(0x39f5UL); { IP=0x3c8c; return 1; } /* call 0x3c8c */
  case 0x39f5:
    KG_T(0x39f5) goto L_3aa0; /* jmp 0x3aa0 */
 L_39f8:
    KG_T(0x39f8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59a2UL))&0xffffUL); /* mov ax, wds:[0x59a2] */
    KG_T(0x39fb) u=((R[0]&0xffffUL))|(RW(SB[3]+0x59a0UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x59a0] */
    KG_T(0x39ff) if (!ZF) goto L_3a10; /* jcc 0x3a10 */
    KG_T(0x3a01) R[0]=(R[0]&0xffff0000UL)|((0x2caUL)&0xffffUL); /* mov ax, 0x2ca */
    KG_T(0x3a04) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3a05) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3a06) R[0]=(R[0]&0xffff0000UL)|((0x59a0UL)&0xffffUL); /* mov ax, 0x59a0 */
    KG_T(0x3a09) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3a0a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3a0b) ; /* nop  */
    KG_T(0x3a0c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3a0d) PUSH16(0x3a10UL); { IP=0x3d76; return 1; } /* call 0x3d76 */
  case 0x3a10: L_3a10:
    KG_T(0x3a10) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6634UL))&0xffffUL); /* mov ax, wds:[0x6634] */
    KG_T(0x3a13) t=(R[0]&0xffffUL); v=0x2bUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2b */
    KG_T(0x3a16) t=(R[0]&0xffffUL); v=0x6fc6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6fc6 */
    KG_T(0x3a19) if (CF) goto L_3a2d; /* jcc 0x3a2d */
    KG_T(0x3a1b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xffff], 0x7c */
    KG_T(0x3a1f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0x3a22) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3a23) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3a24) ; /* nop  */
    KG_T(0x3a25) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3a26) PUSH16(0x3a29UL); { IP=0x3b9a; return 1; } /* call 0x3b9a */
  case 0x3a29:
    KG_T(0x3a29) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3a2b) goto L_3aa2; /* jmp 0x3aa2 */
 L_3a2d:
    KG_T(0x3a2d) u=(RW(SB[3]+0x6634UL)+1)&0xffffUL; WW(SB[3]+0x6634UL,u); /* inc wds:[0x6634] */
    KG_T(0x3a31) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3a35) WB(SB[0]+((R[3])&0xffffUL),0x84UL); /* mov bes:[bx], 0x84 */
    KG_T(0x3a39) u=(RW(SB[3]+0x6634UL)+1)&0xffffUL; WW(SB[3]+0x6634UL,u); /* inc wds:[0x6634] */
    KG_T(0x3a3d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x3a40) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x3a43) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x3a46) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3a4a) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3a4d) u=(RW(SB[3]+0x6634UL)+1)&0xffffUL; WW(SB[3]+0x6634UL,u); /* inc wds:[0x6634] */
    KG_T(0x3a51) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x3a54) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x3] */
    KG_T(0x3a58) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov cx, es */
    KG_T(0x3a5a) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3a5e) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3a61) u=(RW(SB[3]+0x6634UL)+1)&0xffffUL; WW(SB[3]+0x6634UL,u); /* inc wds:[0x6634] */
    KG_T(0x3a65) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3a67) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0x3a6b) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3a6f) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3a72) u=(RW(SB[3]+0x6634UL)+1)&0xffffUL; WW(SB[3]+0x6634UL,u); /* inc wds:[0x6634] */
    KG_T(0x3a76) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3a78) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x5] */
    KG_T(0x3a7c) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3a80) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3a83) u=(RW(SB[3]+0x6634UL)+1)&0xffffUL; WW(SB[3]+0x6634UL,u); /* inc wds:[0x6634] */
    KG_T(0x3a87) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3a89) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x3a8d) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3a91) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3a94) u=(RW(SB[3]+0x6634UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x6634UL,u); /* inc wds:[0x6634] */
    KG_T(0x3a98) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3a9c) WB(SB[0]+((R[3])&0xffffUL),0x84UL); /* mov bes:[bx], 0x84 */
  case 0x3aa0: L_3aa0:
    KG_T(0x3aa0) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_3aa2:
    KG_T(0x3aa2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3aa3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3aa4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3aa6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3aa7) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3aaa:
    KG_T(0x3aaa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3aab) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3aad) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x3ab0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3ab1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3ab2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59a2UL))&0xffffUL); /* mov ax, wds:[0x59a2] */
    KG_T(0x3ab5) u=((R[0]&0xffffUL))|(RW(SB[3]+0x59a0UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x59a0] */
    KG_T(0x3ab9) if (!ZF) goto L_3aca; /* jcc 0x3aca */
    KG_T(0x3abb) R[0]=(R[0]&0xffff0000UL)|((0x2caUL)&0xffffUL); /* mov ax, 0x2ca */
    KG_T(0x3abe) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3abf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3ac0) R[0]=(R[0]&0xffff0000UL)|((0x59a0UL)&0xffffUL); /* mov ax, 0x59a0 */
    KG_T(0x3ac3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3ac4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3ac5) ; /* nop  */
    KG_T(0x3ac6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3ac7) PUSH16(0x3acaUL); { IP=0x3d76; return 1; } /* call 0x3d76 */
  case 0x3aca: L_3aca:
    KG_T(0x3aca) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3acd) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3acf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3ad2) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6634UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x6634] */
    KG_T(0x3ad6) t=(R[0]&0xffffUL); v=0x25UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x25 */
    KG_T(0x3ad9) t=(R[0]&0xffffUL); v=0x6fc6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6fc6 */
    KG_T(0x3adc) if (CF) { IP=0x3af1; return 1; } /* jcc 0x3af1 */
    KG_T(0x3ade) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xfff7], 0x7c */
    KG_T(0x3ae2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff7UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff7] */
    KG_T(0x3ae5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3ae6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3ae7) ; /* nop  */
    KG_T(0x3ae8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3ae9) PUSH16(0x3aecUL); { IP=0x3b9a; return 1; } /* call 0x3b9a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_27(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3aec:
    KG_T(0x3aec) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3aee) goto L_3b91; /* jmp 0x3b91 */
  case 0x3af1:
    KG_T(0x3af1) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x3af3) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff2], bx */
    KG_T(0x3af6) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x3af9) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3afa) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3afb) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3afd) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x3b00) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3b02) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3b05) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x3b07) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x3b08) u=((R[3]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x3b09) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff8], bx */
    KG_T(0x3b0c) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
    KG_T(0x3b0f) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x3b10) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3b11) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x3b12) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x3b13) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5723UL))&0xffUL); /* mov al, bds:[0x5723] */
    KG_T(0x3b16) ; /* nop  */
    KG_T(0x3b17) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3b18) PUSH16(0x3b1bUL); { IP=0x483e; return 1; } /* call 0x483e */
  case 0x3b1b:
    KG_T(0x3b1b) u=(RB(SB[3]+0x6674UL))&(0x2UL); ZF=(u)==0; /* test bds:[0x6674], 0x2 */
    KG_T(0x3b20) if (ZF) goto L_3b37; /* jcc 0x3b37 */
    KG_T(0x3b22) u=(RB(SB[3]+0x6674UL))&(0x4UL); ZF=(u)==0; /* test bds:[0x6674], 0x4 */
    KG_T(0x3b27) if (ZF) goto L_3b4a; /* jcc 0x3b4a */
    KG_T(0x3b29) u=(RW(SB[3]+0x6634UL)+1)&0xffffUL; WW(SB[3]+0x6634UL,u); /* inc wds:[0x6634] */
    KG_T(0x3b2d) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3b31) WB(SB[0]+((R[3])&0xffffUL),0x5aUL); /* mov bes:[bx], 0x5a */
    KG_T(0x3b35) goto L_3b4a; /* jmp 0x3b4a */
 L_3b37:
    KG_T(0x3b37) u=(RB(SB[3]+0x6674UL))&(0x1UL); ZF=(u)==0; /* test bds:[0x6674], 0x1 */
    KG_T(0x3b3c) if (ZF) goto L_3b4a; /* jcc 0x3b4a */
    KG_T(0x3b3e) u=(RW(SB[3]+0x6634UL)+1)&0xffffUL; WW(SB[3]+0x6634UL,u); /* inc wds:[0x6634] */
    KG_T(0x3b42) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3b46) WB(SB[0]+((R[3])&0xffffUL),0x59UL); /* mov bes:[bx], 0x59 */
 L_3b4a:
    KG_T(0x3b4a) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], di */
    KG_T(0x3b4d) if ((CF||ZF)) goto L_3b7f; /* jcc 0x3b7f */
    KG_T(0x3b4f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x3b52) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x3b54) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
 L_3b57:
    KG_T(0x3b57) u=(RB(SB[3]+0x6674UL))&(0x2UL); ZF=(u)==0; /* test bds:[0x6674], 0x2 */
    KG_T(0x3b5c) if (ZF) goto L_3b67; /* jcc 0x3b67 */
    KG_T(0x3b5e) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x3b61) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x59UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x59 */
    KG_T(0x3b65) if (ZF) goto L_3b78; /* jcc 0x3b78 */
 L_3b67:
    KG_T(0x3b67) u=(RW(SB[3]+0x6634UL)+1)&0xffffUL; WW(SB[3]+0x6634UL,u); /* inc wds:[0x6634] */
    KG_T(0x3b6b) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x3b6e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x3b71) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3b75) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_3b78:
    KG_T(0x3b78) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3b79) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3b7b) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0x3b7d) if (CF) goto L_3b57; /* jcc 0x3b57 */
 L_3b7f:
    KG_T(0x3b7f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3b81) WB(SB[3]+0x5723UL,(R[0]&0xffUL)); /* mov bds:[0x5723], al */
    KG_T(0x3b84) WB(SB[3]+0x6674UL,(R[0]&0xffUL)); /* mov bds:[0x6674], al */
    KG_T(0x3b87) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x3b89) WW(SB[3]+0x59a2UL,(R[0]&0xffffUL)); /* mov wds:[0x59a2], ax */
    KG_T(0x3b8c) WW(SB[3]+0x59a0UL,(R[0]&0xffffUL)); /* mov wds:[0x59a0], ax */
    KG_T(0x3b8f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_3b91:
    KG_T(0x3b91) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3b92) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3b93) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3b95) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3b96) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3b9a:
    KG_T(0x3b9a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3b9b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3b9d) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x3ba0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3ba1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3ba2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3ba5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3ba7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3baa) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7d */
    KG_T(0x3bad) if (!ZF) goto L_3bb2; /* jcc 0x3bb2 */
    KG_T(0x3baf) goto L_3c3f; /* jmp 0x3c3f */
 L_3bb2:
    KG_T(0x3bb2) if ((CF||ZF)) goto L_3bb7; /* jcc 0x3bb7 */
    KG_T(0x3bb4) goto L_3c84; /* jmp 0x3c84 */
 L_3bb7:
    KG_T(0x3bb7) t=(R[0]&0xffUL); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2a */
    KG_T(0x3bb9) if (ZF) goto L_3bd6; /* jcc 0x3bd6 */
    KG_T(0x3bbb) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x3bbd) if (ZF) goto L_3be7; /* jcc 0x3be7 */
    KG_T(0x3bbf) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x3bc1) if (ZF) goto L_3bf8; /* jcc 0x3bf8 */
    KG_T(0x3bc3) t=(R[0]&0xffUL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x12 */
    KG_T(0x3bc5) if (ZF) goto L_3bff; /* jcc 0x3bff */
    KG_T(0x3bc7) t=(R[0]&0xffUL); v=0x1dUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1d */
    KG_T(0x3bc9) if (ZF) goto L_3c10; /* jcc 0x3c10 */
    KG_T(0x3bcb) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x3bcd) if (ZF) goto L_3c1c; /* jcc 0x3c1c */
    KG_T(0x3bcf) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x3bd1) if (ZF) goto L_3c28; /* jcc 0x3c28 */
    KG_T(0x3bd3) goto L_3c84; /* jmp 0x3c84 */
 L_3bd6:
    KG_T(0x3bd6) WB(SB[3]+0x63f0UL,0x3UL); /* mov bds:[0x63f0], 0x3 */
    KG_T(0x3bdb) WB(SB[3]+0x6e9aUL,0x5UL); /* mov bds:[0x6e9a], 0x5 */
    KG_T(0x3be0) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x3be5) goto L_3c37; /* jmp 0x3c37 */
 L_3be7:
    KG_T(0x3be7) WB(SB[3]+0x63f0UL,0x1UL); /* mov bds:[0x63f0], 0x1 */
    KG_T(0x3bec) WB(SB[3]+0x6e9aUL,0x3UL); /* mov bds:[0x6e9a], 0x3 */
    KG_T(0x3bf1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x3UL); /* mov wss:[bp+0xfffe], 0x3 */
    KG_T(0x3bf6) goto L_3c4e; /* jmp 0x3c4e */
 L_3bf8:
    KG_T(0x3bf8) WB(SB[3]+0x63f0UL,0x2UL); /* mov bds:[0x63f0], 0x2 */
    KG_T(0x3bfd) goto L_3c21; /* jmp 0x3c21 */
 L_3bff:
    KG_T(0x3bff) WB(SB[3]+0x63f0UL,0x2UL); /* mov bds:[0x63f0], 0x2 */
    KG_T(0x3c04) WB(SB[3]+0x6e9aUL,0x3UL); /* mov bds:[0x6e9a], 0x3 */
 L_3c09:
    KG_T(0x3c09) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x7UL); /* mov wss:[bp+0xfffe], 0x7 */
    KG_T(0x3c0e) goto L_3c4e; /* jmp 0x3c4e */
 L_3c10:
    KG_T(0x3c10) WB(SB[3]+0x63f0UL,0x1UL); /* mov bds:[0x63f0], 0x1 */
    KG_T(0x3c15) WB(SB[3]+0x6e9aUL,0x3UL); /* mov bds:[0x6e9a], 0x3 */
    KG_T(0x3c1a) goto L_3c49; /* jmp 0x3c49 */
 L_3c1c:
    KG_T(0x3c1c) WB(SB[3]+0x63f0UL,0x5UL); /* mov bds:[0x63f0], 0x5 */
 L_3c21:
    KG_T(0x3c21) WB(SB[3]+0x6e9aUL,0x4UL); /* mov bds:[0x6e9a], 0x4 */
    KG_T(0x3c26) goto L_3c09; /* jmp 0x3c09 */
 L_3c28:
    KG_T(0x3c28) WB(SB[3]+0x63f0UL,0x3UL); /* mov bds:[0x63f0], 0x3 */
    KG_T(0x3c2d) WB(SB[3]+0x6e9aUL,0x5UL); /* mov bds:[0x6e9a], 0x5 */
    KG_T(0x3c32) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
 L_3c37:
    KG_T(0x3c37) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff8] */
    KG_T(0x3c3a) R[6]=(R[6]&0xffff0000UL)|((0x2d0UL)&0xffffUL); /* mov si, 0x2d0 */
    KG_T(0x3c3d) goto L_3c54; /* jmp 0x3c54 */
 L_3c3f:
    KG_T(0x3c3f) WB(SB[3]+0x63f0UL,0x2UL); /* mov bds:[0x63f0], 0x2 */
    KG_T(0x3c44) WB(SB[3]+0x6e9aUL,0x4UL); /* mov bds:[0x6e9a], 0x4 */
 L_3c49:
    KG_T(0x3c49) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
 L_3c4e:
    KG_T(0x3c4e) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff8] */
    KG_T(0x3c51) R[6]=(R[6]&0xffff0000UL)|((0x2d6UL)&0xffffUL); /* mov si, 0x2d6 */
 L_3c54:
    KG_T(0x3c54) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3c55) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3c56) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3c57) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3c58) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3c59) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3c5c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3c5f) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x3c62) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x3c65) goto L_3c73; /* jmp 0x3c73 */
 L_3c67:
    KG_T(0x3c67) u=(RW(SB[3]+0x6634UL)+1)&0xffffUL; WW(SB[3]+0x6634UL,u); /* inc wds:[0x6634] */
    KG_T(0x3c6b) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x6634] */
    KG_T(0x3c6f) WB(SB[0]+((R[6])&0xffffUL),0x37UL); /* mov bes:[si], 0x37 */
 L_3c73:
    KG_T(0x3c73) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x3c75) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x3c76) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x3c78) if (!ZF) goto L_3c67; /* jcc 0x3c67 */
    KG_T(0x3c7a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0x3c7d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3c7e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3c7f) ; /* nop  */
    KG_T(0x3c80) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3c81) PUSH16(0x3c84UL); goto L_3c8c; /* call 0x3c8c */
  case 0x3c84: L_3c84:
    KG_T(0x3c84) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3c85) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3c86) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3c88) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3c89) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3c8c: L_3c8c:
    KG_T(0x3c8c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3c8d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3c8f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3c90) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3c91) R[0]=(R[0]&0xffff0000UL)|((0x6e92UL)&0xffffUL); /* mov ax, 0x6e92 */
    KG_T(0x3c94) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x3c96) t=(R[0]&0xffffUL); v=RW(SB[3]+0x59a0UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x59a0] */
    KG_T(0x3c9a) if (!ZF) goto L_3ccf; /* jcc 0x3ccf */
    KG_T(0x3c9c) t=(R[1]&0xffffUL); v=RW(SB[3]+0x59a2UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, wds:[0x59a2] */
    KG_T(0x3ca0) if (!ZF) goto L_3ccf; /* jcc 0x3ccf */
    KG_T(0x3ca2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3ca5) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x3caa) if (!ZF) goto L_3ccf; /* jcc 0x3ccf */
    KG_T(0x3cac) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3cad) WW(SB[3]+0x6634UL,(R[0]&0xffffUL)); /* mov wds:[0x6634], ax */
    KG_T(0x3cb0) WW(SB[3]+0x6636UL,(unsigned long)SR[3]); /* mov wds:[0x6636], ds */
    KG_T(0x3cb4) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x1], 0x0 */
    KG_T(0x3cb9) if (ZF) goto L_3ccf; /* jcc 0x3ccf */
    KG_T(0x3cbb) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x2], 0x0 */
    KG_T(0x3cc0) if (!ZF) goto L_3ccf; /* jcc 0x3ccf */
    KG_T(0x3cc2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x3cc6) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x3cca) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x1], 0x0 */
 L_3ccf:
    KG_T(0x3ccf) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3cd2) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x3cd7) if (!ZF) goto L_3cef; /* jcc 0x3cef */
    KG_T(0x3cd9) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x56UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x56 */
    KG_T(0x3cdd) if (!ZF) goto L_3ce4; /* jcc 0x3ce4 */
    KG_T(0x3cdf) WB(SB[3]+0x63f0UL,0x2UL); /* mov bds:[0x63f0], 0x2 */
 L_3ce4:
    KG_T(0x3ce4) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x55UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x55 */
    KG_T(0x3ce8) if (!ZF) goto L_3cef; /* jcc 0x3cef */
    KG_T(0x3cea) WB(SB[3]+0x63f0UL,0x1UL); /* mov bds:[0x63f0], 0x1 */
 L_3cef:
    KG_T(0x3cef) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x3cf0) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x3cf1) R[0]=(R[0]&0xffff0000UL)|((0x59a0UL)&0xffffUL); /* mov ax, 0x59a0 */
    KG_T(0x3cf4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3cf5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3cf6) ; /* nop  */
    KG_T(0x3cf7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3cf8) PUSH16(0x3cfbUL); { IP=0x3d76; return 1; } /* call 0x3d76 */
  case 0x3cfb:
    KG_T(0x3cfb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3cfe) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x56UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x56 */
    KG_T(0x3d02) if (ZF) goto L_3d0a; /* jcc 0x3d0a */
    KG_T(0x3d04) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x55UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x55 */
    KG_T(0x3d08) if (!ZF) goto L_3d6e; /* jcc 0x3d6e */
 L_3d0a:
    KG_T(0x3d0a) R[0]=(R[0]&0xffff0000UL)|((0x6e92UL)&0xffffUL); /* mov ax, 0x6e92 */
    KG_T(0x3d0d) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x3d0f) t=(R[0]&0xffffUL); v=RW(SB[3]+0x59a0UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x59a0] */
    KG_T(0x3d13) if (!ZF) goto L_3d1b; /* jcc 0x3d1b */
    KG_T(0x3d15) t=(R[1]&0xffffUL); v=RW(SB[3]+0x59a2UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, wds:[0x59a2] */
    KG_T(0x3d19) if (ZF) goto L_3d6e; /* jcc 0x3d6e */
 L_3d1b:
    KG_T(0x3d1b) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x3d1d) WB(SB[3]+0x4694UL,(R[0]&0xffUL)); /* mov bds:[0x4694], al */
    KG_T(0x3d20) WB(SB[3]+0x6e9cUL,(R[0]&0xffUL)); /* mov bds:[0x6e9c], al */
    KG_T(0x3d23) t=RW(SB[3]+0x59a0UL); v=RW(SB[3]+((0x59a0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x59a0] */
    KG_T(0x3d27) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x4], 0x0 */
    KG_T(0x3d2c) u=(RW(SB[3]+0x6634UL)+1)&0xffffUL; WW(SB[3]+0x6634UL,u); /* inc wds:[0x6634] */
    KG_T(0x3d30) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3d34) WB(SB[0]+((R[3])&0xffffUL),0x64UL); /* mov bes:[bx], 0x64 */
    KG_T(0x3d38) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6634UL))&0xffffUL); /* mov ax, wds:[0x6634] */
    KG_T(0x3d3b) t=(R[0]&0xffffUL); v=0x6e91UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x6e91 */
    KG_T(0x3d3e) WW(SB[3]+0x63bcUL,(R[0]&0xffffUL)); /* mov wds:[0x63bc], ax */
    KG_T(0x3d41) WW(SB[3]+0x63b0UL,(R[0]&0xffffUL)); /* mov wds:[0x63b0], ax */
    KG_T(0x3d44) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3d47) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], 0x0 */
    KG_T(0x3d4c) if (!ZF) goto L_3d56; /* jcc 0x3d56 */
    KG_T(0x3d4e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x3d52) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
 L_3d56:
    KG_T(0x3d56) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3d59) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x1], 0x0 */
    KG_T(0x3d5e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x3d60) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3d61) R[7]=(R[7]&0xffff0000UL)|((0x6628UL)&0xffffUL); /* mov di, 0x6628 */
    KG_T(0x3d64) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x3d66) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3d67) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3d68) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x3d6a) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3d6b) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3d6c) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3d6d) POP16(t); LSEG(3,t); /* pop ds */
 L_3d6e:
    KG_T(0x3d6e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3d6f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3d70) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3d72) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3d73) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_28(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3d76:
    KG_T(0x3d76) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3d77) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3d79) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3d7a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x3d7d) u=(RW(SB[3]+0x6634UL)+1)&0xffffUL; WW(SB[3]+0x6634UL,u); /* inc wds:[0x6634] */
    KG_T(0x3d81) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x3d84) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x3d87) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3d8b) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3d8e) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3d92) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x54 */
    KG_T(0x3d96) if (!ZF) goto L_3da8; /* jcc 0x3da8 */
    KG_T(0x3d98) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x3d9a) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x3d9c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3d9f) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x3da2) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0x3da6) goto L_3dfd; /* jmp 0x3dfd */
 L_3da8:
    KG_T(0x3da8) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x3daa) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x3dac) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3daf) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x3db2) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0x3db6) u=(RW(SB[3]+0x6634UL)+1)&0xffffUL; WW(SB[3]+0x6634UL,u); /* inc wds:[0x6634] */
    KG_T(0x3dba) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x3dbd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x3dc1) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov cx, es */
    KG_T(0x3dc3) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3dc7) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3dca) u=(RW(SB[3]+0x6634UL)+1)&0xffffUL; WW(SB[3]+0x6634UL,u); /* inc wds:[0x6634] */
    KG_T(0x3dce) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3dd0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x5] */
    KG_T(0x3dd4) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3dd8) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3ddb) u=(RW(SB[3]+0x6634UL)+1)&0xffffUL; WW(SB[3]+0x6634UL,u); /* inc wds:[0x6634] */
    KG_T(0x3ddf) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3de1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x1] */
    KG_T(0x3de5) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3de9) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3dec) u=(RW(SB[3]+0x6634UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x6634UL,u); /* inc wds:[0x6634] */
    KG_T(0x3df0) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3df2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0x3df6) t=RW(SB[3]+0x6634UL); v=RW(SB[3]+((0x6634UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x6634] */
    KG_T(0x3dfa) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_3dfd:
    KG_T(0x3dfd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3dfe) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3e00) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3e01) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x3e04:
    KG_T(0x3e04) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3e05) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3e07) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3e08) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3e09) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3e0b) t=(R[0]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x30 */
    KG_T(0x3e0e) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x3e11) if ((!CF&&!ZF)) goto L_3e63; /* jcc 0x3e63 */
    KG_T(0x3e13) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x3e15) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x3e16) IP=(unsigned)RW(SB[1]+((R[3]+0x3e1bUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x3e1b] */
  case 0x3e27:
    KG_T(0x3e27) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3e2a) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x3e2f) R[6]=(R[6]&0xffff0000UL)|((0x2d0UL)&0xffffUL); /* mov si, 0x2d0 */
    KG_T(0x3e32) goto L_3e5d; /* jmp 0x3e5d */
  case 0x3e34:
    KG_T(0x3e34) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3e37) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x3e3c) goto L_3e5a; /* jmp 0x3e5a */
  case 0x3e3e:
    KG_T(0x3e3e) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3e41) WW(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov wes:[bx], 0x1 */
    KG_T(0x3e46) goto L_3e5a; /* jmp 0x3e5a */
  case 0x3e48:
    KG_T(0x3e48) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3e4b) WW(SB[0]+((R[3])&0xffffUL),0x3UL); /* mov wes:[bx], 0x3 */
    KG_T(0x3e50) goto L_3e5a; /* jmp 0x3e5a */
  case 0x3e52:
    KG_T(0x3e52) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3e55) WW(SB[0]+((R[3])&0xffffUL),0x7UL); /* mov wes:[bx], 0x7 */
 L_3e5a:
    KG_T(0x3e5a) R[6]=(R[6]&0xffff0000UL)|((0x2d6UL)&0xffffUL); /* mov si, 0x2d6 */
 L_3e5d:
    KG_T(0x3e5d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x3e60) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3e61) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3e62) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
 L_3e63:
    KG_T(0x3e63) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3e64) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3e65) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3e67) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3e68) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x3e6c:
    KG_T(0x3e6c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3e6d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3e6f) t=(R[4]&0xffffUL); v=0x16aUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x16a */
    KG_T(0x3e73) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3e74) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3e75) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3e77) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x3e7a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x3e7d) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x3e80) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
    KG_T(0x3e83) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x3e86) u=((R[1]&0xffUL))^((R[1]&0xffUL)); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* xor cl, cl */
    KG_T(0x3e88) WB(SB[3]+0x6638UL,(R[1]&0xffUL)); /* mov bds:[0x6638], cl */
    KG_T(0x3e8c) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfffd], cl */
    KG_T(0x3e8f) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x3e91) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x3e94) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe8], di */
    KG_T(0x3e97) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x3e9a) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffea], di */
    KG_T(0x3e9d) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffee], di */
    KG_T(0x3ea0) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe6], di */
    KG_T(0x3ea3) ; /* nop  */
    KG_T(0x3ea4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3ea5) PUSH16(0x3ea8UL); { IP=0x14d0; return 1; } /* call 0x14d0 */
  case 0x3ea8:
    KG_T(0x3ea8) u=(RB(SB[3]+0x5a48UL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x5a48], 0x8 */
    KG_T(0x3ead) if (ZF) goto L_3eb2; /* jcc 0x3eb2 */
    KG_T(0x3eaf) { IP=0x4825; return 1; } /* jmp 0x4825 */
 L_3eb2:
    KG_T(0x3eb2) t=RB(SB[3]+0x6e98UL); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6e98], 0x49 */
    KG_T(0x3eb7) if (ZF) goto L_3ec6; /* jcc 0x3ec6 */
    KG_T(0x3eb9) WW(SB[3]+0x59a4UL,0x12UL); /* mov wds:[0x59a4], 0x12 */
    KG_T(0x3ebf) WB(SB[3]+0x661aUL,0x4cUL); /* mov bds:[0x661a], 0x4c */
    KG_T(0x3ec4) goto L_3ed9; /* jmp 0x3ed9 */
 L_3ec6:
    KG_T(0x3ec6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x6e9aUL))&0xffUL); /* mov al, bds:[0x6e9a] */
    KG_T(0x3ec9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3ecb) t=(R[0]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xe */
    KG_T(0x3ece) WW(SB[3]+0x59a4UL,(R[0]&0xffffUL)); /* mov wds:[0x59a4], ax */
    KG_T(0x3ed1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x6e9bUL))&0xffUL); /* mov al, bds:[0x6e9b] */
    KG_T(0x3ed4) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0x3ed6) WB(SB[3]+0x661aUL,(R[0]&0xffUL)); /* mov bds:[0x661a], al */
 L_3ed9:
    KG_T(0x3ed9) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe2] */
    KG_T(0x3edc) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3edd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3ede) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x63b0UL))&0xffffUL); /* mov ax, wds:[0x63b0] */
    KG_T(0x3ee1) t=(R[0]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x6 */
    KG_T(0x3ee4) ; /* nop  */
    KG_T(0x3ee5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3ee6) PUSH16(0x3ee9UL); { IP=0x1d28; return 1; } /* call 0x1d28 */
  case 0x3ee9:
    KG_T(0x3ee9) t=RB(SB[2]+((R[5]+0xffe2UL)&0xffffUL)); v=0x37UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffe2], 0x37 */
    KG_T(0x3eed) if (!ZF) goto L_3ef3; /* jcc 0x3ef3 */
    KG_T(0x3eef) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3ef1) goto L_3ef5; /* jmp 0x3ef5 */
 L_3ef3:
    KG_T(0x3ef3) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_3ef5:
    KG_T(0x3ef5) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0x3ef8) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0xcUL); /* mov wss:[bp+0xfff2], 0xc */
    KG_T(0x3efd) t=RW(SB[3]+0x63b0UL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x63b0], 0xc */
    KG_T(0x3f02) if ((!ZF&&(SF==OF))) goto L_3f07; /* jcc 0x3f07 */
    KG_T(0x3f04) { IP=0x40a7; return 1; } /* jmp 0x40a7 */
 L_3f07:
    KG_T(0x3f07) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9e] */
    KG_T(0x3f0b) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x3f0e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffcaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffca] */
    KG_T(0x3f11) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x3f14) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
  case 0x3f17:
    KG_T(0x3f17) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x6e92] */
    KG_T(0x3f1b) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x3f1e) t=(R[0]&0xffUL); v=0x84UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x84 */
    KG_T(0x3f20) if (ZF) goto L_3f25; /* jcc 0x3f25 */
    KG_T(0x3f22) { IP=0x3fb4; return 1; } /* jmp 0x3fb4 */
 L_3f25:
    KG_T(0x3f25) t=RB(SB[3]+((R[6]+0x6e93UL)&0xffffUL)); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x6e93], 0x44 */
    KG_T(0x3f2a) if (!ZF) goto L_3f4d; /* jcc 0x3f4d */
    KG_T(0x3f2c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e94UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x6e94] */
    KG_T(0x3f30) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3f32) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e95UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[si+0x6e95] */
    KG_T(0x3f36) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x3f38) ; /* nop  */
    KG_T(0x3f39) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3f3a) PUSH16(0x3f3dUL); { IP=0x07e0; return 1; } /* call 0x7e0 */
  case 0x3f3d:
    KG_T(0x3f3d) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x3f40) if (SF!=OF) goto L_3f46; /* jcc 0x3f46 */
    KG_T(0x3f42) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x3f44) goto L_3f48; /* jmp 0x3f48 */
 L_3f46:
    KG_T(0x3f46) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_3f48:
    KG_T(0x3f48) WB(SB[3]+0x6638UL,(R[0]&0xffUL)); /* mov bds:[0x6638], al */
    KG_T(0x3f4b) goto L_3f9d; /* jmp 0x3f9d */
 L_3f4d:
    KG_T(0x3f4d) t=RB(SB[3]+((R[6]+0x6e93UL)&0xffffUL)); v=0x62UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x6e93], 0x62 */
    KG_T(0x3f52) if (!ZF) goto L_3f68; /* jcc 0x3f68 */
    KG_T(0x3f54) t=RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xffe6], 0xa */
    KG_T(0x3f58) if (SF==OF) goto L_3f68; /* jcc 0x3f68 */
    KG_T(0x3f5a) u=(RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),u); /* inc wss:[bp+0xffe6] */
    KG_T(0x3f5d) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], 0x2 */
    KG_T(0x3f61) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0x3f64) WW(SB[3]+((R[3])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx], si */
    KG_T(0x3f66) goto L_3f9d; /* jmp 0x3f9d */
 L_3f68:
    KG_T(0x3f68) t=RB(SB[3]+((R[6]+0x6e93UL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x6e93], 0x7e */
    KG_T(0x3f6d) if (!ZF) goto L_3f9d; /* jcc 0x3f9d */
    KG_T(0x3f6f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e94UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x6e94] */
    KG_T(0x3f73) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3f75) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e95UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[si+0x6e95] */
    KG_T(0x3f79) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x3f7b) ; /* nop  */
    KG_T(0x3f7c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3f7d) PUSH16(0x3f80UL); { IP=0x07e0; return 1; } /* call 0x7e0 */
  case 0x3f80:
    KG_T(0x3f80) t=(R[0]&0xffffUL); v=0x1dUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x1d */
    KG_T(0x3f83) if (ZF) goto L_3f8d; /* jcc 0x3f8d */
    KG_T(0x3f85) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3f86) if (ZF) goto L_3f93; /* jcc 0x3f93 */
    KG_T(0x3f88) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3f89) if (ZF) goto L_3f99; /* jcc 0x3f99 */
    KG_T(0x3f8b) goto L_3f9d; /* jmp 0x3f9d */
 L_3f8d:
    KG_T(0x3f8d) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x10 */
    KG_T(0x3f91) goto L_3f9d; /* jmp 0x3f9d */
 L_3f93:
    KG_T(0x3f93) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x20UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x20 */
    KG_T(0x3f97) goto L_3f9d; /* jmp 0x3f9d */
 L_3f99:
    KG_T(0x3f99) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x80UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x80 */
 L_3f9d:
    KG_T(0x3f9d) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x3fa0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3fa2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e93UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x6e93] */
    KG_T(0x3fa6) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x8 */
    KG_T(0x3fab) if (!ZF) { IP=0x3fb0; return 1; } /* jcc 0x3fb0 */
    KG_T(0x3fad) { IP=0x409d; return 1; } /* jmp 0x409d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_29(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3fb0:
    KG_T(0x3fb0) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3fb1) goto L_409d; /* jmp 0x409d */
  case 0x3fb4:
    KG_T(0x3fb4) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x3fb7) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3fb9) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x10 */
    KG_T(0x3fbe) if (ZF) goto L_3fdd; /* jcc 0x3fdd */
    KG_T(0x3fc0) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x3fc2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3fc4) t=(R[0]&0xffffUL); v=0x59UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x59 */
    KG_T(0x3fc7) if (ZF) goto L_3fcf; /* jcc 0x3fcf */
    KG_T(0x3fc9) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3fca) if (ZF) goto L_3fd6; /* jcc 0x3fd6 */
    KG_T(0x3fcc) goto L_409d; /* jmp 0x409d */
 L_3fcf:
    KG_T(0x3fcf) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* or bss:[bp+0xfffe], 0x1 */
    KG_T(0x3fd3) goto L_409d; /* jmp 0x409d */
 L_3fd6:
    KG_T(0x3fd6) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))|(0x6UL); WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* or bss:[bp+0xfffe], 0x6 */
    KG_T(0x3fda) goto L_409d; /* jmp 0x409d */
 L_3fdd:
    KG_T(0x3fdd) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x3fe0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3fe2) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x8 */
    KG_T(0x3fe7) if (ZF) goto L_3fff; /* jcc 0x3fff */
    KG_T(0x3fe9) t=(R[3]&0xffUL); v=0x53UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x53 */
    KG_T(0x3fec) if (!ZF) goto L_3ff4; /* jcc 0x3ff4 */
    KG_T(0x3fee) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),((R[3]>>8)&0xffUL)); /* mov bss:[bp+0xfffe], bh */
    KG_T(0x3ff1) goto L_409d; /* jmp 0x409d */
 L_3ff4:
    KG_T(0x3ff4) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3ff6) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x3ff9) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x3ffc) goto L_409d; /* jmp 0x409d */
 L_3fff:
    KG_T(0x3fff) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x4002) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4004) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x4009) if (!ZF) goto L_400e; /* jcc 0x400e */
    KG_T(0x400b) goto L_409d; /* jmp 0x409d */
 L_400e:
    KG_T(0x400e) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x400f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4010) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x3 */
    KG_T(0x4014) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x4017) WW(SB[3]+((R[3]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0xfffe], si */
    KG_T(0x401a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x401d) WB(SB[3]+((R[3])&0xffffUL),0x0UL); /* mov bds:[bx], 0x0 */
    KG_T(0x4020) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x6e92] */
    KG_T(0x4024) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x4027) t=(R[0]&0xffUL); v=0x3eUL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x3e */
    KG_T(0x4029) if (CF) goto L_408c; /* jcc 0x408c */
    KG_T(0x402b) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffe], 0x1 */
    KG_T(0x402f) if (!ZF) goto L_4075; /* jcc 0x4075 */
    KG_T(0x4031) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x20 */
    KG_T(0x4035) if (ZF) goto L_403f; /* jcc 0x403f */
    KG_T(0x4037) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x403a) WB(SB[3]+((R[3])&0xffffUL),0x1UL); /* mov bds:[bx], 0x1 */
    KG_T(0x403d) goto L_4051; /* jmp 0x4051 */
 L_403f:
    KG_T(0x403f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4042) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0x4044) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4046) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4048) u=((R[0]&0xffUL))&(0x1UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1 */
    KG_T(0x404a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x404d) t=(R[0]&0xffUL); v=0x2UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x2 */
    KG_T(0x404f) WB(SB[3]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx], al */
 L_4051:
    KG_T(0x4051) t=RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffe8], 0x0 */
    KG_T(0x4055) if (!ZF) goto L_405a; /* jcc 0x405a */
    KG_T(0x4057) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe8], di */
 L_405a:
    KG_T(0x405a) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x10 */
    KG_T(0x405e) if (ZF) goto L_4065; /* jcc 0x4065 */
    KG_T(0x4060) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffee], di */
    KG_T(0x4063) goto L_4098; /* jmp 0x4098 */
 L_4065:
    KG_T(0x4065) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffee], 0x0 */
    KG_T(0x4069) if (!ZF) goto L_4098; /* jcc 0x4098 */
    KG_T(0x406b) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x406e) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff0], 0x0 */
    KG_T(0x4073) goto L_4098; /* jmp 0x4098 */
 L_4075:
    KG_T(0x4075) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bss:[bp+0xfffe], 0x8 */
    KG_T(0x4079) if (ZF) goto L_4098; /* jcc 0x4098 */
    KG_T(0x407b) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], 0x0 */
    KG_T(0x407f) if (ZF) goto L_4098; /* jcc 0x4098 */
    KG_T(0x4081) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff0], 0x0 */
    KG_T(0x4085) if (!ZF) goto L_4098; /* jcc 0x4098 */
    KG_T(0x4087) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x408a) goto L_4098; /* jmp 0x4098 */
 L_408c:
    KG_T(0x408c) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3d */
    KG_T(0x4090) if (!ZF) goto L_409b; /* jcc 0x409b */
    KG_T(0x4092) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffe], 0x1 */
    KG_T(0x4096) if (ZF) goto L_409b; /* jcc 0x409b */
 L_4098:
    KG_T(0x4098) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffea], di */
 L_409b:
    KG_T(0x409b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x409c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
  case 0x409d: L_409d:
    KG_T(0x409d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x409e) t=(R[6]&0xffffUL); v=RW(SB[3]+0x63b0UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wds:[0x63b0] */
    KG_T(0x40a2) if (SF==OF) goto L_40a7; /* jcc 0x40a7 */
    KG_T(0x40a4) { IP=0x3f17; return 1; } /* jmp 0x3f17 */
  case 0x40a7: L_40a7:
    KG_T(0x40a7) WW(SB[2]+((R[5]+0xffe0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe0], di */
    KG_T(0x40aa) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x40ac) if (!ZF) goto L_40b1; /* jcc 0x40b1 */
    KG_T(0x40ae) { IP=0x47de; return 1; } /* jmp 0x47de */
 L_40b1:
    KG_T(0x40b1) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffee], 0x0 */
    KG_T(0x40b5) if (ZF) goto L_40bf; /* jcc 0x40bf */
    KG_T(0x40b7) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0x40ba) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffe8] */
    KG_T(0x40bd) goto L_40fc; /* jmp 0x40fc */
 L_40bf:
    KG_T(0x40bf) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x40c2) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x40c4) if (!ZF) goto L_40ee; /* jcc 0x40ee */
    KG_T(0x40c6) t=RW(SB[3]+0x59a4UL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0x13 */
    KG_T(0x40cb) if (ZF) goto L_40ee; /* jcc 0x40ee */
    KG_T(0x40cd) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffea] */
    KG_T(0x40d0) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x40d2) if (ZF) goto L_40e9; /* jcc 0x40e9 */
    KG_T(0x40d4) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
 L_40d6:
    KG_T(0x40d6) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x40d8) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x40da) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x40dc) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x40de) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9e] */
    KG_T(0x40e2) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x40e4) WB(SB[3]+((R[3])&0xffffUL),0x3UL); /* mov bds:[bx], 0x3 */
    KG_T(0x40e7) goto L_40fc; /* jmp 0x40fc */
 L_40e9:
    KG_T(0x40e9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffe0] */
    KG_T(0x40ec) goto L_40d6; /* jmp 0x40d6 */
 L_40ee:
    KG_T(0x40ee) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffe8] */
    KG_T(0x40f1) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x40f3) if (ZF) goto L_40f9; /* jcc 0x40f9 */
    KG_T(0x40f5) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x40f7) if (!ZF) goto L_40fc; /* jcc 0x40fc */
 L_40f9:
    KG_T(0x40f9) { IP=0x47de; return 1; } /* jmp 0x47de */
 L_40fc:
    KG_T(0x40fc) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff0], si */
    KG_T(0x40ff) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x4101) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4103) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4105) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9e] */
    KG_T(0x4109) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x410b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x410d) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x4110) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x4113) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
    KG_T(0x4116) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x4119) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffe8], si */
    KG_T(0x411c) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x411e) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
 L_4120:
    KG_T(0x4120) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xffec], dx */
    KG_T(0x4123) if (SF!=OF) goto L_4132; /* jcc 0x4132 */
    KG_T(0x4125) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0x4126) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bds:[di] */
    KG_T(0x4128) t=(R[7]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x3 */
    KG_T(0x412b) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x412e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4130) if (ZF) goto L_4120; /* jcc 0x4120 */
 L_4132:
    KG_T(0x4132) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffe8] */
    KG_T(0x4135) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe6] */
    KG_T(0x4138) u=((R[1]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x4139) if (SF) goto L_4180; /* jcc 0x4180 */
    KG_T(0x413b) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x413d) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x413f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[7]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+di+0xffcc] */
    KG_T(0x4142) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x4145) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4147) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4149) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x414b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+di+0xfe9c] */
    KG_T(0x414f) WW(SB[2]+((R[5]+0xfe9aUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfe9a], ax */
    KG_T(0x4153) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
 L_4156:
    KG_T(0x4156) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x4158) t=RW(SB[2]+((R[5]+0xfe9aUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfe9a], ax */
    KG_T(0x415c) if ((!ZF&&(SF==OF))) goto L_416a; /* jcc 0x416a */
    KG_T(0x415e) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x415f) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x4160) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x4161) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffcc] */
    KG_T(0x4164) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, ax */
    KG_T(0x4166) if (!CF) goto L_4156; /* jcc 0x4156 */
    KG_T(0x4168) goto L_4180; /* jmp 0x4180 */
 L_416a:
    KG_T(0x416a) R[0]=(R[0]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov ax, 0xff95 */
    KG_T(0x416d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x416e) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x4170) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x4172) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xffccUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xffcc] */
    KG_T(0x4175) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x4177) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e95UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x6e95] */
    KG_T(0x417b) ; /* nop  */
    KG_T(0x417c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x417d) PUSH16(0x4180UL); { IP=0x0922; return 1; } /* call 0x922 */
  case 0x4180: L_4180:
    KG_T(0x4180) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x1 */
    KG_T(0x4183) if (!ZF) goto L_41af; /* jcc 0x41af */
    KG_T(0x4185) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x4189) if (ZF) goto L_419b; /* jcc 0x419b */
    KG_T(0x418b) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x418f) if (ZF) goto L_419b; /* jcc 0x419b */
    KG_T(0x4191) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a27UL))&0xffUL); /* mov al, bds:[0x5a27] */
    KG_T(0x4194) t=(R[0]&0xffUL); v=0x45UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x45 */
    KG_T(0x4196) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x4199) goto L_419f; /* jmp 0x419f */
 L_419b:
    KG_T(0x419b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x44UL); /* mov bss:[bp+0xffff], 0x44 */
 L_419f:
    KG_T(0x419f) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x41a3) if (ZF) goto L_41a8; /* jcc 0x41a8 */
    KG_T(0x41a5) { IP=0x4267; return 1; } /* jmp 0x4267 */
  case 0x41a8: L_41a8:
    KG_T(0x41a8) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x45UL); /* mov bss:[bp+0xfff6], 0x45 */
    KG_T(0x41ac) { IP=0x4267; return 1; } /* jmp 0x4267 */
 L_41af:
    KG_T(0x41af) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], si */
    KG_T(0x41b2) if (ZF) { IP=0x41cb; return 1; } /* jcc 0x41cb */
    KG_T(0x41b4) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x41b8) if (ZF) { IP=0x41cb; return 1; } /* jcc 0x41cb */
    KG_T(0x41ba) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x1 */
    KG_T(0x41be) if (ZF) { IP=0x41cb; return 1; } /* jcc 0x41cb */
    KG_T(0x41c0) R[0]=(R[0]&0xffffff00UL)|((0x45UL)&0xffUL); /* mov al, 0x45 */
    KG_T(0x41c2) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x41c5) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
    KG_T(0x41c8) { IP=0x4267; return 1; } /* jmp 0x4267 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_30(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x41cb:
    KG_T(0x41cb) t=RB(SB[3]+0x661aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x661a], 0x48 */
    KG_T(0x41d0) if (!ZF) goto L_41d8; /* jcc 0x41d8 */
 L_41d2:
    KG_T(0x41d2) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x4aUL); /* mov bss:[bp+0xffff], 0x4a */
    KG_T(0x41d6) goto L_41f6; /* jmp 0x41f6 */
 L_41d8:
    KG_T(0x41d8) t=RB(SB[3]+0x661aUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x661a], 0x52 */
    KG_T(0x41dd) if (!ZF) goto L_41e5; /* jcc 0x41e5 */
    KG_T(0x41df) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x41e3) if (ZF) goto L_41f2; /* jcc 0x41f2 */
 L_41e5:
    KG_T(0x41e5) t=RB(SB[3]+0x661aUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x661a], 0x52 */
    KG_T(0x41ea) if (!ZF) goto L_41f2; /* jcc 0x41f2 */
    KG_T(0x41ec) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x41f0) if (ZF) goto L_41d2; /* jcc 0x41d2 */
 L_41f2:
    KG_T(0x41f2) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x45UL); /* mov bss:[bp+0xffff], 0x45 */
 L_41f6:
    KG_T(0x41f6) t=RB(SB[3]+0x6638UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6638], 0x0 */
    KG_T(0x41fb) if (ZF) goto L_4210; /* jcc 0x4210 */
    KG_T(0x41fd) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x4201) if (ZF) goto L_4209; /* jcc 0x4209 */
    KG_T(0x4203) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x4207) if (!ZF) goto L_4210; /* jcc 0x4210 */
 L_4209:
    KG_T(0x4209) t=RB(SB[3]+0x661aUL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x661a], 0x4c */
    KG_T(0x420e) if (!ZF) goto L_421d; /* jcc 0x421d */
 L_4210:
    KG_T(0x4210) t=RB(SB[3]+0x661aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x661a], 0x48 */
    KG_T(0x4215) if (!ZF) goto L_4223; /* jcc 0x4223 */
    KG_T(0x4217) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x421b) if (!ZF) goto L_4223; /* jcc 0x4223 */
 L_421d:
    KG_T(0x421d) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x4aUL); /* mov bss:[bp+0xfff6], 0x4a */
    KG_T(0x4221) goto L_4267; /* jmp 0x4267 */
 L_4223:
    KG_T(0x4223) t=RB(SB[3]+0x661aUL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x661a], 0x4c */
    KG_T(0x4228) if (!ZF) goto L_4239; /* jcc 0x4239 */
    KG_T(0x422a) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x422e) if (ZF) goto L_4236; /* jcc 0x4236 */
    KG_T(0x4230) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x4234) if (!ZF) goto L_4239; /* jcc 0x4239 */
 L_4236:
    KG_T(0x4236) { IP=0x41a8; return 1; } /* jmp 0x41a8 */
 L_4239:
    KG_T(0x4239) t=RB(SB[3]+0x661aUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x661a], 0x52 */
    KG_T(0x423e) if (!ZF) goto L_4246; /* jcc 0x4246 */
    KG_T(0x4240) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x4244) if (ZF) goto L_421d; /* jcc 0x421d */
 L_4246:
    KG_T(0x4246) t=RB(SB[3]+0x661aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x661a], 0x48 */
    KG_T(0x424b) if (!ZF) goto L_4253; /* jcc 0x4253 */
    KG_T(0x424d) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x4251) if (ZF) goto L_421d; /* jcc 0x421d */
 L_4253:
    KG_T(0x4253) t=RB(SB[3]+0x661aUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x661a], 0x52 */
    KG_T(0x4258) if (!ZF) goto L_4263; /* jcc 0x4263 */
    KG_T(0x425a) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x425e) if (!ZF) goto L_4263; /* jcc 0x4263 */
    KG_T(0x4260) { IP=0x41a8; return 1; } /* jmp 0x41a8 */
 L_4263:
    KG_T(0x4263) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff6], 0x0 */
  case 0x4267: L_4267:
    KG_T(0x4267) t=RB(SB[3]+0x6e96UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6e96], 0x0 */
    KG_T(0x426c) if (!ZF) goto L_42c2; /* jcc 0x42c2 */
    KG_T(0x426e) t=RB(SB[3]+0x5722UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5722], 0x0 */
    KG_T(0x4273) if (ZF) goto L_42bc; /* jcc 0x42bc */
    KG_T(0x4275) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5722UL))&0xffUL); /* mov al, bds:[0x5722] */
    KG_T(0x4278) WB(SB[3]+0x6e96UL,(R[0]&0xffUL)); /* mov bds:[0x6e96], al */
    KG_T(0x427b) t=RB(SB[3]+0x6e92UL); v=0x56UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6e92], 0x56 */
    KG_T(0x4280) if (!ZF) goto L_42c2; /* jcc 0x42c2 */
    KG_T(0x4282) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x1 */
    KG_T(0x4285) if ((ZF||(SF!=OF))) goto L_42c2; /* jcc 0x42c2 */
    KG_T(0x4287) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], si */
    KG_T(0x428a) if (!ZF) goto L_42b1; /* jcc 0x42b1 */
    KG_T(0x428c) t=RB(SB[3]+0x661aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x661a], 0x48 */
    KG_T(0x4291) if (ZF) goto L_42a6; /* jcc 0x42a6 */
    KG_T(0x4293) t=RB(SB[3]+0x661aUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x661a], 0x52 */
    KG_T(0x4298) if (!ZF) goto L_42b1; /* jcc 0x42b1 */
    KG_T(0x429a) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x429e) if (ZF) goto L_42a6; /* jcc 0x42a6 */
    KG_T(0x42a0) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x42a4) if (!ZF) goto L_42b1; /* jcc 0x42b1 */
 L_42a6:
    KG_T(0x42a6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfe9fUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfe9f] */
    KG_T(0x42aa) WB(SB[3]+((R[3]+0x6e94UL)&0xffffUL),0x4aUL); /* mov bds:[bx+0x6e94], 0x4a */
    KG_T(0x42af) goto L_42c2; /* jmp 0x42c2 */
 L_42b1:
    KG_T(0x42b1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfe9fUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfe9f] */
    KG_T(0x42b5) WB(SB[3]+((R[3]+0x6e94UL)&0xffffUL),0x45UL); /* mov bds:[bx+0x6e94], 0x45 */
    KG_T(0x42ba) goto L_42c2; /* jmp 0x42c2 */
 L_42bc:
    KG_T(0x42bc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x42bf) WB(SB[3]+0x6e96UL,(R[0]&0xffUL)); /* mov bds:[0x6e96], al */
 L_42c2:
    KG_T(0x42c2) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x42c6) if (!ZF) goto L_42db; /* jcc 0x42db */
    KG_T(0x42c8) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x42ca) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x42cc) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x42ce) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
 L_42d2:
    KG_T(0x42d2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x42d5) WB(SB[3]+((R[3]+0x6e93UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e93], al */
    KG_T(0x42d9) goto L_4303; /* jmp 0x4303 */
 L_42db:
    KG_T(0x42db) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x1 */
    KG_T(0x42de) if ((ZF||(SF!=OF))) goto L_4303; /* jcc 0x4303 */
    KG_T(0x42e0) t=RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x4aUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfff6], 0x4a */
    KG_T(0x42e4) if (!CF) goto L_42f2; /* jcc 0x42f2 */
    KG_T(0x42e6) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x42e8) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x42ea) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x42ec) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe99UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe99] */
    KG_T(0x42f0) goto L_42d2; /* jmp 0x42d2 */
 L_42f2:
    KG_T(0x42f2) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x42f4) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x42f6) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x42f8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe99UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe99] */
    KG_T(0x42fc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x42ff) WB(SB[3]+((R[3]+0x6e94UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e94], al */
 L_4303:
    KG_T(0x4303) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x4306) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xffec] */
    KG_T(0x4309) if (SF!=OF) goto L_430e; /* jcc 0x430e */
    KG_T(0x430b) { IP=0x459a; return 1; } /* jmp 0x459a */
 L_430e:
    KG_T(0x430e) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x4311) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
  case 0x4314:
    KG_T(0x4314) t=RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffe8], di */
    KG_T(0x4317) if (!ZF) goto L_431c; /* jcc 0x431c */
    KG_T(0x4319) { IP=0x459a; return 1; } /* jmp 0x459a */
 L_431c:
    KG_T(0x431c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x431f) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x4322) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff8], si */
    KG_T(0x4325) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
    KG_T(0x4328) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x432a) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x432c) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x432e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xfe9eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xfe9e] */
    KG_T(0x4332) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x4335) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4337) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
 L_433a:
    KG_T(0x433a) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x433d) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0x433e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x4340) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x4343) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4345) if (ZF) goto L_433a; /* jcc 0x433a */
    KG_T(0x4347) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0x434a) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x434c) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff0], dx */
    KG_T(0x434f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe6] */
    KG_T(0x4352) u=((R[7]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x4353) if (SF) goto L_43b1; /* jcc 0x43b1 */
    KG_T(0x4355) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x4357) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x4359) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xffcc] */
    KG_T(0x435c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x435f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff8] */
    KG_T(0x4362) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x4364) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4366) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x4368) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xfe9c] */
    KG_T(0x436c) WW(SB[2]+((R[5]+0xfe98UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfe98], ax */
    KG_T(0x4370) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
 L_4373:
    KG_T(0x4373) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x4375) t=RW(SB[2]+((R[5]+0xfe98UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfe98], ax */
    KG_T(0x4379) if (SF==OF) goto L_438c; /* jcc 0x438c */
    KG_T(0x437b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x437e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x4380) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4382) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x4384) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x4386) t=RW(SB[2]+((R[5]+R[6]+0xfe9cUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+si+0xfe9c], ax */
    KG_T(0x438a) if ((!ZF&&(SF==OF))) goto L_4398; /* jcc 0x4398 */
 L_438c:
    KG_T(0x438c) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x438d) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x438e) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x438f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffcc] */
    KG_T(0x4392) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, ax */
    KG_T(0x4394) if (!CF) goto L_4373; /* jcc 0x4373 */
    KG_T(0x4396) goto L_43b1; /* jmp 0x43b1 */
 L_4398:
    KG_T(0x4398) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x439b) R[0]=(R[0]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov ax, 0xff95 */
    KG_T(0x439e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x439f) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x43a1) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x43a3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xffccUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xffcc] */
    KG_T(0x43a6) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x43a8) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e95UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x6e95] */
    KG_T(0x43ac) ; /* nop  */
    KG_T(0x43ad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x43ae) PUSH16(0x43b1UL); { IP=0x0922; return 1; } /* call 0x922 */
  case 0x43b1: L_43b1:
    KG_T(0x43b1) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x1 */
    KG_T(0x43b5) if (!ZF) goto L_43bb; /* jcc 0x43bb */
    KG_T(0x43b7) R[0]=(R[0]&0xffffff00UL)|((0x44UL)&0xffUL); /* mov al, 0x44 */
    KG_T(0x43b9) goto L_43bd; /* jmp 0x43bd */
 L_43bb:
    KG_T(0x43bb) R[0]=(R[0]&0xffffff00UL)|((0x4aUL)&0xffUL); /* mov al, 0x4a */
 L_43bd:
    KG_T(0x43bd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x43c0) t=RB(SB[3]+0x661aUL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x661a], 0x4c */
    KG_T(0x43c5) if (!ZF) goto L_43e9; /* jcc 0x43e9 */
    KG_T(0x43c7) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x43cb) if (ZF) goto L_43d3; /* jcc 0x43d3 */
    KG_T(0x43cd) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x43d1) if (!ZF) goto L_43e9; /* jcc 0x43e9 */
 L_43d3:
    KG_T(0x43d3) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x43d7) if (ZF) goto L_43df; /* jcc 0x43df */
    KG_T(0x43d9) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x43dd) if (!ZF) goto L_43e9; /* jcc 0x43e9 */
 L_43df:
    KG_T(0x43df) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a27UL))&0xffUL); /* mov al, bds:[0x5a27] */
    KG_T(0x43e2) t=(R[0]&0xffUL); v=0x45UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x45 */
    KG_T(0x43e4) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x43e7) goto L_43ed; /* jmp 0x43ed */
 L_43e9:
    KG_T(0x43e9) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
 L_43ed:
    KG_T(0x43ed) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x43f1) if (!ZF) goto L_4400; /* jcc 0x4400 */
    KG_T(0x43f3) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x45UL); /* mov bss:[bp+0xfff6], 0x45 */
    KG_T(0x43f7) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x43fa) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x43fd) { IP=0x44c1; return 1; } /* jmp 0x44c1 */
 L_4400:
    KG_T(0x4400) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x4403) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x4406) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, si */
    KG_T(0x4408) if (!ZF) { IP=0x442c; return 1; } /* jcc 0x442c */
    KG_T(0x440a) t=RB(SB[3]+0x661aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x661a], 0x48 */
    KG_T(0x440f) if (ZF) goto L_4419; /* jcc 0x4419 */
    KG_T(0x4411) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x4413) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff8] */
    KG_T(0x4416) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x4417) if (!ZF) { IP=0x442c; return 1; } /* jcc 0x442c */
 L_4419:
    KG_T(0x4419) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x441d) if (ZF) goto L_4425; /* jcc 0x4425 */
    KG_T(0x441f) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x4423) if (!ZF) { IP=0x442c; return 1; } /* jcc 0x442c */
  case 0x4425: L_4425:
    KG_T(0x4425) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x4aUL); /* mov bss:[bp+0xfff6], 0x4a */
    KG_T(0x4429) { IP=0x44c1; return 1; } /* jmp 0x44c1 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_31(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x442c:
    KG_T(0x442c) t=RB(SB[3]+0x661aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x661a], 0x48 */
    KG_T(0x4431) if (ZF) goto L_444f; /* jcc 0x444f */
    KG_T(0x4433) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x4437) if (ZF) goto L_443f; /* jcc 0x443f */
    KG_T(0x4439) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x443d) if (!ZF) goto L_444f; /* jcc 0x444f */
 L_443f:
    KG_T(0x443f) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x4443) if (!ZF) goto L_444f; /* jcc 0x444f */
    KG_T(0x4445) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a27UL))&0xffUL); /* mov al, bds:[0x5a27] */
    KG_T(0x4448) t=(R[0]&0xffUL); v=0x45UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x45 */
    KG_T(0x444a) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
    KG_T(0x444d) goto L_44c1; /* jmp 0x44c1 */
 L_444f:
    KG_T(0x444f) t=RB(SB[3]+0x6638UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6638], 0x0 */
    KG_T(0x4454) if (ZF) goto L_4462; /* jcc 0x4462 */
    KG_T(0x4456) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x1 */
    KG_T(0x445a) if (!ZF) goto L_4462; /* jcc 0x4462 */
    KG_T(0x445c) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x4460) if (ZF) goto L_449b; /* jcc 0x449b */
 L_4462:
    KG_T(0x4462) t=RB(SB[3]+0x661aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x661a], 0x48 */
    KG_T(0x4467) if (!ZF) goto L_447b; /* jcc 0x447b */
    KG_T(0x4469) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x446d) if (ZF) goto L_4475; /* jcc 0x4475 */
    KG_T(0x446f) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x4473) if (!ZF) goto L_447b; /* jcc 0x447b */
 L_4475:
    KG_T(0x4475) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x4479) if (ZF) goto L_449b; /* jcc 0x449b */
 L_447b:
    KG_T(0x447b) t=RB(SB[3]+0x6638UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6638], 0x0 */
    KG_T(0x4480) if (ZF) goto L_44bd; /* jcc 0x44bd */
    KG_T(0x4482) t=RB(SB[3]+0x661aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x661a], 0x48 */
    KG_T(0x4487) if (!ZF) goto L_44bd; /* jcc 0x44bd */
    KG_T(0x4489) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x448d) if (ZF) goto L_4495; /* jcc 0x4495 */
    KG_T(0x448f) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x4493) if (!ZF) goto L_44bd; /* jcc 0x44bd */
 L_4495:
    KG_T(0x4495) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x4499) if (!ZF) goto L_44bd; /* jcc 0x44bd */
 L_449b:
    KG_T(0x449b) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, si */
    KG_T(0x449d) if (!ZF) { IP=0x4425; return 1; } /* jcc 0x4425 */
    KG_T(0x449f) t=RB(SB[3]+0x6638UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6638], 0x0 */
    KG_T(0x44a4) if (!ZF) goto L_44b4; /* jcc 0x44b4 */
    KG_T(0x44a6) t=RW(SB[3]+0x59a4UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0xf */
    KG_T(0x44ab) if (ZF) goto L_44b4; /* jcc 0x44b4 */
    KG_T(0x44ad) t=RW(SB[3]+0x59a4UL); v=0x10UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0x10 */
    KG_T(0x44b2) if (!ZF) goto L_44b7; /* jcc 0x44b7 */
 L_44b4:
    KG_T(0x44b4) { IP=0x4425; return 1; } /* jmp 0x4425 */
 L_44b7:
    KG_T(0x44b7) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x4bUL); /* mov bss:[bp+0xfff6], 0x4b */
    KG_T(0x44bb) goto L_44c1; /* jmp 0x44c1 */
 L_44bd:
    KG_T(0x44bd) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff6], 0x0 */
  case 0x44c1: L_44c1:
    KG_T(0x44c1) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x44c5) if (!ZF) goto L_44e1; /* jcc 0x44e1 */
    KG_T(0x44c7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x44ca) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0x44cd) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0x44cf) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x44d1) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x44d3) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe9cUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe9c] */
    KG_T(0x44d7) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x44d9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x44db) WB(SB[3]+((R[3]+0x6e94UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e94], al */
    KG_T(0x44df) goto L_44f9; /* jmp 0x44f9 */
 L_44e1:
    KG_T(0x44e1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x44e4) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0x44e7) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0x44e9) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x44eb) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x44ed) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe9cUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe9c] */
    KG_T(0x44f1) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x44f3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x44f5) WB(SB[3]+((R[3]+0x6e93UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e93], al */
 L_44f9:
    KG_T(0x44f9) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x44fd) if (!ZF) goto L_4514; /* jcc 0x4514 */
    KG_T(0x44ff) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x4501) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4503) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4505) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9cUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9c] */
    KG_T(0x4509) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x450b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x450d) WB(SB[3]+((R[3]+0x6e93UL)&0xffffUL),0x45UL); /* mov bds:[bx+0x6e93], 0x45 */
    KG_T(0x4512) goto L_4592; /* jmp 0x4592 */
 L_4514:
    KG_T(0x4514) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0x4517) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x4519) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x451b) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x451e) if ((ZF||(SF!=OF))) goto L_4579; /* jcc 0x4579 */
    KG_T(0x4520) t=RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x4aUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfff6], 0x4a */
    KG_T(0x4524) if (!CF) goto L_4544; /* jcc 0x4544 */
    KG_T(0x4526) t=RB(SB[3]+0x661aUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x661a], 0x52 */
    KG_T(0x452b) if (ZF) goto L_4544; /* jcc 0x4544 */
    KG_T(0x452d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x4530) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x4532) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4534) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4536) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0xfe99UL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0xfe99] */
    KG_T(0x453a) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x453c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x453e) WB(SB[3]+((R[3]+0x6e93UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e93], al */
    KG_T(0x4542) goto L_4559; /* jmp 0x4559 */
 L_4544:
    KG_T(0x4544) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x4547) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x4549) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x454b) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x454d) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0xfe99UL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0xfe99] */
    KG_T(0x4551) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x4553) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x4555) WB(SB[3]+((R[3]+0x6e94UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e94], al */
 L_4559:
    KG_T(0x4559) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x455b) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x455d) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2 */
    KG_T(0x4560) if ((ZF||(SF!=OF))) goto L_4592; /* jcc 0x4592 */
    KG_T(0x4562) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x4565) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4567) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x4569) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x456b) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe9fUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe9f] */
    KG_T(0x456f) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x4571) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x4573) WB(SB[3]+((R[3]+0x6e93UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e93], al */
    KG_T(0x4577) goto L_4592; /* jmp 0x4592 */
 L_4579:
    KG_T(0x4579) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, si */
    KG_T(0x457b) if (!ZF) goto L_4592; /* jcc 0x4592 */
    KG_T(0x457d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x4580) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x4582) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4584) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4586) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe99UL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe99] */
    KG_T(0x458a) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x458c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x458e) WB(SB[3]+((R[3]+0x6e94UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e94], al */
 L_4592:
    KG_T(0x4592) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfff2], di */
    KG_T(0x4595) if (SF==OF) goto L_459a; /* jcc 0x459a */
    KG_T(0x4597) { IP=0x4314; return 1; } /* jmp 0x4314 */
  case 0x459a: L_459a:
    KG_T(0x459a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe6] */
    KG_T(0x459d) u=((R[1]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x459e) if (SF) goto L_45e2; /* jcc 0x45e2 */
    KG_T(0x45a0) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x45a2) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x45a4) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xffccUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xffcc] */
    KG_T(0x45a7) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffec] */
    KG_T(0x45aa) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x45ac) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x45ae) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x45b0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xfe9c] */
    KG_T(0x45b4) WW(SB[2]+((R[5]+0xfe96UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfe96], ax */
 L_45b8:
    KG_T(0x45b8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x45ba) t=RW(SB[2]+((R[5]+0xfe96UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfe96], ax */
    KG_T(0x45be) if (SF!=OF) goto L_45cc; /* jcc 0x45cc */
    KG_T(0x45c0) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x45c1) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x45c2) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x45c3) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffcc] */
    KG_T(0x45c6) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, ax */
    KG_T(0x45c8) if (!CF) goto L_45b8; /* jcc 0x45b8 */
    KG_T(0x45ca) goto L_45e2; /* jmp 0x45e2 */
 L_45cc:
    KG_T(0x45cc) R[0]=(R[0]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov ax, 0xff95 */
    KG_T(0x45cf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x45d0) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x45d2) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x45d4) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xffccUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xffcc] */
    KG_T(0x45d7) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x45d9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e95UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x6e95] */
    KG_T(0x45dd) ; /* nop  */
    KG_T(0x45de) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x45df) PUSH16(0x45e2UL); { IP=0x0922; return 1; } /* call 0x922 */
  case 0x45e2: L_45e2:
    KG_T(0x45e2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x45e5) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x45e8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x45eb) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x45ed) if (!ZF) goto L_461f; /* jcc 0x461f */
    KG_T(0x45ef) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x44UL); /* mov bss:[bp+0xffff], 0x44 */
    KG_T(0x45f3) t=RW(SB[3]+0x59a4UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0x11 */
    KG_T(0x45f8) if (!ZF) goto L_45fe; /* jcc 0x45fe */
    KG_T(0x45fa) R[0]=(R[0]&0xffffff00UL)|((0x44UL)&0xffUL); /* mov al, 0x44 */
    KG_T(0x45fc) goto L_4600; /* jmp 0x4600 */
 L_45fe:
    KG_T(0x45fe) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_4600:
    KG_T(0x4600) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x4603) t=RW(SB[3]+0x59a4UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0xf */
    KG_T(0x4608) if (ZF) goto L_4618; /* jcc 0x4618 */
    KG_T(0x460a) t=RW(SB[3]+0x59a4UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0x11 */
    KG_T(0x460f) if (ZF) goto L_4618; /* jcc 0x4618 */
    KG_T(0x4611) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x44UL); /* mov bss:[bp+0xfff6], 0x44 */
    KG_T(0x4615) goto L_46ca; /* jmp 0x46ca */
 L_4618:
    KG_T(0x4618) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x4aUL); /* mov bss:[bp+0xfff6], 0x4a */
    KG_T(0x461c) goto L_46ca; /* jmp 0x46ca */
 L_461f:
    KG_T(0x461f) t=RB(SB[3]+0x6638UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6638], 0x0 */
    KG_T(0x4624) if (!ZF) goto L_463a; /* jcc 0x463a */
    KG_T(0x4626) t=RW(SB[3]+0x59a4UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0xf */
    KG_T(0x462b) if (ZF) goto L_463a; /* jcc 0x463a */
    KG_T(0x462d) t=RW(SB[3]+0x59a4UL); v=0x10UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0x10 */
    KG_T(0x4632) if (ZF) goto L_463a; /* jcc 0x463a */
    KG_T(0x4634) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x4bUL); /* mov bss:[bp+0xffff], 0x4b */
    KG_T(0x4638) goto L_463e; /* jmp 0x463e */
 L_463a:
    KG_T(0x463a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x4aUL); /* mov bss:[bp+0xffff], 0x4a */
 L_463e:
    KG_T(0x463e) t=RW(SB[3]+0x59a4UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0xf */
    KG_T(0x4643) if (!ZF) goto L_464d; /* jcc 0x464d */
    KG_T(0x4645) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x4649) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x4dUL); /* mov bss:[bp+0xfff6], 0x4d */
 L_464d:
    KG_T(0x464d) t=RW(SB[3]+0x59a4UL); v=0x10UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0x10 */
    KG_T(0x4652) if (!ZF) goto L_465c; /* jcc 0x465c */
    KG_T(0x4654) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x4658) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x4aUL); /* mov bss:[bp+0xfff6], 0x4a */
 L_465c:
    KG_T(0x465c) t=RW(SB[3]+0x59a4UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0x11 */
    KG_T(0x4661) if (!ZF) goto L_466b; /* jcc 0x466b */
    KG_T(0x4663) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x45UL); /* mov bss:[bp+0xfff5], 0x45 */
    KG_T(0x4667) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x4aUL); /* mov bss:[bp+0xfff6], 0x4a */
 L_466b:
    KG_T(0x466b) t=RW(SB[3]+0x59a4UL); v=0x16UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0x16 */
    KG_T(0x4670) if (!ZF) goto L_467e; /* jcc 0x467e */
    KG_T(0x4672) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a27UL))&0xffUL); /* mov al, bds:[0x5a27] */
    KG_T(0x4675) t=(R[0]&0xffUL); v=0x45UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x45 */
    KG_T(0x4677) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x467a) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x4dUL); /* mov bss:[bp+0xfff6], 0x4d */
 L_467e:
    KG_T(0x467e) t=RW(SB[3]+0x59a4UL); v=0x14UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0x14 */
    KG_T(0x4683) if (!ZF) goto L_4691; /* jcc 0x4691 */
    KG_T(0x4685) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x4689) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a27UL))&0xffUL); /* mov al, bds:[0x5a27] */
    KG_T(0x468c) t=(R[0]&0xffUL); v=0x45UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x45 */
    KG_T(0x468e) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
 L_4691:
    KG_T(0x4691) t=RW(SB[3]+0x59a4UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0x17 */
    KG_T(0x4696) if (!ZF) goto L_46a3; /* jcc 0x46a3 */
    KG_T(0x4698) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a27UL))&0xffUL); /* mov al, bds:[0x5a27] */
    KG_T(0x469b) t=(R[0]&0xffUL); v=0x45UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x45 */
    KG_T(0x469d) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x46a0) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
 L_46a3:
    KG_T(0x46a3) t=RW(SB[3]+0x59a4UL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0x13 */
    KG_T(0x46a8) if (!ZF) goto L_46b2; /* jcc 0x46b2 */
    KG_T(0x46aa) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x46ae) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x45UL); /* mov bss:[bp+0xfff6], 0x45 */
 L_46b2:
    KG_T(0x46b2) t=RW(SB[3]+0x59a4UL); v=0x12UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0x12 */
    KG_T(0x46b7) if (!ZF) goto L_46ca; /* jcc 0x46ca */
    KG_T(0x46b9) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x46bd) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfff7], 0x1 */
    KG_T(0x46c1) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x46c3) u=((R[0]&0xffUL))&(0xfdUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfd */
    KG_T(0x46c5) t=(R[0]&0xffUL); v=0x45UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x45 */
    KG_T(0x46c7) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
 L_46ca:
    KG_T(0x46ca) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x46ce) if (!ZF) { IP=0x46e3; return 1; } /* jcc 0x46e3 */
    KG_T(0x46d0) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x46d2) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x46d4) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x46d6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
    KG_T(0x46da) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x46dd) WB(SB[3]+((R[3]+0x6e94UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e94], al */
    KG_T(0x46e1) { IP=0x46f4; return 1; } /* jmp 0x46f4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_32(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x46e3:
    KG_T(0x46e3) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x46e5) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x46e7) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x46e9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
    KG_T(0x46ed) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x46f0) WB(SB[3]+((R[3]+0x6e93UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e93], al */
  case 0x46f4:
    KG_T(0x46f4) t=RW(SB[3]+0x59a4UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0x11 */
    KG_T(0x46f9) if (ZF) goto L_4709; /* jcc 0x4709 */
    KG_T(0x46fb) t=RW(SB[3]+0x59a4UL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0x13 */
    KG_T(0x4700) if (ZF) goto L_4709; /* jcc 0x4709 */
    KG_T(0x4702) t=RW(SB[3]+0x59a4UL); v=0x12UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0x12 */
    KG_T(0x4707) if (!ZF) goto L_4715; /* jcc 0x4715 */
 L_4709:
    KG_T(0x4709) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x470d) if (ZF) goto L_4736; /* jcc 0x4736 */
    KG_T(0x470f) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x4713) if (ZF) goto L_4736; /* jcc 0x4736 */
 L_4715:
    KG_T(0x4715) t=RW(SB[3]+0x59a4UL); v=0x16UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0x16 */
    KG_T(0x471a) if (ZF) goto L_4723; /* jcc 0x4723 */
    KG_T(0x471c) t=RW(SB[3]+0x59a4UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0x17 */
    KG_T(0x4721) if (!ZF) goto L_4758; /* jcc 0x4758 */
 L_4723:
    KG_T(0x4723) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4725) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4727) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4729) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9fUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9f] */
    KG_T(0x472d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x4730) WB(SB[3]+((R[3]+0x6e93UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e93], al */
    KG_T(0x4734) goto L_4758; /* jmp 0x4758 */
 L_4736:
    KG_T(0x4736) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x473a) if (!ZF) goto L_476e; /* jcc 0x476e */
    KG_T(0x473c) t=RW(SB[3]+0x59a4UL); v=0x12UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59a4], 0x12 */
    KG_T(0x4741) if (!ZF) goto L_475d; /* jcc 0x475d */
    KG_T(0x4743) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff7], 0x1 */
    KG_T(0x4747) if (!ZF) goto L_475d; /* jcc 0x475d */
    KG_T(0x4749) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x474b) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x474d) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x474f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
    KG_T(0x4753) WB(SB[3]+((R[3]+0x6e94UL)&0xffffUL),0x45UL); /* mov bds:[bx+0x6e94], 0x45 */
 L_4758:
    KG_T(0x4758) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe0] */
    KG_T(0x475b) goto L_4792; /* jmp 0x4792 */
 L_475d:
    KG_T(0x475d) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x475f) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4761) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4763) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
    KG_T(0x4767) WB(SB[3]+((R[3]+0x6e94UL)&0xffffUL),0x44UL); /* mov bds:[bx+0x6e94], 0x44 */
    KG_T(0x476c) goto L_4758; /* jmp 0x4758 */
 L_476e:
    KG_T(0x476e) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe0] */
    KG_T(0x4771) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x4775) if (!ZF) goto L_4792; /* jcc 0x4792 */
    KG_T(0x4777) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x4779) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x477b) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x477d) if ((ZF||(SF!=OF))) goto L_4792; /* jcc 0x4792 */
    KG_T(0x477f) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x4781) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4783) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4785) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9fUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9f] */
    KG_T(0x4789) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x478b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x478d) WB(SB[3]+((R[3]+0x6e93UL)&0xffffUL),0x44UL); /* mov bds:[bx+0x6e93], 0x44 */
 L_4792:
    KG_T(0x4792) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x4794) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x4796) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x4798) if ((ZF||(SF!=OF))) goto L_47ba; /* jcc 0x47ba */
    KG_T(0x479a) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x479e) if (!ZF) goto L_47a9; /* jcc 0x47a9 */
    KG_T(0x47a0) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x47a2) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x47a4) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2 */
    KG_T(0x47a7) if (SF!=OF) goto L_47ba; /* jcc 0x47ba */
 L_47a9:
    KG_T(0x47a9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x47ac) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x47ae) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x47b0) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x47b2) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
    KG_T(0x47b6) WB(SB[3]+((R[3]+0x6e93UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e93], al */
 L_47ba:
    KG_T(0x47ba) t=RW(SB[3]+0x59a0UL); v=RW(SB[3]+((0x59a0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x59a0] */
    KG_T(0x47be) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x47c3) if (!ZF) goto L_47cc; /* jcc 0x47cc */
    KG_T(0x47c5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x47c8) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x3], al */
 L_47cc:
    KG_T(0x47cc) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0x47d0) if (ZF) goto L_47d7; /* jcc 0x47d7 */
    KG_T(0x47d2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x47d5) goto L_47d9; /* jmp 0x47d9 */
 L_47d7:
    KG_T(0x47d7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_47d9:
    KG_T(0x47d9) WB(SB[3]+0x5722UL,(R[0]&0xffUL)); /* mov bds:[0x5722], al */
    KG_T(0x47dc) goto L_4825; /* jmp 0x4825 */
  case 0x47de:
    KG_T(0x47de) t=RB(SB[3]+0x5722UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5722], 0x0 */
    KG_T(0x47e3) if (ZF) goto L_4802; /* jcc 0x4802 */
    KG_T(0x47e5) t=RB(SB[3]+0x6e96UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6e96], 0x0 */
    KG_T(0x47ea) if (!ZF) goto L_47f2; /* jcc 0x47f2 */
    KG_T(0x47ec) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5722UL))&0xffUL); /* mov al, bds:[0x5722] */
    KG_T(0x47ef) WB(SB[3]+0x6e96UL,(R[0]&0xffUL)); /* mov bds:[0x6e96], al */
 L_47f2:
    KG_T(0x47f2) t=RW(SB[3]+0x59a0UL); v=RW(SB[3]+((0x59a0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x59a0] */
    KG_T(0x47f6) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x47fb) if (!ZF) goto L_4825; /* jcc 0x4825 */
    KG_T(0x47fd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5722UL))&0xffUL); /* mov al, bds:[0x5722] */
    KG_T(0x4800) goto L_4821; /* jmp 0x4821 */
 L_4802:
    KG_T(0x4802) t=RB(SB[3]+0x6e96UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6e96], 0x0 */
    KG_T(0x4807) if (!ZF) goto L_4811; /* jcc 0x4811 */
    KG_T(0x4809) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a27UL))&0xffUL); /* mov al, bds:[0x5a27] */
    KG_T(0x480c) t=(R[0]&0xffUL); v=0x45UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x45 */
    KG_T(0x480e) WB(SB[3]+0x6e96UL,(R[0]&0xffUL)); /* mov bds:[0x6e96], al */
 L_4811:
    KG_T(0x4811) t=RW(SB[3]+0x59a0UL); v=RW(SB[3]+((0x59a0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x59a0] */
    KG_T(0x4815) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x481a) if (!ZF) goto L_4825; /* jcc 0x4825 */
    KG_T(0x481c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a27UL))&0xffUL); /* mov al, bds:[0x5a27] */
    KG_T(0x481f) t=(R[0]&0xffUL); v=0x45UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x45 */
 L_4821:
    KG_T(0x4821) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x3], al */
  case 0x4825: L_4825:
    KG_T(0x4825) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4826) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4827) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4829) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x482a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x482e: L_482e:
    KG_T(0x482e) t=(R[0]&0xffUL); v=0x2fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2f */
    KG_T(0x4830) if (ZF) goto L_483a; /* jcc 0x483a */
    KG_T(0x4832) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x30 */
    KG_T(0x4834) if (ZF) goto L_483a; /* jcc 0x483a */
    KG_T(0x4836) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x4838) goto L_483c; /* jmp 0x483c */
 L_483a:
    KG_T(0x483a) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
 L_483c:
    KG_T(0x483c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x483e:
    KG_T(0x483e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x483f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4841) t=(R[4]&0xffffUL); v=0x94UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x94 */
    KG_T(0x4845) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4846) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4847) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4848) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x484a) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x484d) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x4850) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x4853) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x4856) WB(SB[2]+((R[5]+0xffd9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffd9], al */
    KG_T(0x4859) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x6674UL))&0xffUL); /* mov al, bds:[0x6674] */
    KG_T(0x485c) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x485f) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff4], 0x1 */
    KG_T(0x4864) t=RB(SB[2]+((R[5]+0xff6aUL)&0xffffUL)); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xff6a], ah */
    KG_T(0x4868) if (ZF) goto L_486d; /* jcc 0x486d */
    KG_T(0x486a) { IP=0x49b0; return 1; } /* jmp 0x49b0 */
 L_486d:
    KG_T(0x486d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x4870) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0x6], si */
    KG_T(0x4873) if ((!CF&&!ZF)) goto L_4878; /* jcc 0x4878 */
    KG_T(0x4875) { IP=0x498b; return 1; } /* jmp 0x498b */
 L_4878:
    KG_T(0x4878) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff70UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff70] */
    KG_T(0x487c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x487f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
  case 0x4882:
    KG_T(0x4882) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x4885) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x4888) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x488a) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x10 */
    KG_T(0x488f) if (ZF) goto L_48c0; /* jcc 0x48c0 */
    KG_T(0x4891) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x4893) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4895) t=(R[0]&0xffffUL); v=0x59UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x59 */
    KG_T(0x4898) if (ZF) goto L_48a0; /* jcc 0x48a0 */
    KG_T(0x489a) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x489b) if (ZF) goto L_48b0; /* jcc 0x48b0 */
    KG_T(0x489d) { IP=0x497d; return 1; } /* jmp 0x497d */
 L_48a0:
    KG_T(0x48a0) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+0xfffd], 0x2 */
    KG_T(0x48a4) if (ZF) goto L_48a9; /* jcc 0x48a9 */
    KG_T(0x48a6) { IP=0x497d; return 1; } /* jmp 0x497d */
 L_48a9:
    KG_T(0x48a9) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* or bss:[bp+0xfffd], 0x1 */
    KG_T(0x48ad) { IP=0x497d; return 1; } /* jmp 0x497d */
 L_48b0:
    KG_T(0x48b0) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffd], 0x1 */
    KG_T(0x48b4) if (ZF) goto L_48b9; /* jcc 0x48b9 */
    KG_T(0x48b6) { IP=0x497d; return 1; } /* jmp 0x497d */
 L_48b9:
    KG_T(0x48b9) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))|(0x6UL); WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* or bss:[bp+0xfffd], 0x6 */
    KG_T(0x48bd) { IP=0x497d; return 1; } /* jmp 0x497d */
 L_48c0:
    KG_T(0x48c0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x48c3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x48c5) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x48ca) if (!ZF) goto L_48cf; /* jcc 0x48cf */
    KG_T(0x48cc) { IP=0x4951; return 1; } /* jmp 0x4951 */
 L_48cf:
    KG_T(0x48cf) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd4] */
    KG_T(0x48d2) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x48d5) if (!CF) { IP=0x4951; return 1; } /* jcc 0x4951 */
    KG_T(0x48d7) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x48d8) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x48da) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x4 */
    KG_T(0x48de) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x48e1) WW(SB[3]+((R[3])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx], si */
    KG_T(0x48e3) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x2], es */
    KG_T(0x48e6) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x48e7) WB(SB[2]+((R[5]+R[7]+0xffd9UL)&0xffffUL),0x0UL); /* mov bss:[bp+di+0xffd9], 0x0 */
    KG_T(0x48eb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0xffff] */
    KG_T(0x48ef) WW(SB[2]+((R[5]+0xff6cUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xff6c], si */
    KG_T(0x48f3) WW(SB[2]+((R[5]+0xff6eUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xff6e], es */
    KG_T(0x48f7) ; /* nop  */
    KG_T(0x48f8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x48f9) PUSH16(0x48fcUL); goto L_482e; /* call 0x482e */
  case 0x48fc:
    KG_T(0x48fc) u=((R[0]&0xffUL))|(RB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, bss:[bp+di+0xffd8] */
    KG_T(0x48ff) WB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+di+0xffd8], al */
    KG_T(0x4902) t=RW(SB[2]+((R[5]+0xff6cUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xff6cUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xff6c] */
    KG_T(0x4906) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4909) ; /* nop  */
    KG_T(0x490a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x490b) PUSH16(0x490eUL); { IP=0x0b86; return 1; } /* call 0xb86 */
  case 0x490e:
    KG_T(0x490e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4910) if (ZF) { IP=0x4919; return 1; } /* jcc 0x4919 */
    KG_T(0x4912) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff2], 0x1 */
    KG_T(0x4917) { IP=0x494d; return 1; } /* jmp 0x494d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_33(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4919:
    KG_T(0x4919) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x491c) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x3eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x3e */
    KG_T(0x4920) if (!ZF) goto L_492e; /* jcc 0x492e */
    KG_T(0x4922) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffd], 0x1 */
    KG_T(0x4926) if (ZF) goto L_4946; /* jcc 0x4946 */
    KG_T(0x4928) WB(SB[0]+((R[6])&0xffffUL),0x3dUL); /* mov bes:[si], 0x3d */
    KG_T(0x492c) goto L_4946; /* jmp 0x4946 */
 L_492e:
    KG_T(0x492e) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x3dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x3d */
    KG_T(0x4932) if (!ZF) goto L_493a; /* jcc 0x493a */
    KG_T(0x4934) u=(RB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL)))|(0x20UL); WB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL),u); /* or bss:[bp+di+0xffd8], 0x20 */
    KG_T(0x4938) goto L_494d; /* jmp 0x494d */
 L_493a:
    KG_T(0x493a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x3fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x3f */
    KG_T(0x493e) if (ZF) goto L_4946; /* jcc 0x4946 */
    KG_T(0x4940) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x40 */
    KG_T(0x4944) if (!ZF) goto L_494d; /* jcc 0x494d */
 L_4946:
    KG_T(0x4946) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff6], di */
    KG_T(0x4949) u=(RB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL),u); /* or bss:[bp+di+0xffd8], 0x10 */
  case 0x494d: L_494d:
    KG_T(0x494d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x494e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x494f) goto L_497d; /* jmp 0x497d */
  case 0x4951:
    KG_T(0x4951) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x51UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x51 */
    KG_T(0x4955) if (!ZF) goto L_4964; /* jcc 0x4964 */
    KG_T(0x4957) WB(SB[0]+((R[6])&0xffffUL),0x0UL); /* mov bes:[si], 0x0 */
    KG_T(0x495b) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
    KG_T(0x495e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0xffff] */
    KG_T(0x4962) goto L_4970; /* jmp 0x4970 */
 L_4964:
    KG_T(0x4964) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x54 */
    KG_T(0x4968) if (!ZF) goto L_497d; /* jcc 0x497d */
    KG_T(0x496a) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x496d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
 L_4970:
    KG_T(0x4970) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4972) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x1 */
    KG_T(0x4977) if (ZF) goto L_497d; /* jcc 0x497d */
    KG_T(0x4979) u=(RB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL)))|(0x8UL); WB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL),u); /* or bss:[bp+di+0xffd8], 0x8 */
  case 0x497d: L_497d:
    KG_T(0x497d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x497e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x4980) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0x4983) if (!CF) goto L_4988; /* jcc 0x4988 */
    KG_T(0x4985) { IP=0x4882; return 1; } /* jmp 0x4882 */
 L_4988:
    KG_T(0x4988) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
  case 0x498b:
    KG_T(0x498b) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x498e) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x4991) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x4994) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4996) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x1 */
    KG_T(0x499b) if (ZF) goto L_49a3; /* jcc 0x49a3 */
    KG_T(0x499d) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x49a1) if (ZF) goto L_49a6; /* jcc 0x49a6 */
 L_49a3:
    KG_T(0x49a3) goto L_4ad8; /* jmp 0x4ad8 */
 L_49a6:
    KG_T(0x49a6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x49a9) u=(RB(SB[2]+((R[5]+R[6]+0xffd8UL)&0xffffUL)))|(0x8UL); WB(SB[2]+((R[5]+R[6]+0xffd8UL)&0xffffUL),u); /* or bss:[bp+si+0xffd8], 0x8 */
    KG_T(0x49ad) goto L_4ad8; /* jmp 0x4ad8 */
  case 0x49b0:
    KG_T(0x49b0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x49b3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0x6], si */
    KG_T(0x49b6) if ((CF||ZF)) goto L_49f4; /* jcc 0x49f4 */
    KG_T(0x49b8) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xff70UL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xff70] */
    KG_T(0x49bc) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_49bf:
    KG_T(0x49bf) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x49c2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x49c5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x49c7) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x49cc) if (ZF) goto L_49e9; /* jcc 0x49e9 */
    KG_T(0x49ce) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd4] */
    KG_T(0x49d1) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, ax */
    KG_T(0x49d3) if (!CF) goto L_49e9; /* jcc 0x49e9 */
    KG_T(0x49d5) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x49d6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x49d7) t=(R[1]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, 0x4 */
    KG_T(0x49da) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x49dc) WW(SB[3]+((R[3])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx], si */
    KG_T(0x49de) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x2], es */
    KG_T(0x49e1) R[2]=(R[2]&0xffff0000UL)|((((R[6]+0x2UL)&0xffffUL))&0xffffUL); /* lea dx, wds:[si+0x2] */
    KG_T(0x49e4) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x49e6) WW(SB[2]+((R[5]+0xcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xc], es */
 L_49e9:
    KG_T(0x49e9) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x49ea) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x49ec) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0x49ef) if (CF) goto L_49bf; /* jcc 0x49bf */
    KG_T(0x49f1) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
 L_49f4:
    KG_T(0x49f4) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffd], 0x1 */
    KG_T(0x49f8) if (ZF) goto L_4a63; /* jcc 0x4a63 */
    KG_T(0x49fa) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bss:[bp+0xfffd], 0x4 */
    KG_T(0x49fe) if (ZF) goto L_4a32; /* jcc 0x4a32 */
    KG_T(0x4a00) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff6aUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff6a] */
    KG_T(0x4a04) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4a06) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x4a09) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x4a0b) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x4a0e) if (SF!=OF) goto L_4a1e; /* jcc 0x4a1e */
    KG_T(0x4a10) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4a13) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff6aUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff6a] */
    KG_T(0x4a17) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4a19) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x4a1b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4a1c) goto L_4a21; /* jmp 0x4a21 */
 L_4a1e:
    KG_T(0x4a1e) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_4a21:
    KG_T(0x4a21) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4a23) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4a25) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4a27) t=RW(SB[2]+((R[5]+R[7]+0xff70UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff70UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff70] */
    KG_T(0x4a2b) WB(SB[0]+((R[3])&0xffffUL),0x3aUL); /* mov bes:[bx], 0x3a */
    KG_T(0x4a2f) goto L_4ac9; /* jmp 0x4ac9 */
 L_4a32:
    KG_T(0x4a32) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff6aUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff6a] */
    KG_T(0x4a36) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4a38) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x4a3b) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x4a3d) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x4a40) if (SF!=OF) goto L_4a50; /* jcc 0x4a50 */
    KG_T(0x4a42) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4a45) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff6aUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff6a] */
    KG_T(0x4a49) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4a4b) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x4a4d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4a4e) goto L_4a53; /* jmp 0x4a53 */
 L_4a50:
    KG_T(0x4a50) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_4a53:
    KG_T(0x4a53) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4a55) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4a57) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4a59) t=RW(SB[2]+((R[5]+R[7]+0xff70UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff70UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff70] */
    KG_T(0x4a5d) WB(SB[0]+((R[3])&0xffffUL),0x3dUL); /* mov bes:[bx], 0x3d */
    KG_T(0x4a61) goto L_4ac9; /* jmp 0x4ac9 */
 L_4a63:
    KG_T(0x4a63) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bss:[bp+0xfffd], 0x4 */
    KG_T(0x4a67) if (ZF) goto L_4a9a; /* jcc 0x4a9a */
    KG_T(0x4a69) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff6aUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff6a] */
    KG_T(0x4a6d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4a6f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x4a72) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x4a74) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x4a77) if (SF!=OF) goto L_4a87; /* jcc 0x4a87 */
    KG_T(0x4a79) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4a7c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff6aUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff6a] */
    KG_T(0x4a80) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4a82) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x4a84) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4a85) goto L_4a8a; /* jmp 0x4a8a */
 L_4a87:
    KG_T(0x4a87) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_4a8a:
    KG_T(0x4a8a) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4a8c) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4a8e) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4a90) t=RW(SB[2]+((R[5]+R[7]+0xff70UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff70UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff70] */
    KG_T(0x4a94) WB(SB[0]+((R[3])&0xffffUL),0x3fUL); /* mov bes:[bx], 0x3f */
    KG_T(0x4a98) goto L_4ac9; /* jmp 0x4ac9 */
 L_4a9a:
    KG_T(0x4a9a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff6aUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff6a] */
    KG_T(0x4a9e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4aa0) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x4aa3) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x4aa5) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x4aa8) if (SF!=OF) goto L_4ab8; /* jcc 0x4ab8 */
    KG_T(0x4aaa) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4aad) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff6aUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff6a] */
    KG_T(0x4ab1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4ab3) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x4ab5) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4ab6) goto L_4abb; /* jmp 0x4abb */
 L_4ab8:
    KG_T(0x4ab8) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_4abb:
    KG_T(0x4abb) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4abd) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4abf) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4ac1) t=RW(SB[2]+((R[5]+R[7]+0xff70UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff70UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff70] */
    KG_T(0x4ac5) WB(SB[0]+((R[3])&0xffffUL),0x3eUL); /* mov bes:[bx], 0x3e */
 L_4ac9:
    KG_T(0x4ac9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff6aUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff6a] */
    KG_T(0x4acd) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4acf) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x4ad2) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x4ad4) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x4ad5) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
 L_4ad8:
    KG_T(0x4ad8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x4adb) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x4ade) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0x4ae2) if (ZF) goto L_4ae7; /* jcc 0x4ae7 */
    KG_T(0x4ae4) { IP=0x4c9c; return 1; } /* jmp 0x4c9c */
 L_4ae7:
    KG_T(0x4ae7) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x4ae9) if (!ZF) goto L_4aee; /* jcc 0x4aee */
    KG_T(0x4aeb) { IP=0x4c9c; return 1; } /* jmp 0x4c9c */
 L_4aee:
    KG_T(0x4aee) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x1 */
    KG_T(0x4af1) if (!ZF) { IP=0x4b3c; return 1; } /* jcc 0x4b3c */
    KG_T(0x4af3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4af5) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x4af7) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4af9) t=RW(SB[2]+((R[5]+R[6]+0xff70UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff70UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff70] */
    KG_T(0x4afd) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x4b00) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4b02) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x2 */
    KG_T(0x4b07) if (ZF) goto L_4b0c; /* jcc 0x4b0c */
    KG_T(0x4b09) { IP=0x4c9c; return 1; } /* jmp 0x4c9c */
 L_4b0c:
    KG_T(0x4b0c) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffd], 0x1 */
    KG_T(0x4b10) if (ZF) goto L_4b21; /* jcc 0x4b21 */
    KG_T(0x4b12) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x4b15) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4b17) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4b19) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4b1b) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x4b1d) t=(R[0]&0xffUL); v=0x3aUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x3a */
    KG_T(0x4b1f) goto L_4b2e; /* jmp 0x4b2e */
 L_4b21:
    KG_T(0x4b21) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x4b24) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4b26) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4b28) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4b2a) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x4b2c) t=(R[0]&0xffUL); v=0x3fUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x3f */
 L_4b2e:
    KG_T(0x4b2e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4b31) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4b33) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4b35) t=RW(SB[2]+((R[5]+R[6]+0xff70UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff70UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff70] */
    KG_T(0x4b39) { IP=0x4c99; return 1; } /* jmp 0x4c99 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_34(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4b3c:
    KG_T(0x4b3c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff4] */
    KG_T(0x4b3f) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x4b42) if ((ZF||(SF!=OF))) goto L_4b64; /* jcc 0x4b64 */
    KG_T(0x4b44) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4b46) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x4b48) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4b4a) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xff70UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xff70] */
 L_4b4e:
    KG_T(0x4b4e) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[bx] */
    KG_T(0x4b50) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x7e */
    KG_T(0x4b54) if (!ZF) goto L_4b64; /* jcc 0x4b64 */
    KG_T(0x4b56) u=(RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* dec wss:[bp+0xfffa] */
    KG_T(0x4b59) t=(R[3]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, 0x4 */
    KG_T(0x4b5c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff74UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff74] */
    KG_T(0x4b60) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp bx, ax */
    KG_T(0x4b62) if ((!CF&&!ZF)) goto L_4b4e; /* jcc 0x4b4e */
 L_4b64:
    KG_T(0x4b64) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffa], 0x1 */
    KG_T(0x4b68) if ((ZF||(SF!=OF))) goto L_4b84; /* jcc 0x4b84 */
    KG_T(0x4b6a) R[3]=(R[3]&0xffff0000UL)|((((R[5]+0xff74UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+0xff74] */
    KG_T(0x4b6e) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_4b71:
    KG_T(0x4b71) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[bx] */
    KG_T(0x4b73) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x7e */
    KG_T(0x4b77) if (!ZF) goto L_4b81; /* jcc 0x4b81 */
    KG_T(0x4b79) t=(R[3]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x4 */
    KG_T(0x4b7c) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x4b7d) t=(R[1]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp cx, di */
    KG_T(0x4b7f) if (SF!=OF) goto L_4b71; /* jcc 0x4b71 */
 L_4b81:
    KG_T(0x4b81) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff4], cx */
 L_4b84:
    KG_T(0x4b84) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0x4b87) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x4b8b) if (!ZF) goto L_4b90; /* jcc 0x4b90 */
    KG_T(0x4b8d) goto L_4c24; /* jmp 0x4c24 */
 L_4b90:
    KG_T(0x4b90) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
    KG_T(0x4b93) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp cx, dx */
    KG_T(0x4b95) if (SF==OF) goto L_4b9a; /* jcc 0x4b9a */
    KG_T(0x4b97) goto L_4c24; /* jmp 0x4c24 */
 L_4b9a:
    KG_T(0x4b9a) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x4b9c) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x4b9e) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4ba0) R[6]=(R[6]&0xffff0000UL)|((((R[5]+R[7]+0xff70UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+di+0xff70] */
    KG_T(0x4ba4) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff6] */
 L_4ba7:
    KG_T(0x4ba7) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x4ba9) if (!ZF) goto L_4c21; /* jcc 0x4c21 */
    KG_T(0x4bab) t=RW(SB[3]+((R[6])&0xffffUL)); v=RW(SB[3]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[si] */
    KG_T(0x4bad) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4baf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4bb2) t=(R[0]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x7f */
    KG_T(0x4bb5) if (ZF) goto L_4bc1; /* jcc 0x4bc1 */
    KG_T(0x4bb7) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x3 */
    KG_T(0x4bba) if (ZF) goto L_4c00; /* jcc 0x4c00 */
    KG_T(0x4bbc) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x4bbd) if (ZF) goto L_4c14; /* jcc 0x4c14 */
    KG_T(0x4bbf) goto L_4c18; /* jmp 0x4c18 */
 L_4bc1:
    KG_T(0x4bc1) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4bc3) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd8] */
    KG_T(0x4bc6) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x4bc8) u=(RB(SB[3]+((R[3])&0xffffUL)))&(0x22UL); ZF=(u)==0; /* test bds:[bx], 0x22 */
    KG_T(0x4bcb) if (!ZF) goto L_4c18; /* jcc 0x4c18 */
    KG_T(0x4bcd) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffd], 0x1 */
    KG_T(0x4bd1) if (ZF) goto L_4be2; /* jcc 0x4be2 */
    KG_T(0x4bd3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x4bd6) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4bd8) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4bda) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4bdc) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x4bde) t=(R[0]&0xffUL); v=0x3aUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x3a */
    KG_T(0x4be0) goto L_4bef; /* jmp 0x4bef */
 L_4be2:
    KG_T(0x4be2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x4be5) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4be7) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4be9) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4beb) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x4bed) t=(R[0]&0xffUL); v=0x3fUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x3f */
 L_4bef:
    KG_T(0x4bef) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wds:[si] */
    KG_T(0x4bf1) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x4bf3) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x4bf6) R[3]=(R[3]&0xffff0000UL)|((((R[5]+0xffd8UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+0xffd8] */
    KG_T(0x4bf9) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x4bfb) u=(RB(SB[3]+((R[3])&0xffffUL)))|(0x10UL); WB(SB[3]+((R[3])&0xffffUL),u); /* or bds:[bx], 0x10 */
    KG_T(0x4bfe) goto L_4c18; /* jmp 0x4c18 */
 L_4c00:
    KG_T(0x4c00) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4c02) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd8] */
    KG_T(0x4c05) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x4c07) u=(RB(SB[3]+((R[3])&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx], 0x2 */
    KG_T(0x4c0a) if (!ZF) goto L_4c18; /* jcc 0x4c18 */
    KG_T(0x4c0c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wds:[si] */
    KG_T(0x4c0e) WB(SB[0]+((R[3])&0xffffUL),0x3dUL); /* mov bes:[bx], 0x3d */
    KG_T(0x4c12) goto L_4c18; /* jmp 0x4c18 */
 L_4c14:
    KG_T(0x4c14) WB(SB[0]+((R[3])&0xffffUL),0x3bUL); /* mov bes:[bx], 0x3b */
 L_4c18:
    KG_T(0x4c18) t=(R[6]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x4 */
    KG_T(0x4c1b) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x4c1c) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp cx, wss:[bp+0xfff4] */
    KG_T(0x4c1f) if (SF==OF) goto L_4ba7; /* jcc 0x4ba7 */
 L_4c21:
    KG_T(0x4c21) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff6], di */
 L_4c24:
    KG_T(0x4c24) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff4] */
    KG_T(0x4c27) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0x4c2b) if (!ZF) goto L_4c9c; /* jcc 0x4c9c */
    KG_T(0x4c2d) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x4c2f) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xfffa] */
    KG_T(0x4c32) if ((!ZF&&(SF==OF))) goto L_4c42; /* jcc 0x4c42 */
    KG_T(0x4c34) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_4c37:
    KG_T(0x4c37) u=(RB(SB[2]+((R[5]+R[6]+0xffd8UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+si+0xffd8], 0x2 */
    KG_T(0x4c3b) if (ZF) goto L_4c42; /* jcc 0x4c42 */
    KG_T(0x4c3d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4c3e) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, di */
    KG_T(0x4c40) if ((ZF||(SF!=OF))) goto L_4c37; /* jcc 0x4c37 */
 L_4c42:
    KG_T(0x4c42) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffa], si */
    KG_T(0x4c45) if (SF==OF) goto L_4c49; /* jcc 0x4c49 */
    KG_T(0x4c47) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
 L_4c49:
    KG_T(0x4c49) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4c4b) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4c4d) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4c4f) t=RW(SB[2]+((R[5]+R[7]+0xff70UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff70UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff70] */
    KG_T(0x4c53) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x4c56) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4c58) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x2 */
    KG_T(0x4c5d) if (!ZF) goto L_4c9c; /* jcc 0x4c9c */
    KG_T(0x4c5f) u=(RB(SB[2]+((R[5]+R[6]+0xffd8UL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+R[6]+0xffd8UL)&0xffffUL),u); /* or bss:[bp+si+0xffd8], 0x10 */
    KG_T(0x4c63) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffd], 0x1 */
    KG_T(0x4c67) if (ZF) goto L_4c82; /* jcc 0x4c82 */
    KG_T(0x4c69) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4c6b) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4c6d) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4c6f) t=RW(SB[2]+((R[5]+R[7]+0xff70UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff70UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff70] */
    KG_T(0x4c73) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x4c76) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4c78) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4c7a) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4c7c) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x4c7e) t=(R[0]&0xffUL); v=0x3aUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x3a */
    KG_T(0x4c80) goto L_4c99; /* jmp 0x4c99 */
 L_4c82:
    KG_T(0x4c82) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4c84) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4c86) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4c88) t=RW(SB[2]+((R[5]+R[7]+0xff70UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff70UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff70] */
    KG_T(0x4c8c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x4c8f) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4c91) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4c93) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4c95) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x4c97) t=(R[0]&0xffUL); v=0x3fUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x3f */
  case 0x4c99: L_4c99:
    KG_T(0x4c99) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
  case 0x4c9c: L_4c9c:
    KG_T(0x4c9c) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x4ca0) if ((ZF||(SF!=OF))) goto L_4cd2; /* jcc 0x4cd2 */
    KG_T(0x4ca2) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
    KG_T(0x4ca5) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4ca7) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4ca9) R[6]=(R[6]&0xffff0000UL)|((((R[5]+R[7]+0xff70UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+di+0xff70] */
 L_4cad:
    KG_T(0x4cad) t=RW(SB[3]+((R[6])&0xffffUL)); v=RW(SB[3]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[si] */
    KG_T(0x4caf) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x4cb3) if (ZF) goto L_4cc1; /* jcc 0x4cc1 */
    KG_T(0x4cb5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4cb8) ; /* nop  */
    KG_T(0x4cb9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4cba) PUSH16(0x4cbdUL); { IP=0x0b86; return 1; } /* call 0xb86 */
  case 0x4cbd:
    KG_T(0x4cbd) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4cbf) if (ZF) goto L_4cc7; /* jcc 0x4cc7 */
 L_4cc1:
    KG_T(0x4cc1) t=RW(SB[3]+((R[6])&0xffffUL)); v=RW(SB[3]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[si] */
    KG_T(0x4cc3) WB(SB[0]+((R[3])&0xffffUL),0x3aUL); /* mov bes:[bx], 0x3a */
 L_4cc7:
    KG_T(0x4cc7) t=(R[6]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x4 */
    KG_T(0x4cca) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff70UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff70] */
    KG_T(0x4cce) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, ax */
    KG_T(0x4cd0) if (!ZF) goto L_4cad; /* jcc 0x4cad */
 L_4cd2:
    KG_T(0x4cd2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4cd3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4cd4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4cd6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4cd7) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x4cda:
    KG_T(0x4cda) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4cdb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4cdd) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x4ce0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4ce1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4ce2) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x4ce6) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x4ce8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4cea) u=(RB(SB[2]+((R[3]+0x11dcUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bss:[bx+0x11dc], 0x8 */
    KG_T(0x4cf0) if (ZF) goto L_4d1d; /* jcc 0x4d1d */
    KG_T(0x4cf2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x4cf5) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4cf8) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x4cfb) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x4cfd) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x3], al */
    KG_T(0x4d01) WB(SB[0]+((R[6]+0x5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x5], al */
    KG_T(0x4d05) WB(SB[0]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x4], al */
    KG_T(0x4d09) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x2], al */
    KG_T(0x4d0d) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x1], al */
    KG_T(0x4d11) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x4d13) WB(SB[2]+0x572cUL,(R[0]&0xffUL)); /* mov bss:[0x572c], al */
    KG_T(0x4d17) WB(SB[2]+0x5a42UL,(R[0]&0xffUL)); /* mov bss:[0x5a42], al */
    KG_T(0x4d1b) { IP=0x4d7d; return 1; } /* jmp 0x4d7d */
 L_4d1d:
    KG_T(0x4d1d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x4d20) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4d22) u=(RB(SB[2]+((R[3]+0x11dcUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bss:[bx+0x11dc], 0x4 */
    KG_T(0x4d28) if (ZF) { IP=0x4d5c; return 1; } /* jcc 0x4d5c */
    KG_T(0x4d2a) t=RB(SB[2]+0x5a42UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[0x5a42], bh */
    KG_T(0x4d2f) if (ZF) { IP=0x4d42; return 1; } /* jcc 0x4d42 */
    KG_T(0x4d31) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x4d33) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4d36) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x4d3a) WB(SB[2]+0x5a42UL,0x0UL); /* mov bss:[0x5a42], 0x0 */
    KG_T(0x4d40) { IP=0x4d7d; return 1; } /* jmp 0x4d7d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_35(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4d42:
    KG_T(0x4d42) t=RB(SB[2]+0x572cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[0x572c], 0x0 */
    KG_T(0x4d48) if (ZF) goto L_4d7d; /* jcc 0x4d7d */
    KG_T(0x4d4a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x4d4d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4d50) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x4d54) WB(SB[2]+0x572cUL,0x0UL); /* mov bss:[0x572c], 0x0 */
    KG_T(0x4d5a) goto L_4d7d; /* jmp 0x4d7d */
  case 0x4d5c:
    KG_T(0x4d5c) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x64UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffc], 0x64 */
    KG_T(0x4d60) if (!ZF) goto L_4d7d; /* jcc 0x4d7d */
    KG_T(0x4d62) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dss:[bp+0x6] */
    KG_T(0x4d65) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x56UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x56 */
    KG_T(0x4d68) if (ZF) goto L_4d6f; /* jcc 0x4d6f */
    KG_T(0x4d6a) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x55UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx], 0x55 */
    KG_T(0x4d6d) if (!ZF) goto L_4d7d; /* jcc 0x4d7d */
 L_4d6f:
    KG_T(0x4d6f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x4d71) WB(SB[2]+0x572cUL,(R[0]&0xffUL)); /* mov bss:[0x572c], al */
    KG_T(0x4d75) WB(SB[2]+0x5a42UL,(R[0]&0xffUL)); /* mov bss:[0x5a42], al */
    KG_T(0x4d79) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
  case 0x4d7d: L_4d7d:
    KG_T(0x4d7d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4d80) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4d81) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x4d82) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4d83) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4d85) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4d86) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x4d8a:
    KG_T(0x4d8a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4d8b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4d8d) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x4d90) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4d91) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4d92) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4d93) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x4d97) t=RB(SB[3]+0x59daUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x59da], 0x0 */
    KG_T(0x4d9c) if (ZF) goto L_4da1; /* jcc 0x4da1 */
    KG_T(0x4d9e) goto L_4ee4; /* jmp 0x4ee4 */
 L_4da1:
    KG_T(0x4da1) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x4da3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4da5) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1156], 0x1 */
    KG_T(0x4daa) if (ZF) goto L_4daf; /* jcc 0x4daf */
    KG_T(0x4dac) goto L_4e5c; /* jmp 0x4e5c */
 L_4daf:
    KG_T(0x4daf) ; /* nop  */
    KG_T(0x4db0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4db1) PUSH16(0x4db4UL); { IP=0x0bb4; return 1; } /* call 0xbb4 */
  case 0x4db4:
    KG_T(0x4db4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4db6) if (!ZF) goto L_4dc4; /* jcc 0x4dc4 */
    KG_T(0x4db8) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x4dbb) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4dbd) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x10 */
    KG_T(0x4dc2) if (ZF) goto L_4dc7; /* jcc 0x4dc7 */
 L_4dc4:
    KG_T(0x4dc4) goto L_4e5c; /* jmp 0x4e5c */
 L_4dc7:
    KG_T(0x4dc7) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x4dcc) if (!ZF) goto L_4ddd; /* jcc 0x4ddd */
    KG_T(0x4dce) t=(R[3]&0xffUL); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x54 */
    KG_T(0x4dd1) if (ZF) goto L_4ddd; /* jcc 0x4ddd */
    KG_T(0x4dd3) t=(R[3]&0xffUL); v=0x51UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x51 */
    KG_T(0x4dd6) if (ZF) goto L_4ddd; /* jcc 0x4ddd */
    KG_T(0x4dd8) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x4ddb) goto L_4de1; /* jmp 0x4de1 */
 L_4ddd:
    KG_T(0x4ddd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_4de1:
    KG_T(0x4de1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x4de5) if (ZF) goto L_4e0d; /* jcc 0x4e0d */
    KG_T(0x4de7) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4dea) R[7]=(R[7]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov di, wes:[bx] */
    KG_T(0x4ded) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x4df0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x4df3) WW(SB[3]+0x4708UL,(R[0]&0xffffUL)); /* mov wds:[0x4708], ax */
    KG_T(0x4df6) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x4df9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x4dfc) WW(SB[3]+0x63b8UL,(R[0]&0xffffUL)); /* mov wds:[0x63b8], ax */
    KG_T(0x4dff) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x4e02) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x4e05) WW(SB[3]+0x59dcUL,(R[0]&0xffffUL)); /* mov wds:[0x59dc], ax */
    KG_T(0x4e08) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x4e0b) goto L_4e71; /* jmp 0x4e71 */
 L_4e0d:
    KG_T(0x4e0d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x4e10) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4e12) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x11dc], 0x2 */
    KG_T(0x4e17) if (!ZF) goto L_4e84; /* jcc 0x4e84 */
    KG_T(0x4e19) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x4e1b) ; /* nop  */
    KG_T(0x4e1c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4e1d) PUSH16(0x4e20UL); { IP=0x0b86; return 1; } /* call 0xb86 */
  case 0x4e20:
    KG_T(0x4e20) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4e22) if (!ZF) goto L_4e84; /* jcc 0x4e84 */
    KG_T(0x4e24) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x4e27) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4e29) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x4 */
    KG_T(0x4e2e) if (ZF) goto L_4e5c; /* jcc 0x4e5c */
    KG_T(0x4e30) t=RW(SB[3]+0x63b8UL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x63b8], 0xffff */
    KG_T(0x4e35) if (ZF) goto L_4e46; /* jcc 0x4e46 */
    KG_T(0x4e37) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x63b8UL))&0xffffUL); /* mov di, wds:[0x63b8] */
    KG_T(0x4e3b) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x4e3e) WW(SB[3]+0x4708UL,(R[0]&0xffffUL)); /* mov wds:[0x4708], ax */
    KG_T(0x4e41) WW(SB[3]+0x63b8UL,(R[0]&0xffffUL)); /* mov wds:[0x63b8], ax */
    KG_T(0x4e44) goto L_4e71; /* jmp 0x4e71 */
 L_4e46:
    KG_T(0x4e46) t=RW(SB[3]+0x59dcUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x59dc], 0xffff */
    KG_T(0x4e4b) if (!ZF) goto L_4e50; /* jcc 0x4e50 */
    KG_T(0x4e4d) goto L_4ee4; /* jmp 0x4ee4 */
 L_4e50:
    KG_T(0x4e50) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x59dcUL))&0xffffUL); /* mov di, wds:[0x59dc] */
    KG_T(0x4e54) WW(SB[3]+0x59dcUL,0xffffUL); /* mov wds:[0x59dc], 0xffff */
    KG_T(0x4e5a) goto L_4e71; /* jmp 0x4e71 */
 L_4e5c:
    KG_T(0x4e5c) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4e5f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov di, wes:[bx] */
    KG_T(0x4e62) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x4e65) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x4e68) WW(SB[3]+0x59dcUL,(R[0]&0xffffUL)); /* mov wds:[0x59dc], ax */
    KG_T(0x4e6b) WW(SB[3]+0x63b8UL,(R[0]&0xffffUL)); /* mov wds:[0x63b8], ax */
    KG_T(0x4e6e) WW(SB[3]+0x4708UL,(R[0]&0xffffUL)); /* mov wds:[0x4708], ax */
 L_4e71:
    KG_T(0x4e71) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4e74) t=RW(SB[0]+((R[3])&0xffffUL)); v=0x64UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], 0x64 */
    KG_T(0x4e78) if (SF!=OF) goto L_4e97; /* jcc 0x4e97 */
    KG_T(0x4e7a) WW(SB[0]+((R[3])&0xffffUL),(R[7]&0xffffUL)); /* mov wes:[bx], di */
    KG_T(0x4e7d) WB(SB[3]+0x59daUL,0x1UL); /* mov bds:[0x59da], 0x1 */
    KG_T(0x4e82) goto L_4ee4; /* jmp 0x4ee4 */
 L_4e84:
    KG_T(0x4e84) t=RW(SB[3]+0x4708UL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4708], 0xffff */
    KG_T(0x4e89) if (ZF) goto L_4ee4; /* jcc 0x4ee4 */
    KG_T(0x4e8b) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x4708UL))&0xffffUL); /* mov di, wds:[0x4708] */
    KG_T(0x4e8f) WW(SB[3]+0x4708UL,0xffffUL); /* mov wds:[0x4708], 0xffff */
    KG_T(0x4e95) goto L_4e71; /* jmp 0x4e71 */
 L_4e97:
    KG_T(0x4e97) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x4e9a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x4e9d) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4e9f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4ea2) WB(SB[0]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x2], al */
    KG_T(0x4ea6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x4eaa) if (ZF) goto L_4ee4; /* jcc 0x4ee4 */
    KG_T(0x4eac) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x4eae) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4eb1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x59dcUL))&0xffffUL); /* mov si, wds:[0x59dc] */
    KG_T(0x4eb5) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x2], 0x0 */
    KG_T(0x4eba) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x4ebc) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x4ebd) u=((R[3]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x4ebe) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x59dcUL))&0xffffUL); /* mov si, wds:[0x59dc] */
    KG_T(0x4ec2) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+si] */
    KG_T(0x4ec5) R[2]=(R[2]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov dx, bx */
    KG_T(0x4ec7) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x4ec9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x63b8UL))&0xffffUL); /* mov si, wds:[0x63b8] */
    KG_T(0x4ecd) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[1]&0xffUL)); /* mov bes:[bx+si+0x2], cl */
    KG_T(0x4ed1) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x4ed3) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x63b8UL))&0xffffUL); /* mov si, wds:[0x63b8] */
    KG_T(0x4ed7) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+si] */
    KG_T(0x4eda) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x4edc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4708UL))&0xffffUL); /* mov si, wds:[0x4708] */
    KG_T(0x4ee0) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[1]&0xffUL)); /* mov bes:[bx+si+0x2], cl */
 L_4ee4:
    KG_T(0x4ee4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4ee5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4ee6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4ee8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4ee9) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x4eee:
    KG_T(0x4eee) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4eef) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4ef1) t=(R[4]&0xffffUL); v=0x7cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x7c */
    KG_T(0x4ef4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4ef5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4ef6) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x4ef9) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x4efc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4efd) R[0]=(R[0]&0xffff0000UL)|((0x469cUL)&0xffffUL); /* mov ax, 0x469c */
    KG_T(0x4f00) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x4f01) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4f02) ; /* nop  */
    KG_T(0x4f03) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4f04) PUSH16(0x4f07UL); { IP=0x52f6; return 1; } /* call 0x52f6 */
  case 0x4f07:
    KG_T(0x4f07) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x4f08) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4f09) ; /* nop  */
    KG_T(0x4f0a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4f0b) PUSH16(0x4f0eUL); { IP=0x4fdc; return 1; } /* call 0x4fdc */
  case 0x4f0e:
    KG_T(0x4f0e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4f10) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x4f13) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a17UL))&0xffUL); /* mov al, bds:[0x5a17] */
    KG_T(0x4f16) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4f18) WW(SB[3]+0x3fd4UL,(R[0]&0xffffUL)); /* mov wds:[0x3fd4], ax */
    KG_T(0x4f1b) WW(SB[3]+0x723eUL,0x0UL); /* mov wds:[0x723e], 0x0 */
    KG_T(0x4f21) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x4f24) WW(SB[3]+0x71c8UL,(R[7]&0xffffUL)); /* mov wds:[0x71c8], di */
    KG_T(0x4f28) WW(SB[3]+0x71caUL,(R[0]&0xffffUL)); /* mov wds:[0x71ca], ax */
    KG_T(0x4f2b) WB(SB[3]+0x59daUL,0x0UL); /* mov bds:[0x59da], 0x0 */
    KG_T(0x4f30) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x4f32) t=(R[0]&0xffffUL); v=0x469eUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x469e */
    KG_T(0x4f35) WW(SB[3]+0x467eUL,(R[0]&0xffffUL)); /* mov wds:[0x467e], ax */
    KG_T(0x4f38) t=(R[0]&0xffffUL); v=0x1eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x1e */
    KG_T(0x4f3b) if (SF==OF) { IP=0x4fb9; return 1; } /* jcc 0x4fb9 */
    KG_T(0x4f3d) R[0]=(R[0]&0xffff0000UL)|((0x469dUL)&0xffffUL); /* mov ax, 0x469d */
    KG_T(0x4f40) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x4f41) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4f42) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xfffdUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xfffd] */
    KG_T(0x4f45) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x4f46) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4f47) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x4f4a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4f4b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4f4c) ; /* nop  */
    KG_T(0x4f4d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4f4e) PUSH16(0x4f51UL); { IP=0x57a4; return 1; } /* call 0x57a4 */
  case 0x4f51:
    KG_T(0x4f51) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4f53) if (ZF) { IP=0x4fb9; return 1; } /* jcc 0x4fb9 */
    KG_T(0x4f55) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x4f58) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4f59) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4f5a) ; /* nop  */
    KG_T(0x4f5b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4f5c) PUSH16(0x4f5fUL); { IP=0x574a; return 1; } /* call 0x574a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

