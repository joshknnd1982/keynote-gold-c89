/* Generated from the original Keynote Gold Multimedia machine code of KGMFRN.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMFRN code segment 1, chunks 24-35 */

int kg_c01c0_24(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3212:
    KG_T(0x3212) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3213) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3215) ; /* nop  */
    KG_T(0x3216) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3217) PUSH16(0x321aUL); goto L_3240; /* call 0x3240 */
  case 0x321a:
    KG_T(0x321a) u=(RB(SB[3]+0x496eUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x496e], 0x1 */
    KG_T(0x321f) if (ZF) goto L_322f; /* jcc 0x322f */
    KG_T(0x3221) t=RB(SB[3]+0x25b8UL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x25b8], 0xff */
    KG_T(0x3226) if (!ZF) goto L_323a; /* jcc 0x323a */
    KG_T(0x3228) t=RB(SB[3]+0x25b9UL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x25b9], 0xff */
    KG_T(0x322d) if (!ZF) goto L_323a; /* jcc 0x323a */
 L_322f:
    KG_T(0x322f) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x3232) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x3235) ; /* nop  */
    KG_T(0x3236) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3237) PUSH16(0x323aUL); { IP=0xc74e; return 1; } /* call 0xc74e */
  case 0x323a: L_323a:
    KG_T(0x323a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x323c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x323d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3240: L_3240:
    KG_T(0x3240) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3241) t=RB(SB[3]+0x25b8UL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x25b8], 0xff */
    KG_T(0x3246) if (ZF) goto L_3252; /* jcc 0x3252 */
    KG_T(0x3248) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x25baUL))&0xffUL); /* mov al, bds:[0x25ba] */
    KG_T(0x324b) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x324c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x324e) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x3250) if (!ZF) goto L_3255; /* jcc 0x3255 */
 L_3252:
    KG_T(0x3252) goto L_3388; /* jmp 0x3388 */
 L_3255:
    KG_T(0x3255) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x25bcUL))&0xffUL); /* mov bl, bds:[0x25bc] */
    KG_T(0x3259) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x325b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x325d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4e0UL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x4e0] */
    KG_T(0x3261) u=(RB(SB[3]+0x25b9UL))&(0x80UL); ZF=(u)==0; /* test bds:[0x25b9], 0x80 */
    KG_T(0x3266) if (ZF) goto L_327a; /* jcc 0x327a */
    KG_T(0x3268) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x25bcUL))&0xffUL); /* mov bl, bds:[0x25bc] */
    KG_T(0x326c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x326e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x3270) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x4e2] */
    KG_T(0x3274) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x3276) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x3278) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
 L_327a:
    KG_T(0x327a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x25bdUL))&0xffUL); /* mov bl, bds:[0x25bd] */
    KG_T(0x327e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3280) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x3282) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4e0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x4e0] */
    KG_T(0x3286) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x25beUL))&0xffUL); /* mov bl, bds:[0x25be] */
    KG_T(0x328a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x328c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x328e) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4e0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x4e0] */
    KG_T(0x3292) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x25bfUL))&0xffUL); /* mov bl, bds:[0x25bf] */
    KG_T(0x3296) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3298) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x329a) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4e0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x4e0] */
    KG_T(0x329e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x25c0UL))&0xffUL); /* mov bl, bds:[0x25c0] */
    KG_T(0x32a2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x32a4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x32a6) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4e0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x4e0] */
    KG_T(0x32aa) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x25c1UL))&0xffUL); /* mov bl, bds:[0x25c1] */
    KG_T(0x32ae) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x32b0) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x32b2) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4e0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x4e0] */
    KG_T(0x32b6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x25c2UL))&0xffUL); /* mov bl, bds:[0x25c2] */
    KG_T(0x32ba) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x32bc) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x32be) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4e0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x4e0] */
    KG_T(0x32c2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x25c3UL))&0xffUL); /* mov bl, bds:[0x25c3] */
    KG_T(0x32c6) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x32c8) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x32ca) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4e0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x4e0] */
    KG_T(0x32ce) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x25c4UL))&0xffUL); /* mov bl, bds:[0x25c4] */
    KG_T(0x32d2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x32d4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x32d6) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x32d8) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4e0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x4e0] */
    KG_T(0x32dc) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x25c5UL))&0xffUL); /* mov bl, bds:[0x25c5] */
    KG_T(0x32e0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x32e2) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x32e4) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4e0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x4e0] */
    KG_T(0x32e8) t=(R[2]&0xffffUL); v=0x10UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, 0x10 */
    KG_T(0x32eb) t=(R[2]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  } /* sar dx, cl */
    KG_T(0x32ed) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, dx */
    KG_T(0x32ef) u=(RB(SB[3]+0x25b8UL))&(0x20UL); ZF=(u)==0; /* test bds:[0x25b8], 0x20 */
    KG_T(0x32f4) if (ZF) goto L_336c; /* jcc 0x336c */
    KG_T(0x32f6) u=(RB(SB[3]+0x25b8UL))&(0x10UL); ZF=(u)==0; /* test bds:[0x25b8], 0x10 */
    KG_T(0x32fb) if (ZF) goto L_3309; /* jcc 0x3309 */
    KG_T(0x32fd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x25b8UL))&0xffUL); /* mov al, bds:[0x25b8] */
    KG_T(0x3300) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x3302) u=((R[0]&0xffUL))|(0xe0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0xe0 */
    KG_T(0x3304) WB(SB[3]+0x25b8UL,(R[0]&0xffUL)); /* mov bds:[0x25b8], al */
    KG_T(0x3307) goto L_336c; /* jmp 0x336c */
 L_3309:
    KG_T(0x3309) t=RB(SB[3]+0x25bbUL); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x25bb], 0x6e */
    KG_T(0x330e) if (!ZF) goto L_331c; /* jcc 0x331c */
    KG_T(0x3310) WB(SB[3]+0x25b8UL,0xe8UL); /* mov bds:[0x25b8], 0xe8 */
    KG_T(0x3315) WB(SB[3]+0x25bbUL,0xdUL); /* mov bds:[0x25bb], 0xd */
    KG_T(0x331a) goto L_3367; /* jmp 0x3367 */
 L_331c:
    KG_T(0x331c) t=RB(SB[3]+0x25bbUL); v=0xa0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x25bb], 0xa0 */
    KG_T(0x3321) if ((CF||ZF)) goto L_3330; /* jcc 0x3330 */
    KG_T(0x3323) WB(SB[3]+0x25b8UL,0xeeUL); /* mov bds:[0x25b8], 0xee */
    KG_T(0x3328) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
 L_332a:
    KG_T(0x332a) t=RB(SB[3]+0x25bbUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); WB(SB[3]+0x25bbUL,u);  } /* shr bds:[0x25bb], cl */
    KG_T(0x332e) goto L_3367; /* jmp 0x3367 */
 L_3330:
    KG_T(0x3330) t=RB(SB[3]+0x25bbUL); v=0x50UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x25bb], 0x50 */
    KG_T(0x3335) if ((CF||ZF)) goto L_3340; /* jcc 0x3340 */
    KG_T(0x3337) WB(SB[3]+0x25b8UL,0xe8UL); /* mov bds:[0x25b8], 0xe8 */
    KG_T(0x333c) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x333e) goto L_332a; /* jmp 0x332a */
 L_3340:
    KG_T(0x3340) t=RB(SB[3]+0x25bbUL); v=0x28UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x25bb], 0x28 */
    KG_T(0x3345) if ((CF||ZF)) goto L_3350; /* jcc 0x3350 */
    KG_T(0x3347) WB(SB[3]+0x25b8UL,0xe4UL); /* mov bds:[0x25b8], 0xe4 */
    KG_T(0x334c) R[1]=(R[1]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov cl, 0x2 */
    KG_T(0x334e) goto L_332a; /* jmp 0x332a */
 L_3350:
    KG_T(0x3350) t=RB(SB[3]+0x25bbUL); v=0x14UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x25bb], 0x14 */
    KG_T(0x3355) if ((CF||ZF)) goto L_3362; /* jcc 0x3362 */
    KG_T(0x3357) WB(SB[3]+0x25b8UL,0xe2UL); /* mov bds:[0x25b8], 0xe2 */
    KG_T(0x335c) t=RB(SB[3]+0x25bbUL); w=(0x1UL&0x1fUL); u=SHR8(t,w); WB(SB[3]+0x25bbUL,u);  /* shr bds:[0x25bb], 0x1 */
    KG_T(0x3360) goto L_3367; /* jmp 0x3367 */
 L_3362:
    KG_T(0x3362) WB(SB[3]+0x25b8UL,0xe1UL); /* mov bds:[0x25b8], 0xe1 */
 L_3367:
    KG_T(0x3367) WB(SB[3]+0x25b9UL,0x0UL); /* mov bds:[0x25b9], 0x0 */
 L_336c:
    KG_T(0x336c) u=((R[6]&0xffffUL))&(0xff00UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test si, 0xff00 */
    KG_T(0x3370) if (ZF) goto L_3383; /* jcc 0x3383 */
    KG_T(0x3372) t=(R[6]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xff */
    KG_T(0x3376) if ((ZF||(SF!=OF))) goto L_337d; /* jcc 0x337d */
    KG_T(0x3378) R[6]=(R[6]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov si, 0xff */
    KG_T(0x337b) goto L_3383; /* jmp 0x3383 */
 L_337d:
    KG_T(0x337d) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x337f) if (SF==OF) goto L_3383; /* jcc 0x3383 */
    KG_T(0x3381) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
 L_3383:
    KG_T(0x3383) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3385) WB(SB[3]+0x25baUL,(R[0]&0xffUL)); /* mov bds:[0x25ba], al */
 L_3388:
    KG_T(0x3388) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3389) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x338a:
    KG_T(0x338a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x338b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x338d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3390) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx], 0x80 */
    KG_T(0x3394) if (ZF) goto L_33b8; /* jcc 0x33b8 */
    KG_T(0x3396) u=(RW(SB[3]+0x491eUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x491eUL,u); /* dec wds:[0x491e] */
    KG_T(0x339a) if (!SF) goto L_33a9; /* jcc 0x33a9 */
    KG_T(0x339c) R[0]=(R[0]&0xffff0000UL)|((0x24UL)&0xffffUL); /* mov ax, 0x24 */
 L_339f:
    KG_T(0x339f) ; /* nop  */
    KG_T(0x33a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x33a1) PUSH16(0x33a4UL); { IP=0x358c; return 1; } /* call 0x358c */
  case 0x33a4:
    KG_T(0x33a4) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x33a6) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x33a7) goto L_33bd; /* jmp 0x33bd */
 L_33a9:
    KG_T(0x33a9) ; /* nop  */
    KG_T(0x33aa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x33ab) PUSH16(0x33aeUL); { IP=0x2c68; return 1; } /* call 0x2c68 */
  case 0x33ae:
    KG_T(0x33ae) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x33b1) if (ZF) goto L_33b8; /* jcc 0x33b8 */
    KG_T(0x33b3) R[0]=(R[0]&0xffff0000UL)|((0x25UL)&0xffffUL); /* mov ax, 0x25 */
    KG_T(0x33b6) goto L_339f; /* jmp 0x339f */
 L_33b8:
    KG_T(0x33b8) ; /* nop  */
    KG_T(0x33b9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x33ba) PUSH16(0x33bdUL); { IP=0x2440; return 1; } /* call 0x2440 */
  case 0x33bd: L_33bd:
    KG_T(0x33bd) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x33bf) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x33c0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x33c4:
    KG_T(0x33c4) WW(SB[3]+0x4926UL,0x1UL); /* mov wds:[0x4926], 0x1 */
    KG_T(0x33ca) R[0]=(R[0]&0xffff0000UL)|((0x30UL)&0xffffUL); /* mov ax, 0x30 */
    KG_T(0x33cd) WW(SB[3]+0x55daUL,(R[0]&0xffffUL)); /* mov wds:[0x55da], ax */
    KG_T(0x33d0) WW(SB[3]+0x5368UL,(R[0]&0xffffUL)); /* mov wds:[0x5368], ax */
    KG_T(0x33d3) WW(SB[3]+0x492cUL,0x10UL); /* mov wds:[0x492c], 0x10 */
    KG_T(0x33d9) WW(SB[3]+0x4916UL,0xffeeUL); /* mov wds:[0x4916], 0xffee */
    KG_T(0x33df) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x33e1) WW(SB[3]+0x35ecUL,(R[0]&0xffffUL)); /* mov wds:[0x35ec], ax */
    KG_T(0x33e4) WW(SB[3]+0x498aUL,(R[0]&0xffffUL)); /* mov wds:[0x498a], ax */
    KG_T(0x33e7) WW(SB[3]+0x497aUL,(R[0]&0xffffUL)); /* mov wds:[0x497a], ax */
    KG_T(0x33ea) WW(SB[3]+0x4972UL,(R[0]&0xffffUL)); /* mov wds:[0x4972], ax */
    KG_T(0x33ed) WW(SB[3]+0x497eUL,(R[0]&0xffffUL)); /* mov wds:[0x497e], ax */
    KG_T(0x33f0) ; /* nop  */
    KG_T(0x33f1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x33f2) PUSH16(0x33f5UL); { IP=0x2626; return 1; } /* call 0x2626 */
  case 0x33f5:
    KG_T(0x33f5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x33f6:
    KG_T(0x33f6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x33f7) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x33f9) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x33fc) R[7]=(R[7]&0xffff0000UL)|((0x25b8UL)&0xffffUL); /* mov di, 0x25b8 */
    KG_T(0x33ff) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3400) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3401) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x3403) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x3404) WB(SB[3]+0x25b8UL,0xd1UL); /* mov bds:[0x25b8], 0xd1 */
    KG_T(0x3409) WB(SB[3]+0x25bbUL,0xffUL); /* mov bds:[0x25bb], 0xff */
    KG_T(0x340e) ; /* nop  */
    KG_T(0x340f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3410) PUSH16(0x3413UL); goto L_3416; /* call 0x3416 */
  case 0x3413:
    KG_T(0x3413) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3414) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3416: L_3416:
    KG_T(0x3416) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3417) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x3419) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x341c) R[7]=(R[7]&0xffff0000UL)|((0x4918UL)&0xffffUL); /* mov di, 0x4918 */
    KG_T(0x341f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3420) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3421) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x3423) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x3426) R[7]=(R[7]&0xffff0000UL)|((0x4952UL)&0xffffUL); /* mov di, 0x4952 */
    KG_T(0x3429) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x342b) R[1]=(R[1]&0xffffff00UL)|((0x42UL)&0xffUL); /* mov cl, 0x42 */
    KG_T(0x342d) WB(SB[3]+0x4919UL,(R[1]&0xffUL)); /* mov bds:[0x4919], cl */
    KG_T(0x3431) WB(SB[3]+0x4953UL,(R[1]&0xffUL)); /* mov bds:[0x4953], cl */
    KG_T(0x3435) R[1]=(R[1]&0xffff0000UL)|((0x42UL)&0xffffUL); /* mov cx, 0x42 */
    KG_T(0x3438) WW(SB[3]+0x4986UL,(R[1]&0xffffUL)); /* mov wds:[0x4986], cx */
    KG_T(0x343c) WW(SB[3]+0x5332UL,(R[1]&0xffffUL)); /* mov wds:[0x5332], cx */
    KG_T(0x3440) WW(SB[3]+0x61bcUL,(R[1]&0xffffUL)); /* mov wds:[0x61bc], cx */
    KG_T(0x3444) WW(SB[3]+0x3676UL,(R[0]&0xffffUL)); /* mov wds:[0x3676], ax */
    KG_T(0x3447) WW(SB[3]+0x499cUL,(R[0]&0xffffUL)); /* mov wds:[0x499c], ax */
    KG_T(0x344a) WW(SB[3]+0x491eUL,(R[0]&0xffffUL)); /* mov wds:[0x491e], ax */
    KG_T(0x344d) WW(SB[3]+0x4690UL,(R[0]&0xffffUL)); /* mov wds:[0x4690], ax */
    KG_T(0x3450) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3451) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_25(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3452:
    KG_T(0x3452) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3453) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3455) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x3456) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x3457) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3458) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3459) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x345a) ; /* nop  */
    KG_T(0x345b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x345c) PUSH16(0x345fUL); { IP=0xc69a; return 1; } /* call 0xc69a */
  case 0x345f:
    KG_T(0x345f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x3608UL))&0xffffUL); /* mov si, wds:[0x3608] */
    KG_T(0x3463) t=(R[6]&0xffffUL); v=0x9fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x9f */
    KG_T(0x3467) if (SF!=OF) goto L_3473; /* jcc 0x3473 */
    KG_T(0x3469) R[0]=(R[0]&0xffff0000UL)|((0x2aUL)&0xffffUL); /* mov ax, 0x2a */
    KG_T(0x346c) ; /* nop  */
    KG_T(0x346d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x346e) PUSH16(0x3471UL); goto L_358c; /* call 0x358c */
  case 0x3471:
    KG_T(0x3471) goto L_34bd; /* jmp 0x34bd */
 L_3473:
    KG_T(0x3473) u=(RW(SB[3]+0x3608UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x3608UL,u); /* inc wds:[0x3608] */
    KG_T(0x3477) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x347a) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x347c) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x347e) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x3480) WW(SB[3]+((R[3]+0x2f4cUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x2f4c], ax */
    KG_T(0x3484) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x3487) WW(SB[3]+((R[3]+0x2f46UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x2f46], ax */
    KG_T(0x348b) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x348d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x3490) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x3492) u=(RB(SB[3]+((R[7]+0x2f4dUL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[di+0x2f4d], 0xf0 */
    KG_T(0x3497) if (!ZF) goto L_34ae; /* jcc 0x34ae */
    KG_T(0x3499) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0x349b) if (!ZF) goto L_34ae; /* jcc 0x34ae */
    KG_T(0x349d) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x34a0) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x34a2) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shl bx, cl */
    KG_T(0x34a4) WW(SB[3]+((R[3]+0x2f48UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x2f48], ax */
    KG_T(0x34a8) WW(SB[3]+((R[3]+0x2f4aUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x2f4a], ax */
    KG_T(0x34ac) goto L_34bd; /* jmp 0x34bd */
 L_34ae:
    KG_T(0x34ae) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x34b0) t=(R[6]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shl si, cl */
    KG_T(0x34b2) WW(SB[3]+((R[6]+0x2f48UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wds:[si+0x2f48], bx */
    KG_T(0x34b6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x34b9) WW(SB[3]+((R[6]+0x2f4aUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x2f4a], ax */
 L_34bd:
    KG_T(0x34bd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x34be) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x34bf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x34c1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x34c2) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x34c6:
    KG_T(0x34c6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x34c7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x34c9) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x34cc) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x34cd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x34ce) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x34cf) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x34d0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x35f4UL))&0xffffUL); /* mov si, wds:[0x35f4] */
    KG_T(0x34d4) t=(R[6]&0xffffUL); v=0x18fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x18f */
    KG_T(0x34d8) if (SF!=OF) goto L_34e4; /* jcc 0x34e4 */
    KG_T(0x34da) R[0]=(R[0]&0xffff0000UL)|((0x2bUL)&0xffffUL); /* mov ax, 0x2b */
    KG_T(0x34dd) ; /* nop  */
    KG_T(0x34de) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x34df) PUSH16(0x34e2UL); goto L_358c; /* call 0x358c */
  case 0x34e2:
    KG_T(0x34e2) goto L_3515; /* jmp 0x3515 */
 L_34e4:
    KG_T(0x34e4) u=(RW(SB[3]+0x35f4UL)+1)&0xffffUL; WW(SB[3]+0x35f4UL,u); /* inc wds:[0x35f4] */
    KG_T(0x34e8) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x34ea) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x34ed) IMUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul cx */
    KG_T(0x34ef) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x34f1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x34f4) WB(SB[3]+((R[3]+0x25e2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x25e2], al */
    KG_T(0x34f8) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
    KG_T(0x34fb) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x34fd) WB(SB[3]+((R[3]+0x25e3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x25e3], al */
    KG_T(0x3501) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x8] */
    KG_T(0x3504) WB(SB[3]+((R[3]+0x25e4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x25e4], al */
    KG_T(0x3508) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x6] */
    KG_T(0x350b) WB(SB[3]+((R[3]+0x25e5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x25e5], al */
    KG_T(0x350f) WW(SB[3]+((R[3]+0x25e6UL)&0xffffUL),0xffffUL); /* mov wds:[bx+0x25e6], 0xffff */
 L_3515:
    KG_T(0x3515) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3516) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3517) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3519) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x351a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+6)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x6 */
  case 0x351e:
    KG_T(0x351e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x351f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3521) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x3522) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x3523) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3524) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3525) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x3527) ; /* nop  */
    KG_T(0x3528) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3529) PUSH16(0x352cUL); { IP=0xc69a; return 1; } /* call 0xc69a */
  case 0x352c:
    KG_T(0x352c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x3676UL))&0xffffUL); /* mov si, wds:[0x3676] */
    KG_T(0x3530) t=(R[6]&0xffffUL); v=0x3fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3f */
    KG_T(0x3533) if (SF!=OF) goto L_353f; /* jcc 0x353f */
    KG_T(0x3535) R[0]=(R[0]&0xffff0000UL)|((0x2cUL)&0xffffUL); /* mov ax, 0x2c */
    KG_T(0x3538) ; /* nop  */
    KG_T(0x3539) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x353a) PUSH16(0x353dUL); goto L_358c; /* call 0x358c */
  case 0x353d:
    KG_T(0x353d) goto L_3567; /* jmp 0x3567 */
 L_353f:
    KG_T(0x353f) u=(RW(SB[3]+0x3676UL)+1)&0xffffUL; WW(SB[3]+0x3676UL,u); /* inc wds:[0x3676] */
    KG_T(0x3543) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3545) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x3548) IMUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul cx */
    KG_T(0x354a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x354c) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x354e) WB(SB[3]+((R[3]+0x3450UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x3450], al */
    KG_T(0x3552) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x3555) WB(SB[3]+((R[3]+0x3451UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x3451], al */
    KG_T(0x3559) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x355c) WW(SB[3]+((R[3]+0x3452UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x3452], ax */
    KG_T(0x3560) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x3563) WW(SB[3]+((R[3]+0x3454UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x3454], ax */
 L_3567:
    KG_T(0x3567) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3568) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3569) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x356b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x356c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x3570:
    KG_T(0x3570) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x3572) WW(SB[3]+0x614aUL,(R[0]&0xffffUL)); /* mov wds:[0x614a], ax */
    KG_T(0x3575) WW(SB[3]+0x6148UL,(R[0]&0xffffUL)); /* mov wds:[0x6148], ax */
    KG_T(0x3578) WW(SB[3]+0x35f4UL,(R[0]&0xffffUL)); /* mov wds:[0x35f4], ax */
    KG_T(0x357b) WW(SB[3]+0x55a2UL,(R[0]&0xffffUL)); /* mov wds:[0x55a2], ax */
    KG_T(0x357e) WW(SB[3]+0x3676UL,(R[0]&0xffffUL)); /* mov wds:[0x3676], ax */
    KG_T(0x3581) WW(SB[3]+0x499cUL,(R[0]&0xffffUL)); /* mov wds:[0x499c], ax */
    KG_T(0x3584) WW(SB[3]+0x3608UL,(R[0]&0xffffUL)); /* mov wds:[0x3608], ax */
    KG_T(0x3587) WW(SB[3]+0x499aUL,(R[0]&0xffffUL)); /* mov wds:[0x499a], ax */
    KG_T(0x358a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x358c: L_358c:
    KG_T(0x358c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x358d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x358e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x3590) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x3592) R[3]=(R[3]&0xffff0000UL)|((0x25b8UL)&0xffffUL); /* mov bx, 0x25b8 */
    KG_T(0x3595) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x3598) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x359a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x359b) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x359c) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x359e) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x359f) WB(SB[3]+0x25b8UL,0xd1UL); /* mov bds:[0x25b8], 0xd1 */
    KG_T(0x35a4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x35a5) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x35a6) ; /* nop  */
    KG_T(0x35a7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x35a8) PUSH16(0x35abUL); { IP=0x3212; return 1; } /* call 0x3212 */
  case 0x35ab:
    KG_T(0x35ab) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x35ac) ; /* nop  */
    KG_T(0x35ad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x35ae) PUSH16(0x35b1UL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0x35b1:
    KG_T(0x35b1) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x35b2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x35b3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x35b4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x35b6:
    KG_T(0x35b6) WB(SB[3]+0x49c4UL,0x0UL); /* mov bds:[0x49c4], 0x0 */
    KG_T(0x35bb) WB(SB[3]+0x4978UL,0x4UL); /* mov bds:[0x4978], 0x4 */
    KG_T(0x35c0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x35c2:
    KG_T(0x35c2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x35c3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x35c4) R[7]=(R[7]&0xffff0000UL)|((0x55a4UL)&0xffffUL); /* mov di, 0x55a4 */
    KG_T(0x35c7) R[6]=(R[6]&0xffff0000UL)|((0x16aUL)&0xffffUL); /* mov si, 0x16a */
    KG_T(0x35ca) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x35cb) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x35cc) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x35cd) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x35ce) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x35cf) WB(SB[3]+0x3604UL,0x4UL); /* mov bds:[0x3604], 0x4 */
    KG_T(0x35d4) WB(SB[3]+0x536cUL,0x2UL); /* mov bds:[0x536c], 0x2 */
    KG_T(0x35d9) WB(SB[3]+0x4692UL,0x0UL); /* mov bds:[0x4692], 0x0 */
    KG_T(0x35de) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x35df) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x35e0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x35e2:
    KG_T(0x35e2) WW(SB[3]+0x55b0UL,0x5e0dUL); /* mov wds:[0x55b0], 0x5e0d */
    KG_T(0x35e8) WW(SB[3]+0x55b2UL,(unsigned long)SR[3]); /* mov wds:[0x55b2], ds */
    KG_T(0x35ec) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x35ef) WW(SB[3]+0x5338UL,(R[0]&0xffffUL)); /* mov wds:[0x5338], ax */
    KG_T(0x35f2) WW(SB[3]+0x532cUL,(R[0]&0xffffUL)); /* mov wds:[0x532c], ax */
    KG_T(0x35f5) R[0]=(R[0]&0xffff0000UL)|((0x55a4UL)&0xffffUL); /* mov ax, 0x55a4 */
    KG_T(0x35f8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x35f9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x35fa) R[0]=(R[0]&0xffff0000UL)|((0x4910UL)&0xffffUL); /* mov ax, 0x4910 */
    KG_T(0x35fd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x35fe) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x35ff) ; /* nop  */
    KG_T(0x3600) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3601) PUSH16(0x3604UL); { IP=0x3b48; return 1; } /* call 0x3b48 */
  case 0x3604:
    KG_T(0x3604) R[0]=(R[0]&0xffff0000UL)|((0x170UL)&0xffffUL); /* mov ax, 0x170 */
    KG_T(0x3607) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3608) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3609) ; /* nop  */
    KG_T(0x360a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x360b) PUSH16(0x360eUL); { IP=0x363c; return 1; } /* call 0x363c */
  case 0x360e:
    KG_T(0x360e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3610) WB(SB[3]+0x4693UL,(R[0]&0xffUL)); /* mov bds:[0x4693], al */
    KG_T(0x3613) WB(SB[3]+0x55f0UL,(R[0]&0xffUL)); /* mov bds:[0x55f0], al */
    KG_T(0x3616) WB(SB[3]+0x5e17UL,0x4cUL); /* mov bds:[0x5e17], 0x4c */
    KG_T(0x361b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x361c:
    KG_T(0x361c) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x3620) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x54 */
    KG_T(0x3624) if (!ZF) { IP=0x362a; return 1; } /* jcc 0x362a */
    KG_T(0x3626) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x3628) { IP=0x362c; return 1; } /* jmp 0x362c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_26(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x362a:
    KG_T(0x362a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0x362c:
    KG_T(0x362c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x363c:
    KG_T(0x363c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x363d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x363f) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x3642) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3643) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3644) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x63UL); /* mov wss:[bp+0xfffc], 0x63 */
    KG_T(0x3649) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x364c) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7e */
    KG_T(0x3650) if (ZF) goto L_3655; /* jcc 0x3655 */
    KG_T(0x3652) goto L_37c2; /* jmp 0x37c2 */
 L_3655:
    KG_T(0x3655) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x3659) t=(R[0]&0xffffUL); v=0xbUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xb */
    KG_T(0x365c) t=(R[0]&0xffffUL); v=0x15UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x15 */
    KG_T(0x365f) if ((CF||ZF)) goto L_3664; /* jcc 0x3664 */
    KG_T(0x3661) goto L_3793; /* jmp 0x3793 */
 L_3664:
    KG_T(0x3664) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x3666) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x3667) IP=(unsigned)RW(SB[1]+((R[3]+0x366cUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x366c] */
  case 0x3698:
    KG_T(0x3698) WB(SB[3]+0x536cUL,0x1UL); /* mov bds:[0x536c], 0x1 */
    KG_T(0x369d) WB(SB[3]+0x5e16UL,0x3UL); /* mov bds:[0x5e16], 0x3 */
    KG_T(0x36a2) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
 L_36a7:
    KG_T(0x36a7) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff6] */
    KG_T(0x36aa) R[6]=(R[6]&0xffff0000UL)|((0x164UL)&0xffffUL); /* mov si, 0x164 */
 L_36ad:
    KG_T(0x36ad) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x36ae) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x36af) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x36b0) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x36b1) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x36b2) goto L_3793; /* jmp 0x3793 */
  case 0x36b5:
    KG_T(0x36b5) WB(SB[3]+0x536cUL,0x2UL); /* mov bds:[0x536c], 0x2 */
    KG_T(0x36ba) WB(SB[3]+0x5e16UL,0x1UL); /* mov bds:[0x5e16], 0x1 */
    KG_T(0x36bf) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x7UL); /* mov wss:[bp+0xfffc], 0x7 */
 L_36c4:
    KG_T(0x36c4) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff6] */
    KG_T(0x36c7) R[6]=(R[6]&0xffff0000UL)|((0x16aUL)&0xffffUL); /* mov si, 0x16a */
    KG_T(0x36ca) goto L_36ad; /* jmp 0x36ad */
  case 0x36cc:
    KG_T(0x36cc) WB(SB[3]+0x536cUL,0x3UL); /* mov bds:[0x536c], 0x3 */
    KG_T(0x36d1) WB(SB[3]+0x5e16UL,0x5UL); /* mov bds:[0x5e16], 0x5 */
    KG_T(0x36d6) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x36db) goto L_36a7; /* jmp 0x36a7 */
  case 0x36dd:
    KG_T(0x36dd) WB(SB[3]+0x536cUL,0x1UL); /* mov bds:[0x536c], 0x1 */
    KG_T(0x36e2) WB(SB[3]+0x5e16UL,0x3UL); /* mov bds:[0x5e16], 0x3 */
    KG_T(0x36e7) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x36ec) goto L_36c4; /* jmp 0x36c4 */
  case 0x36ee:
    KG_T(0x36ee) WB(SB[3]+0x5e16UL,0x1UL); /* mov bds:[0x5e16], 0x1 */
 L_36f3:
    KG_T(0x36f3) WB(SB[3]+0x536cUL,0x0UL); /* mov bds:[0x536c], 0x0 */
    KG_T(0x36f8) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x36fb) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x36fc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x36fd) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x3700) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3701) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3702) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3705) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0x3709) ; /* nop  */
    KG_T(0x370a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x370b) PUSH16(0x370eUL); { IP=0x3bd6; return 1; } /* call 0x3bd6 */
  case 0x370e:
    KG_T(0x370e) goto L_3793; /* jmp 0x3793 */
  case 0x3711:
    KG_T(0x3711) WB(SB[3]+0x5e16UL,0x2UL); /* mov bds:[0x5e16], 0x2 */
    KG_T(0x3716) goto L_36f3; /* jmp 0x36f3 */
  case 0x3718:
    KG_T(0x3718) WB(SB[3]+0x5e16UL,0x3UL); /* mov bds:[0x5e16], 0x3 */
    KG_T(0x371d) goto L_36f3; /* jmp 0x36f3 */
  case 0x371f:
    KG_T(0x371f) WB(SB[3]+0x5e16UL,0x4UL); /* mov bds:[0x5e16], 0x4 */
    KG_T(0x3724) goto L_36f3; /* jmp 0x36f3 */
  case 0x3726:
    KG_T(0x3726) WB(SB[3]+0x5e16UL,0x5UL); /* mov bds:[0x5e16], 0x5 */
    KG_T(0x372b) goto L_36f3; /* jmp 0x36f3 */
  case 0x372d:
    KG_T(0x372d) WB(SB[3]+0x5e16UL,0x6UL); /* mov bds:[0x5e16], 0x6 */
    KG_T(0x3732) goto L_36f3; /* jmp 0x36f3 */
  case 0x3734:
    KG_T(0x3734) WB(SB[3]+0x5e16UL,0x7UL); /* mov bds:[0x5e16], 0x7 */
    KG_T(0x3739) goto L_36f3; /* jmp 0x36f3 */
  case 0x373b:
    KG_T(0x373b) WB(SB[3]+0x5e16UL,0x8UL); /* mov bds:[0x5e16], 0x8 */
    KG_T(0x3740) goto L_36f3; /* jmp 0x36f3 */
  case 0x3742:
    KG_T(0x3742) WB(SB[3]+0x5e16UL,0x9UL); /* mov bds:[0x5e16], 0x9 */
    KG_T(0x3747) goto L_36f3; /* jmp 0x36f3 */
  case 0x3749:
    KG_T(0x3749) u=(RB(SB[3]+0x55f0UL))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x55f0], 0x2 */
    KG_T(0x374e) if (!ZF) goto L_375f; /* jcc 0x375f */
    KG_T(0x3750) WB(SB[3]+0x55f0UL,0x2UL); /* mov bds:[0x55f0], 0x2 */
    KG_T(0x3755) goto L_386a; /* jmp 0x386a */
  case 0x3758:
    KG_T(0x3758) u=(RB(SB[3]+0x55f0UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x55f0], 0x1 */
    KG_T(0x375d) if (ZF) goto L_3767; /* jcc 0x3767 */
 L_375f:
    KG_T(0x375f) u=(RB(SB[3]+0x55f0UL))|(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x55f0UL,u); /* or bds:[0x55f0], 0x4 */
    KG_T(0x3764) goto L_386a; /* jmp 0x386a */
 L_3767:
    KG_T(0x3767) WB(SB[3]+0x55f0UL,0x1UL); /* mov bds:[0x55f0], 0x1 */
    KG_T(0x376c) goto L_386a; /* jmp 0x386a */
  case 0x376f:
    KG_T(0x376f) WB(SB[3]+0x55f0UL,0x12UL); /* mov bds:[0x55f0], 0x12 */
    KG_T(0x3774) goto L_3793; /* jmp 0x3793 */
  case 0x3776:
    KG_T(0x3776) WB(SB[3]+0x55f0UL,0x22UL); /* mov bds:[0x55f0], 0x22 */
    KG_T(0x377b) goto L_3793; /* jmp 0x3793 */
  case 0x377d:
    KG_T(0x377d) WB(SB[3]+0x55f0UL,0x82UL); /* mov bds:[0x55f0], 0x82 */
    KG_T(0x3782) goto L_3793; /* jmp 0x3793 */
  case 0x3784:
    KG_T(0x3784) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x3787) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0x378b) WB(SB[3]+0x5e17UL,(R[0]&0xffUL)); /* mov bds:[0x5e17], al */
    KG_T(0x378e) u=(RB(SB[3]+0x5e17UL))|(0x80UL); WB(SB[3]+0x5e17UL,u); /* or bds:[0x5e17], 0x80 */
  case 0x3793: L_3793:
    KG_T(0x3793) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x63UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffc], 0x63 */
    KG_T(0x3797) if (ZF) goto L_37c2; /* jcc 0x37c2 */
    KG_T(0x3799) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x7eUL); /* mov bss:[bp+0xfff9], 0x7e */
    KG_T(0x379d) goto L_37ab; /* jmp 0x37ab */
 L_379f:
    KG_T(0x379f) u=(RW(SB[3]+0x55b0UL)+1)&0xffffUL; WW(SB[3]+0x55b0UL,u); /* inc wds:[0x55b0] */
    KG_T(0x37a3) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x37a7) WB(SB[0]+((R[3])&0xffffUL),0x27UL); /* mov bes:[bx], 0x27 */
 L_37ab:
    KG_T(0x37ab) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x37ae) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0x37b1) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x37b3) if (!ZF) goto L_379f; /* jcc 0x379f */
    KG_T(0x37b5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x37b8) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x37b9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x37ba) ; /* nop  */
    KG_T(0x37bb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x37bc) PUSH16(0x37bfUL); { IP=0x3a5e; return 1; } /* call 0x3a5e */
  case 0x37bf:
    KG_T(0x37bf) goto L_386a; /* jmp 0x386a */
 L_37c2:
    KG_T(0x37c2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4912UL))&0xffffUL); /* mov ax, wds:[0x4912] */
    KG_T(0x37c5) u=((R[0]&0xffffUL))|(RW(SB[3]+0x4910UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x4910] */
    KG_T(0x37c9) if (!ZF) goto L_37da; /* jcc 0x37da */
    KG_T(0x37cb) R[0]=(R[0]&0xffff0000UL)|((0x15eUL)&0xffffUL); /* mov ax, 0x15e */
    KG_T(0x37ce) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x37cf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x37d0) R[0]=(R[0]&0xffff0000UL)|((0x4910UL)&0xffffUL); /* mov ax, 0x4910 */
    KG_T(0x37d3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x37d4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x37d5) ; /* nop  */
    KG_T(0x37d6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x37d7) PUSH16(0x37daUL); { IP=0x3b48; return 1; } /* call 0x3b48 */
  case 0x37da: L_37da:
    KG_T(0x37da) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55b0UL))&0xffffUL); /* mov ax, wds:[0x55b0] */
    KG_T(0x37dd) t=(R[0]&0xffffUL); v=0x2bUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2b */
    KG_T(0x37e0) t=(R[0]&0xffffUL); v=0x5f42UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5f42 */
    KG_T(0x37e3) if (CF) goto L_37f7; /* jcc 0x37f7 */
    KG_T(0x37e5) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xffff], 0x7c */
    KG_T(0x37e9) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0x37ec) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x37ed) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x37ee) ; /* nop  */
    KG_T(0x37ef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x37f0) PUSH16(0x37f3UL); { IP=0x3964; return 1; } /* call 0x3964 */
  case 0x37f3:
    KG_T(0x37f3) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x37f5) goto L_386c; /* jmp 0x386c */
 L_37f7:
    KG_T(0x37f7) u=(RW(SB[3]+0x55b0UL)+1)&0xffffUL; WW(SB[3]+0x55b0UL,u); /* inc wds:[0x55b0] */
    KG_T(0x37fb) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x37ff) WB(SB[0]+((R[3])&0xffffUL),0x6eUL); /* mov bes:[bx], 0x6e */
    KG_T(0x3803) u=(RW(SB[3]+0x55b0UL)+1)&0xffffUL; WW(SB[3]+0x55b0UL,u); /* inc wds:[0x55b0] */
    KG_T(0x3807) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x380a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x380d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x3810) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x3814) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3817) u=(RW(SB[3]+0x55b0UL)+1)&0xffffUL; WW(SB[3]+0x55b0UL,u); /* inc wds:[0x55b0] */
    KG_T(0x381b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x381e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x3] */
    KG_T(0x3822) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov cx, es */
    KG_T(0x3824) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x3828) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x382b) u=(RW(SB[3]+0x55b0UL)+1)&0xffffUL; WW(SB[3]+0x55b0UL,u); /* inc wds:[0x55b0] */
    KG_T(0x382f) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3831) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0x3835) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x3839) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x383c) u=(RW(SB[3]+0x55b0UL)+1)&0xffffUL; WW(SB[3]+0x55b0UL,u); /* inc wds:[0x55b0] */
    KG_T(0x3840) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3842) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x5] */
    KG_T(0x3846) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x384a) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x384d) u=(RW(SB[3]+0x55b0UL)+1)&0xffffUL; WW(SB[3]+0x55b0UL,u); /* inc wds:[0x55b0] */
    KG_T(0x3851) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3853) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x3857) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x385b) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x385e) u=(RW(SB[3]+0x55b0UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x55b0UL,u); /* inc wds:[0x55b0] */
    KG_T(0x3862) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x3866) WB(SB[0]+((R[3])&0xffffUL),0x6eUL); /* mov bes:[bx], 0x6e */
  case 0x386a: L_386a:
    KG_T(0x386a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_386c:
    KG_T(0x386c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x386d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x386e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3870) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3871) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3874:
    KG_T(0x3874) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3875) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3877) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x387a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x387b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x387c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4912UL))&0xffffUL); /* mov ax, wds:[0x4912] */
    KG_T(0x387f) u=((R[0]&0xffffUL))|(RW(SB[3]+0x4910UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x4910] */
    KG_T(0x3883) if (!ZF) goto L_3894; /* jcc 0x3894 */
    KG_T(0x3885) R[0]=(R[0]&0xffff0000UL)|((0x15eUL)&0xffffUL); /* mov ax, 0x15e */
    KG_T(0x3888) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3889) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x388a) R[0]=(R[0]&0xffff0000UL)|((0x4910UL)&0xffffUL); /* mov ax, 0x4910 */
    KG_T(0x388d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x388e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x388f) ; /* nop  */
    KG_T(0x3890) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3891) PUSH16(0x3894UL); { IP=0x3b48; return 1; } /* call 0x3b48 */
  case 0x3894: L_3894:
    KG_T(0x3894) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3897) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3899) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x389c) t=(R[0]&0xffffUL); v=RW(SB[3]+0x55b0UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x55b0] */
    KG_T(0x38a0) t=(R[0]&0xffffUL); v=0x25UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x25 */
    KG_T(0x38a3) t=(R[0]&0xffffUL); v=0x5f42UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5f42 */
    KG_T(0x38a6) if (CF) { IP=0x38bb; return 1; } /* jcc 0x38bb */
    KG_T(0x38a8) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xfff7], 0x7c */
    KG_T(0x38ac) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff7UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff7] */
    KG_T(0x38af) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x38b0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x38b1) ; /* nop  */
    KG_T(0x38b2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x38b3) PUSH16(0x38b6UL); { IP=0x3964; return 1; } /* call 0x3964 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_27(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x38b6:
    KG_T(0x38b6) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x38b8) goto L_395b; /* jmp 0x395b */
  case 0x38bb:
    KG_T(0x38bb) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x38bd) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff2], bx */
    KG_T(0x38c0) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x38c3) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x38c4) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x38c5) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x38c7) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x38ca) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x38cc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x38cf) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x38d1) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x38d2) u=((R[3]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x38d3) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff8], bx */
    KG_T(0x38d6) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
    KG_T(0x38d9) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x38da) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x38db) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x38dc) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x38dd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4693UL))&0xffUL); /* mov al, bds:[0x4693] */
    KG_T(0x38e0) ; /* nop  */
    KG_T(0x38e1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x38e2) PUSH16(0x38e5UL); { IP=0x42ca; return 1; } /* call 0x42ca */
  case 0x38e5:
    KG_T(0x38e5) u=(RB(SB[3]+0x55f0UL))&(0x2UL); ZF=(u)==0; /* test bds:[0x55f0], 0x2 */
    KG_T(0x38ea) if (ZF) goto L_3901; /* jcc 0x3901 */
    KG_T(0x38ec) u=(RB(SB[3]+0x55f0UL))&(0x4UL); ZF=(u)==0; /* test bds:[0x55f0], 0x4 */
    KG_T(0x38f1) if (ZF) goto L_3914; /* jcc 0x3914 */
    KG_T(0x38f3) u=(RW(SB[3]+0x55b0UL)+1)&0xffffUL; WW(SB[3]+0x55b0UL,u); /* inc wds:[0x55b0] */
    KG_T(0x38f7) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x38fb) WB(SB[0]+((R[3])&0xffffUL),0x4aUL); /* mov bes:[bx], 0x4a */
    KG_T(0x38ff) goto L_3914; /* jmp 0x3914 */
 L_3901:
    KG_T(0x3901) u=(RB(SB[3]+0x55f0UL))&(0x1UL); ZF=(u)==0; /* test bds:[0x55f0], 0x1 */
    KG_T(0x3906) if (ZF) goto L_3914; /* jcc 0x3914 */
    KG_T(0x3908) u=(RW(SB[3]+0x55b0UL)+1)&0xffffUL; WW(SB[3]+0x55b0UL,u); /* inc wds:[0x55b0] */
    KG_T(0x390c) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x3910) WB(SB[0]+((R[3])&0xffffUL),0x49UL); /* mov bes:[bx], 0x49 */
 L_3914:
    KG_T(0x3914) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], di */
    KG_T(0x3917) if ((CF||ZF)) goto L_3949; /* jcc 0x3949 */
    KG_T(0x3919) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x391c) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x391e) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
 L_3921:
    KG_T(0x3921) u=(RB(SB[3]+0x55f0UL))&(0x2UL); ZF=(u)==0; /* test bds:[0x55f0], 0x2 */
    KG_T(0x3926) if (ZF) goto L_3931; /* jcc 0x3931 */
    KG_T(0x3928) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x392b) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x49 */
    KG_T(0x392f) if (ZF) goto L_3942; /* jcc 0x3942 */
 L_3931:
    KG_T(0x3931) u=(RW(SB[3]+0x55b0UL)+1)&0xffffUL; WW(SB[3]+0x55b0UL,u); /* inc wds:[0x55b0] */
    KG_T(0x3935) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x3938) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x393b) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x393f) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_3942:
    KG_T(0x3942) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3943) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3945) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0x3947) if (CF) goto L_3921; /* jcc 0x3921 */
 L_3949:
    KG_T(0x3949) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x394b) WB(SB[3]+0x4693UL,(R[0]&0xffUL)); /* mov bds:[0x4693], al */
    KG_T(0x394e) WB(SB[3]+0x55f0UL,(R[0]&0xffUL)); /* mov bds:[0x55f0], al */
    KG_T(0x3951) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x3953) WW(SB[3]+0x4912UL,(R[0]&0xffffUL)); /* mov wds:[0x4912], ax */
    KG_T(0x3956) WW(SB[3]+0x4910UL,(R[0]&0xffffUL)); /* mov wds:[0x4910], ax */
    KG_T(0x3959) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_395b:
    KG_T(0x395b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x395c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x395d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x395f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3960) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3964:
    KG_T(0x3964) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3965) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3967) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x396a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x396b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x396c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x396f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3971) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3974) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7d */
    KG_T(0x3977) if (!ZF) goto L_397c; /* jcc 0x397c */
    KG_T(0x3979) goto L_3a0c; /* jmp 0x3a0c */
 L_397c:
    KG_T(0x397c) if ((CF||ZF)) goto L_3981; /* jcc 0x3981 */
    KG_T(0x397e) goto L_3a56; /* jmp 0x3a56 */
 L_3981:
    KG_T(0x3981) t=(R[0]&0xffUL); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2a */
    KG_T(0x3983) if (ZF) goto L_39a0; /* jcc 0x39a0 */
    KG_T(0x3985) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x3987) if (ZF) goto L_39b1; /* jcc 0x39b1 */
    KG_T(0x3989) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x398b) if (ZF) goto L_39c7; /* jcc 0x39c7 */
    KG_T(0x398d) t=(R[0]&0xffUL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x12 */
    KG_T(0x398f) if (ZF) goto L_39c7; /* jcc 0x39c7 */
    KG_T(0x3991) t=(R[0]&0xffUL); v=0x1dUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1d */
    KG_T(0x3993) if (ZF) goto L_39dd; /* jcc 0x39dd */
    KG_T(0x3995) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x3997) if (ZF) goto L_39ee; /* jcc 0x39ee */
    KG_T(0x3999) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x399b) if (ZF) goto L_39f5; /* jcc 0x39f5 */
    KG_T(0x399d) goto L_3a56; /* jmp 0x3a56 */
 L_39a0:
    KG_T(0x39a0) WB(SB[3]+0x536cUL,0x3UL); /* mov bds:[0x536c], 0x3 */
    KG_T(0x39a5) WB(SB[3]+0x5e16UL,0x5UL); /* mov bds:[0x5e16], 0x5 */
    KG_T(0x39aa) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x39af) goto L_3a04; /* jmp 0x3a04 */
 L_39b1:
    KG_T(0x39b1) WB(SB[3]+0x536cUL,0x1UL); /* mov bds:[0x536c], 0x1 */
    KG_T(0x39b6) WB(SB[3]+0x5e16UL,0x3UL); /* mov bds:[0x5e16], 0x3 */
    KG_T(0x39bb) WB(SB[3]+0x5e17UL,0x4cUL); /* mov bds:[0x5e17], 0x4c */
    KG_T(0x39c0) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x3UL); /* mov wss:[bp+0xfffe], 0x3 */
    KG_T(0x39c5) goto L_3a20; /* jmp 0x3a20 */
 L_39c7:
    KG_T(0x39c7) WB(SB[3]+0x536cUL,0x2UL); /* mov bds:[0x536c], 0x2 */
 L_39cc:
    KG_T(0x39cc) WB(SB[3]+0x5e16UL,0x9UL); /* mov bds:[0x5e16], 0x9 */
    KG_T(0x39d1) WB(SB[3]+0x5e17UL,0x48UL); /* mov bds:[0x5e17], 0x48 */
    KG_T(0x39d6) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x7UL); /* mov wss:[bp+0xfffe], 0x7 */
    KG_T(0x39db) goto L_3a20; /* jmp 0x3a20 */
 L_39dd:
    KG_T(0x39dd) WB(SB[3]+0x536cUL,0x1UL); /* mov bds:[0x536c], 0x1 */
    KG_T(0x39e2) WB(SB[3]+0x5e16UL,0x3UL); /* mov bds:[0x5e16], 0x3 */
    KG_T(0x39e7) WB(SB[3]+0x5e17UL,0x4cUL); /* mov bds:[0x5e17], 0x4c */
    KG_T(0x39ec) goto L_3a1b; /* jmp 0x3a1b */
 L_39ee:
    KG_T(0x39ee) WB(SB[3]+0x536cUL,0x5UL); /* mov bds:[0x536c], 0x5 */
    KG_T(0x39f3) goto L_39cc; /* jmp 0x39cc */
 L_39f5:
    KG_T(0x39f5) WB(SB[3]+0x536cUL,0x3UL); /* mov bds:[0x536c], 0x3 */
    KG_T(0x39fa) WB(SB[3]+0x5e16UL,0x5UL); /* mov bds:[0x5e16], 0x5 */
    KG_T(0x39ff) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
 L_3a04:
    KG_T(0x3a04) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff8] */
    KG_T(0x3a07) R[6]=(R[6]&0xffff0000UL)|((0x164UL)&0xffffUL); /* mov si, 0x164 */
    KG_T(0x3a0a) goto L_3a26; /* jmp 0x3a26 */
 L_3a0c:
    KG_T(0x3a0c) WB(SB[3]+0x536cUL,0x2UL); /* mov bds:[0x536c], 0x2 */
    KG_T(0x3a11) WB(SB[3]+0x5e16UL,0x9UL); /* mov bds:[0x5e16], 0x9 */
    KG_T(0x3a16) WB(SB[3]+0x5e17UL,0x48UL); /* mov bds:[0x5e17], 0x48 */
 L_3a1b:
    KG_T(0x3a1b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
 L_3a20:
    KG_T(0x3a20) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff8] */
    KG_T(0x3a23) R[6]=(R[6]&0xffff0000UL)|((0x16aUL)&0xffffUL); /* mov si, 0x16a */
 L_3a26:
    KG_T(0x3a26) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3a27) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3a28) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3a29) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3a2a) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3a2b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3a2e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3a31) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x3a34) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x3a37) goto L_3a45; /* jmp 0x3a45 */
 L_3a39:
    KG_T(0x3a39) u=(RW(SB[3]+0x55b0UL)+1)&0xffffUL; WW(SB[3]+0x55b0UL,u); /* inc wds:[0x55b0] */
    KG_T(0x3a3d) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x55b0] */
    KG_T(0x3a41) WB(SB[0]+((R[6])&0xffffUL),0x27UL); /* mov bes:[si], 0x27 */
 L_3a45:
    KG_T(0x3a45) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x3a47) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x3a48) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x3a4a) if (!ZF) goto L_3a39; /* jcc 0x3a39 */
    KG_T(0x3a4c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0x3a4f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3a50) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3a51) ; /* nop  */
    KG_T(0x3a52) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3a53) PUSH16(0x3a56UL); goto L_3a5e; /* call 0x3a5e */
  case 0x3a56: L_3a56:
    KG_T(0x3a56) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3a57) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3a58) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3a5a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3a5b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3a5e: L_3a5e:
    KG_T(0x3a5e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3a5f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3a61) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3a62) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3a63) R[0]=(R[0]&0xffff0000UL)|((0x5e0eUL)&0xffffUL); /* mov ax, 0x5e0e */
    KG_T(0x3a66) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x3a68) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4910UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4910] */
    KG_T(0x3a6c) if (!ZF) goto L_3aa1; /* jcc 0x3aa1 */
    KG_T(0x3a6e) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4912UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, wds:[0x4912] */
    KG_T(0x3a72) if (!ZF) goto L_3aa1; /* jcc 0x3aa1 */
    KG_T(0x3a74) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3a77) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x3a7c) if (!ZF) goto L_3aa1; /* jcc 0x3aa1 */
    KG_T(0x3a7e) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3a7f) WW(SB[3]+0x55b0UL,(R[0]&0xffffUL)); /* mov wds:[0x55b0], ax */
    KG_T(0x3a82) WW(SB[3]+0x55b2UL,(unsigned long)SR[3]); /* mov wds:[0x55b2], ds */
    KG_T(0x3a86) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x1], 0x0 */
    KG_T(0x3a8b) if (ZF) goto L_3aa1; /* jcc 0x3aa1 */
    KG_T(0x3a8d) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x2], 0x0 */
    KG_T(0x3a92) if (!ZF) goto L_3aa1; /* jcc 0x3aa1 */
    KG_T(0x3a94) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x3a98) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x3a9c) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x1], 0x0 */
 L_3aa1:
    KG_T(0x3aa1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3aa4) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x3aa9) if (!ZF) goto L_3ac1; /* jcc 0x3ac1 */
    KG_T(0x3aab) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x46UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x46 */
    KG_T(0x3aaf) if (!ZF) goto L_3ab6; /* jcc 0x3ab6 */
    KG_T(0x3ab1) WB(SB[3]+0x536cUL,0x2UL); /* mov bds:[0x536c], 0x2 */
 L_3ab6:
    KG_T(0x3ab6) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x45UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x45 */
    KG_T(0x3aba) if (!ZF) goto L_3ac1; /* jcc 0x3ac1 */
    KG_T(0x3abc) WB(SB[3]+0x536cUL,0x1UL); /* mov bds:[0x536c], 0x1 */
 L_3ac1:
    KG_T(0x3ac1) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x3ac2) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x3ac3) R[0]=(R[0]&0xffff0000UL)|((0x4910UL)&0xffffUL); /* mov ax, 0x4910 */
    KG_T(0x3ac6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3ac7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3ac8) ; /* nop  */
    KG_T(0x3ac9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3aca) PUSH16(0x3acdUL); { IP=0x3b48; return 1; } /* call 0x3b48 */
  case 0x3acd:
    KG_T(0x3acd) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3ad0) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x46UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x46 */
    KG_T(0x3ad4) if (ZF) goto L_3adc; /* jcc 0x3adc */
    KG_T(0x3ad6) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x45UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x45 */
    KG_T(0x3ada) if (!ZF) goto L_3b40; /* jcc 0x3b40 */
 L_3adc:
    KG_T(0x3adc) R[0]=(R[0]&0xffff0000UL)|((0x5e0eUL)&0xffffUL); /* mov ax, 0x5e0e */
    KG_T(0x3adf) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x3ae1) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4910UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4910] */
    KG_T(0x3ae5) if (!ZF) goto L_3aed; /* jcc 0x3aed */
    KG_T(0x3ae7) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4912UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, wds:[0x4912] */
    KG_T(0x3aeb) if (ZF) goto L_3b40; /* jcc 0x3b40 */
 L_3aed:
    KG_T(0x3aed) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x3aef) WB(SB[3]+0x3604UL,(R[0]&0xffUL)); /* mov bds:[0x3604], al */
    KG_T(0x3af2) WB(SB[3]+0x5e18UL,(R[0]&0xffUL)); /* mov bds:[0x5e18], al */
    KG_T(0x3af5) t=RW(SB[3]+0x4910UL); v=RW(SB[3]+((0x4910UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4910] */
    KG_T(0x3af9) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x4], 0x0 */
    KG_T(0x3afe) u=(RW(SB[3]+0x55b0UL)+1)&0xffffUL; WW(SB[3]+0x55b0UL,u); /* inc wds:[0x55b0] */
    KG_T(0x3b02) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x3b06) WB(SB[0]+((R[3])&0xffffUL),0x54UL); /* mov bes:[bx], 0x54 */
    KG_T(0x3b0a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55b0UL))&0xffffUL); /* mov ax, wds:[0x55b0] */
    KG_T(0x3b0d) t=(R[0]&0xffffUL); v=0x5e0dUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5e0d */
    KG_T(0x3b10) WW(SB[3]+0x5338UL,(R[0]&0xffffUL)); /* mov wds:[0x5338], ax */
    KG_T(0x3b13) WW(SB[3]+0x532cUL,(R[0]&0xffffUL)); /* mov wds:[0x532c], ax */
    KG_T(0x3b16) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3b19) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], 0x0 */
    KG_T(0x3b1e) if (!ZF) goto L_3b28; /* jcc 0x3b28 */
    KG_T(0x3b20) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x3b24) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
 L_3b28:
    KG_T(0x3b28) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3b2b) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x1], 0x0 */
    KG_T(0x3b30) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x3b32) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3b33) R[7]=(R[7]&0xffff0000UL)|((0x55a4UL)&0xffffUL); /* mov di, 0x55a4 */
    KG_T(0x3b36) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x3b38) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3b39) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3b3a) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x3b3c) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3b3d) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3b3e) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3b3f) POP16(t); LSEG(3,t); /* pop ds */
 L_3b40:
    KG_T(0x3b40) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3b41) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3b42) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3b44) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3b45) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_28(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3b48:
    KG_T(0x3b48) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3b49) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3b4b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3b4c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x3b4f) u=(RW(SB[3]+0x55b0UL)+1)&0xffffUL; WW(SB[3]+0x55b0UL,u); /* inc wds:[0x55b0] */
    KG_T(0x3b53) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x3b56) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x3b59) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x3b5d) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3b60) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x3b64) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x44UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x44 */
    KG_T(0x3b68) if (!ZF) goto L_3b7a; /* jcc 0x3b7a */
    KG_T(0x3b6a) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x3b6c) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x3b6e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3b71) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x3b74) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0x3b78) goto L_3bcf; /* jmp 0x3bcf */
 L_3b7a:
    KG_T(0x3b7a) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x3b7c) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x3b7e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3b81) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x3b84) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0x3b88) u=(RW(SB[3]+0x55b0UL)+1)&0xffffUL; WW(SB[3]+0x55b0UL,u); /* inc wds:[0x55b0] */
    KG_T(0x3b8c) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x3b8f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x3b93) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov cx, es */
    KG_T(0x3b95) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x3b99) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3b9c) u=(RW(SB[3]+0x55b0UL)+1)&0xffffUL; WW(SB[3]+0x55b0UL,u); /* inc wds:[0x55b0] */
    KG_T(0x3ba0) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3ba2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x5] */
    KG_T(0x3ba6) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x3baa) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3bad) u=(RW(SB[3]+0x55b0UL)+1)&0xffffUL; WW(SB[3]+0x55b0UL,u); /* inc wds:[0x55b0] */
    KG_T(0x3bb1) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3bb3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x1] */
    KG_T(0x3bb7) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x3bbb) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3bbe) u=(RW(SB[3]+0x55b0UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x55b0UL,u); /* inc wds:[0x55b0] */
    KG_T(0x3bc2) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3bc4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0x3bc8) t=RW(SB[3]+0x55b0UL); v=RW(SB[3]+((0x55b0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55b0] */
    KG_T(0x3bcc) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_3bcf:
    KG_T(0x3bcf) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3bd0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3bd2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3bd3) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x3bd6:
    KG_T(0x3bd6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3bd7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3bd9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3bda) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3bdb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3bdd) t=(R[0]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x30 */
    KG_T(0x3be0) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x3be3) if ((!CF&&!ZF)) goto L_3c35; /* jcc 0x3c35 */
    KG_T(0x3be5) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x3be7) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x3be8) IP=(unsigned)RW(SB[1]+((R[3]+0x3bedUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x3bed] */
  case 0x3bf9:
    KG_T(0x3bf9) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3bfc) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x3c01) R[6]=(R[6]&0xffff0000UL)|((0x164UL)&0xffffUL); /* mov si, 0x164 */
    KG_T(0x3c04) goto L_3c2f; /* jmp 0x3c2f */
  case 0x3c06:
    KG_T(0x3c06) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3c09) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x3c0e) goto L_3c2c; /* jmp 0x3c2c */
  case 0x3c10:
    KG_T(0x3c10) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3c13) WW(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov wes:[bx], 0x1 */
    KG_T(0x3c18) goto L_3c2c; /* jmp 0x3c2c */
  case 0x3c1a:
    KG_T(0x3c1a) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3c1d) WW(SB[0]+((R[3])&0xffffUL),0x3UL); /* mov wes:[bx], 0x3 */
    KG_T(0x3c22) goto L_3c2c; /* jmp 0x3c2c */
  case 0x3c24:
    KG_T(0x3c24) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3c27) WW(SB[0]+((R[3])&0xffffUL),0x7UL); /* mov wes:[bx], 0x7 */
 L_3c2c:
    KG_T(0x3c2c) R[6]=(R[6]&0xffff0000UL)|((0x16aUL)&0xffffUL); /* mov si, 0x16a */
 L_3c2f:
    KG_T(0x3c2f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x3c32) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3c33) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3c34) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
 L_3c35:
    KG_T(0x3c35) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3c36) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3c37) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3c39) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3c3a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x3c3e:
    KG_T(0x3c3e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3c3f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3c41) t=(R[4]&0xffffUL); v=0xf2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xf2 */
    KG_T(0x3c45) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3c46) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3c47) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x3c49) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffea], di */
    KG_T(0x3c4c) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe6], di */
    KG_T(0x3c4f) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe4], di */
    KG_T(0x3c52) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff2], di */
    KG_T(0x3c55) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffee], di */
    KG_T(0x3c58) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x3c5b) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff4], di */
    KG_T(0x3c5e) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x3c61) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3c63) WB(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffe8], al */
    KG_T(0x3c66) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
    KG_T(0x3c69) WB(SB[2]+((R[5]+0xffe9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffe9], al */
    KG_T(0x3c6c) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x3c6f) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x3c73) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x3c76) ; /* nop  */
    KG_T(0x3c77) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3c78) PUSH16(0x3c7bUL); { IP=0x1454; return 1; } /* call 0x1454 */
  case 0x3c7b:
    KG_T(0x3c7b) u=(RB(SB[3]+0x49c4UL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x49c4], 0x8 */
    KG_T(0x3c80) if (ZF) goto L_3c85; /* jcc 0x3c85 */
    KG_T(0x3c82) { IP=0x42c2; return 1; } /* jmp 0x42c2 */
 L_3c85:
    KG_T(0x3c85) t=RB(SB[3]+0x5e14UL); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5e14], 0x49 */
    KG_T(0x3c8a) if (ZF) goto L_3c98; /* jcc 0x3c98 */
    KG_T(0x3c8c) WW(SB[3]+0x4914UL,0x12UL); /* mov wds:[0x4914], 0x12 */
 L_3c92:
    KG_T(0x3c92) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x35UL); /* mov bss:[bp+0xfff8], 0x35 */
    KG_T(0x3c96) goto L_3cc1; /* jmp 0x3cc1 */
 L_3c98:
    KG_T(0x3c98) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5e16UL))&0xffUL); /* mov al, bds:[0x5e16] */
    KG_T(0x3c9b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3c9d) t=(R[0]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xe */
    KG_T(0x3ca0) WW(SB[3]+0x4914UL,(R[0]&0xffffUL)); /* mov wds:[0x4914], ax */
    KG_T(0x3ca3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5e17UL))&0xffUL); /* mov al, bds:[0x5e17] */
    KG_T(0x3ca6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3ca8) t=(R[0]&0xffffUL); v=0x48UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x48 */
    KG_T(0x3cab) if (ZF) goto L_3cb7; /* jcc 0x3cb7 */
    KG_T(0x3cad) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x3cb0) if (ZF) goto L_3c92; /* jcc 0x3c92 */
    KG_T(0x3cb2) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3cb3) if (ZF) goto L_3cbd; /* jcc 0x3cbd */
    KG_T(0x3cb5) goto L_3cc1; /* jmp 0x3cc1 */
 L_3cb7:
    KG_T(0x3cb7) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x3cUL); /* mov bss:[bp+0xfff8], 0x3c */
    KG_T(0x3cbb) goto L_3cc1; /* jmp 0x3cc1 */
 L_3cbd:
    KG_T(0x3cbd) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x39UL); /* mov bss:[bp+0xfff8], 0x39 */
 L_3cc1:
    KG_T(0x3cc1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffdcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffdc] */
    KG_T(0x3cc4) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3cc5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3cc6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x532cUL))&0xffffUL); /* mov ax, wds:[0x532c] */
    KG_T(0x3cc9) t=(R[0]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x6 */
    KG_T(0x3ccc) ; /* nop  */
    KG_T(0x3ccd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3cce) PUSH16(0x3cd1UL); { IP=0x1af8; return 1; } /* call 0x1af8 */
  case 0x3cd1:
    KG_T(0x3cd1) t=RB(SB[2]+((R[5]+0xffdcUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffdc], 0x27 */
    KG_T(0x3cd5) if (!ZF) goto L_3cdb; /* jcc 0x3cdb */
    KG_T(0x3cd7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3cd9) goto L_3cdd; /* jmp 0x3cdd */
 L_3cdb:
    KG_T(0x3cdb) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_3cdd:
    KG_T(0x3cdd) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x3ce0) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x3ce5) t=RW(SB[3]+0x532cUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x532c], 0x0 */
    KG_T(0x3cea) if ((!ZF&&(SF==OF))) goto L_3cef; /* jcc 0x3cef */
    KG_T(0x3cec) { IP=0x3f3b; return 1; } /* jmp 0x3f3b */
 L_3cef:
    KG_T(0x3cef) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffe] */
  case 0x3cf2:
    KG_T(0x3cf2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e0e] */
    KG_T(0x3cf6) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x3cf9) t=(R[0]&0xffUL); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x6e */
    KG_T(0x3cfb) if (ZF) goto L_3d00; /* jcc 0x3d00 */
    KG_T(0x3cfd) { IP=0x3dda; return 1; } /* jmp 0x3dda */
 L_3d00:
    KG_T(0x3d00) t=RB(SB[3]+((R[6]+0x5e0fUL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x5e0f], 0x7e */
    KG_T(0x3d05) if (ZF) goto L_3d0a; /* jcc 0x3d0a */
    KG_T(0x3d07) { IP=0x3dc3; return 1; } /* jmp 0x3dc3 */
 L_3d0a:
    KG_T(0x3d0a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e10UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e10] */
    KG_T(0x3d0e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3d10) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e11UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[si+0x5e11] */
    KG_T(0x3d14) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x3d16) ; /* nop  */
    KG_T(0x3d17) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3d18) PUSH16(0x3d1bUL); { IP=0x07ee; return 1; } /* call 0x7ee */
  case 0x3d1b:
    KG_T(0x3d1b) t=(R[0]&0xffffUL); v=0x1dUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x1d */
    KG_T(0x3d1e) if (ZF) goto L_3d2b; /* jcc 0x3d2b */
    KG_T(0x3d20) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x3 */
    KG_T(0x3d23) if (ZF) goto L_3d3f; /* jcc 0x3d3f */
    KG_T(0x3d25) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3d26) if (ZF) { IP=0x3d80; return 1; } /* jcc 0x3d80 */
    KG_T(0x3d28) { IP=0x3dc3; return 1; } /* jmp 0x3dc3 */
 L_3d2b:
    KG_T(0x3d2b) u=(RB(SB[2]+((R[5]+0xffe9UL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+0xffe9UL)&0xffffUL),u); /* or bss:[bp+0xffe9], 0x10 */
    KG_T(0x3d2f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e13UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e13] */
    KG_T(0x3d33) WB(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffe8], al */
    KG_T(0x3d36) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x3d39) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe6], ax */
    KG_T(0x3d3c) { IP=0x3dc3; return 1; } /* jmp 0x3dc3 */
 L_3d3f:
    KG_T(0x3d3f) u=(RB(SB[2]+((R[5]+0xffe9UL)&0xffffUL)))|(0x40UL); WB(SB[2]+((R[5]+0xffe9UL)&0xffffUL),u); /* or bss:[bp+0xffe9], 0x40 */
    KG_T(0x3d43) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e12UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e12] */
    KG_T(0x3d47) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3d49) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e13UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[si+0x5e13] */
    KG_T(0x3d4d) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x3d4f) ; /* nop  */
    KG_T(0x3d50) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3d51) PUSH16(0x3d54UL); { IP=0x07ee; return 1; } /* call 0x7ee */
  case 0x3d54:
    KG_T(0x3d54) t=(R[0]&0xffffUL); v=0x48UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x48 */
    KG_T(0x3d57) if (ZF) goto L_3d63; /* jcc 0x3d63 */
    KG_T(0x3d59) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x3d5c) if (ZF) goto L_3d69; /* jcc 0x3d69 */
    KG_T(0x3d5e) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3d5f) if (ZF) goto L_3d6f; /* jcc 0x3d6f */
    KG_T(0x3d61) goto L_3d73; /* jmp 0x3d73 */
 L_3d63:
    KG_T(0x3d63) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x3cUL); /* mov bss:[bp+0xfff8], 0x3c */
    KG_T(0x3d67) goto L_3d73; /* jmp 0x3d73 */
 L_3d69:
    KG_T(0x3d69) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x35UL); /* mov bss:[bp+0xfff8], 0x35 */
    KG_T(0x3d6d) goto L_3d73; /* jmp 0x3d73 */
 L_3d6f:
    KG_T(0x3d6f) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x39UL); /* mov bss:[bp+0xfff8], 0x39 */
 L_3d73:
    KG_T(0x3d73) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x3d76) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x3d79) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffec], 0x1 */
    KG_T(0x3d7e) { IP=0x3dbf; return 1; } /* jmp 0x3dbf */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_29(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3d80:
    KG_T(0x3d80) u=(RB(SB[2]+((R[5]+0xffe9UL)&0xffffUL)))|(0x40UL); WB(SB[2]+((R[5]+0xffe9UL)&0xffffUL),u); /* or bss:[bp+0xffe9], 0x40 */
    KG_T(0x3d84) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e12UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e12] */
    KG_T(0x3d88) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3d8a) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e13UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[si+0x5e13] */
    KG_T(0x3d8e) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x3d90) ; /* nop  */
    KG_T(0x3d91) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3d92) PUSH16(0x3d95UL); { IP=0x07ee; return 1; } /* call 0x7ee */
  case 0x3d95:
    KG_T(0x3d95) t=(R[0]&0xffffUL); v=0x48UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x48 */
    KG_T(0x3d98) if (ZF) goto L_3da4; /* jcc 0x3da4 */
    KG_T(0x3d9a) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x3d9d) if (ZF) goto L_3daa; /* jcc 0x3daa */
    KG_T(0x3d9f) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3da0) if (ZF) goto L_3db0; /* jcc 0x3db0 */
    KG_T(0x3da2) goto L_3db4; /* jmp 0x3db4 */
 L_3da4:
    KG_T(0x3da4) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x3cUL); /* mov bss:[bp+0xfff8], 0x3c */
    KG_T(0x3da8) goto L_3db4; /* jmp 0x3db4 */
 L_3daa:
    KG_T(0x3daa) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x35UL); /* mov bss:[bp+0xfff8], 0x35 */
    KG_T(0x3dae) goto L_3db4; /* jmp 0x3db4 */
 L_3db0:
    KG_T(0x3db0) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x39UL); /* mov bss:[bp+0xfff8], 0x39 */
 L_3db4:
    KG_T(0x3db4) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x3db7) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x3dba) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xffec], 0x2 */
  case 0x3dbf:
    KG_T(0x3dbf) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffc], 0x1 */
  case 0x3dc3:
    KG_T(0x3dc3) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x3dc6) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3dc8) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0fUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x5e0f] */
    KG_T(0x3dcc) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x8 */
    KG_T(0x3dd1) if (!ZF) goto L_3dd6; /* jcc 0x3dd6 */
    KG_T(0x3dd3) goto L_3f31; /* jmp 0x3f31 */
 L_3dd6:
    KG_T(0x3dd6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3dd7) goto L_3f31; /* jmp 0x3f31 */
  case 0x3dda:
    KG_T(0x3dda) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x3ddd) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3ddf) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x8 */
    KG_T(0x3de4) if (!ZF) goto L_3de9; /* jcc 0x3de9 */
    KG_T(0x3de6) goto L_3f1a; /* jmp 0x3f1a */
 L_3de9:
    KG_T(0x3de9) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* inc wss:[bp+0xffee] */
    KG_T(0x3dec) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], bh */
    KG_T(0x3def) if (!ZF) goto L_3e47; /* jcc 0x3e47 */
    KG_T(0x3df1) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff4], 0x0 */
    KG_T(0x3df5) if (!ZF) goto L_3e47; /* jcc 0x3e47 */
    KG_T(0x3df7) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x3dfb) if (!ZF) goto L_3e47; /* jcc 0x3e47 */
    KG_T(0x3dfd) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3dff) ; /* nop  */
    KG_T(0x3e00) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3e01) PUSH16(0x3e04UL); { IP=0x0ba2; return 1; } /* call 0xba2 */
  case 0x3e04:
    KG_T(0x3e04) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x3e06) if (!ZF) goto L_3e47; /* jcc 0x3e47 */
    KG_T(0x3e08) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff0], 0x0 */
    KG_T(0x3e0c) if (!ZF) goto L_3e47; /* jcc 0x3e47 */
    KG_T(0x3e0e) t=RW(SB[3]+0x4914UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4914], 0x11 */
    KG_T(0x3e13) if (ZF) goto L_3e1c; /* jcc 0x3e1c */
    KG_T(0x3e15) t=RW(SB[3]+0x4914UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4914], 0x17 */
    KG_T(0x3e1a) if (!ZF) goto L_3e47; /* jcc 0x3e47 */
 L_3e1c:
    KG_T(0x3e1c) t=RW(SB[3]+0x4914UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4914], 0x17 */
    KG_T(0x3e21) if (!ZF) goto L_3e3a; /* jcc 0x3e3a */
    KG_T(0x3e23) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x3cUL); /* mov bss:[bp+0xfff8], 0x3c */
    KG_T(0x3e27) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffec], 0x1 */
    KG_T(0x3e2c) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x3e2f) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x3e32) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0x3e35) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe4], ax */
    KG_T(0x3e38) goto L_3eb0; /* jmp 0x3eb0 */
 L_3e3a:
    KG_T(0x3e3a) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xffec], 0x2 */
    KG_T(0x3e3f) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x3e42) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x3e45) goto L_3eb0; /* jmp 0x3eb0 */
 L_3e47:
    KG_T(0x3e47) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x3e4b) if (ZF) goto L_3eb0; /* jcc 0x3eb0 */
    KG_T(0x3e4d) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x3e4f) if (ZF) goto L_3eb0; /* jcc 0x3eb0 */
    KG_T(0x3e51) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffec], 0x2 */
    KG_T(0x3e55) if (!ZF) goto L_3e90; /* jcc 0x3e90 */
    KG_T(0x3e57) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe0UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe0] */
    KG_T(0x3e5a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3e5b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3e5c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x3e5f) ; /* nop  */
    KG_T(0x3e60) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3e61) PUSH16(0x3e64UL); { IP=0x1af8; return 1; } /* call 0x1af8 */
  case 0x3e64:
    KG_T(0x3e64) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd8] */
    KG_T(0x3e67) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3e68) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3e69) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x3e6c) ; /* nop  */
    KG_T(0x3e6d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3e6e) PUSH16(0x3e71UL); { IP=0x1cbe; return 1; } /* call 0x1cbe */
  case 0x3e71:
    KG_T(0x3e71) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffe0] */
    KG_T(0x3e74) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3e76) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x1 */
    KG_T(0x3e7b) if (ZF) goto L_3e88; /* jcc 0x3e88 */
    KG_T(0x3e7d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe1UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe1] */
    KG_T(0x3e80) t=RW(SB[2]+((R[5]+0xffd9UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xffd9], ax */
    KG_T(0x3e83) if (SF==OF) goto L_3e88; /* jcc 0x3e88 */
    KG_T(0x3e85) u=(RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),u); /* inc wss:[bp+0xfff2] */
 L_3e88:
    KG_T(0x3e88) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
 L_3e8b:
    KG_T(0x3e8b) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x3e8e) goto L_3eab; /* jmp 0x3eab */
 L_3e90:
    KG_T(0x3e90) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0eUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0e] */
    KG_T(0x3e94) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x3e97) t=RB(SB[3]+((R[3]+0x5e0dUL)&0xffffUL)); v=0x26UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x5e0d], 0x26 */
    KG_T(0x3e9c) if (!ZF) goto L_3ea8; /* jcc 0x3ea8 */
    KG_T(0x3e9e) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfff2], di */
    KG_T(0x3ea1) if (SF==OF) goto L_3ea8; /* jcc 0x3ea8 */
    KG_T(0x3ea3) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x3ea6) goto L_3e8b; /* jmp 0x3e8b */
 L_3ea8:
    KG_T(0x3ea8) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff4], di */
 L_3eab:
    KG_T(0x3eab) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff2], 0x0 */
 L_3eb0:
    KG_T(0x3eb0) u=(RB(SB[2]+((R[5]+0xffe9UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bss:[bp+0xffe9], 0x10 */
    KG_T(0x3eb4) if (ZF) goto L_3f14; /* jcc 0x3f14 */
    KG_T(0x3eb6) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x3eb8) if (ZF) goto L_3f14; /* jcc 0x3f14 */
    KG_T(0x3eba) t=RB(SB[2]+((R[5]+0xffe8UL)&0xffffUL)); v=0x12UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffe8], 0x12 */
    KG_T(0x3ebe) if (!ZF) goto L_3edd; /* jcc 0x3edd */
    KG_T(0x3ec0) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0eUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0e] */
    KG_T(0x3ec4) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x3ec7) t=RB(SB[3]+((R[3]+0x5e0dUL)&0xffffUL)); v=0x26UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x5e0d], 0x26 */
    KG_T(0x3ecc) if (!ZF) goto L_3ed8; /* jcc 0x3ed8 */
    KG_T(0x3ece) t=RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xffe6], di */
    KG_T(0x3ed1) if (SF==OF) goto L_3ed8; /* jcc 0x3ed8 */
    KG_T(0x3ed3) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x3ed6) goto L_3f11; /* jmp 0x3f11 */
 L_3ed8:
    KG_T(0x3ed8) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x3edb) goto L_3f14; /* jmp 0x3f14 */
 L_3edd:
    KG_T(0x3edd) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe0UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe0] */
    KG_T(0x3ee0) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3ee1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3ee2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe6] */
    KG_T(0x3ee5) ; /* nop  */
    KG_T(0x3ee6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3ee7) PUSH16(0x3eeaUL); { IP=0x1af8; return 1; } /* call 0x1af8 */
  case 0x3eea:
    KG_T(0x3eea) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd8] */
    KG_T(0x3eed) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3eee) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3eef) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe6] */
    KG_T(0x3ef2) ; /* nop  */
    KG_T(0x3ef3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3ef4) PUSH16(0x3ef7UL); { IP=0x1cbe; return 1; } /* call 0x1cbe */
  case 0x3ef7:
    KG_T(0x3ef7) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffe0] */
    KG_T(0x3efa) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3efc) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x1 */
    KG_T(0x3f01) if (ZF) goto L_3f0e; /* jcc 0x3f0e */
    KG_T(0x3f03) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe1UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe1] */
    KG_T(0x3f06) t=RW(SB[2]+((R[5]+0xffd9UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xffd9], ax */
    KG_T(0x3f09) if (SF==OF) goto L_3f0e; /* jcc 0x3f0e */
    KG_T(0x3f0b) u=(RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),u); /* inc wss:[bp+0xffe6] */
 L_3f0e:
    KG_T(0x3f0e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe6] */
 L_3f11:
    KG_T(0x3f11) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
 L_3f14:
    KG_T(0x3f14) WB(SB[2]+((R[5]+0xffe9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffe9], 0x0 */
    KG_T(0x3f18) goto L_3f31; /* jmp 0x3f31 */
 L_3f1a:
    KG_T(0x3f1a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x3f1d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3f1f) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x80 */
    KG_T(0x3f24) if (ZF) goto L_3f31; /* jcc 0x3f31 */
    KG_T(0x3f26) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3f27) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x3f28) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0eUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0e] */
    KG_T(0x3f2c) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
    KG_T(0x3f2f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3f30) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_3f31:
    KG_T(0x3f31) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3f32) t=(R[6]&0xffffUL); v=RW(SB[3]+0x532cUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wds:[0x532c] */
    KG_T(0x3f36) if (SF==OF) goto L_3f3b; /* jcc 0x3f3b */
    KG_T(0x3f38) { IP=0x3cf2; return 1; } /* jmp 0x3cf2 */
  case 0x3f3b: L_3f3b:
    KG_T(0x3f3b) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* dec wss:[bp+0xffee] */
    KG_T(0x3f3e) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff4] */
    KG_T(0x3f41) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x3f43) if (ZF) goto L_3f83; /* jcc 0x3f83 */
    KG_T(0x3f45) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff0] */
    KG_T(0x3f48) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x0 */
    KG_T(0x3f4c) if (!ZF) goto L_3f9e; /* jcc 0x3f9e */
    KG_T(0x3f4e) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x3f50) if (!ZF) goto L_3f9e; /* jcc 0x3f9e */
    KG_T(0x3f52) t=RW(SB[3]+0x4914UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4914], 0x11 */
    KG_T(0x3f57) if (ZF) goto L_3f60; /* jcc 0x3f60 */
    KG_T(0x3f59) t=RW(SB[3]+0x4914UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4914], 0x17 */
    KG_T(0x3f5e) if (!ZF) goto L_3f9e; /* jcc 0x3f9e */
 L_3f60:
    KG_T(0x3f60) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x3f62) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x3f64) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x3f65) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x4 */
    KG_T(0x3f68) if ((ZF||(SF!=OF))) goto L_3f88; /* jcc 0x3f88 */
    KG_T(0x3f6a) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], 0x2 */
    KG_T(0x3f6e) if (!ZF) goto L_3f88; /* jcc 0x3f88 */
    KG_T(0x3f70) t=RW(SB[3]+0x4914UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4914], 0x11 */
    KG_T(0x3f75) if (!ZF) goto L_3f9e; /* jcc 0x3f9e */
    KG_T(0x3f77) WW(SB[3]+0x4914UL,0x16UL); /* mov wds:[0x4914], 0x16 */
    KG_T(0x3f7d) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x3cUL); /* mov bss:[bp+0xfff8], 0x3c */
    KG_T(0x3f81) goto L_3f9e; /* jmp 0x3f9e */
 L_3f83:
    KG_T(0x3f83) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff0] */
    KG_T(0x3f86) goto L_3f9e; /* jmp 0x3f9e */
 L_3f88:
    KG_T(0x3f88) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], 0x2 */
    KG_T(0x3f8c) if (!ZF) goto L_3f92; /* jcc 0x3f92 */
    KG_T(0x3f8e) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0x3f90) goto L_3f9e; /* jmp 0x3f9e */
 L_3f92:
    KG_T(0x3f92) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0x3f95) t=RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffe4], ax */
    KG_T(0x3f98) if (!ZF) goto L_3f9e; /* jcc 0x3f9e */
    KG_T(0x3f9a) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x39UL); /* mov bss:[bp+0xfff8], 0x39 */
 L_3f9e:
    KG_T(0x3f9e) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x3fa0) if (!ZF) { IP=0x3fa5; return 1; } /* jcc 0x3fa5 */
    KG_T(0x3fa2) { IP=0x4296; return 1; } /* jmp 0x4296 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_30(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3fa5:
    KG_T(0x3fa5) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x3fa7) if (!ZF) goto L_3fad; /* jcc 0x3fad */
    KG_T(0x3fa9) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x3fab) if (!ZF) goto L_3fb5; /* jcc 0x3fb5 */
 L_3fad:
    KG_T(0x3fad) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x3faf) if (ZF) goto L_3fb7; /* jcc 0x3fb7 */
    KG_T(0x3fb1) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp dx, cx */
    KG_T(0x3fb3) if (SF==OF) goto L_3fb7; /* jcc 0x3fb7 */
 L_3fb5:
    KG_T(0x3fb5) R[1]=(R[1]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov cx, dx */
 L_3fb7:
    KG_T(0x3fb7) t=(R[1]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp cx, 0x2 */
    KG_T(0x3fba) if (SF==OF) goto L_3fcc; /* jcc 0x3fcc */
    KG_T(0x3fbc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x3fbf) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x3fc2) t=(R[0]&0xffUL); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x35 */
    KG_T(0x3fc4) if (ZF) goto L_3ff8; /* jcc 0x3ff8 */
    KG_T(0x3fc6) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x3fca) goto L_3ff8; /* jmp 0x3ff8 */
 L_3fcc:
    KG_T(0x3fcc) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x3fce) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x3fd0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xff0c] */
    KG_T(0x3fd4) R[0]=(R[0]&0xffffff00UL)|((0x35UL)&0xffUL); /* mov al, 0x35 */
    KG_T(0x3fd6) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x3fd9) WB(SB[3]+((R[3]+0x5e0fUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5e0f], al */
    KG_T(0x3fdd) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x3fe1) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x3fe3) if (ZF) goto L_3fe9; /* jcc 0x3fe9 */
    KG_T(0x3fe5) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp dx, cx */
    KG_T(0x3fe7) if ((ZF||(SF!=OF))) goto L_3ff8; /* jcc 0x3ff8 */
 L_3fe9:
    KG_T(0x3fe9) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x3feb) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x3fed) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0eUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xff0e] */
    KG_T(0x3ff1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x3ff4) WB(SB[3]+((R[3]+0x5e0fUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5e0f], al */
 L_3ff8:
    KG_T(0x3ff8) t=RB(SB[3]+0x5e12UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5e12], 0x0 */
    KG_T(0x3ffd) if (!ZF) goto L_4032; /* jcc 0x4032 */
    KG_T(0x3fff) t=RB(SB[3]+0x4692UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4692], 0x0 */
    KG_T(0x4004) if (ZF) goto L_402c; /* jcc 0x402c */
    KG_T(0x4006) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4692UL))&0xffUL); /* mov al, bds:[0x4692] */
    KG_T(0x4009) WB(SB[3]+0x5e12UL,(R[0]&0xffUL)); /* mov bds:[0x5e12], al */
    KG_T(0x400c) t=RB(SB[3]+0x5e0eUL); v=0x46UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5e0e], 0x46 */
    KG_T(0x4011) if (!ZF) goto L_4032; /* jcc 0x4032 */
    KG_T(0x4013) t=(R[0]&0xffUL); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x35 */
    KG_T(0x4015) if (ZF) goto L_4032; /* jcc 0x4032 */
    KG_T(0x4017) t=(R[1]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, 0x1 */
    KG_T(0x401a) if (ZF) goto L_4032; /* jcc 0x4032 */
    KG_T(0x401c) t=(R[2]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, 0x1 */
    KG_T(0x401f) if (ZF) goto L_4032; /* jcc 0x4032 */
    KG_T(0x4021) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff10UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff10] */
    KG_T(0x4025) WB(SB[3]+((R[3]+0x5e10UL)&0xffffUL),0x35UL); /* mov bds:[bx+0x5e10], 0x35 */
    KG_T(0x402a) goto L_4032; /* jmp 0x4032 */
 L_402c:
    KG_T(0x402c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x402f) WB(SB[3]+0x5e12UL,(R[0]&0xffUL)); /* mov bds:[0x5e12], al */
 L_4032:
    KG_T(0x4032) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffe8] */
    KG_T(0x4035) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4037) t=(R[0]&0xffffUL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x17 */
    KG_T(0x403a) if (ZF) goto L_4077; /* jcc 0x4077 */
    KG_T(0x403c) if ((!CF&&!ZF)) goto L_40ac; /* jcc 0x40ac */
    KG_T(0x403e) t=(R[0]&0xffUL); v=0x10UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x10 */
    KG_T(0x4040) if (ZF) goto L_4048; /* jcc 0x4048 */
    KG_T(0x4042) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x4044) if (ZF) goto L_4068; /* jcc 0x4068 */
    KG_T(0x4046) goto L_40ac; /* jmp 0x40ac */
 L_4048:
    KG_T(0x4048) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x404a) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
    KG_T(0x404c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0eUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xff0e] */
    KG_T(0x4050) WB(SB[3]+((R[3]+0x5e0fUL)&0xffffUL),0x3cUL); /* mov bds:[bx+0x5e0f], 0x3c */
    KG_T(0x4055) t=(R[2]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, di */
    KG_T(0x4057) if (!ZF) goto L_4088; /* jcc 0x4088 */
 L_4059:
    KG_T(0x4059) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x405b) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x405d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0eUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xff0e] */
    KG_T(0x4061) WB(SB[3]+((R[3]+0x5e10UL)&0xffffUL),0x35UL); /* mov bds:[bx+0x5e10], 0x35 */
    KG_T(0x4066) goto L_4095; /* jmp 0x4095 */
 L_4068:
    KG_T(0x4068) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x406a) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
    KG_T(0x406c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0eUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xff0e] */
    KG_T(0x4070) WB(SB[3]+((R[3]+0x5e0fUL)&0xffffUL),0x34UL); /* mov bds:[bx+0x5e0f], 0x34 */
    KG_T(0x4075) goto L_40ac; /* jmp 0x40ac */
 L_4077:
    KG_T(0x4077) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x4079) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
    KG_T(0x407b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0eUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xff0e] */
    KG_T(0x407f) WB(SB[3]+((R[3]+0x5e0fUL)&0xffffUL),0x39UL); /* mov bds:[bx+0x5e0f], 0x39 */
    KG_T(0x4084) t=(R[2]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, di */
    KG_T(0x4086) if (ZF) goto L_4059; /* jcc 0x4059 */
 L_4088:
    KG_T(0x4088) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x408a) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
    KG_T(0x408c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff10UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xff10] */
    KG_T(0x4090) WB(SB[3]+((R[3]+0x5e0fUL)&0xffffUL),0x35UL); /* mov bds:[bx+0x5e0f], 0x35 */
 L_4095:
    KG_T(0x4095) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x4099) if (ZF) goto L_40ac; /* jcc 0x40ac */
    KG_T(0x409b) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x409d) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
    KG_T(0x409f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xff0c] */
    KG_T(0x40a3) WB(SB[3]+((R[3]+0x5e0fUL)&0xffffUL),0x35UL); /* mov bds:[bx+0x5e0f], 0x35 */
    KG_T(0x40a8) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
 L_40ac:
    KG_T(0x40ac) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0eUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0e] */
    KG_T(0x40b0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x40b3) t=RB(SB[3]+((R[3]+0x5e0dUL)&0xffffUL)); v=0x26UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x5e0d], 0x26 */
    KG_T(0x40b8) if (!ZF) goto L_40d0; /* jcc 0x40d0 */
    KG_T(0x40ba) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x1 */
    KG_T(0x40bd) if ((ZF||(SF!=OF))) goto L_40d0; /* jcc 0x40d0 */
    KG_T(0x40bf) R[6]=(R[6]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea si, wds:[di+0xffff] */
    KG_T(0x40c2) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x2 */
    KG_T(0x40c5) if ((ZF||(SF!=OF))) goto L_40cc; /* jcc 0x40cc */
    KG_T(0x40c7) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xfffe] */
    KG_T(0x40ca) goto L_40de; /* jmp 0x40de */
 L_40cc:
    KG_T(0x40cc) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x40ce) goto L_40de; /* jmp 0x40de */
 L_40d0:
    KG_T(0x40d0) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x40d2) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x1 */
    KG_T(0x40d5) if ((ZF||(SF!=OF))) goto L_40dc; /* jcc 0x40dc */
    KG_T(0x40d7) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x40da) goto L_40de; /* jmp 0x40de */
 L_40dc:
    KG_T(0x40dc) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
 L_40de:
    KG_T(0x40de) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x40e1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4914UL))&0xffffUL); /* mov ax, wds:[0x4914] */
    KG_T(0x40e4) t=(R[0]&0xffffUL); v=0xfUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xf */
    KG_T(0x40e7) t=(R[0]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x8 */
    KG_T(0x40ea) if ((!CF&&!ZF)) goto L_4106; /* jcc 0x4106 */
    KG_T(0x40ec) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x40ee) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x40ef) IP=(unsigned)RW(SB[1]+((R[3]+0x40f4UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x40f4] */
 L_4106:
    KG_T(0x4106) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffea] */
    KG_T(0x4109) { IP=0x4277; return 1; } /* jmp 0x4277 */
  case 0x410c:
    KG_T(0x410c) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x3eUL); /* mov bss:[bp+0xfffb], 0x3e */
    KG_T(0x4110) goto L_4106; /* jmp 0x4106 */
  case 0x4112:
    KG_T(0x4112) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff4], cx */
    KG_T(0x4115) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffc] */
    KG_T(0x4118) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff4] */
    KG_T(0x411b) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp dx, cx */
    KG_T(0x411d) if (SF==OF) goto L_4132; /* jcc 0x4132 */
    KG_T(0x411f) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, cx */
    KG_T(0x4121) if (SF==OF) goto L_4132; /* jcc 0x4132 */
    KG_T(0x4123) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, cx */
    KG_T(0x4125) if ((ZF||(SF!=OF))) goto L_4132; /* jcc 0x4132 */
    KG_T(0x4127) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x4129) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x412b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0eUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0e] */
    KG_T(0x412f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4130) goto L_4134; /* jmp 0x4134 */
 L_4132:
    KG_T(0x4132) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
 L_4134:
    KG_T(0x4134) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x3cUL); /* mov bss:[bp+0xffff], 0x3c */
    KG_T(0x4138) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffa], 0x1 */
    KG_T(0x413c) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x413e) u=((R[0]&0xffUL))&(0xfdUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfd */
    KG_T(0x4140) t=(R[0]&0xffUL); v=0x35UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x35 */
    KG_T(0x4142) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x4145) { IP=0x4225; return 1; } /* jmp 0x4225 */
  case 0x4148:
    KG_T(0x4148) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0x414b) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff6], di */
    KG_T(0x414e) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff4], cx */
    KG_T(0x4151) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4153) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x4155) t=RB(SB[2]+((R[5]+0xffe8UL)&0xffffUL)); v=0x10UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffe8], 0x10 */
    KG_T(0x4159) if (!ZF) goto L_4164; /* jcc 0x4164 */
    KG_T(0x415b) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x415d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xff0eUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+di+0xff0e] */
 L_4161:
    KG_T(0x4161) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4162) goto L_4180; /* jmp 0x4180 */
 L_4164:
    KG_T(0x4164) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffc] */
    KG_T(0x4167) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp dx, cx */
    KG_T(0x4169) if (SF==OF) goto L_417e; /* jcc 0x417e */
    KG_T(0x416b) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, cx */
    KG_T(0x416d) if (SF==OF) goto L_417e; /* jcc 0x417e */
    KG_T(0x416f) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfff6], cx */
    KG_T(0x4172) if ((ZF||(SF!=OF))) goto L_417e; /* jcc 0x417e */
    KG_T(0x4174) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x4176) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x4178) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0eUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0e] */
    KG_T(0x417c) goto L_4161; /* jmp 0x4161 */
 L_417e:
    KG_T(0x417e) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
 L_4180:
    KG_T(0x4180) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x35UL); /* mov bss:[bp+0xffff], 0x35 */
    KG_T(0x4184) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x3eUL); /* mov bss:[bp+0xfffb], 0x3e */
    KG_T(0x4188) { IP=0x4277; return 1; } /* jmp 0x4277 */
  case 0x418b:
    KG_T(0x418b) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffa], 0x1 */
    KG_T(0x418f) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4191) u=((R[0]&0xffUL))&(0xfdUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfd */
    KG_T(0x4193) t=(R[0]&0xffUL); v=0x35UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x35 */
    KG_T(0x4195) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x4198) goto L_4106; /* jmp 0x4106 */
  case 0x419b:
    KG_T(0x419b) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff4], cx */
    KG_T(0x419e) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffc] */
    KG_T(0x41a1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff4] */
    KG_T(0x41a4) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp dx, cx */
    KG_T(0x41a6) if (SF==OF) goto L_41bb; /* jcc 0x41bb */
    KG_T(0x41a8) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, cx */
    KG_T(0x41aa) if (SF==OF) goto L_41bb; /* jcc 0x41bb */
    KG_T(0x41ac) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, cx */
    KG_T(0x41ae) if ((ZF||(SF!=OF))) goto L_41bb; /* jcc 0x41bb */
    KG_T(0x41b0) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x41b2) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x41b4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0eUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0e] */
    KG_T(0x41b8) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x41b9) goto L_41bd; /* jmp 0x41bd */
 L_41bb:
    KG_T(0x41bb) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
 L_41bd:
    KG_T(0x41bd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x35UL); /* mov bss:[bp+0xffff], 0x35 */
    KG_T(0x41c1) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x38UL); /* mov bss:[bp+0xfffb], 0x38 */
    KG_T(0x41c5) { IP=0x4277; return 1; } /* jmp 0x4277 */
  case 0x41c8:
    KG_T(0x41c8) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x38UL); /* mov bss:[bp+0xfffb], 0x38 */
    KG_T(0x41cc) goto L_4106; /* jmp 0x4106 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_31(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x41cf:
    KG_T(0x41cf) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff4], cx */
    KG_T(0x41d2) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffc] */
    KG_T(0x41d5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff4] */
    KG_T(0x41d8) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp dx, cx */
    KG_T(0x41da) if (SF==OF) goto L_41ef; /* jcc 0x41ef */
    KG_T(0x41dc) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, cx */
    KG_T(0x41de) if (SF==OF) goto L_41ef; /* jcc 0x41ef */
    KG_T(0x41e0) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, cx */
    KG_T(0x41e2) if ((ZF||(SF!=OF))) goto L_41ef; /* jcc 0x41ef */
    KG_T(0x41e4) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x41e6) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x41e8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0eUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0e] */
    KG_T(0x41ec) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x41ed) goto L_41f1; /* jmp 0x41f1 */
 L_41ef:
    KG_T(0x41ef) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
 L_41f1:
    KG_T(0x41f1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x3cUL); /* mov bss:[bp+0xffff], 0x3c */
    KG_T(0x41f5) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x38UL); /* mov bss:[bp+0xfffb], 0x38 */
    KG_T(0x41f9) goto L_4225; /* jmp 0x4225 */
  case 0x41fb:
    KG_T(0x41fb) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff4], cx */
    KG_T(0x41fe) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffc] */
    KG_T(0x4201) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff4] */
    KG_T(0x4204) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp dx, cx */
    KG_T(0x4206) if (SF==OF) goto L_421b; /* jcc 0x421b */
    KG_T(0x4208) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, cx */
    KG_T(0x420a) if (SF==OF) goto L_421b; /* jcc 0x421b */
    KG_T(0x420c) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, cx */
    KG_T(0x420e) if ((ZF||(SF!=OF))) goto L_421b; /* jcc 0x421b */
    KG_T(0x4210) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x4212) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x4214) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0eUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0e] */
    KG_T(0x4218) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4219) goto L_421d; /* jmp 0x421d */
 L_421b:
    KG_T(0x421b) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
 L_421d:
    KG_T(0x421d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x39UL); /* mov bss:[bp+0xffff], 0x39 */
    KG_T(0x4221) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x3eUL); /* mov bss:[bp+0xfffb], 0x3e */
  case 0x4225: L_4225:
    KG_T(0x4225) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x4229) if (ZF) goto L_4277; /* jcc 0x4277 */
    KG_T(0x422b) t=(R[1]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp cx, 0x1 */
    KG_T(0x422e) if ((ZF||(SF!=OF))) goto L_4277; /* jcc 0x4277 */
    KG_T(0x4230) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x4232) goto L_426c; /* jmp 0x426c */
  case 0x4234:
    KG_T(0x4234) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0x4237) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4239) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffea] */
    KG_T(0x423c) t=(R[2]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp dx, di */
    KG_T(0x423e) if (SF==OF) goto L_4254; /* jcc 0x4254 */
    KG_T(0x4240) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, cx */
    KG_T(0x4242) if ((!ZF&&(SF==OF))) goto L_4246; /* jcc 0x4246 */
    KG_T(0x4244) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_4254; /* loop 0x4254 */
 L_4246:
    KG_T(0x4246) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0eUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0e] */
    KG_T(0x424a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x424d) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x424f) WB(SB[3]+((R[3]+0x5e0fUL)&0xffffUL),0x39UL); /* mov bds:[bx+0x5e0f], 0x39 */
 L_4254:
    KG_T(0x4254) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffa], 0x1 */
    KG_T(0x4258) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x425a) u=((R[0]&0xffUL))&(0xfdUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfd */
    KG_T(0x425c) t=(R[0]&0xffUL); v=0x35UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x35 */
    KG_T(0x425e) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x4261) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x4265) if (ZF) goto L_4277; /* jcc 0x4277 */
    KG_T(0x4267) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x1 */
    KG_T(0x426a) if ((ZF||(SF!=OF))) goto L_4277; /* jcc 0x4277 */
 L_426c:
    KG_T(0x426c) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x426e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xff0cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xff0c] */
    KG_T(0x4272) WB(SB[3]+((R[3]+0x5e0fUL)&0xffffUL),0x35UL); /* mov bds:[bx+0x5e0f], 0x35 */
  case 0x4277: L_4277:
    KG_T(0x4277) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x4279) if (ZF) goto L_4282; /* jcc 0x4282 */
    KG_T(0x427b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x427e) WB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[si+0x5e0e], al */
 L_4282:
    KG_T(0x4282) t=RW(SB[3]+0x4910UL); v=RW(SB[3]+((0x4910UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4910] */
    KG_T(0x4286) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x428b) if (!ZF) goto L_42b2; /* jcc 0x42b2 */
    KG_T(0x428d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x4290) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x3], al */
    KG_T(0x4294) goto L_42b2; /* jmp 0x42b2 */
  case 0x4296:
    KG_T(0x4296) t=RB(SB[3]+0x5e12UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5e12], 0x0 */
    KG_T(0x429b) if (!ZF) goto L_42a2; /* jcc 0x42a2 */
    KG_T(0x429d) WB(SB[3]+0x5e12UL,0x39UL); /* mov bds:[0x5e12], 0x39 */
 L_42a2:
    KG_T(0x42a2) t=RW(SB[3]+0x4910UL); v=RW(SB[3]+((0x4910UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4910] */
    KG_T(0x42a6) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x42ab) if (!ZF) goto L_42b2; /* jcc 0x42b2 */
    KG_T(0x42ad) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),0x39UL); /* mov bes:[bx+0x3], 0x39 */
 L_42b2:
    KG_T(0x42b2) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x42b6) if (ZF) goto L_42bd; /* jcc 0x42bd */
    KG_T(0x42b8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x42bb) goto L_42bf; /* jmp 0x42bf */
 L_42bd:
    KG_T(0x42bd) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_42bf:
    KG_T(0x42bf) WB(SB[3]+0x4692UL,(R[0]&0xffUL)); /* mov bds:[0x4692], al */
  case 0x42c2:
    KG_T(0x42c2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x42c3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x42c4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x42c6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x42c7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x42ca:
    KG_T(0x42ca) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x42cb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x42cd) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x42d0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x42d1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x42d2) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0x42d6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0x42d9) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x42dc) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x42de) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x42e1) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
 L_42e4:
    KG_T(0x42e4) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x42e7) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x42ea) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x42ec) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x80 */
    KG_T(0x42f1) if (ZF) goto L_42f8; /* jcc 0x42f8 */
    KG_T(0x42f3) t=(R[3]&0xffUL); v=0x26UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x26 */
    KG_T(0x42f6) if (!ZF) goto L_4305; /* jcc 0x4305 */
 L_42f8:
    KG_T(0x42f8) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x42f9) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x42fb) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, di */
    KG_T(0x42fd) if (CF) goto L_42e4; /* jcc 0x42e4 */
    KG_T(0x42ff) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x4303) goto L_42e4; /* jmp 0x42e4 */
 L_4305:
    KG_T(0x4305) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x4309) if (ZF) goto L_4350; /* jcc 0x4350 */
    KG_T(0x430b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x430c) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x430e) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x4312) if (!ZF) goto L_4318; /* jcc 0x4318 */
    KG_T(0x4314) WB(SB[0]+((R[6])&0xffffUL),0x2eUL); /* mov bes:[si], 0x2e */
 L_4318:
    KG_T(0x4318) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x431b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x431e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4320) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_4323:
    KG_T(0x4323) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x4326) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x4329) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x432b) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x80 */
    KG_T(0x4330) if (ZF) goto L_4337; /* jcc 0x4337 */
    KG_T(0x4332) t=(R[3]&0xffUL); v=0x26UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x26 */
    KG_T(0x4335) if (!ZF) goto L_433e; /* jcc 0x433e */
 L_4337:
    KG_T(0x4337) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, cx */
    KG_T(0x4339) if ((CF||ZF)) goto L_433e; /* jcc 0x433e */
    KG_T(0x433b) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x433c) goto L_4323; /* jmp 0x4323 */
 L_433e:
    KG_T(0x433e) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, si */
    KG_T(0x4340) if (!CF) goto L_4350; /* jcc 0x4350 */
    KG_T(0x4342) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x4345) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4346) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x434a) if (!ZF) goto L_4350; /* jcc 0x4350 */
    KG_T(0x434c) WB(SB[0]+((R[6])&0xffffUL),0x2eUL); /* mov bes:[si], 0x2e */
 L_4350:
    KG_T(0x4350) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0x4353) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x4356) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4358) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x435b) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x435d) if (!CF) goto L_437f; /* jcc 0x437f */
 L_435f:
    KG_T(0x435f) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x4362) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x4365) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4367) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x80 */
    KG_T(0x436c) if (ZF) goto L_4378; /* jcc 0x4378 */
    KG_T(0x436e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x436f) t=RB(SB[0]+((R[6])&0xffffUL)); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], bh */
    KG_T(0x4372) if (!ZF) goto L_4378; /* jcc 0x4378 */
    KG_T(0x4374) WB(SB[0]+((R[6])&0xffffUL),0x2eUL); /* mov bes:[si], 0x2e */
 L_4378:
    KG_T(0x4378) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4379) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x437b) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x437d) if (CF) goto L_435f; /* jcc 0x435f */
 L_437f:
    KG_T(0x437f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4380) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4381) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4383) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4384) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x4388:
    KG_T(0x4388) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4389) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x438b) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x438e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x438f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4390) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x4394) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x4396) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4398) u=(RB(SB[2]+((R[3]+0xe8eUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bss:[bx+0xe8e], 0x8 */
    KG_T(0x439e) if (ZF) goto L_43cb; /* jcc 0x43cb */
    KG_T(0x43a0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x43a3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x43a6) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x43a9) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x43ab) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x3], al */
    KG_T(0x43af) WB(SB[0]+((R[6]+0x5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x5], al */
    KG_T(0x43b3) WB(SB[0]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x4], al */
    KG_T(0x43b7) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x2], al */
    KG_T(0x43bb) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x1], al */
    KG_T(0x43bf) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x43c1) WB(SB[2]+0x469cUL,(R[0]&0xffUL)); /* mov bss:[0x469c], al */
    KG_T(0x43c5) WB(SB[2]+0x49beUL,(R[0]&0xffUL)); /* mov bss:[0x49be], al */
    KG_T(0x43c9) { IP=0x442b; return 1; } /* jmp 0x442b */
 L_43cb:
    KG_T(0x43cb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x43ce) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x43d0) u=(RB(SB[2]+((R[3]+0xe8eUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bss:[bx+0xe8e], 0x4 */
    KG_T(0x43d6) if (ZF) { IP=0x440a; return 1; } /* jcc 0x440a */
    KG_T(0x43d8) t=RB(SB[2]+0x49beUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[0x49be], bh */
    KG_T(0x43dd) if (ZF) { IP=0x43f0; return 1; } /* jcc 0x43f0 */
    KG_T(0x43df) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x43e1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x43e4) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x43e8) WB(SB[2]+0x49beUL,0x0UL); /* mov bss:[0x49be], 0x0 */
    KG_T(0x43ee) { IP=0x442b; return 1; } /* jmp 0x442b */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_32(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x43f0:
    KG_T(0x43f0) t=RB(SB[2]+0x469cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[0x469c], 0x0 */
    KG_T(0x43f6) if (ZF) goto L_442b; /* jcc 0x442b */
    KG_T(0x43f8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x43fb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x43fe) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x4402) WB(SB[2]+0x469cUL,0x0UL); /* mov bss:[0x469c], 0x0 */
    KG_T(0x4408) goto L_442b; /* jmp 0x442b */
  case 0x440a:
    KG_T(0x440a) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffc], 0x54 */
    KG_T(0x440e) if (!ZF) goto L_442b; /* jcc 0x442b */
    KG_T(0x4410) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dss:[bp+0x6] */
    KG_T(0x4413) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x46UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x46 */
    KG_T(0x4416) if (ZF) goto L_441d; /* jcc 0x441d */
    KG_T(0x4418) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x45UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx], 0x45 */
    KG_T(0x441b) if (!ZF) goto L_442b; /* jcc 0x442b */
 L_441d:
    KG_T(0x441d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x441f) WB(SB[2]+0x469cUL,(R[0]&0xffUL)); /* mov bss:[0x469c], al */
    KG_T(0x4423) WB(SB[2]+0x49beUL,(R[0]&0xffUL)); /* mov bss:[0x49be], al */
    KG_T(0x4427) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
  case 0x442b: L_442b:
    KG_T(0x442b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x442e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x442f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x4430) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4431) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4433) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4434) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x4438:
    KG_T(0x4438) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4439) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x443b) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x443e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x443f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4440) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4441) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x4445) t=RB(SB[3]+0x494aUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x494a], 0x0 */
    KG_T(0x444a) if (ZF) goto L_444f; /* jcc 0x444f */
    KG_T(0x444c) goto L_4592; /* jmp 0x4592 */
 L_444f:
    KG_T(0x444f) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x4451) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4453) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe1e], 0x1 */
    KG_T(0x4458) if (ZF) goto L_445d; /* jcc 0x445d */
    KG_T(0x445a) goto L_450a; /* jmp 0x450a */
 L_445d:
    KG_T(0x445d) ; /* nop  */
    KG_T(0x445e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x445f) PUSH16(0x4462UL); { IP=0x0b92; return 1; } /* call 0xb92 */
  case 0x4462:
    KG_T(0x4462) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4464) if (!ZF) goto L_4472; /* jcc 0x4472 */
    KG_T(0x4466) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x4469) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x446b) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x10 */
    KG_T(0x4470) if (ZF) goto L_4475; /* jcc 0x4475 */
 L_4472:
    KG_T(0x4472) goto L_450a; /* jmp 0x450a */
 L_4475:
    KG_T(0x4475) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x80 */
    KG_T(0x447a) if (!ZF) goto L_448b; /* jcc 0x448b */
    KG_T(0x447c) t=(R[3]&0xffUL); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x44 */
    KG_T(0x447f) if (ZF) goto L_448b; /* jcc 0x448b */
    KG_T(0x4481) t=(R[3]&0xffUL); v=0x41UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x41 */
    KG_T(0x4484) if (ZF) goto L_448b; /* jcc 0x448b */
    KG_T(0x4486) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x4489) goto L_448f; /* jmp 0x448f */
 L_448b:
    KG_T(0x448b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_448f:
    KG_T(0x448f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x4493) if (ZF) goto L_44bb; /* jcc 0x44bb */
    KG_T(0x4495) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4498) R[7]=(R[7]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov di, wes:[bx] */
    KG_T(0x449b) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x449e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x44a1) WW(SB[3]+0x3678UL,(R[0]&0xffffUL)); /* mov wds:[0x3678], ax */
    KG_T(0x44a4) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x44a7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x44aa) WW(SB[3]+0x5334UL,(R[0]&0xffffUL)); /* mov wds:[0x5334], ax */
    KG_T(0x44ad) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x44b0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x44b3) WW(SB[3]+0x494cUL,(R[0]&0xffffUL)); /* mov wds:[0x494c], ax */
    KG_T(0x44b6) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x44b9) goto L_451f; /* jmp 0x451f */
 L_44bb:
    KG_T(0x44bb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x44be) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x44c0) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe8e], 0x2 */
    KG_T(0x44c5) if (!ZF) goto L_4532; /* jcc 0x4532 */
    KG_T(0x44c7) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x44c9) ; /* nop  */
    KG_T(0x44ca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x44cb) PUSH16(0x44ceUL); { IP=0x0b76; return 1; } /* call 0xb76 */
  case 0x44ce:
    KG_T(0x44ce) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x44d0) if (!ZF) goto L_4532; /* jcc 0x4532 */
    KG_T(0x44d2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x44d5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x44d7) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x4 */
    KG_T(0x44dc) if (ZF) goto L_450a; /* jcc 0x450a */
    KG_T(0x44de) t=RW(SB[3]+0x5334UL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x5334], 0xffff */
    KG_T(0x44e3) if (ZF) goto L_44f4; /* jcc 0x44f4 */
    KG_T(0x44e5) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x5334UL))&0xffffUL); /* mov di, wds:[0x5334] */
    KG_T(0x44e9) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x44ec) WW(SB[3]+0x3678UL,(R[0]&0xffffUL)); /* mov wds:[0x3678], ax */
    KG_T(0x44ef) WW(SB[3]+0x5334UL,(R[0]&0xffffUL)); /* mov wds:[0x5334], ax */
    KG_T(0x44f2) goto L_451f; /* jmp 0x451f */
 L_44f4:
    KG_T(0x44f4) t=RW(SB[3]+0x494cUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x494c], 0xffff */
    KG_T(0x44f9) if (!ZF) goto L_44fe; /* jcc 0x44fe */
    KG_T(0x44fb) goto L_4592; /* jmp 0x4592 */
 L_44fe:
    KG_T(0x44fe) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x494cUL))&0xffffUL); /* mov di, wds:[0x494c] */
    KG_T(0x4502) WW(SB[3]+0x494cUL,0xffffUL); /* mov wds:[0x494c], 0xffff */
    KG_T(0x4508) goto L_451f; /* jmp 0x451f */
 L_450a:
    KG_T(0x450a) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x450d) R[7]=(R[7]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov di, wes:[bx] */
    KG_T(0x4510) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x4513) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x4516) WW(SB[3]+0x494cUL,(R[0]&0xffffUL)); /* mov wds:[0x494c], ax */
    KG_T(0x4519) WW(SB[3]+0x5334UL,(R[0]&0xffffUL)); /* mov wds:[0x5334], ax */
    KG_T(0x451c) WW(SB[3]+0x3678UL,(R[0]&0xffffUL)); /* mov wds:[0x3678], ax */
 L_451f:
    KG_T(0x451f) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4522) t=RW(SB[0]+((R[3])&0xffffUL)); v=0x64UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], 0x64 */
    KG_T(0x4526) if (SF!=OF) goto L_4545; /* jcc 0x4545 */
    KG_T(0x4528) WW(SB[0]+((R[3])&0xffffUL),(R[7]&0xffffUL)); /* mov wes:[bx], di */
    KG_T(0x452b) WB(SB[3]+0x494aUL,0x1UL); /* mov bds:[0x494a], 0x1 */
    KG_T(0x4530) goto L_4592; /* jmp 0x4592 */
 L_4532:
    KG_T(0x4532) t=RW(SB[3]+0x3678UL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3678], 0xffff */
    KG_T(0x4537) if (ZF) goto L_4592; /* jcc 0x4592 */
    KG_T(0x4539) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x3678UL))&0xffffUL); /* mov di, wds:[0x3678] */
    KG_T(0x453d) WW(SB[3]+0x3678UL,0xffffUL); /* mov wds:[0x3678], 0xffff */
    KG_T(0x4543) goto L_451f; /* jmp 0x451f */
 L_4545:
    KG_T(0x4545) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x4548) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x454b) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x454d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4550) WB(SB[0]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x2], al */
    KG_T(0x4554) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x4558) if (ZF) goto L_4592; /* jcc 0x4592 */
    KG_T(0x455a) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x455c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x455f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x494cUL))&0xffffUL); /* mov si, wds:[0x494c] */
    KG_T(0x4563) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x2], 0x0 */
    KG_T(0x4568) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x456a) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x456b) u=((R[3]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x456c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x494cUL))&0xffffUL); /* mov si, wds:[0x494c] */
    KG_T(0x4570) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+si] */
    KG_T(0x4573) R[2]=(R[2]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov dx, bx */
    KG_T(0x4575) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x4577) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5334UL))&0xffffUL); /* mov si, wds:[0x5334] */
    KG_T(0x457b) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[1]&0xffUL)); /* mov bes:[bx+si+0x2], cl */
    KG_T(0x457f) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x4581) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5334UL))&0xffffUL); /* mov si, wds:[0x5334] */
    KG_T(0x4585) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+si] */
    KG_T(0x4588) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x458a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x3678UL))&0xffffUL); /* mov si, wds:[0x3678] */
    KG_T(0x458e) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[1]&0xffUL)); /* mov bes:[bx+si+0x2], cl */
 L_4592:
    KG_T(0x4592) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4593) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4594) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4596) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4597) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x459c:
    KG_T(0x459c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x459d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x459f) t=(R[4]&0xffffUL); v=0x7cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x7c */
    KG_T(0x45a2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x45a3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x45a4) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x45a7) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x45aa) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x45ab) R[0]=(R[0]&0xffff0000UL)|((0x360cUL)&0xffffUL); /* mov ax, 0x360c */
    KG_T(0x45ae) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x45af) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x45b0) ; /* nop  */
    KG_T(0x45b1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x45b2) PUSH16(0x45b5UL); { IP=0x46c2; return 1; } /* call 0x46c2 */
  case 0x45b5:
    KG_T(0x45b5) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x45b6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x45b7) ; /* nop  */
    KG_T(0x45b8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x45b9) PUSH16(0x45bcUL); { IP=0x468a; return 1; } /* call 0x468a */
  case 0x45bc:
    KG_T(0x45bc) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x45be) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x45c1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4993UL))&0xffUL); /* mov al, bds:[0x4993] */
    KG_T(0x45c4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x45c6) WW(SB[3]+0x2f44UL,(R[0]&0xffffUL)); /* mov wds:[0x2f44], ax */
    KG_T(0x45c9) WW(SB[3]+0x61baUL,0x0UL); /* mov wds:[0x61ba], 0x0 */
    KG_T(0x45cf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x45d2) WW(SB[3]+0x6144UL,(R[7]&0xffffUL)); /* mov wds:[0x6144], di */
    KG_T(0x45d6) WW(SB[3]+0x6146UL,(R[0]&0xffffUL)); /* mov wds:[0x6146], ax */
    KG_T(0x45d9) WB(SB[3]+0x494aUL,0x0UL); /* mov bds:[0x494a], 0x0 */
    KG_T(0x45de) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x45e0) t=(R[0]&0xffffUL); v=0x360eUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x360e */
    KG_T(0x45e3) WW(SB[3]+0x35eeUL,(R[0]&0xffffUL)); /* mov wds:[0x35ee], ax */
    KG_T(0x45e6) t=(R[0]&0xffffUL); v=0x1eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x1e */
    KG_T(0x45e9) if (SF==OF) { IP=0x4667; return 1; } /* jcc 0x4667 */
    KG_T(0x45eb) R[0]=(R[0]&0xffff0000UL)|((0x360dUL)&0xffffUL); /* mov ax, 0x360d */
    KG_T(0x45ee) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x45ef) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x45f0) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xfffdUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xfffd] */
    KG_T(0x45f3) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x45f4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x45f5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x45f8) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x45f9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x45fa) ; /* nop  */
    KG_T(0x45fb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x45fc) PUSH16(0x45ffUL); { IP=0x4b70; return 1; } /* call 0x4b70 */
  case 0x45ff:
    KG_T(0x45ff) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4601) if (ZF) { IP=0x4667; return 1; } /* jcc 0x4667 */
    KG_T(0x4603) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x4606) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4607) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4608) ; /* nop  */
    KG_T(0x4609) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x460a) PUSH16(0x460dUL); { IP=0x4b16; return 1; } /* call 0x4b16 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_33(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x460d:
    KG_T(0x460d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x460f) if (!ZF) goto L_4616; /* jcc 0x4616 */
    KG_T(0x4611) ; /* nop  */
    KG_T(0x4612) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4613) PUSH16(0x4616UL); goto L_4ade; /* call 0x4ade */
  case 0x4616: L_4616:
    KG_T(0x4616) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x4618) WB(SB[3]+0x55f1UL,(R[0]&0xffUL)); /* mov bds:[0x55f1], al */
    KG_T(0x461b) WB(SB[3]+0x35d6UL,(R[0]&0xffUL)); /* mov bds:[0x35d6], al */
    KG_T(0x461e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x4621) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4622) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4623) t=RW(SB[3]+0x6146UL); PUSH16(t); /* push wds:[0x6146] */
    KG_T(0x4627) t=RW(SB[3]+0x6144UL); PUSH16(t); /* push wds:[0x6144] */
    KG_T(0x462b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x462d) ; /* nop  */
    KG_T(0x462e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x462f) PUSH16(0x4632UL); { IP=0x4bb0; return 1; } /* call 0x4bb0 */
  case 0x4632:
    KG_T(0x4632) t=RW(SB[3]+0x2f44UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x2f44], 0x0 */
    KG_T(0x4637) if (ZF) goto L_4678; /* jcc 0x4678 */
    KG_T(0x4639) ; /* nop  */
    KG_T(0x463a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x463b) PUSH16(0x463eUL); goto L_46c0; /* call 0x46c0 */
  case 0x463e:
    KG_T(0x463e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x4641) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4642) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4643) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2f44UL))&0xffffUL); /* mov ax, wds:[0x2f44] */
    KG_T(0x4646) ; /* nop  */
    KG_T(0x4647) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4648) PUSH16(0x464bUL); goto L_4b2c; /* call 0x4b2c */
  case 0x464b:
    KG_T(0x464b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x464e) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x4650) if (ZF) goto L_4678; /* jcc 0x4678 */
    KG_T(0x4652) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x4655) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4656) t=RW(SB[3]+0x6146UL); PUSH16(t); /* push wds:[0x6146] */
    KG_T(0x465a) t=RW(SB[3]+0x6144UL); PUSH16(t); /* push wds:[0x6144] */
    KG_T(0x465e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x4660) ; /* nop  */
    KG_T(0x4661) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4662) PUSH16(0x4665UL); { IP=0x4bb0; return 1; } /* call 0x4bb0 */
  case 0x4665:
    KG_T(0x4665) goto L_4678; /* jmp 0x4678 */
  case 0x4667:
    KG_T(0x4667) ; /* nop  */
    KG_T(0x4668) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4669) PUSH16(0x466cUL); goto L_4ade; /* call 0x4ade */
  case 0x466c:
    KG_T(0x466c) t=RW(SB[3]+0x2f44UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x2f44], 0x0 */
    KG_T(0x4671) if (ZF) goto L_4678; /* jcc 0x4678 */
    KG_T(0x4673) ; /* nop  */
    KG_T(0x4674) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4675) PUSH16(0x4678UL); goto L_46c0; /* call 0x46c0 */
  case 0x4678: L_4678:
    KG_T(0x4678) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x61baUL))&0xffUL); /* mov al, bds:[0x61ba] */
    KG_T(0x467b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x467e) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x4681) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4682) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4683) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4685) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4686) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x468a:
    KG_T(0x468a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x468b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x468d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x468e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x4691) WB(SB[3]+0x4993UL,0x0UL); /* mov bds:[0x4993], 0x0 */
    KG_T(0x4696) WB(SB[3]+0x536dUL,0x0UL); /* mov bds:[0x536d], 0x0 */
    KG_T(0x469b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x469e) WB(SB[0]+((R[6])&0xffffUL),0x5fUL); /* mov bes:[si], 0x5f */
    KG_T(0x46a2) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0x1] */
    KG_T(0x46a5) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0x8], es */
    KG_T(0x46a8) WB(SB[0]+((R[3])&0xffffUL),0x5fUL); /* mov bes:[bx], 0x5f */
    KG_T(0x46ac) u=((R[3]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x46ad) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0x8], es */
    KG_T(0x46b0) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x46b4) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x46b6) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x46b8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x46b9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x46bb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x46bc) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x46c0: L_46c0:
    KG_T(0x46c0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x46c2:
    KG_T(0x46c2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x46c3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x46c5) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x46c8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x46c9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x46ca) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0x46cd) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x46d0) WW(SB[3]+0x360aUL,0x0UL); /* mov wds:[0x360a], 0x0 */
    KG_T(0x46d6) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x46d9) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x46db) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x46dc) WB(SB[0]+((R[3])&0xffffUL),0x5fUL); /* mov bes:[bx], 0x5f */
    KG_T(0x46e0) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x46e2) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x46e3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x46e6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x46e8) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x46eb) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x46ed) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x46ef) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x46f3) if (ZF) goto L_473c; /* jcc 0x473c */
 L_46f5:
    KG_T(0x46f5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x46f8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x46fa) t=(R[0]&0xffffUL); v=0x79UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x79 */
    KG_T(0x46fd) if (ZF) goto L_4724; /* jcc 0x4724 */
    KG_T(0x46ff) if ((!CF&&!ZF)) goto L_4728; /* jcc 0x4728 */
    KG_T(0x4701) t=(R[0]&0xffUL); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x27 */
    KG_T(0x4703) if (ZF) goto L_471b; /* jcc 0x471b */
    KG_T(0x4705) t=(R[0]&0xffUL); v=0x3aUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3a */
    KG_T(0x4707) if (ZF) goto L_4724; /* jcc 0x4724 */
    KG_T(0x4709) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x470b) if (ZF) goto L_4724; /* jcc 0x4724 */
    KG_T(0x470d) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x470f) if (ZF) goto L_4724; /* jcc 0x4724 */
    KG_T(0x4711) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0x4713) if (ZF) goto L_4724; /* jcc 0x4724 */
    KG_T(0x4715) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0x4717) if (ZF) goto L_4724; /* jcc 0x4724 */
    KG_T(0x4719) goto L_4728; /* jmp 0x4728 */
 L_471b:
    KG_T(0x471b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x471e) WB(SB[0]+((R[7])&0xffffUL),0x60UL); /* mov bes:[di], 0x60 */
    KG_T(0x4722) goto L_4731; /* jmp 0x4731 */
 L_4724:
    KG_T(0x4724) u=(RW(SB[3]+0x360aUL)+1)&0xffffUL; WW(SB[3]+0x360aUL,u); /* inc wds:[0x360a] */
 L_4728:
    KG_T(0x4728) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x472b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x472e) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
 L_4731:
    KG_T(0x4731) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x4732) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x4735) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4736) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x473a) if (!ZF) goto L_46f5; /* jcc 0x46f5 */
 L_473c:
    KG_T(0x473c) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x473e) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x4741) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4744) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x4748) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x474a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x474d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x474e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x474f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4751) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4752) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x4ade: L_4ade:
    KG_T(0x4ade) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4adf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4ae1) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x4ae4) WW(SB[3]+0x532eUL,0x1UL); /* mov wds:[0x532e], 0x1 */
    KG_T(0x4aea) goto L_4b03; /* jmp 0x4b03 */
 L_4aec:
    KG_T(0x4aec) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x4af0) if (ZF) goto L_4b12; /* jcc 0x4b12 */
    KG_T(0x4af2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x4af6) if (!ZF) goto L_4afe; /* jcc 0x4afe */
    KG_T(0x4af8) u=(RW(SB[3]+0x532eUL)+1)&0xffffUL; WW(SB[3]+0x532eUL,u); /* inc wds:[0x532e] */
    KG_T(0x4afc) goto L_4b03; /* jmp 0x4b03 */
 L_4afe:
    KG_T(0x4afe) ; /* nop  */
    KG_T(0x4aff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4b00) PUSH16(0x4b03UL); { IP=0x50a4; return 1; } /* call 0x50a4 */
  case 0x4b03: L_4b03:
    KG_T(0x4b03) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x532eUL))&0xffffUL); /* mov bx, wds:[0x532e] */
    KG_T(0x4b07) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x360cUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x360c] */
    KG_T(0x4b0b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x4b0e) t=(R[0]&0xffUL); v=0x5fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5f */
    KG_T(0x4b10) if (!ZF) goto L_4aec; /* jcc 0x4aec */
 L_4b12:
    KG_T(0x4b12) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4b14) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4b15) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x4b16:
    KG_T(0x4b16) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4b17) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4b19) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4b1c) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x54 */
    KG_T(0x4b20) if (!ZF) goto L_4b26; /* jcc 0x4b26 */
    KG_T(0x4b22) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x4b24) goto L_4b28; /* jmp 0x4b28 */
 L_4b26:
    KG_T(0x4b26) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_4b28:
    KG_T(0x4b28) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4b29) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x4b2c: L_4b2c:
    KG_T(0x4b2c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4b2d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4b2f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4b30) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4b31) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x4b34) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x4b36) u=((R[0]&0xffffUL))&(0xf8UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf8 */
    KG_T(0x4b39) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x4b3b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x4b3d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x4b41) if (ZF) goto L_4b64; /* jcc 0x4b64 */
 L_4b43:
    KG_T(0x4b43) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x41 */
    KG_T(0x4b47) if (!ZF) goto L_4b51; /* jcc 0x4b51 */
    KG_T(0x4b49) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x4b4b) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x1], al */
    KG_T(0x4b4f) if (ZF) goto L_4b5c; /* jcc 0x4b5c */
 L_4b51:
    KG_T(0x4b51) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x4b54) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x4b58) if (!ZF) goto L_4b43; /* jcc 0x4b43 */
    KG_T(0x4b5a) goto L_4b64; /* jmp 0x4b64 */
 L_4b5c:
    KG_T(0x4b5c) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x3UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x3] */
    KG_T(0x4b5f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x4b62) goto L_4b67; /* jmp 0x4b67 */
 L_4b64:
    KG_T(0x4b64) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x4b66) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_4b67:
    KG_T(0x4b67) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4b68) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4b69) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4b6b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4b6c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_34(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4b70:
    KG_T(0x4b70) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4b71) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4b73) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4b74) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x4b77) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0x4b7a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0x4b7d) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, cx */
    KG_T(0x4b7f) if (!ZF) goto L_4b86; /* jcc 0x4b86 */
    KG_T(0x4b81) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0x10] */
    KG_T(0x4b84) if (ZF) goto L_4ba6; /* jcc 0x4ba6 */
 L_4b86:
    KG_T(0x4b86) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0x4b89) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x4b8a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4b8b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4b8c) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x4b8f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x4b92) ; /* nop  */
    KG_T(0x4b93) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4b94) PUSH16(0x4b97UL); { IP=0x605c; return 1; } /* call 0x605c */
  case 0x4b97:
    KG_T(0x4b97) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4b99) if (ZF) goto L_4b9f; /* jcc 0x4b9f */
    KG_T(0x4b9b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x4b9d) goto L_4ba8; /* jmp 0x4ba8 */
 L_4b9f:
    KG_T(0x4b9f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4ba2) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
 L_4ba6:
    KG_T(0x4ba6) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_4ba8:
    KG_T(0x4ba8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4ba9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4bab) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4bac) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x4bb0:
    KG_T(0x4bb0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4bb1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4bb3) t=(R[4]&0xffffUL); v=0xf8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xf8 */
    KG_T(0x4bb7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4bb8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4bb9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4bba) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x4bbc) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4bbe) t=RB(SB[3]+0x61baUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x61ba], 0x0 */
    KG_T(0x4bc3) if (ZF) goto L_4c18; /* jcc 0x4c18 */
    KG_T(0x4bc5) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0x4bc8) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_4bcb:
    KG_T(0x4bcb) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4bcd) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4bcf) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x2] */
    KG_T(0x4bd3) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[3]&0xffUL)); /* mov bss:[bp+0xfffd], bl */
    KG_T(0x4bd6) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4bd8) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x80 */
    KG_T(0x4bdd) if (ZF) goto L_4be9; /* jcc 0x4be9 */
    KG_T(0x4bdf) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4be3) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
    KG_T(0x4be6) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x4be7) goto L_4c0c; /* jmp 0x4c0c */
 L_4be9:
    KG_T(0x4be9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x4bec) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4bee) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x1 */
    KG_T(0x4bf3) if (ZF) goto L_4c00; /* jcc 0x4c00 */
    KG_T(0x4bf5) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4bf9) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
    KG_T(0x4bfc) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_4bfd:
    KG_T(0x4bfd) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4bfe) goto L_4c0f; /* jmp 0x4c0f */
 L_4c00:
    KG_T(0x4c00) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x44 */
    KG_T(0x4c04) if (ZF) goto L_4c0c; /* jcc 0x4c0c */
    KG_T(0x4c06) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x41 */
    KG_T(0x4c0a) if (!ZF) goto L_4bfd; /* jcc 0x4bfd */
 L_4c0c:
    KG_T(0x4c0c) t=(R[6]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x4 */
 L_4c0f:
    KG_T(0x4c0f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x61baUL))&0xffUL); /* mov al, bds:[0x61ba] */
    KG_T(0x4c12) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4c14) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x4c16) if ((!ZF&&(SF==OF))) goto L_4bcb; /* jcc 0x4bcb */
 L_4c18:
    KG_T(0x4c18) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4c1b) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x2], 0x0 */
    KG_T(0x4c20) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4c24) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
  case 0x4c27:
    KG_T(0x4c27) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4c2a) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* inc wss:[bp+0xa] */
    KG_T(0x4c2d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4c30) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4c32) t=(R[0]&0xffffUL); v=0x58UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x58 */
    KG_T(0x4c35) if (!ZF) goto L_4c3a; /* jcc 0x4c3a */
    KG_T(0x4c37) { IP=0x4fe2; return 1; } /* jmp 0x4fe2 */
 L_4c3a:
    KG_T(0x4c3a) if ((CF||ZF)) goto L_4c3f; /* jcc 0x4c3f */
    KG_T(0x4c3c) { IP=0x5007; return 1; } /* jmp 0x5007 */
 L_4c3f:
    KG_T(0x4c3f) t=(R[0]&0xffUL); v=0x43UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x43 */
    KG_T(0x4c41) if (ZF) goto L_4c69; /* jcc 0x4c69 */
    KG_T(0x4c43) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x4c45) if (!ZF) goto L_4c4a; /* jcc 0x4c4a */
    KG_T(0x4c47) goto L_4cd1; /* jmp 0x4cd1 */
 L_4c4a:
    KG_T(0x4c4a) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xa */
    KG_T(0x4c4c) if (!ZF) goto L_4c51; /* jcc 0x4c51 */
    KG_T(0x4c4e) goto L_4ce0; /* jmp 0x4ce0 */
 L_4c51:
    KG_T(0x4c51) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x4c53) if (!ZF) goto L_4c58; /* jcc 0x4c58 */
    KG_T(0x4c55) { IP=0x4e35; return 1; } /* jmp 0x4e35 */
 L_4c58:
    KG_T(0x4c58) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x4c5a) if (!ZF) goto L_4c5f; /* jcc 0x4c5f */
    KG_T(0x4c5c) { IP=0x4f32; return 1; } /* jmp 0x4f32 */
 L_4c5f:
    KG_T(0x4c5f) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x4c61) if (!ZF) goto L_4c66; /* jcc 0x4c66 */
    KG_T(0x4c63) { IP=0x4f46; return 1; } /* jmp 0x4f46 */
 L_4c66:
    KG_T(0x4c66) { IP=0x5007; return 1; } /* jmp 0x5007 */
 L_4c69:
    KG_T(0x4c69) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff0a] */
    KG_T(0x4c6d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4c6e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4c6f) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x4c72) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x4c75) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x4c78) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4c7a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4c7d) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x4c7e) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x4c80) ; /* nop  */
    KG_T(0x4c81) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4c82) PUSH16(0x4c85UL); { IP=0x505a; return 1; } /* call 0x505a */
  case 0x4c85:
    KG_T(0x4c85) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x4c87) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4c8b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov si, wss:[bx+di] */
    KG_T(0x4c8e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4c91) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si+0x2] */
    KG_T(0x4c95) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4c98) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x4c9c) ; /* nop  */
    KG_T(0x4c9d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4c9e) PUSH16(0x4ca1UL); { IP=0x603e; return 1; } /* call 0x603e */
  case 0x4ca1:
    KG_T(0x4ca1) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x4ca4) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4ca8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov si, wss:[bx+di] */
    KG_T(0x4cab) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4cae) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x2], al */
    KG_T(0x4cb2) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x4cb5) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xff */
    KG_T(0x4cb7) if (ZF) goto L_4cbc; /* jcc 0x4cbc */
    KG_T(0x4cb9) { IP=0x4ffd; return 1; } /* jmp 0x4ffd */
 L_4cbc:
    KG_T(0x4cbc) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4cc0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov si, wss:[bx+di] */
    KG_T(0x4cc3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4cc6) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x2], 0x0 */
  case 0x4ccb: L_4ccb:
    KG_T(0x4ccb) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x4cce) { IP=0x4ffd; return 1; } /* jmp 0x4ffd */
 L_4cd1:
    KG_T(0x4cd1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x4cd4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4cd7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4cda) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x4cde) goto L_4ccb; /* jmp 0x4ccb */
 L_4ce0:
    KG_T(0x4ce0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x4ce3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4ce5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4ce8) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, ax */
    KG_T(0x4cea) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x4cee) ; /* nop  */
    KG_T(0x4cef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4cf0) PUSH16(0x4cf3UL); { IP=0x6030; return 1; } /* call 0x6030 */
  case 0x4cf3:
    KG_T(0x4cf3) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x4cf5) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x4cf8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4cfa) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x80 */
    KG_T(0x4cff) if (!ZF) goto L_4d04; /* jcc 0x4d04 */
    KG_T(0x4d01) { IP=0x4d86; return 1; } /* jmp 0x4d86 */
 L_4d04:
    KG_T(0x4d04) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x4d07) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x61baUL))&0xffUL); /* mov dl, bds:[0x61ba] */
    KG_T(0x4d0b) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x4d0d) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4d11) t=RW(SB[2]+((R[3]+R[7])&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bx+di], dx */
    KG_T(0x4d14) if ((ZF||(SF!=OF))) goto L_4d1e; /* jcc 0x4d1e */
    KG_T(0x4d16) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x4d19) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
    KG_T(0x4d1c) goto L_4d4b; /* jmp 0x4d4b */
 L_4d1e:
    KG_T(0x4d1e) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x4d20) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x4d22) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xff0a] */
    KG_T(0x4d26) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x4d2a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x4d2d) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x4d2f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x4d32) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
 L_4d35:
    KG_T(0x4d35) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x4d38) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x4d39) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x4d3c) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x4d3e) WB(SB[0]+((R[3]+R[6]+0x6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x6], al */
    KG_T(0x4d42) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x4d43) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x4d47) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x4d49) if ((ZF||(SF!=OF))) goto L_4d35; /* jcc 0x4d35 */
  case 0x4d4b: L_4d4b:
    KG_T(0x4d4b) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x4d4d) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x4d4f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xff0a] */
    KG_T(0x4d53) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0aUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0a] */
    KG_T(0x4d57) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x4d59) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4d5c) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffd] */
    KG_T(0x4d5f) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[2]&0xffUL)); /* mov bes:[bx+si+0x2], dl */
    KG_T(0x4d63) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4d65) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov si, wds:[si] */
    KG_T(0x4d67) WB(SB[0]+((R[3]+R[6]+0x3UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x3], 0x0 */
    KG_T(0x4d6c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4d6e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov si, wds:[si] */
    KG_T(0x4d70) WB(SB[0]+((R[3]+R[6]+0x4UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x4], 0x0 */
    KG_T(0x4d75) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4d77) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov si, wds:[si] */
    KG_T(0x4d79) WB(SB[0]+((R[3]+R[6]+0x5UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x5], 0x0 */
    KG_T(0x4d7e) t=RW(SB[3]+0x61baUL); v=0x4UL; u=(t+v)&0xffffUL; WW(SB[3]+0x61baUL,u); /* add wds:[0x61ba], 0x4 */
    KG_T(0x4d83) { IP=0x4ffd; return 1; } /* jmp 0x4ffd */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_35(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4d86:
    KG_T(0x4d86) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x44 */
    KG_T(0x4d8a) if (ZF) goto L_4def; /* jcc 0x4def */
    KG_T(0x4d8c) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x41 */
    KG_T(0x4d90) if (ZF) goto L_4def; /* jcc 0x4def */
    KG_T(0x4d92) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x4d95) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x61baUL))&0xffUL); /* mov al, bds:[0x61ba] */
    KG_T(0x4d98) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4d9a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4d9c) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4da0) t=RW(SB[2]+((R[3]+R[7])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bx+di], ax */
    KG_T(0x4da3) if ((ZF||(SF!=OF))) goto L_4da9; /* jcc 0x4da9 */
    KG_T(0x4da5) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x4da7) goto L_4dd6; /* jmp 0x4dd6 */
 L_4da9:
    KG_T(0x4da9) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x4dab) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x4dad) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xff0a] */
    KG_T(0x4db1) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x4db3) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x4db7) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x4dba) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x4dbd) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
 L_4dc0:
    KG_T(0x4dc0) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x4dc3) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x4dc4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x4dc7) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x4dc9) WB(SB[0]+((R[3]+R[6]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x3], al */
    KG_T(0x4dcd) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x4dce) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x4dd2) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x4dd4) if ((ZF||(SF!=OF))) goto L_4dc0; /* jcc 0x4dc0 */
 L_4dd6:
    KG_T(0x4dd6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x4dd9) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x4ddb) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x4ddd) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0aUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0a] */
    KG_T(0x4de1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4de4) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x2], al */
    KG_T(0x4de8) u=(RW(SB[3]+0x61baUL)+1)&0xffffUL; WW(SB[3]+0x61baUL,u); /* inc wds:[0x61ba] */
    KG_T(0x4dec) { IP=0x4ffd; return 1; } /* jmp 0x4ffd */
 L_4def:
    KG_T(0x4def) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x4df2) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x4df4) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4df6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x61baUL))&0xffffUL); /* mov si, wds:[0x61ba] */
    KG_T(0x4dfa) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x4dfe) t=RW(SB[2]+((R[5]+R[7]+0xff0aUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+di+0xff0a], si */
    KG_T(0x4e02) if ((!ZF&&(SF==OF))) goto L_4e2f; /* jcc 0x4e2f */
    KG_T(0x4e04) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x4e06) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x4e08) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+di+0xff0a] */
    KG_T(0x4e0c) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x4e10) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x4e13) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_4e16:
    KG_T(0x4e16) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x4e19) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x4e1a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x4e1d) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x4e1f) WB(SB[0]+((R[3]+R[6]+0x6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x6], al */
    KG_T(0x4e23) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x4e24) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x4e28) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x4e2a) if ((ZF||(SF!=OF))) goto L_4e16; /* jcc 0x4e16 */
    KG_T(0x4e2c) { IP=0x4d4b; return 1; } /* jmp 0x4d4b */
 L_4e2f:
    KG_T(0x4e2f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x4e32) { IP=0x4d4b; return 1; } /* jmp 0x4d4b */
  case 0x4e35:
    KG_T(0x4e35) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x4e38) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff0a] */
    KG_T(0x4e3c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4e3d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4e3e) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x4e41) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x4e44) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x4e47) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4e49) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4e4c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0x4e4f) ; /* nop  */
    KG_T(0x4e50) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4e51) PUSH16(0x4e54UL); { IP=0x5010; return 1; } /* call 0x5010 */
  case 0x4e54:
    KG_T(0x4e54) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x4e57) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4e5a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x4e5e) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x4e61) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4e63) if (!ZF) goto L_4e6b; /* jcc 0x4e6b */
    KG_T(0x4e65) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x2eUL); /* mov bss:[bp+0xfffd], 0x2e */
    KG_T(0x4e69) goto L_4e81; /* jmp 0x4e81 */
 L_4e6b:
    KG_T(0x4e6b) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x4e6f) if (!ZF) goto L_4e77; /* jcc 0x4e77 */
    KG_T(0x4e71) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x2dUL); /* mov bss:[bp+0xfffd], 0x2d */
    KG_T(0x4e75) goto L_4e81; /* jmp 0x4e81 */
 L_4e77:
    KG_T(0x4e77) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x4e7b) if (!ZF) goto L_4e81; /* jcc 0x4e81 */
    KG_T(0x4e7d) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x2bUL); /* mov bss:[bp+0xfffd], 0x2b */
 L_4e81:
    KG_T(0x4e81) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2e */
    KG_T(0x4e85) if (!ZF) goto L_4ed0; /* jcc 0x4ed0 */
    KG_T(0x4e87) t=RB(SB[2]+((R[5]+0xff06UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xff06], 0x0 */
    KG_T(0x4e8c) if (!ZF) goto L_4e96; /* jcc 0x4e96 */
    KG_T(0x4e8e) WB(SB[3]+0x35d6UL,0x1UL); /* mov bds:[0x35d6], 0x1 */
    KG_T(0x4e93) goto L_4f1c; /* jmp 0x4f1c */
 L_4e96:
    KG_T(0x4e96) t=RB(SB[3]+0x35d6UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x35d6], 0x0 */
    KG_T(0x4e9b) if (ZF) goto L_4f1c; /* jcc 0x4f1c */
    KG_T(0x4e9d) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x4e9f) t=RB(SB[3]+0x61baUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x61ba], bl */
    KG_T(0x4ea3) if (ZF) goto L_4ec9; /* jcc 0x4ec9 */
    KG_T(0x4ea5) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x4ea8) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_4eab:
    KG_T(0x4eab) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x4ead) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x4eaf) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x2], 0x2e */
    KG_T(0x4eb4) if (!ZF) goto L_4ebf; /* jcc 0x4ebf */
    KG_T(0x4eb6) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x4eb8) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x4eba) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[si+0x2], 0x0 */
 L_4ebf:
    KG_T(0x4ebf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x61baUL))&0xffUL); /* mov al, bds:[0x61ba] */
    KG_T(0x4ec2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4ec4) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x4ec5) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, bx */
    KG_T(0x4ec7) if ((!ZF&&(SF==OF))) goto L_4eab; /* jcc 0x4eab */
 L_4ec9:
    KG_T(0x4ec9) WB(SB[3]+0x35d6UL,0x0UL); /* mov bds:[0x35d6], 0x0 */
    KG_T(0x4ece) goto L_4f1c; /* jmp 0x4f1c */
 L_4ed0:
    KG_T(0x4ed0) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2d */
    KG_T(0x4ed4) if (!ZF) goto L_4f1c; /* jcc 0x4f1c */
    KG_T(0x4ed6) t=RB(SB[2]+((R[5]+0xff06UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xff06], 0x0 */
    KG_T(0x4edb) if (!ZF) goto L_4ee4; /* jcc 0x4ee4 */
    KG_T(0x4edd) WB(SB[3]+0x55f1UL,0x1UL); /* mov bds:[0x55f1], 0x1 */
    KG_T(0x4ee2) goto L_4f1c; /* jmp 0x4f1c */
 L_4ee4:
    KG_T(0x4ee4) t=RB(SB[3]+0x55f1UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x55f1], 0x0 */
    KG_T(0x4ee9) if (ZF) goto L_4f1c; /* jcc 0x4f1c */
    KG_T(0x4eeb) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x4eed) t=RB(SB[3]+0x61baUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x61ba], bl */
    KG_T(0x4ef1) if (ZF) goto L_4f17; /* jcc 0x4f17 */
    KG_T(0x4ef3) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x4ef6) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_4ef9:
    KG_T(0x4ef9) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x4efb) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x4efd) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x2], 0x2d */
    KG_T(0x4f02) if (!ZF) goto L_4f0d; /* jcc 0x4f0d */
    KG_T(0x4f04) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x4f06) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x4f08) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[si+0x2], 0x0 */
 L_4f0d:
    KG_T(0x4f0d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x61baUL))&0xffUL); /* mov al, bds:[0x61ba] */
    KG_T(0x4f10) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4f12) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x4f13) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, bx */
    KG_T(0x4f15) if ((!ZF&&(SF==OF))) goto L_4ef9; /* jcc 0x4ef9 */
 L_4f17:
    KG_T(0x4f17) WB(SB[3]+0x55f1UL,0x0UL); /* mov bds:[0x55f1], 0x0 */
 L_4f1c:
    KG_T(0x4f1c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x4f1f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4f22) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4f24) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0aUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0a] */
    KG_T(0x4f28) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4f2b) WB(SB[0]+((R[3]+R[6]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x3], al */
    KG_T(0x4f2f) { IP=0x4ffd; return 1; } /* jmp 0x4ffd */
  case 0x4f32:
    KG_T(0x4f32) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x4f35) WW(SB[3]+0x61baUL,0x0UL); /* mov wds:[0x61ba], 0x0 */
    KG_T(0x4f3b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4f3e) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0x4f43) { IP=0x4ffd; return 1; } /* jmp 0x4ffd */
  case 0x4f46:
    KG_T(0x4f46) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x4f49) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff0a] */
    KG_T(0x4f4d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4f4e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4f4f) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x4f52) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4f53) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x4f56) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4f58) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4f5b) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x4f5c) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x4f5e) ; /* nop  */
    KG_T(0x4f5f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4f60) PUSH16(0x4f63UL); { IP=0x5010; return 1; } /* call 0x5010 */
  case 0x4f63:
    KG_T(0x4f63) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x4f65) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4f69) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x4f6c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x4f6f) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4f71) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x4f73) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0x4f77) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4f7a) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x4f7e) ; /* nop  */
    KG_T(0x4f7f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4f80) PUSH16(0x4f83UL); { IP=0x603e; return 1; } /* call 0x603e */
  case 0x4f83:
    KG_T(0x4f83) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x4f86) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4f8a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x4f8d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x4f90) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x4f92) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4f94) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x4f97) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x4f9b) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x4f9e) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xff */
    KG_T(0x4fa0) if (!ZF) { IP=0x4ffd; return 1; } /* jcc 0x4ffd */
    KG_T(0x4fa2) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4fa6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x4fa9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x4fac) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4fae) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x4fb0) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0x4fb5) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4fb9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x4fbc) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4fbe) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x3], 0x0 */
    KG_T(0x4fc3) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4fc7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x4fca) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4fcc) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x4], 0x0 */
    KG_T(0x4fd1) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4fd5) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x4fd8) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4fda) WB(SB[0]+((R[3]+0x5UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x5], 0x0 */
    KG_T(0x4fdf) { IP=0x4ccb; return 1; } /* jmp 0x4ccb */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

