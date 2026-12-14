/* Generated from the original Keynote Gold Multimedia machine code of KGMSPN.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMSPN code segment 1, chunks 60-71 */

int kg_c0168_60(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x83c4:
    KG_T(0x83c4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x83c5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x83c7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x83c8) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x83ca) t=RB(SB[3]+0x4ad5UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4ad5], 0x0 */
    KG_T(0x83cf) if (!ZF) goto L_83d6; /* jcc 0x83d6 */
    KG_T(0x83d1) t=(R[1]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x6 */
    KG_T(0x83d4) if ((ZF||(SF!=OF))) goto L_83d9; /* jcc 0x83d9 */
 L_83d6:
    KG_T(0x83d6) goto L_8475; /* jmp 0x8475 */
 L_83d9:
    KG_T(0x83d9) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x83da) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x83dd) if ((CF||ZF)) goto L_83e2; /* jcc 0x83e2 */
    KG_T(0x83df) goto L_8480; /* jmp 0x8480 */
 L_83e2:
    KG_T(0x83e2) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x83e4) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x83e5) IP=(unsigned)RW(SB[1]+((R[3]+0x83eaUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x83ea] */
  case 0x83f6:
    KG_T(0x83f6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x83f9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x83fc) ; /* nop  */
    KG_T(0x83fd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x83fe) PUSH16(0x8401UL); { IP=0x8764; return 1; } /* call 0x8764 */
  case 0x8401:
    KG_T(0x8401) goto L_8480; /* jmp 0x8480 */
  case 0x8403:
    KG_T(0x8403) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x8406) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x8409) ; /* nop  */
    KG_T(0x840a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x840b) PUSH16(0x840eUL); { IP=0x86c0; return 1; } /* call 0x86c0 */
  case 0x840e:
    KG_T(0x840e) goto L_8480; /* jmp 0x8480 */
  case 0x8410:
    KG_T(0x8410) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x8413) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x8416) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_8419:
    KG_T(0x8419) ; /* nop  */
    KG_T(0x841a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x841b) PUSH16(0x841eUL); goto L_8488; /* call 0x8488 */
  case 0x841e:
    KG_T(0x841e) goto L_8480; /* jmp 0x8480 */
  case 0x8420:
    KG_T(0x8420) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
    KG_T(0x8422) WB(SB[3]+0x545fUL,(R[0]&0xffUL)); /* mov bds:[0x545f], al */
    KG_T(0x8425) WB(SB[3]+0x545eUL,(R[0]&0xffUL)); /* mov bds:[0x545e], al */
    KG_T(0x8428) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x842b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x842e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8431) WB(SB[3]+0x5460UL,(R[0]&0xffUL)); /* mov bds:[0x5460], al */
    KG_T(0x8434) WB(SB[3]+0x5461UL,0x2cUL); /* mov bds:[0x5461], 0x2c */
    KG_T(0x8439) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x843c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x843d) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x8440) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8441) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8442) R[0]=(R[0]&0xffff0000UL)|((0x5462UL)&0xffffUL); /* mov ax, 0x5462 */
 L_8445:
    KG_T(0x8445) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8446) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8447) ; /* nop  */
    KG_T(0x8448) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8449) PUSH16(0x844cUL); { IP=0xcafa; return 1; } /* call 0xcafa */
  case 0x844c:
    KG_T(0x844c) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x844f) R[0]=(R[0]&0xffff0000UL)|((0x545eUL)&0xffffUL); /* mov ax, 0x545e */
    KG_T(0x8452) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8453) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
 L_8454:
    KG_T(0x8454) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8457) goto L_8419; /* jmp 0x8419 */
  case 0x8459:
    KG_T(0x8459) WB(SB[3]+0x545eUL,0x30UL); /* mov bds:[0x545e], 0x30 */
    KG_T(0x845e) R[0]=(R[0]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov ax, 0x5 */
    KG_T(0x8461) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8462) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x8465) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x8468) R[0]=(R[0]&0xffff0000UL)|((0x545fUL)&0xffffUL); /* mov ax, 0x545f */
    KG_T(0x846b) goto L_8445; /* jmp 0x8445 */
  case 0x846d:
    KG_T(0x846d) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x8470) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x8473) goto L_8454; /* jmp 0x8454 */
 L_8475:
    KG_T(0x8475) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x8478) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x847b) ; /* nop  */
    KG_T(0x847c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x847d) PUSH16(0x8480UL); { IP=0x87d2; return 1; } /* call 0x87d2 */
  case 0x8480: L_8480:
    KG_T(0x8480) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8481) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8483) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8484) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8488: L_8488:
    KG_T(0x8488) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8489) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x848b) t=(R[4]&0xffffUL); v=0x9eUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x9e */
    KG_T(0x848f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8490) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8491) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8492) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x8494) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x8497) t=(R[1]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, 0x2 */
    KG_T(0x849a) if (!ZF) goto L_84b2; /* jcc 0x84b2 */
    KG_T(0x849c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x849f) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x30 */
    KG_T(0x84a3) if (!ZF) goto L_84b2; /* jcc 0x84b2 */
    KG_T(0x84a5) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x84aa) if (!ZF) goto L_84b2; /* jcc 0x84b2 */
    KG_T(0x84ac) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffa], 0x1 */
    KG_T(0x84b0) goto L_84b6; /* jmp 0x84b6 */
 L_84b2:
    KG_T(0x84b2) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
 L_84b6:
    KG_T(0x84b6) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff8], 0x1 */
    KG_T(0x84ba) u=((R[0]&0xffUL))^((R[0]&0xffUL)); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x84bc) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x84bf) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x84c2) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0x84c5) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x84c8) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x84ca) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0x84cb) if (!SF) goto L_84d0; /* jcc 0x84d0 */
    KG_T(0x84cd) { IP=0x86b7; return 1; } /* jmp 0x86b7 */
 L_84d0:
    KG_T(0x84d0) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x84d2) t=(R[7]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, dx */
    KG_T(0x84d4) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x84d6) t=(R[7]&0xffffUL); v=0x20a6UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x20a6 */
    KG_T(0x84da) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
  case 0x84dd:
    KG_T(0x84dd) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x84e1) if (ZF) goto L_851f; /* jcc 0x851f */
    KG_T(0x84e3) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x84e7) if (!ZF) goto L_851f; /* jcc 0x851f */
    KG_T(0x84e9) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x84ec) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x84ed) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x84f0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x84f1) R[0]=(R[0]&0xffff0000UL)|((0x16faUL)&0xffffUL); /* mov ax, 0x16fa */
    KG_T(0x84f4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x84f5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x84f6) ; /* nop  */
    KG_T(0x84f7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84f8) PUSH16(0x84fbUL); { IP=0xcb24; return 1; } /* call 0xcb24 */
  case 0x84fb:
    KG_T(0x84fb) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x84fe) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8500) if (ZF) goto L_851f; /* jcc 0x851f */
    KG_T(0x8502) t=(R[7]&0xffffUL); v=0x20aeUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x20ae */
    KG_T(0x8506) if (ZF) goto L_850f; /* jcc 0x850f */
    KG_T(0x8508) t=RW(SB[2]+((R[5]+0xff60UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xff60], 0x2 */
    KG_T(0x850d) if ((!ZF&&(SF==OF))) goto L_8515; /* jcc 0x8515 */
 L_850f:
    KG_T(0x850f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x8513) if (!ZF) goto L_851f; /* jcc 0x851f */
 L_8515:
    KG_T(0x8515) R[0]=(R[0]&0xffff0000UL)|((0x16feUL)&0xffffUL); /* mov ax, 0x16fe */
    KG_T(0x8518) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8519) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x851a) ; /* nop  */
    KG_T(0x851b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x851c) PUSH16(0x851fUL); { IP=0x7b2c; return 1; } /* call 0x7b2c */
  case 0x851f: L_851f:
    KG_T(0x851f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8522) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x30 */
    KG_T(0x8526) if (ZF) goto L_855e; /* jcc 0x855e */
    KG_T(0x8528) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x31 */
    KG_T(0x852c) if (!ZF) goto L_854b; /* jcc 0x854b */
    KG_T(0x852e) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x8533) if (!ZF) goto L_854b; /* jcc 0x854b */
    KG_T(0x8535) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x2], 0x30 */
    KG_T(0x853a) if (!ZF) goto L_854b; /* jcc 0x854b */
    KG_T(0x853c) t=RW(SB[3]+0x205eUL); PUSH16(t); /* push wds:[0x205e] */
    KG_T(0x8540) t=RW(SB[3]+0x205cUL); PUSH16(t); /* push wds:[0x205c] */
 L_8544:
    KG_T(0x8544) ; /* nop  */
    KG_T(0x8545) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8546) PUSH16(0x8549UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x8549:
    KG_T(0x8549) goto L_8562; /* jmp 0x8562 */
 L_854b:
    KG_T(0x854b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x854e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8550) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8552) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8554) t=RW(SB[3]+((R[3]+0x1f9eUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f9e] */
    KG_T(0x8558) t=RW(SB[3]+((R[3]+0x1f9cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f9c] */
    KG_T(0x855c) goto L_8544; /* jmp 0x8544 */
 L_855e:
    KG_T(0x855e) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
 L_8562:
    KG_T(0x8562) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8565) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8566) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x856a) if (ZF) { IP=0x85cc; return 1; } /* jcc 0x85cc */
    KG_T(0x856c) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x856d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x856e) ; /* nop  */
    KG_T(0x856f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8570) PUSH16(0x8573UL); { IP=0x86c0; return 1; } /* call 0x86c0 */
  case 0x8573:
    KG_T(0x8573) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8574) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8576) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0x8579) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
  case 0x857c:
    KG_T(0x857c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x857d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8580) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8583) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8585) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x858a) if (!ZF) goto L_858d; /* jcc 0x858d */
    KG_T(0x858c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_858d:
    KG_T(0x858d) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffe], 0x1 */
    KG_T(0x8591) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x1 */
    KG_T(0x8595) if (ZF) goto L_859a; /* jcc 0x859a */
    KG_T(0x8597) { IP=0x862e; return 1; } /* jmp 0x862e */
 L_859a:
    KG_T(0x859a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x859e) if (ZF) goto L_85a9; /* jcc 0x85a9 */
    KG_T(0x85a0) t=(R[7]&0xffffUL); v=0x20aeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x20ae */
    KG_T(0x85a4) if (!ZF) goto L_85a9; /* jcc 0x85a9 */
    KG_T(0x85a6) { IP=0x862e; return 1; } /* jmp 0x862e */
 L_85a9:
    KG_T(0x85a9) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x85ad) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x85b1) if (!ZF) goto L_85b9; /* jcc 0x85b9 */
    KG_T(0x85b3) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x85b7) if (ZF) goto L_85bc; /* jcc 0x85bc */
 L_85b9:
    KG_T(0x85b9) { IP=0x86ac; return 1; } /* jmp 0x86ac */
 L_85bc:
    KG_T(0x85bc) t=RW(SB[3]+0x1ec8UL); PUSH16(t); /* push wds:[0x1ec8] */
    KG_T(0x85c0) t=RW(SB[3]+0x1ec6UL); PUSH16(t); /* push wds:[0x1ec6] */
    KG_T(0x85c4) ; /* nop  */
    KG_T(0x85c5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x85c6) PUSH16(0x85c9UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_61(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x85c9:
    KG_T(0x85c9) goto L_86ac; /* jmp 0x86ac */
  case 0x85cc:
    KG_T(0x85cc) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x85cd) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x30 */
    KG_T(0x85d1) if (ZF) { IP=0x857c; return 1; } /* jcc 0x857c */
    KG_T(0x85d3) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x31 */
    KG_T(0x85d7) if (!ZF) goto L_85df; /* jcc 0x85df */
    KG_T(0x85d9) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x85dd) if (!ZF) goto L_85e3; /* jcc 0x85e3 */
 L_85df:
    KG_T(0x85df) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff8], 0x0 */
 L_85e3:
    KG_T(0x85e3) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff8], 0x0 */
    KG_T(0x85e7) if (ZF) goto L_85f5; /* jcc 0x85f5 */
    KG_T(0x85e9) t=(R[7]&0xffffUL); v=0x20aaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x20aa */
    KG_T(0x85ed) if (ZF) goto L_8627; /* jcc 0x8627 */
    KG_T(0x85ef) t=(R[7]&0xffffUL); v=0x20b2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x20b2 */
    KG_T(0x85f3) if (ZF) goto L_8627; /* jcc 0x8627 */
 L_85f5:
    KG_T(0x85f5) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x85f9) if (ZF) goto L_8611; /* jcc 0x8611 */
    KG_T(0x85fb) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x31 */
    KG_T(0x85ff) if (!ZF) goto L_8611; /* jcc 0x8611 */
    KG_T(0x8601) LSEG(0,RW(SB[3]+0x25b8UL)); /* mov es, wds:[0x25b8] */
    KG_T(0x8605) t=RW(SB[0]+0x22f6UL); PUSH16(t); /* push wes:[0x22f6] */
    KG_T(0x860a) t=RW(SB[0]+0x22f4UL); PUSH16(t); /* push wes:[0x22f4] */
    KG_T(0x860f) goto L_8622; /* jmp 0x8622 */
 L_8611:
    KG_T(0x8611) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8614) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8616) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8618) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x861a) t=RW(SB[3]+((R[3]+0x1e08UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e08] */
    KG_T(0x861e) t=RW(SB[3]+((R[3]+0x1e06UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e06] */
 L_8622:
    KG_T(0x8622) ; /* nop  */
    KG_T(0x8623) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8624) PUSH16(0x8627UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x8627: L_8627:
    KG_T(0x8627) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x862b) { IP=0x857c; return 1; } /* jmp 0x857c */
  case 0x862e:
    KG_T(0x862e) R[0]=(R[0]&0xffff0000UL)|((0x96UL)&0xffffUL); /* mov ax, 0x96 */
    KG_T(0x8631) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8632) LSEG(0,RW(SB[3]+0x25baUL)); /* mov es, wds:[0x25ba] */
    KG_T(0x8636) t=RW(SB[0]+((R[7]+0x2UL)&0xffffUL)); PUSH16(t); /* push wes:[di+0x2] */
    KG_T(0x863a) t=RW(SB[0]+((R[7])&0xffffUL)); PUSH16(t); /* push wes:[di] */
    KG_T(0x863d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff62UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff62] */
    KG_T(0x8641) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x8642) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8643) ; /* nop  */
    KG_T(0x8644) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8645) PUSH16(0x8648UL); { IP=0xcafa; return 1; } /* call 0xcafa */
  case 0x8648:
    KG_T(0x8648) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x864b) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff8], 0x0 */
    KG_T(0x864f) if (ZF) goto L_865d; /* jcc 0x865d */
    KG_T(0x8651) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x8655) if (ZF) goto L_868f; /* jcc 0x868f */
    KG_T(0x8657) t=(R[7]&0xffffUL); v=0x20aeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x20ae */
    KG_T(0x865b) if (!ZF) goto L_868f; /* jcc 0x868f */
 L_865d:
    KG_T(0x865d) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x8661) if (ZF) goto L_868f; /* jcc 0x868f */
    KG_T(0x8663) t=(R[7]&0xffffUL); v=0x20aaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x20aa */
    KG_T(0x8667) if (ZF) goto L_868f; /* jcc 0x868f */
    KG_T(0x8669) t=(R[7]&0xffffUL); v=0x20b2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x20b2 */
    KG_T(0x866d) if (ZF) goto L_868f; /* jcc 0x868f */
    KG_T(0x866f) R[0]=(R[0]&0xffff0000UL)|((0x96UL)&0xffffUL); /* mov ax, 0x96 */
    KG_T(0x8672) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8673) LSEG(0,RW(SB[3]+0x25b8UL)); /* mov es, wds:[0x25b8] */
    KG_T(0x8677) t=RW(SB[0]+0x2306UL); PUSH16(t); /* push wes:[0x2306] */
    KG_T(0x867c) t=RW(SB[0]+0x2304UL); PUSH16(t); /* push wes:[0x2304] */
    KG_T(0x8681) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff62UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff62] */
    KG_T(0x8685) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x8686) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8687) ; /* nop  */
    KG_T(0x8688) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8689) PUSH16(0x868cUL); { IP=0xcac2; return 1; } /* call 0xcac2 */
  case 0x868c:
    KG_T(0x868c) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
 L_868f:
    KG_T(0x868f) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff8], 0x1 */
    KG_T(0x8693) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff62UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff62] */
    KG_T(0x8697) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x8698) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8699) ; /* nop  */
    KG_T(0x869a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x869b) PUSH16(0x869eUL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x869e:
    KG_T(0x869e) t=(R[7]&0xffffUL); v=0x20b2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x20b2 */
    KG_T(0x86a2) if (!ZF) goto L_86a8; /* jcc 0x86a8 */
    KG_T(0x86a4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_86a8:
    KG_T(0x86a8) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
  case 0x86ac: L_86ac:
    KG_T(0x86ac) t=(R[7]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, 0x4 */
    KG_T(0x86af) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0x86b2) if (SF) goto L_86b7; /* jcc 0x86b7 */
    KG_T(0x86b4) { IP=0x84dd; return 1; } /* jmp 0x84dd */
  case 0x86b7: L_86b7:
    KG_T(0x86b7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x86b8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x86b9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x86bb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x86bc) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x86c0:
    KG_T(0x86c0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x86c1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x86c3) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x86c6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x86c7) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x86ca) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x86cd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x86d0) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x86d3) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x1] */
    KG_T(0x86d7) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x86da) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x30 */
    KG_T(0x86dc) if (!ZF) goto L_86e7; /* jcc 0x86e7 */
    KG_T(0x86de) R[0]=(R[0]&0xffffff00UL)|(((R[1]&0xffUL))&0xffUL); /* mov al, cl */
    KG_T(0x86e0) ; /* nop  */
    KG_T(0x86e1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86e2) PUSH16(0x86e5UL); goto L_8764; /* call 0x8764 */
  case 0x86e5:
    KG_T(0x86e5) goto L_875b; /* jmp 0x875b */
 L_86e7:
    KG_T(0x86e7) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x31 */
    KG_T(0x86eb) if (!ZF) goto L_8700; /* jcc 0x8700 */
    KG_T(0x86ed) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x86f0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x86f2) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x86f4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x86f6) t=RW(SB[3]+((R[3]+0x1f02UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f02] */
    KG_T(0x86fa) t=RW(SB[3]+((R[3]+0x1f00UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f00] */
    KG_T(0x86fe) goto L_8756; /* jmp 0x8756 */
 L_8700:
    KG_T(0x8700) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x32UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x32 */
    KG_T(0x8704) if (!ZF) goto L_8716; /* jcc 0x8716 */
    KG_T(0x8706) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x30 */
    KG_T(0x870a) if (ZF) goto L_8716; /* jcc 0x8716 */
    KG_T(0x870c) t=RW(SB[3]+0x1f44UL); PUSH16(t); /* push wds:[0x1f44] */
    KG_T(0x8710) t=RW(SB[3]+0x1f42UL); PUSH16(t); /* push wds:[0x1f42] */
    KG_T(0x8714) goto L_8740; /* jmp 0x8740 */
 L_8716:
    KG_T(0x8716) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x8719) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x871b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x871d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x871f) t=RW(SB[3]+((R[3]+0x1e84UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e84] */
    KG_T(0x8723) t=RW(SB[3]+((R[3]+0x1e82UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e82] */
    KG_T(0x8727) ; /* nop  */
    KG_T(0x8728) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8729) PUSH16(0x872cUL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x872c:
    KG_T(0x872c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x30 */
    KG_T(0x8730) if (ZF) goto L_875b; /* jcc 0x875b */
    KG_T(0x8732) LSEG(0,RW(SB[3]+0x25b8UL)); /* mov es, wds:[0x25b8] */
    KG_T(0x8736) t=RW(SB[0]+0x22a6UL); PUSH16(t); /* push wes:[0x22a6] */
    KG_T(0x873b) t=RW(SB[0]+0x22a4UL); PUSH16(t); /* push wes:[0x22a4] */
 L_8740:
    KG_T(0x8740) ; /* nop  */
    KG_T(0x8741) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8742) PUSH16(0x8745UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x8745:
    KG_T(0x8745) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x8748) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x874a) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x874c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x874e) t=RW(SB[3]+((R[3]+0x1e08UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e08] */
    KG_T(0x8752) t=RW(SB[3]+((R[3]+0x1e06UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e06] */
 L_8756:
    KG_T(0x8756) ; /* nop  */
    KG_T(0x8757) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8758) PUSH16(0x875bUL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x875b: L_875b:
    KG_T(0x875b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x875c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x875e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x875f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8764: L_8764:
    KG_T(0x8764) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8765) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8767) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8768) t=(R[0]&0xffUL); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x31 */
    KG_T(0x876a) if (!ZF) goto L_8771; /* jcc 0x8771 */
    KG_T(0x876c) WB(SB[3]+0x56aaUL,0x1UL); /* mov bds:[0x56aa], 0x1 */
 L_8771:
    KG_T(0x8771) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x8774) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8776) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8778) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x877a) t=RW(SB[3]+((R[3]+0x1e08UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e08] */
    KG_T(0x877e) t=RW(SB[3]+((R[3]+0x1e06UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e06] */
    KG_T(0x8782) ; /* nop  */
    KG_T(0x8783) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8784) PUSH16(0x8787UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x8787:
    KG_T(0x8787) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8789) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x878a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x878c:
    KG_T(0x878c) R[0]=(R[0]&0xffffff00UL)|((0x9UL)&0xffUL); /* mov al, 0x9 */
    KG_T(0x878e) ; /* nop  */
    KG_T(0x878f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8790) PUSH16(0x8793UL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x8793:
    KG_T(0x8793) LSEG(0,RW(SB[3]+0x25b8UL)); /* mov es, wds:[0x25b8] */
    KG_T(0x8797) t=RW(SB[0]+0x22c2UL); PUSH16(t); /* push wes:[0x22c2] */
    KG_T(0x879c) t=RW(SB[0]+0x22c0UL); PUSH16(t); /* push wes:[0x22c0] */
    KG_T(0x87a1) ; /* nop  */
    KG_T(0x87a2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87a3) PUSH16(0x87a6UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x87a6: L_87a6:
    KG_T(0x87a6) t=RW(SB[3]+0x4aa4UL); v=RW(SB[3]+((0x4aa4UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4aa4] */
    KG_T(0x87aa) u=(RW(SB[3]+0x4aa4UL)+1)&0xffffUL; WW(SB[3]+0x4aa4UL,u); /* inc wds:[0x4aa4] */
    KG_T(0x87ae) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x87b1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x87b3) ; /* nop  */
    KG_T(0x87b4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87b5) PUSH16(0x87b8UL); { IP=0x0be8; return 1; } /* call 0xbe8 */
  case 0x87b8:
    KG_T(0x87b8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x87ba) if (ZF) goto L_87a6; /* jcc 0x87a6 */
    KG_T(0x87bc) t=RW(SB[3]+0x4aa6UL); PUSH16(t); /* push wds:[0x4aa6] */
    KG_T(0x87c0) t=RW(SB[3]+0x4aa4UL); PUSH16(t); /* push wds:[0x4aa4] */
    KG_T(0x87c4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x87c7) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4aa4UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4aa4] */
    KG_T(0x87cb) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x87cc) ; /* nop  */
    KG_T(0x87cd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87ce) PUSH16(0x87d1UL); { IP=0x83c4; return 1; } /* call 0x83c4 */
  case 0x87d1:
    KG_T(0x87d1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x87d2:
    KG_T(0x87d2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x87d3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x87d5) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x87d8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x87d9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x87da) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x87dc) R[0]=(R[0]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov al, 0xa */
    KG_T(0x87de) ; /* nop  */
    KG_T(0x87df) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87e0) PUSH16(0x87e3UL); { IP=0xa846; return 1; } /* call 0xa846 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_62(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x87e3:
    KG_T(0x87e3) t=(R[6]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x7 */
    KG_T(0x87e6) if ((ZF||(SF!=OF))) goto L_87ec; /* jcc 0x87ec */
    KG_T(0x87e8) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x87ea) goto L_87ee; /* jmp 0x87ee */
 L_87ec:
    KG_T(0x87ec) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_87ee:
    KG_T(0x87ee) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x87f1) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x87f4) goto L_8832; /* jmp 0x8832 */
 L_87f6:
    KG_T(0x87f6) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x87f9) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x87fb) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x87fc) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x87ff) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8801) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8803) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8805) t=RW(SB[3]+((R[3]+0x1e08UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e08] */
    KG_T(0x8809) t=RW(SB[3]+((R[3]+0x1e06UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e06] */
    KG_T(0x880d) ; /* nop  */
    KG_T(0x880e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x880f) PUSH16(0x8812UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x8812:
    KG_T(0x8812) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x8816) if (ZF) goto L_8832; /* jcc 0x8832 */
    KG_T(0x8818) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x881a) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x881d) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x881e) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x881e; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x8820) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x8822) if (!ZF) goto L_8832; /* jcc 0x8832 */
    KG_T(0x8824) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x8826) if (ZF) goto L_8832; /* jcc 0x8832 */
    KG_T(0x8828) R[0]=(R[0]&0xffff0000UL)|((0x1700UL)&0xffffUL); /* mov ax, 0x1700 */
    KG_T(0x882b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x882c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x882d) ; /* nop  */
    KG_T(0x882e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x882f) PUSH16(0x8832UL); { IP=0x7b2c; return 1; } /* call 0x7b2c */
  case 0x8832: L_8832:
    KG_T(0x8832) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8834) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x8835) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8837) if (!ZF) goto L_87f6; /* jcc 0x87f6 */
    KG_T(0x8839) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x883b) goto L_883e; /* jmp 0x883e */
 L_883d:
    KG_T(0x883d) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_883e:
    KG_T(0x883e) ; /* nop  */
    KG_T(0x883f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8840) PUSH16(0x8843UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x8843:
    KG_T(0x8843) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8845) t=(R[7]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x20 */
    KG_T(0x8848) if (ZF) goto L_883d; /* jcc 0x883d */
    KG_T(0x884a) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x884c) if (ZF) goto L_885f; /* jcc 0x885f */
    KG_T(0x884e) u=(RB(SB[3]+((R[7]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[di+0x2433], 0x4 */
    KG_T(0x8853) if (ZF) goto L_885f; /* jcc 0x885f */
    KG_T(0x8855) R[0]=(R[0]&0xffff0000UL)|((0x1702UL)&0xffffUL); /* mov ax, 0x1702 */
    KG_T(0x8858) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8859) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x885a) ; /* nop  */
    KG_T(0x885b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x885c) PUSH16(0x885fUL); { IP=0x7b2c; return 1; } /* call 0x7b2c */
  case 0x885f: L_885f:
    KG_T(0x885f) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x8862) ; /* nop  */
    KG_T(0x8863) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8864) PUSH16(0x8867UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x8867:
    KG_T(0x8867) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8868) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8869) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x886b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x886c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8870:
    KG_T(0x8870) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8871) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8873) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x8876) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8877) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8878) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x887d) t=RB(SB[3]+0x4aa8UL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4aa8], 0x2 */
    KG_T(0x8882) if (ZF) goto L_8890; /* jcc 0x8890 */
    KG_T(0x8884) t=RB(SB[3]+0x4aa8UL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4aa8], 0xd */
    KG_T(0x8889) if (ZF) goto L_8890; /* jcc 0x8890 */
    KG_T(0x888b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4aa8UL))&0xffUL); /* mov al, bds:[0x4aa8] */
    KG_T(0x888e) goto L_8893; /* jmp 0x8893 */
 L_8890:
    KG_T(0x8890) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a80UL))&0xffUL); /* mov al, bds:[0x4a80] */
 L_8893:
    KG_T(0x8893) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x8896) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x1 */
    KG_T(0x8898) if (ZF) goto L_88a6; /* jcc 0x88a6 */
    KG_T(0x889a) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x6 */
    KG_T(0x889c) if (ZF) goto L_88a6; /* jcc 0x88a6 */
    KG_T(0x889e) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x9 */
    KG_T(0x88a0) if (ZF) goto L_88a6; /* jcc 0x88a6 */
    KG_T(0x88a2) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xa */
    KG_T(0x88a4) if (!ZF) goto L_890d; /* jcc 0x890d */
 L_88a6:
    KG_T(0x88a6) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
    KG_T(0x88ab) ; /* nop  */
    KG_T(0x88ac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88ad) PUSH16(0x88b0UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x88b0:
    KG_T(0x88b0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x88b2) ; /* nop  */
    KG_T(0x88b3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88b4) PUSH16(0x88b7UL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0x88b7:
    KG_T(0x88b7) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x88b9) if (ZF) goto L_88d7; /* jcc 0x88d7 */
    KG_T(0x88bb) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
 L_88be:
    KG_T(0x88be) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0xffff */
    KG_T(0x88c1) if (ZF) goto L_88d4; /* jcc 0x88d4 */
    KG_T(0x88c3) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x88c4) ; /* nop  */
    KG_T(0x88c5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88c6) PUSH16(0x88c9UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x88c9:
    KG_T(0x88c9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x88cb) ; /* nop  */
    KG_T(0x88cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88cd) PUSH16(0x88d0UL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0x88d0:
    KG_T(0x88d0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x88d2) if (!ZF) goto L_88be; /* jcc 0x88be */
 L_88d4:
    KG_T(0x88d4) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffe], di */
 L_88d7:
    KG_T(0x88d7) t=(R[6]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2d */
    KG_T(0x88da) if (ZF) goto L_88e1; /* jcc 0x88e1 */
    KG_T(0x88dc) t=(R[6]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2b */
    KG_T(0x88df) if (!ZF) goto L_88eb; /* jcc 0x88eb */
 L_88e1:
    KG_T(0x88e1) ; /* nop  */
    KG_T(0x88e2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88e3) PUSH16(0x88e6UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x88e6:
    KG_T(0x88e6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x88e8) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
 L_88eb:
    KG_T(0x88eb) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0x88ee) if (!ZF) goto L_88fa; /* jcc 0x88fa */
    KG_T(0x88f0) ; /* nop  */
    KG_T(0x88f1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88f2) PUSH16(0x88f5UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x88f5:
    KG_T(0x88f5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x88f7) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
 L_88fa:
    KG_T(0x88fa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x88fd) ; /* nop  */
    KG_T(0x88fe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88ff) PUSH16(0x8902UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x8902:
    KG_T(0x8902) u=(RB(SB[3]+((R[6]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[si+0x2433], 0x4 */
    KG_T(0x8907) if (ZF) goto L_890d; /* jcc 0x890d */
    KG_T(0x8909) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x890b) goto L_890f; /* jmp 0x890f */
 L_890d:
    KG_T(0x890d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_890f:
    KG_T(0x890f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8910) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8911) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8913) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8914) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8916:
    KG_T(0x8916) t=RW(SB[3]+0x4aa4UL); v=RW(SB[3]+((0x4aa4UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4aa4] */
    KG_T(0x891a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x45UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x45 */
    KG_T(0x891e) if (!ZF) goto L_8930; /* jcc 0x8930 */
    KG_T(0x8920) LSEG(0,RW(SB[3]+0x25b8UL)); /* mov es, wds:[0x25b8] */
    KG_T(0x8924) t=RW(SB[0]+0x230aUL); PUSH16(t); /* push wes:[0x230a] */
    KG_T(0x8929) t=RW(SB[0]+0x2308UL); PUSH16(t); /* push wes:[0x2308] */
    KG_T(0x892e) goto L_8944; /* jmp 0x8944 */
 L_8930:
    KG_T(0x8930) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x5eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x5e */
    KG_T(0x8934) if (!ZF) goto L_8949; /* jcc 0x8949 */
    KG_T(0x8936) LSEG(0,RW(SB[3]+0x25b8UL)); /* mov es, wds:[0x25b8] */
    KG_T(0x893a) t=RW(SB[0]+0x22daUL); PUSH16(t); /* push wes:[0x22da] */
    KG_T(0x893f) t=RW(SB[0]+0x22d8UL); PUSH16(t); /* push wes:[0x22d8] */
 L_8944:
    KG_T(0x8944) ; /* nop  */
    KG_T(0x8945) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8946) PUSH16(0x8949UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x8949: L_8949:
    KG_T(0x8949) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x894c) ; /* nop  */
    KG_T(0x894d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x894e) PUSH16(0x8951UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x8951:
    KG_T(0x8951) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8953) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8954:
    KG_T(0x8954) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8955) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8957) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x895a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x895b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x895c) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x895f) ; /* nop  */
    KG_T(0x8960) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8961) PUSH16(0x8964UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x8964:
    KG_T(0x8964) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0x8968) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x896b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x896d) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x8972) if (!ZF) goto L_898c; /* jcc 0x898c */
 L_8974:
    KG_T(0x8974) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8977) ; /* nop  */
    KG_T(0x8978) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8979) PUSH16(0x897cUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x897c:
    KG_T(0x897c) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0x8980) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x8983) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8985) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x898a) if (ZF) goto L_8974; /* jcc 0x8974 */
 L_898c:
    KG_T(0x898c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4aa4UL))&0xffffUL); /* mov ax, wds:[0x4aa4] */
    KG_T(0x898f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4aa6UL))&0xffffUL); /* mov dx, wds:[0x4aa6] */
    KG_T(0x8993) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8995) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
  case 0x8998:
    KG_T(0x8998) t=RW(SB[3]+0x4794UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4794], di */
    KG_T(0x899c) if (CF) { IP=0x89b2; return 1; } /* jcc 0x89b2 */
    KG_T(0x899e) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x89a1) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x89a3) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x89a4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x89a7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x89a9) ; /* nop  */
    KG_T(0x89aa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89ab) PUSH16(0x89aeUL); { IP=0x7c9c; return 1; } /* call 0x7c9c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_63(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x89ae:
    KG_T(0x89ae) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x89b0) if (!ZF) { IP=0x8998; return 1; } /* jcc 0x8998 */
  case 0x89b2:
    KG_T(0x89b2) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x89b3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x89b6) t=(R[7]&0xffffUL); v=RW(SB[3]+0x4794UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wds:[0x4794] */
    KG_T(0x89ba) if (!ZF) goto L_89f4; /* jcc 0x89f4 */
    KG_T(0x89bc) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4796UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4796] */
    KG_T(0x89c0) if (!ZF) goto L_89f4; /* jcc 0x89f4 */
    KG_T(0x89c2) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x89c4) ; /* nop  */
    KG_T(0x89c5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89c6) PUSH16(0x89c9UL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x89c9:
    KG_T(0x89c9) WB(SB[3]+0x56aaUL,0x0UL); /* mov bds:[0x56aa], 0x0 */
    KG_T(0x89ce) t=RW(SB[3]+0x4aa6UL); PUSH16(t); /* push wds:[0x4aa6] */
    KG_T(0x89d2) t=RW(SB[3]+0x4aa4UL); PUSH16(t); /* push wds:[0x4aa4] */
    KG_T(0x89d6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x89d9) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4aa4UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4aa4] */
    KG_T(0x89dd) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x89de) ; /* nop  */
    KG_T(0x89df) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89e0) PUSH16(0x89e3UL); { IP=0x83c4; return 1; } /* call 0x83c4 */
  case 0x89e3:
    KG_T(0x89e3) t=RB(SB[3]+0x481eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x481e], 0x0 */
    KG_T(0x89e8) if (ZF) goto L_89ef; /* jcc 0x89ef */
    KG_T(0x89ea) ; /* nop  */
    KG_T(0x89eb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89ec) PUSH16(0x89efUL); { IP=0x8e78; return 1; } /* call 0x8e78 */
  case 0x89ef: L_89ef:
    KG_T(0x89ef) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x89f1) goto L_8a82; /* jmp 0x8a82 */
 L_89f4:
    KG_T(0x89f4) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x89f6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x89f9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x89fb) ; /* nop  */
    KG_T(0x89fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89fd) PUSH16(0x8a00UL); { IP=0x0be8; return 1; } /* call 0xbe8 */
  case 0x8a00:
    KG_T(0x8a00) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8a02) if (ZF) goto L_8a80; /* jcc 0x8a80 */
    KG_T(0x8a04) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x8a07) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0x8a0a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8a0c) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffa], cx */
 L_8a0f:
    KG_T(0x8a0f) t=RW(SB[3]+0x4794UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4794], si */
    KG_T(0x8a13) if (CF) goto L_8a29; /* jcc 0x8a29 */
    KG_T(0x8a15) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x8a18) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8a1a) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8a1b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8a1e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8a20) ; /* nop  */
    KG_T(0x8a21) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a22) PUSH16(0x8a25UL); { IP=0x7c9c; return 1; } /* call 0x7c9c */
  case 0x8a25:
    KG_T(0x8a25) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8a27) if (!ZF) goto L_8a0f; /* jcc 0x8a0f */
 L_8a29:
    KG_T(0x8a29) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffff] */
    KG_T(0x8a2c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
    KG_T(0x8a2f) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4794UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4794] */
    KG_T(0x8a33) if (!ZF) goto L_8a80; /* jcc 0x8a80 */
    KG_T(0x8a35) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4796UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, wds:[0x4796] */
    KG_T(0x8a39) if (!ZF) goto L_8a80; /* jcc 0x8a80 */
    KG_T(0x8a3b) WB(SB[3]+0x56aaUL,0x0UL); /* mov bds:[0x56aa], 0x0 */
    KG_T(0x8a40) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8a43) t=(R[7]&0xffffUL); v=RW(SB[3]+0x4aa4UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wds:[0x4aa4] */
    KG_T(0x8a47) if (!ZF) goto L_8a4f; /* jcc 0x8a4f */
    KG_T(0x8a49) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4aa6UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4aa6] */
    KG_T(0x8a4d) if (ZF) goto L_8a69; /* jcc 0x8a69 */
 L_8a4f:
    KG_T(0x8a4f) t=RW(SB[3]+0x4aa6UL); PUSH16(t); /* push wds:[0x4aa6] */
    KG_T(0x8a53) t=RW(SB[3]+0x4aa4UL); PUSH16(t); /* push wds:[0x4aa4] */
    KG_T(0x8a57) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8a59) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4aa4UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4aa4] */
    KG_T(0x8a5d) ; /* nop  */
    KG_T(0x8a5e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a5f) PUSH16(0x8a62UL); { IP=0x83c4; return 1; } /* call 0x83c4 */
  case 0x8a62:
    KG_T(0x8a62) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x8a64) ; /* nop  */
    KG_T(0x8a65) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a66) PUSH16(0x8a69UL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x8a69: L_8a69:
    KG_T(0x8a69) t=RB(SB[3]+0x481eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x481e], 0x0 */
    KG_T(0x8a6e) if (ZF) goto L_8a78; /* jcc 0x8a78 */
    KG_T(0x8a70) ; /* nop  */
    KG_T(0x8a71) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a72) PUSH16(0x8a75UL); { IP=0x8ed6; return 1; } /* call 0x8ed6 */
  case 0x8a75:
    KG_T(0x8a75) goto L_89ef; /* jmp 0x89ef */
 L_8a78:
    KG_T(0x8a78) ; /* nop  */
    KG_T(0x8a79) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a7a) PUSH16(0x8a7dUL); { IP=0x878c; return 1; } /* call 0x878c */
  case 0x8a7d:
    KG_T(0x8a7d) goto L_89ef; /* jmp 0x89ef */
 L_8a80:
    KG_T(0x8a80) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8a82:
    KG_T(0x8a82) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8a83) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8a84) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8a86) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8a87) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8a8a:
    KG_T(0x8a8a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8a8b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8a8d) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x8a90) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8a91) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8a92) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x8a94) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x8a98) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4aa4UL))&0xffffUL); /* mov ax, wds:[0x4aa4] */
    KG_T(0x8a9b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4aa6UL))&0xffffUL); /* mov dx, wds:[0x4aa6] */
    KG_T(0x8a9f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8aa1) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_8aa4:
    KG_T(0x8aa4) t=RW(SB[3]+0x4794UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4794], si */
    KG_T(0x8aa8) if (CF) goto L_8b13; /* jcc 0x8b13 */
    KG_T(0x8aaa) if (CF) goto L_8ac7; /* jcc 0x8ac7 */
 L_8aac:
    KG_T(0x8aac) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x8aaf) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8ab1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8ab2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8ab5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8ab7) ; /* nop  */
    KG_T(0x8ab8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ab9) PUSH16(0x8abcUL); { IP=0x7c9c; return 1; } /* call 0x7c9c */
  case 0x8abc:
    KG_T(0x8abc) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8abe) if (ZF) goto L_8ac7; /* jcc 0x8ac7 */
    KG_T(0x8ac0) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8ac1) t=RW(SB[3]+0x4794UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4794], si */
    KG_T(0x8ac5) if (!CF) goto L_8aac; /* jcc 0x8aac */
 L_8ac7:
    KG_T(0x8ac7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x8acb) if (ZF) goto L_8ad6; /* jcc 0x8ad6 */
    KG_T(0x8acd) t=(R[7]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x3 */
    KG_T(0x8ad0) if ((!ZF&&(SF==OF))) goto L_8ad6; /* jcc 0x8ad6 */
    KG_T(0x8ad2) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x8ad4) if ((!ZF&&(SF==OF))) goto L_8ade; /* jcc 0x8ade */
 L_8ad6:
    KG_T(0x8ad6) t=(R[7]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x3 */
    KG_T(0x8ad9) if (ZF) goto L_8ade; /* jcc 0x8ade */
    KG_T(0x8adb) { IP=0x8bcf; return 1; } /* jmp 0x8bcf */
 L_8ade:
    KG_T(0x8ade) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x8ae0) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x8ae4) t=RW(SB[3]+0x4794UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4794], si */
    KG_T(0x8ae8) if (CF) goto L_8b13; /* jcc 0x8b13 */
    KG_T(0x8aea) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x8aed) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x8af0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8af2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8af5) ; /* nop  */
    KG_T(0x8af6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8af7) PUSH16(0x8afaUL); { IP=0x0be8; return 1; } /* call 0xbe8 */
  case 0x8afa:
    KG_T(0x8afa) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8afc) if (!ZF) goto L_8b13; /* jcc 0x8b13 */
    KG_T(0x8afe) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x8b01) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x8b04) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8b07) ; /* nop  */
    KG_T(0x8b08) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b09) PUSH16(0x8b0cUL); { IP=0x0c5e; return 1; } /* call 0xc5e */
  case 0x8b0c:
    KG_T(0x8b0c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8b0e) if (!ZF) goto L_8aa4; /* jcc 0x8aa4 */
    KG_T(0x8b10) { IP=0x8bd1; return 1; } /* jmp 0x8bd1 */
 L_8b13:
    KG_T(0x8b13) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x8b14) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x8b17) t=(R[6]&0xffffUL); v=RW(SB[3]+0x4794UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, wds:[0x4794] */
    KG_T(0x8b1b) if (!ZF) goto L_8b54; /* jcc 0x8b54 */
    KG_T(0x8b1d) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4796UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4796] */
    KG_T(0x8b21) if (!ZF) goto L_8b54; /* jcc 0x8b54 */
    KG_T(0x8b23) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x8b25) ; /* nop  */
    KG_T(0x8b26) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b27) PUSH16(0x8b2aUL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x8b2a:
    KG_T(0x8b2a) WB(SB[3]+0x56aaUL,0x0UL); /* mov bds:[0x56aa], 0x0 */
    KG_T(0x8b2f) t=RW(SB[3]+0x4aa6UL); PUSH16(t); /* push wds:[0x4aa6] */
    KG_T(0x8b33) t=RW(SB[3]+0x4aa4UL); PUSH16(t); /* push wds:[0x4aa4] */
    KG_T(0x8b37) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x8b3a) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4aa4UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4aa4] */
    KG_T(0x8b3e) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8b3f) ; /* nop  */
    KG_T(0x8b40) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b41) PUSH16(0x8b44UL); { IP=0x8318; return 1; } /* call 0x8318 */
  case 0x8b44:
    KG_T(0x8b44) t=RB(SB[3]+0x481eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x481e], 0x0 */
    KG_T(0x8b49) if (ZF) goto L_8b50; /* jcc 0x8b50 */
    KG_T(0x8b4b) ; /* nop  */
    KG_T(0x8b4c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b4d) PUSH16(0x8b50UL); { IP=0x8e78; return 1; } /* call 0x8e78 */
  case 0x8b50: L_8b50:
    KG_T(0x8b50) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8b52) { IP=0x8bd1; return 1; } /* jmp 0x8bd1 */
 L_8b54:
    KG_T(0x8b54) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x8b56) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8b59) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8b5b) ; /* nop  */
    KG_T(0x8b5c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b5d) PUSH16(0x8b60UL); { IP=0x0be8; return 1; } /* call 0xbe8 */
  case 0x8b60:
    KG_T(0x8b60) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8b62) if (ZF) { IP=0x8bcf; return 1; } /* jcc 0x8bcf */
    KG_T(0x8b64) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x8b67) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffc] */
    KG_T(0x8b6a) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8b6c) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff8], cx */
 L_8b6f:
    KG_T(0x8b6f) t=RW(SB[3]+0x4794UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4794], di */
    KG_T(0x8b73) if (CF) goto L_8b89; /* jcc 0x8b89 */
    KG_T(0x8b75) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8b78) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x8b7a) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8b7b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8b7e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8b80) ; /* nop  */
    KG_T(0x8b81) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b82) PUSH16(0x8b85UL); { IP=0x7c9c; return 1; } /* call 0x7c9c */
  case 0x8b85:
    KG_T(0x8b85) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8b87) if (!ZF) goto L_8b6f; /* jcc 0x8b6f */
 L_8b89:
    KG_T(0x8b89) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x8b8c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0x8b8f) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4794UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4794] */
    KG_T(0x8b93) if (!ZF) { IP=0x8bcf; return 1; } /* jcc 0x8bcf */
    KG_T(0x8b95) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4796UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, wds:[0x4796] */
    KG_T(0x8b99) if (!ZF) { IP=0x8bcf; return 1; } /* jcc 0x8bcf */
    KG_T(0x8b9b) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x8b9d) ; /* nop  */
    KG_T(0x8b9e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b9f) PUSH16(0x8ba2UL); { IP=0xa846; return 1; } /* call 0xa846 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_64(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8ba2:
    KG_T(0x8ba2) WB(SB[3]+0x56aaUL,0x0UL); /* mov bds:[0x56aa], 0x0 */
    KG_T(0x8ba7) t=RW(SB[3]+0x4aa6UL); PUSH16(t); /* push wds:[0x4aa6] */
    KG_T(0x8bab) t=RW(SB[3]+0x4aa4UL); PUSH16(t); /* push wds:[0x4aa4] */
    KG_T(0x8baf) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8bb1) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4aa4UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4aa4] */
    KG_T(0x8bb5) ; /* nop  */
    KG_T(0x8bb6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8bb7) PUSH16(0x8bbaUL); { IP=0x8318; return 1; } /* call 0x8318 */
  case 0x8bba:
    KG_T(0x8bba) t=RB(SB[3]+0x481eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x481e], 0x0 */
    KG_T(0x8bbf) if (ZF) goto L_8bc8; /* jcc 0x8bc8 */
    KG_T(0x8bc1) ; /* nop  */
    KG_T(0x8bc2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8bc3) PUSH16(0x8bc6UL); { IP=0x8ed6; return 1; } /* call 0x8ed6 */
  case 0x8bc6:
    KG_T(0x8bc6) { IP=0x8b50; return 1; } /* jmp 0x8b50 */
 L_8bc8:
    KG_T(0x8bc8) ; /* nop  */
    KG_T(0x8bc9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8bca) PUSH16(0x8bcdUL); { IP=0x878c; return 1; } /* call 0x878c */
  case 0x8bcd:
    KG_T(0x8bcd) { IP=0x8b50; return 1; } /* jmp 0x8b50 */
  case 0x8bcf:
    KG_T(0x8bcf) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0x8bd1:
    KG_T(0x8bd1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8bd2) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8bd3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8bd5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8bd6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8bd8:
    KG_T(0x8bd8) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8bda) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8bdc:
    KG_T(0x8bdc) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8bde) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8be0:
    KG_T(0x8be0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8be1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8be3) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x8be6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8be7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8be8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4aa4UL))&0xffffUL); /* mov ax, wds:[0x4aa4] */
    KG_T(0x8beb) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4aa6UL))&0xffffUL); /* mov dx, wds:[0x4aa6] */
    KG_T(0x8bef) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8bf1) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0x8bf4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x8bf8) t=RB(SB[3]+0x478dUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x478d], 0x1 */
    KG_T(0x8bfd) if (!ZF) goto L_8c04; /* jcc 0x8c04 */
 L_8bff:
    KG_T(0x8bff) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8c01) goto L_8cca; /* jmp 0x8cca */
 L_8c04:
    KG_T(0x8c04) t=RW(SB[3]+0x4794UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x4794], si */
    KG_T(0x8c08) if ((!CF&&!ZF)) goto L_8c0d; /* jcc 0x8c0d */
    KG_T(0x8c0a) goto L_8caa; /* jmp 0x8caa */
 L_8c0d:
    KG_T(0x8c0d) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8c10) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x8c12) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0x8c15) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8c18) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8c1a) ; /* nop  */
    KG_T(0x8c1b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c1c) PUSH16(0x8c1fUL); { IP=0x77da; return 1; } /* call 0x77da */
  case 0x8c1f:
    KG_T(0x8c1f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8c21) if (!ZF) goto L_8c26; /* jcc 0x8c26 */
    KG_T(0x8c23) goto L_8caa; /* jmp 0x8caa */
 L_8c26:
    KG_T(0x8c26) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8c27) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8c2a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8c2d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8c2f) ; /* nop  */
    KG_T(0x8c30) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c31) PUSH16(0x8c34UL); { IP=0x77da; return 1; } /* call 0x77da */
  case 0x8c34:
    KG_T(0x8c34) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8c36) if (!ZF) goto L_8c26; /* jcc 0x8c26 */
    KG_T(0x8c38) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x4UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x4] */
    KG_T(0x8c3b) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0x8c3d) if (CF) goto L_8cb3; /* jcc 0x8cb3 */
    KG_T(0x8c3f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x8c43) if (ZF) goto L_8c61; /* jcc 0x8c61 */
    KG_T(0x8c45) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8c48) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8c4b) ; /* nop  */
    KG_T(0x8c4c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c4d) PUSH16(0x8c50UL); { IP=0x0c5e; return 1; } /* call 0xc5e */
  case 0x8c50:
    KG_T(0x8c50) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8c52) if (ZF) goto L_8bff; /* jcc 0x8bff */
    KG_T(0x8c54) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8c57) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8c5a) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x8c5d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_8c61:
    KG_T(0x8c61) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x8c64) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8c65) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8c66) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8c68) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x8c6a) ; /* nop  */
    KG_T(0x8c6b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c6c) PUSH16(0x8c6fUL); { IP=0x83c4; return 1; } /* call 0x83c4 */
  case 0x8c6f:
    KG_T(0x8c6f) t=RB(SB[3]+0x481eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x481e], 0x0 */
    KG_T(0x8c74) if (ZF) goto L_8c83; /* jcc 0x8c83 */
    KG_T(0x8c76) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x56aaUL))&0xffUL); /* mov al, bds:[0x56aa] */
    KG_T(0x8c79) ; /* nop  */
    KG_T(0x8c7a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c7b) PUSH16(0x8c7eUL); { IP=0x91da; return 1; } /* call 0x91da */
  case 0x8c7e:
    KG_T(0x8c7e) WB(SB[3]+0x481eUL,0x0UL); /* mov bds:[0x481e], 0x0 */
 L_8c83:
    KG_T(0x8c83) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x8c86) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8c89) t=RB(SB[0]+((R[6])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], al */
    KG_T(0x8c8c) if (!ZF) goto L_8caa; /* jcc 0x8caa */
    KG_T(0x8c8e) t=RW(SB[3]+0x4794UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4794], si */
    KG_T(0x8c92) if (CF) goto L_8caa; /* jcc 0x8caa */
    KG_T(0x8c94) R[0]=(R[0]&0xffff0000UL)|((0x1704UL)&0xffffUL); /* mov ax, 0x1704 */
    KG_T(0x8c97) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8c98) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8c99) ; /* nop  */
    KG_T(0x8c9a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c9b) PUSH16(0x8c9eUL); { IP=0x7b2c; return 1; } /* call 0x7b2c */
  case 0x8c9e:
    KG_T(0x8c9e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8c9f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8ca1) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4794UL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wds:[0x4794] */
    KG_T(0x8ca5) if (!CF) goto L_8caa; /* jcc 0x8caa */
    KG_T(0x8ca7) goto L_8c0d; /* jmp 0x8c0d */
 L_8caa:
    KG_T(0x8caa) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x8cae) if (ZF) goto L_8cbd; /* jcc 0x8cbd */
    KG_T(0x8cb0) goto L_8bff; /* jmp 0x8bff */
 L_8cb3:
    KG_T(0x8cb3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x8cb6) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x8cb8) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x8cbb) goto L_8caa; /* jmp 0x8caa */
 L_8cbd:
    KG_T(0x8cbd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x8cc0) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x8cc2) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8cc3) ; /* nop  */
    KG_T(0x8cc4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8cc5) PUSH16(0x8cc8UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x8cc8:
    KG_T(0x8cc8) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_8cca:
    KG_T(0x8cca) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8ccb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8ccc) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8cce) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8ccf) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8cd2:
    KG_T(0x8cd2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8cd3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8cd5) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x8cd8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8cd9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4aa4UL))&0xffffUL); /* mov ax, wds:[0x4aa4] */
    KG_T(0x8cdc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4aa6UL))&0xffffUL); /* mov dx, wds:[0x4aa6] */
    KG_T(0x8ce0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8ce2) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8ce5) R[0]=(R[0]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov al, 0xa */
    KG_T(0x8ce7) ; /* nop  */
    KG_T(0x8ce8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ce9) PUSH16(0x8cecUL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x8cec:
    KG_T(0x8cec) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x8cef) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8cf2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8cf4) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x8cf9) if (!ZF) goto L_8d13; /* jcc 0x8d13 */
    KG_T(0x8cfb) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8cfd) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8cfe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8d01) ; /* nop  */
    KG_T(0x8d02) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d03) PUSH16(0x8d06UL); { IP=0xa528; return 1; } /* call 0xa528 */
  case 0x8d06:
    KG_T(0x8d06) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x8d09) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x8d0b) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8d0c) ; /* nop  */
    KG_T(0x8d0d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d0e) PUSH16(0x8d11UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x8d11:
    KG_T(0x8d11) goto L_8d48; /* jmp 0x8d48 */
 L_8d13:
    KG_T(0x8d13) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x8d16) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8d18) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8d19) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8d1c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8d1e) ; /* nop  */
    KG_T(0x8d1f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d20) PUSH16(0x8d23UL); { IP=0x7c9c; return 1; } /* call 0x7c9c */
  case 0x8d23:
    KG_T(0x8d23) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8d25) if (!ZF) goto L_8d13; /* jcc 0x8d13 */
    KG_T(0x8d27) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x8d2a) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x8d2c) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8d2d) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8d2e) ; /* nop  */
    KG_T(0x8d2f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d30) PUSH16(0x8d33UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x8d33:
    KG_T(0x8d33) t=RW(SB[3]+0x4aa6UL); PUSH16(t); /* push wds:[0x4aa6] */
    KG_T(0x8d37) t=RW(SB[3]+0x4aa4UL); PUSH16(t); /* push wds:[0x4aa4] */
    KG_T(0x8d3b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x8d3e) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4aa4UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4aa4] */
    KG_T(0x8d42) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8d43) ; /* nop  */
    KG_T(0x8d44) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d45) PUSH16(0x8d48UL); { IP=0x83c4; return 1; } /* call 0x83c4 */
  case 0x8d48: L_8d48:
    KG_T(0x8d48) t=RB(SB[3]+0x481eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x481e], 0x0 */
    KG_T(0x8d4d) if (ZF) goto L_8d5c; /* jcc 0x8d5c */
    KG_T(0x8d4f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x56aaUL))&0xffUL); /* mov al, bds:[0x56aa] */
    KG_T(0x8d52) ; /* nop  */
    KG_T(0x8d53) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d54) PUSH16(0x8d57UL); { IP=0x91da; return 1; } /* call 0x91da */
  case 0x8d57:
    KG_T(0x8d57) WB(SB[3]+0x481eUL,0x0UL); /* mov bds:[0x481e], 0x0 */
 L_8d5c:
    KG_T(0x8d5c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8d5e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8d5f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8d61) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8d62) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8d64:
    KG_T(0x8d64) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8d65) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8d67) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x8d6a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8d6b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8d6c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8d6e) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8d71) ; /* nop  */
    KG_T(0x8d72) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d73) PUSH16(0x8d76UL); { IP=0x734c; return 1; } /* call 0x734c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_65(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8d76:
    KG_T(0x8d76) ; /* nop  */
    KG_T(0x8d77) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d78) PUSH16(0x8d7bUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x8d7b:
    KG_T(0x8d7b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x8d7e) ; /* nop  */
    KG_T(0x8d7f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d80) PUSH16(0x8d83UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x8d83:
    KG_T(0x8d83) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x8d86) t=RB(SB[3]+0x4ad5UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4ad5], 0x0 */
    KG_T(0x8d8b) if (ZF) goto L_8dd6; /* jcc 0x8dd6 */
    KG_T(0x8d8d) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x8d8f) ; /* nop  */
    KG_T(0x8d90) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d91) PUSH16(0x8d94UL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x8d94:
    KG_T(0x8d94) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x8d97) ; /* nop  */
    KG_T(0x8d98) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d99) PUSH16(0x8d9cUL); { IP=0xa528; return 1; } /* call 0xa528 */
  case 0x8d9c:
    KG_T(0x8d9c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8d9e) ; /* nop  */
    KG_T(0x8d9f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8da0) PUSH16(0x8da3UL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0x8da3:
    KG_T(0x8da3) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8da5) if (!ZF) goto L_8dae; /* jcc 0x8dae */
    KG_T(0x8da7) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x8da9) ; /* nop  */
    KG_T(0x8daa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8dab) PUSH16(0x8daeUL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0x8dae: L_8dae:
    KG_T(0x8dae) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8db0) ; /* nop  */
    KG_T(0x8db1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8db2) PUSH16(0x8db5UL); { IP=0x7960; return 1; } /* call 0x7960 */
  case 0x8db5:
    KG_T(0x8db5) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8db7) if (ZF) goto L_8dc7; /* jcc 0x8dc7 */
    KG_T(0x8db9) ; /* nop  */
    KG_T(0x8dba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8dbb) PUSH16(0x8dbeUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x8dbe:
    KG_T(0x8dbe) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8dc0) ; /* nop  */
    KG_T(0x8dc1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8dc2) PUSH16(0x8dc5UL); { IP=0xa85a; return 1; } /* call 0xa85a */
  case 0x8dc5:
    KG_T(0x8dc5) goto L_8dce; /* jmp 0x8dce */
 L_8dc7:
    KG_T(0x8dc7) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8dc9) ; /* nop  */
    KG_T(0x8dca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8dcb) PUSH16(0x8dceUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x8dce: L_8dce:
    KG_T(0x8dce) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8dd0) WB(SB[3]+0x478cUL,(R[0]&0xffUL)); /* mov bds:[0x478c], al */
    KG_T(0x8dd3) goto L_8e5e; /* jmp 0x8e5e */
 L_8dd6:
    KG_T(0x8dd6) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8dd8) ; /* nop  */
    KG_T(0x8dd9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8dda) PUSH16(0x8dddUL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0x8ddd:
    KG_T(0x8ddd) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8ddf) if (ZF) goto L_8df7; /* jcc 0x8df7 */
 L_8de1:
    KG_T(0x8de1) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x8de4) if (ZF) goto L_8df7; /* jcc 0x8df7 */
    KG_T(0x8de6) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8de7) ; /* nop  */
    KG_T(0x8de8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8de9) PUSH16(0x8decUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x8dec:
    KG_T(0x8dec) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8dee) ; /* nop  */
    KG_T(0x8def) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8df0) PUSH16(0x8df3UL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0x8df3:
    KG_T(0x8df3) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8df5) if (!ZF) goto L_8de1; /* jcc 0x8de1 */
 L_8df7:
    KG_T(0x8df7) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8df9) ; /* nop  */
    KG_T(0x8dfa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8dfb) PUSH16(0x8dfeUL); { IP=0x0be8; return 1; } /* call 0xbe8 */
  case 0x8dfe:
    KG_T(0x8dfe) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8e00) if (ZF) goto L_8e0a; /* jcc 0x8e0a */
    KG_T(0x8e02) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8e03) ; /* nop  */
    KG_T(0x8e04) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e05) PUSH16(0x8e08UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x8e06:
    KG_T(0x8e06) FAULT(0x8e06, "unsupported hlt"); /* hlt  */
  case 0x8e08:
    KG_T(0x8e08) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_8e0a:
    KG_T(0x8e0a) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8e0c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8e0e) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x8e13) if (ZF) goto L_8e1f; /* jcc 0x8e1f */
    KG_T(0x8e15) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x8e18) WB(SB[3]+0x481eUL,(R[0]&0xffUL)); /* mov bds:[0x481e], al */
    KG_T(0x8e1b) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8e1d) goto L_8e57; /* jmp 0x8e57 */
 L_8e1f:
    KG_T(0x8e1f) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x8e21) ; /* nop  */
    KG_T(0x8e22) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e23) PUSH16(0x8e26UL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x8e26:
    KG_T(0x8e26) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x8e29) ; /* nop  */
    KG_T(0x8e2a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e2b) PUSH16(0x8e2eUL); { IP=0xa528; return 1; } /* call 0xa528 */
  case 0x8e2e:
    KG_T(0x8e2e) WB(SB[3]+0x478cUL,0x1UL); /* mov bds:[0x478c], 0x1 */
    KG_T(0x8e33) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x8e36) ; /* nop  */
    KG_T(0x8e37) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e38) PUSH16(0x8e3bUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x8e3b:
    KG_T(0x8e3b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8e3d) ; /* nop  */
    KG_T(0x8e3e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e3f) PUSH16(0x8e42UL); { IP=0x7960; return 1; } /* call 0x7960 */
  case 0x8e42:
    KG_T(0x8e42) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8e44) if (ZF) goto L_8e54; /* jcc 0x8e54 */
    KG_T(0x8e46) ; /* nop  */
    KG_T(0x8e47) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e48) PUSH16(0x8e4bUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x8e4b:
    KG_T(0x8e4b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8e4d) ; /* nop  */
    KG_T(0x8e4e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e4f) PUSH16(0x8e52UL); { IP=0xa85a; return 1; } /* call 0xa85a */
  case 0x8e52:
    KG_T(0x8e52) goto L_8e5c; /* jmp 0x8e5c */
  case 0x8e54: L_8e54:
    KG_T(0x8e54) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_8e57:
    KG_T(0x8e57) ; /* nop  */
    KG_T(0x8e58) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e59) PUSH16(0x8e5cUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x8e5c: L_8e5c:
    KG_T(0x8e5c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_8e5e:
    KG_T(0x8e5e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8e5f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8e60) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8e62) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8e63) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8e64:
    KG_T(0x8e64) t=RB(SB[3]+0x481eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x481e], 0x0 */
    KG_T(0x8e69) if (ZF) goto L_8e73; /* jcc 0x8e73 */
    KG_T(0x8e6b) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8e6e) ; /* nop  */
    KG_T(0x8e6f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e70) PUSH16(0x8e73UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x8e73: L_8e73:
    KG_T(0x8e73) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x481eUL))&0xffUL); /* mov al, bds:[0x481e] */
    KG_T(0x8e76) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8e78:
    KG_T(0x8e78) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8e79) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8e7b) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x8e7e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_8e82:
    KG_T(0x8e82) ; /* nop  */
    KG_T(0x8e83) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e84) PUSH16(0x8e87UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x8e87:
    KG_T(0x8e87) ; /* nop  */
    KG_T(0x8e88) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e89) PUSH16(0x8e8cUL); { IP=0x9062; return 1; } /* call 0x9062 */
  case 0x8e8c:
    KG_T(0x8e8c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x8e8f) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x8e91) if (ZF) goto L_8ea2; /* jcc 0x8ea2 */
    KG_T(0x8e93) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x8e97) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x8e9a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8e9b) ; /* nop  */
    KG_T(0x8e9c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e9d) PUSH16(0x8ea0UL); { IP=0x9156; return 1; } /* call 0x9156 */
  case 0x8ea0:
    KG_T(0x8ea0) goto L_8e82; /* jmp 0x8e82 */
 L_8ea2:
    KG_T(0x8ea2) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8ea5) ; /* nop  */
    KG_T(0x8ea6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ea7) PUSH16(0x8eaaUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x8eaa:
    KG_T(0x8eaa) t=RB(SB[3]+0x56aaUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56aa], 0x0 */
    KG_T(0x8eaf) if (ZF) goto L_8ebc; /* jcc 0x8ebc */
    KG_T(0x8eb1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x8eb5) if (!ZF) goto L_8ebc; /* jcc 0x8ebc */
    KG_T(0x8eb7) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0x8eba) goto L_8ebe; /* jmp 0x8ebe */
 L_8ebc:
    KG_T(0x8ebc) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
 L_8ebe:
    KG_T(0x8ebe) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x8ec0) ; /* nop  */
    KG_T(0x8ec1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ec2) PUSH16(0x8ec5UL); { IP=0x91da; return 1; } /* call 0x91da */
  case 0x8ec5:
    KG_T(0x8ec5) WB(SB[3]+0x481eUL,0x0UL); /* mov bds:[0x481e], 0x0 */
    KG_T(0x8eca) R[0]=(R[0]&0xffffff00UL)|((0x7UL)&0xffUL); /* mov al, 0x7 */
    KG_T(0x8ecc) ; /* nop  */
    KG_T(0x8ecd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ece) PUSH16(0x8ed1UL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x8ed1:
    KG_T(0x8ed1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8ed3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8ed4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8ed6:
    KG_T(0x8ed6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8ed7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8ed9) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x8edc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8edd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8ede) t=RW(SB[3]+0x4aa4UL); v=RW(SB[3]+((0x4aa4UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4aa4] */
    KG_T(0x8ee2) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x8ee4) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
    KG_T(0x8ee7) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x2e */
    KG_T(0x8eeb) if (ZF) goto L_8ef4; /* jcc 0x8ef4 */
 L_8eed:
    KG_T(0x8eed) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8eee) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0x8ef2) if (!ZF) goto L_8eed; /* jcc 0x8eed */
 L_8ef4:
    KG_T(0x8ef4) ; /* nop  */
    KG_T(0x8ef5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ef6) PUSH16(0x8ef9UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x8ef9:
    KG_T(0x8ef9) ; /* nop  */
    KG_T(0x8efa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8efb) PUSH16(0x8efeUL); { IP=0x9062; return 1; } /* call 0x9062 */
  case 0x8efe:
    KG_T(0x8efe) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8f00) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8f03) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x8f05) if (!ZF) { IP=0x8f0f; return 1; } /* jcc 0x8f0f */
    KG_T(0x8f07) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8f0a) ; /* nop  */
    KG_T(0x8f0b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f0c) PUSH16(0x8f0fUL); { IP=0x734c; return 1; } /* call 0x734c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_66(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8f0f:
    KG_T(0x8f0f) t=RB(SB[3]+0x481eUL); v=0xbeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x481e], 0xbe */
    KG_T(0x8f14) if (!ZF) goto L_8f19; /* jcc 0x8f19 */
    KG_T(0x8f16) goto L_8ff0; /* jmp 0x8ff0 */
 L_8f19:
    KG_T(0x8f19) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8f1c) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x8f1e) if (!ZF) goto L_8f2a; /* jcc 0x8f2a */
    KG_T(0x8f20) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x8f23) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x8f25) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x2 */
    KG_T(0x8f28) if (ZF) goto L_8f2d; /* jcc 0x8f2d */
 L_8f2a:
    KG_T(0x8f2a) goto L_8ff0; /* jmp 0x8ff0 */
 L_8f2d:
    KG_T(0x8f2d) t=RB(SB[3]+0x4aa8UL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4aa8], 0x6 */
    KG_T(0x8f32) if (ZF) goto L_8f3b; /* jcc 0x8f3b */
    KG_T(0x8f34) t=RB(SB[3]+0x4aa8UL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4aa8], 0xa */
    KG_T(0x8f39) if (!ZF) goto L_8f56; /* jcc 0x8f56 */
 L_8f3b:
    KG_T(0x8f3b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x56aaUL))&0xffUL); /* mov al, bds:[0x56aa] */
    KG_T(0x8f3e) ; /* nop  */
    KG_T(0x8f3f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f40) PUSH16(0x8f43UL); { IP=0x91da; return 1; } /* call 0x91da */
  case 0x8f43:
    KG_T(0x8f43) LSEG(0,RW(SB[3]+0x25bcUL)); /* mov es, wds:[0x25bc] */
    KG_T(0x8f47) t=RW(SB[0]+0x22a6UL); PUSH16(t); /* push wes:[0x22a6] */
    KG_T(0x8f4c) t=RW(SB[0]+0x22a4UL); PUSH16(t); /* push wes:[0x22a4] */
    KG_T(0x8f51) ; /* nop  */
    KG_T(0x8f52) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f53) PUSH16(0x8f56UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x8f56: L_8f56:
    KG_T(0x8f56) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8f59) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8f5a) R[0]=(R[0]&0xffff0000UL)|((0x1706UL)&0xffffUL); /* mov ax, 0x1706 */
    KG_T(0x8f5d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8f5e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8f5f) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x8f62) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0x8f65) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8f66) ; /* nop  */
    KG_T(0x8f67) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f68) PUSH16(0x8f6bUL); { IP=0xcb24; return 1; } /* call 0xcb24 */
  case 0x8f6b:
    KG_T(0x8f6b) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8f6e) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8f70) if (!ZF) goto L_8f9b; /* jcc 0x8f9b */
    KG_T(0x8f72) t=RB(SB[3]+0x481eUL); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x481e], 0x24 */
    KG_T(0x8f77) if (!ZF) goto L_8f7e; /* jcc 0x8f7e */
    KG_T(0x8f79) R[3]=(R[3]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov bx, 0x6 */
    KG_T(0x8f7c) goto L_8f81; /* jmp 0x8f81 */
 L_8f7e:
    KG_T(0x8f7e) R[3]=(R[3]&0xffff0000UL)|((0x26UL)&0xffffUL); /* mov bx, 0x26 */
 L_8f81:
    KG_T(0x8f81) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8f83) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8f85) LSEG(0,RW(SB[3]+0x25bcUL)); /* mov es, wds:[0x25bc] */
    KG_T(0x8f89) t=RW(SB[0]+((R[3]+0x2292UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2292] */
    KG_T(0x8f8e) t=RW(SB[0]+((R[3]+0x2290UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2290] */
 L_8f93:
    KG_T(0x8f93) ; /* nop  */
    KG_T(0x8f94) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f95) PUSH16(0x8f98UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x8f98:
    KG_T(0x8f98) goto L_904f; /* jmp 0x904f */
 L_8f9b:
    KG_T(0x8f9b) t=RB(SB[3]+0x481eUL); v=0x24UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x481e], 0x24 */
    KG_T(0x8fa0) if (!ZF) goto L_8fce; /* jcc 0x8fce */
    KG_T(0x8fa2) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8fa5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8fa6) R[0]=(R[0]&0xffff0000UL)|((0x1709UL)&0xffffUL); /* mov ax, 0x1709 */
    KG_T(0x8fa9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8faa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8fab) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x8fae) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0x8fb1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8fb2) ; /* nop  */
    KG_T(0x8fb3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8fb4) PUSH16(0x8fb7UL); { IP=0xcb24; return 1; } /* call 0xcb24 */
  case 0x8fb7:
    KG_T(0x8fb7) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8fba) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8fbc) if (!ZF) goto L_8fce; /* jcc 0x8fce */
    KG_T(0x8fbe) LSEG(0,RW(SB[3]+0x25bcUL)); /* mov es, wds:[0x25bc] */
    KG_T(0x8fc2) t=RW(SB[0]+0x22aeUL); PUSH16(t); /* push wes:[0x22ae] */
    KG_T(0x8fc7) t=RW(SB[0]+0x22acUL); PUSH16(t); /* push wes:[0x22ac] */
    KG_T(0x8fcc) goto L_8f93; /* jmp 0x8f93 */
 L_8fce:
    KG_T(0x8fce) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x8fd1) WB(SB[0]+((R[6])&0xffffUL),0x30UL); /* mov bes:[si], 0x30 */
    KG_T(0x8fd5) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8fd6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8fd7) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8fda) ; /* nop  */
    KG_T(0x8fdb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8fdc) PUSH16(0x8fdfUL); { IP=0x8488; return 1; } /* call 0x8488 */
  case 0x8fdf:
    KG_T(0x8fdf) t=RB(SB[3]+0x481eUL); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x481e], 0x24 */
    KG_T(0x8fe4) if (!ZF) goto L_8feb; /* jcc 0x8feb */
    KG_T(0x8fe6) R[3]=(R[3]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov bx, 0x8 */
    KG_T(0x8fe9) goto L_8f81; /* jmp 0x8f81 */
 L_8feb:
    KG_T(0x8feb) R[3]=(R[3]&0xffff0000UL)|((0x27UL)&0xffffUL); /* mov bx, 0x27 */
    KG_T(0x8fee) goto L_8f81; /* jmp 0x8f81 */
 L_8ff0:
    KG_T(0x8ff0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8ff3) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x8ff5) if (ZF) goto L_9000; /* jcc 0x9000 */
    KG_T(0x8ff7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x56e8UL))&0xffffUL); /* mov ax, wds:[0x56e8] */
    KG_T(0x8ffa) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8ffb) ; /* nop  */
    KG_T(0x8ffc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ffd) PUSH16(0x9000UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x9000: L_9000:
    KG_T(0x9000) ; /* nop  */
    KG_T(0x9001) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9002) PUSH16(0x9005UL); { IP=0x878c; return 1; } /* call 0x878c */
  case 0x9005:
    KG_T(0x9005) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x9008) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x900a) if (ZF) goto L_9048; /* jcc 0x9048 */
    KG_T(0x900c) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x900e) t=RW(SB[3]+0x56e8UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x56e8], si */
    KG_T(0x9012) if (SF!=OF) goto L_9020; /* jcc 0x9020 */
 L_9014:
    KG_T(0x9014) ; /* nop  */
    KG_T(0x9015) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9016) PUSH16(0x9019UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x9019:
    KG_T(0x9019) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x901a) t=(R[6]&0xffffUL); v=RW(SB[3]+0x56e8UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wds:[0x56e8] */
    KG_T(0x901e) if ((ZF||(SF!=OF))) goto L_9014; /* jcc 0x9014 */
 L_9020:
    KG_T(0x9020) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x9023) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
 L_9024:
    KG_T(0x9024) ; /* nop  */
    KG_T(0x9025) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9026) PUSH16(0x9029UL); { IP=0x9156; return 1; } /* call 0x9156 */
  case 0x9029:
    KG_T(0x9029) ; /* nop  */
    KG_T(0x902a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x902b) PUSH16(0x902eUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x902e:
    KG_T(0x902e) ; /* nop  */
    KG_T(0x902f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9030) PUSH16(0x9033UL); goto L_9062; /* call 0x9062 */
  case 0x9033:
    KG_T(0x9033) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x9036) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x9038) if (ZF) goto L_9040; /* jcc 0x9040 */
    KG_T(0x903a) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x903d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x903e) goto L_9024; /* jmp 0x9024 */
 L_9040:
    KG_T(0x9040) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9043) ; /* nop  */
    KG_T(0x9044) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9045) PUSH16(0x9048UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x9048: L_9048:
    KG_T(0x9048) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x904a) ; /* nop  */
    KG_T(0x904b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x904c) PUSH16(0x904fUL); { IP=0x91da; return 1; } /* call 0x91da */
  case 0x904f: L_904f:
    KG_T(0x904f) WB(SB[3]+0x481eUL,0x0UL); /* mov bds:[0x481e], 0x0 */
    KG_T(0x9054) R[0]=(R[0]&0xffffff00UL)|((0x7UL)&0xffUL); /* mov al, 0x7 */
    KG_T(0x9056) ; /* nop  */
    KG_T(0x9057) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9058) PUSH16(0x905bUL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x905b:
    KG_T(0x905b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x905c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x905d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x905f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9060) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9062: L_9062:
    KG_T(0x9062) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9063) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9065) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x9068) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9069) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x906a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x906d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4796UL))&0xffffUL); /* mov dx, wds:[0x4796] */
    KG_T(0x9071) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9073) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x9076) t=RB(SB[3]+0x5704UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5704], 0x0 */
    KG_T(0x907b) if (ZF) goto L_9083; /* jcc 0x9083 */
  case 0x907d:
    KG_T(0x907d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x907f) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x9080) { IP=0x9150; return 1; } /* jmp 0x9150 */
 L_9083:
    KG_T(0x9083) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0x9087) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9089) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x908c) ; /* nop  */
    KG_T(0x908d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x908e) PUSH16(0x9091UL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0x9091:
    KG_T(0x9091) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9093) if (ZF) goto L_90ac; /* jcc 0x90ac */
 L_9095:
    KG_T(0x9095) ; /* nop  */
    KG_T(0x9096) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9097) PUSH16(0x909aUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x909a:
    KG_T(0x909a) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0x909e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x90a0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x90a3) ; /* nop  */
    KG_T(0x90a4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90a5) PUSH16(0x90a8UL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0x90a8:
    KG_T(0x90a8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x90aa) if (!ZF) goto L_9095; /* jcc 0x9095 */
 L_90ac:
    KG_T(0x90ac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x90af) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4796UL))&0xffffUL); /* mov dx, wds:[0x4796] */
    KG_T(0x90b3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x90b5) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_90b8:
    KG_T(0x90b8) ; /* nop  */
    KG_T(0x90b9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90ba) PUSH16(0x90bdUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x90bd:
    KG_T(0x90bd) ; /* nop  */
    KG_T(0x90be) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90bf) PUSH16(0x90c2UL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0x90c2:
    KG_T(0x90c2) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x90c4) if (!ZF) goto L_90b8; /* jcc 0x90b8 */
    KG_T(0x90c6) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x90c9) ; /* nop  */
    KG_T(0x90ca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90cb) PUSH16(0x90ceUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x90ce:
    KG_T(0x90ce) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x90d1) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x4bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x4b */
    KG_T(0x90d5) if (ZF) { IP=0x9135; return 1; } /* jcc 0x9135 */
    KG_T(0x90d7) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0x90da) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x90db) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x90dc) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x90dd) R[0]=(R[0]&0xffff0000UL)|((0x170cUL)&0xffffUL); /* mov ax, 0x170c */
    KG_T(0x90e0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x90e1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x90e2) ; /* nop  */
    KG_T(0x90e3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90e4) PUSH16(0x90e7UL); { IP=0xc828; return 1; } /* call 0xc828 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_67(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x90e7:
    KG_T(0x90e7) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x90ea) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x90ec) if (ZF) goto L_9135; /* jcc 0x9135 */
    KG_T(0x90ee) R[0]=(R[0]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov ax, 0x8 */
    KG_T(0x90f1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x90f2) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x90f5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x90f6) R[0]=(R[0]&0xffff0000UL)|((0x1714UL)&0xffffUL); /* mov ax, 0x1714 */
    KG_T(0x90f9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x90fa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x90fb) ; /* nop  */
    KG_T(0x90fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90fd) PUSH16(0x9100UL); { IP=0xc828; return 1; } /* call 0xc828 */
  case 0x9100:
    KG_T(0x9100) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x9103) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9105) if (ZF) goto L_9135; /* jcc 0x9135 */
    KG_T(0x9107) R[0]=(R[0]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov ax, 0x6 */
    KG_T(0x910a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x910b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x910e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4796UL))&0xffffUL); /* mov dx, wds:[0x4796] */
    KG_T(0x9112) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x9115) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x9116) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9117) R[0]=(R[0]&0xffff0000UL)|((0x171dUL)&0xffffUL); /* mov ax, 0x171d */
    KG_T(0x911a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x911b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x911c) ; /* nop  */
    KG_T(0x911d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x911e) PUSH16(0x9121UL); { IP=0xc828; return 1; } /* call 0xc828 */
  case 0x9121:
    KG_T(0x9121) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x9124) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9126) if (ZF) goto L_9135; /* jcc 0x9135 */
    KG_T(0x9128) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x912b) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x912d) ; /* nop  */
    KG_T(0x912e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x912f) PUSH16(0x9132UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x9132:
    KG_T(0x9132) { IP=0x907d; return 1; } /* jmp 0x907d */
  case 0x9135: L_9135:
    KG_T(0x9135) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x9138) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x913a) WW(SB[3]+0x56e8UL,(R[0]&0xffffUL)); /* mov wds:[0x56e8], ax */
    KG_T(0x913d) t=RB(SB[3]+0x26ddUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x26dd], 0x0 */
    KG_T(0x9142) if (ZF) goto L_914b; /* jcc 0x914b */
    KG_T(0x9144) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x9146) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0x9149) goto L_9150; /* jmp 0x9150 */
 L_914b:
    KG_T(0x914b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x914d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
  case 0x9150: L_9150:
    KG_T(0x9150) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9151) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9152) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9154) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9155) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9156:
    KG_T(0x9156) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9157) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9159) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x915a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x915d) t=RB(SB[3]+0x26ddUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x26dd], 0x0 */
    KG_T(0x9162) if (ZF) goto L_9194; /* jcc 0x9194 */
    KG_T(0x9164) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x9167) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x916a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x916c) ; /* nop  */
    KG_T(0x916d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x916e) PUSH16(0x9171UL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0x9171:
    KG_T(0x9171) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9173) if (ZF) goto L_9194; /* jcc 0x9194 */
 L_9175:
    KG_T(0x9175) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x9178) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x917a) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x917b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x917e) ; /* nop  */
    KG_T(0x917f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9180) PUSH16(0x9183UL); { IP=0xa97e; return 1; } /* call 0xa97e */
  case 0x9183:
    KG_T(0x9183) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x9186) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9189) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x918b) ; /* nop  */
    KG_T(0x918c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x918d) PUSH16(0x9190UL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0x9190:
    KG_T(0x9190) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9192) if (!ZF) goto L_9175; /* jcc 0x9175 */
 L_9194:
    KG_T(0x9194) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x9196) ; /* nop  */
    KG_T(0x9197) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9198) PUSH16(0x919bUL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0x919b:
    KG_T(0x919b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x919e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x91a1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x91a3) ; /* nop  */
    KG_T(0x91a4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x91a5) PUSH16(0x91a8UL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0x91a8:
    KG_T(0x91a8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x91aa) if (ZF) goto L_91cb; /* jcc 0x91cb */
 L_91ac:
    KG_T(0x91ac) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x91af) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x91b1) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x91b2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x91b5) ; /* nop  */
    KG_T(0x91b6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x91b7) PUSH16(0x91baUL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0x91ba:
    KG_T(0x91ba) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x91bd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x91c0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x91c2) ; /* nop  */
    KG_T(0x91c3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x91c4) PUSH16(0x91c7UL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0x91c7:
    KG_T(0x91c7) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x91c9) if (!ZF) goto L_91ac; /* jcc 0x91ac */
 L_91cb:
    KG_T(0x91cb) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x91cd) ; /* nop  */
    KG_T(0x91ce) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x91cf) PUSH16(0x91d2UL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0x91d2:
    KG_T(0x91d2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x91d3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x91d5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x91d6) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x91da:
    KG_T(0x91da) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x91db) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x91dd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x91de) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x91df) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x481eUL))&0xffUL); /* mov al, bds:[0x481e] */
    KG_T(0x91e2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x91e4) t=(R[0]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x24 */
    KG_T(0x91e7) if (ZF) goto L_91f3; /* jcc 0x91f3 */
    KG_T(0x91e9) t=(R[0]&0xffffUL); v=0x78UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x78 */
    KG_T(0x91ec) if (ZF) goto L_9201; /* jcc 0x9201 */
    KG_T(0x91ee) R[6]=(R[6]&0xffff0000UL)|((0x28UL)&0xffffUL); /* mov si, 0x28 */
    KG_T(0x91f1) goto L_920d; /* jmp 0x920d */
 L_91f3:
    KG_T(0x91f3) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffe], 0x1 */
    KG_T(0x91f7) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v-CF)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sbb si, si */
    KG_T(0x91f9) u=((R[6]&0xffffUL))&(0x1UL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0x1 */
    KG_T(0x91fc) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x91ff) goto L_920d; /* jmp 0x920d */
 L_9201:
    KG_T(0x9201) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffe], 0x1 */
    KG_T(0x9205) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v-CF)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sbb si, si */
    KG_T(0x9207) u=((R[6]&0xffffUL))&(0x1UL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0x1 */
    KG_T(0x920a) t=(R[6]&0xffffUL); v=0x24UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x24 */
 L_920d:
    KG_T(0x920d) LSEG(0,RW(SB[3]+0x25bcUL)); /* mov es, wds:[0x25bc] */
    KG_T(0x9211) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x9213) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x9215) t=RW(SB[0]+((R[6]+0x2292UL)&0xffffUL)); PUSH16(t); /* push wes:[si+0x2292] */
    KG_T(0x921a) t=RW(SB[0]+((R[6]+0x2290UL)&0xffffUL)); PUSH16(t); /* push wes:[si+0x2290] */
    KG_T(0x921f) ; /* nop  */
    KG_T(0x9220) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9221) PUSH16(0x9224UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x9224:
    KG_T(0x9224) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9225) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9227) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9228) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x922a:
    KG_T(0x922a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x922b) WW(SB[3]+0x4ad0UL,0x26e0UL); /* mov wds:[0x4ad0], 0x26e0 */
    KG_T(0x9231) WW(SB[3]+0x4ad2UL,(unsigned long)SR[3]); /* mov wds:[0x4ad2], ds */
    KG_T(0x9235) WB(SB[3]+0x4aaeUL,0x0UL); /* mov bds:[0x4aae], 0x0 */
    KG_T(0x923a) R[0]=(R[0]&0xffff0000UL)|((0x5438UL)&0xffffUL); /* mov ax, 0x5438 */
    KG_T(0x923d) WW(SB[3]+0x62beUL,(R[0]&0xffffUL)); /* mov wds:[0x62be], ax */
    KG_T(0x9240) WW(SB[3]+0x62c0UL,(unsigned long)SR[3]); /* mov wds:[0x62c0], ds */
    KG_T(0x9244) WW(SB[3]+0x5438UL,0x4ad7UL); /* mov wds:[0x5438], 0x4ad7 */
    KG_T(0x924a) WW(SB[3]+0x543aUL,(unsigned long)SR[3]); /* mov wds:[0x543a], ds */
    KG_T(0x924e) WW(SB[3]+0x26e9UL,0x1UL); /* mov wds:[0x26e9], 0x1 */
    KG_T(0x9254) R[1]=(R[1]&0xffff0000UL)|((0x4e5cUL)&0xffffUL); /* mov cx, 0x4e5c */
    KG_T(0x9257) WW(SB[3]+0x26e1UL,(R[1]&0xffffUL)); /* mov wds:[0x26e1], cx */
    KG_T(0x925b) WW(SB[3]+0x26e3UL,(unsigned long)SR[3]); /* mov wds:[0x26e3], ds */
    KG_T(0x925f) WW(SB[3]+0x26ebUL,0x0UL); /* mov wds:[0x26eb], 0x0 */
    KG_T(0x9265) WW(SB[3]+0x26e5UL,(R[0]&0xffffUL)); /* mov wds:[0x26e5], ax */
    KG_T(0x9268) WW(SB[3]+0x26e7UL,(unsigned long)SR[3]); /* mov wds:[0x26e7], ds */
    KG_T(0x926c) WB(SB[3]+0x26e0UL,0x1UL); /* mov bds:[0x26e0], 0x1 */
    KG_T(0x9271) WW(SB[3]+0x26edUL,0x4ad6UL); /* mov wds:[0x26ed], 0x4ad6 */
    KG_T(0x9277) WW(SB[3]+0x26efUL,(unsigned long)SR[3]); /* mov wds:[0x26ef], ds */
    KG_T(0x927b) R[1]=(R[1]&0xffff0000UL)|((0x2eeUL)&0xffffUL); /* mov cx, 0x2ee */
    KG_T(0x927e) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9280) R[3]=(R[3]&0xffff0000UL)|((0x4e5cUL)&0xffffUL); /* mov bx, 0x4e5c */
    KG_T(0x9283) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x9285) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9286) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x9287) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x9289) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x928a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x928c:
    KG_T(0x928c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x928d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x928f) t=(R[4]&0xffffUL); v=0xb6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xb6 */
    KG_T(0x9293) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9294) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9295) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9296) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x9298) ; /* nop  */
    KG_T(0x9299) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x929a) PUSH16(0x929dUL); { IP=0x5d78; return 1; } /* call 0x5d78 */
  case 0x929d:
    KG_T(0x929d) WB(SB[2]+((R[5]+0xffebUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffeb], al */
    KG_T(0x92a0) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff4a] */
    KG_T(0x92a4) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x92a7) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfff6], ss */
    KG_T(0x92aa) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x92ad) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x92b0) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfffe], ss */
    KG_T(0x92b3) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x92b5) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x92b8) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x92bb) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x2UL); /* mov bss:[bp+0xfff9], 0x2 */
    KG_T(0x92bf) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
    KG_T(0x92c2) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x92c5) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x92c8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x92cb) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4aa4UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4aa4] */
    KG_T(0x92cf) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x92d0) ; /* nop  */
    KG_T(0x92d1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x92d2) PUSH16(0x92d5UL); { IP=0x734c; return 1; } /* call 0x734c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_68(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x92d5: L_92d5:
    KG_T(0x92d5) ; /* nop  */
    KG_T(0x92d6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x92d7) PUSH16(0x92daUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x92da:
    KG_T(0x92da) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x92dc) ; /* nop  */
    KG_T(0x92dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x92de) PUSH16(0x92e1UL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0x92e1:
    KG_T(0x92e1) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x92e3) if (ZF) goto L_92ea; /* jcc 0x92ea */
    KG_T(0x92e5) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x92e8) if (!ZF) goto L_92d5; /* jcc 0x92d5 */
 L_92ea:
    KG_T(0x92ea) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x12faUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x12fa] */
    KG_T(0x92ee) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x92f0) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x92f3) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x92f6) if (ZF) goto L_9310; /* jcc 0x9310 */
    KG_T(0x92f8) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
 L_92fb:
    KG_T(0x92fb) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7f */
    KG_T(0x92fe) if (!ZF) goto L_9372; /* jcc 0x9372 */
    KG_T(0x9300) t=RW(SB[3]+0x4a84UL); v=RW(SB[3]+((0x4a84UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a84] */
    KG_T(0x9304) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x70 */
    KG_T(0x9308) if (!ZF) goto L_9366; /* jcc 0x9366 */
    KG_T(0x930a) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0x930e) goto L_9313; /* jmp 0x9313 */
 L_9310:
    KG_T(0x9310) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
 L_9313:
    KG_T(0x9313) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x9316) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xff4a] */
    KG_T(0x931a) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x931c) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, cx */
    KG_T(0x931e) if (!ZF) goto L_932e; /* jcc 0x932e */
    KG_T(0x9320) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, dx */
    KG_T(0x9322) if (!ZF) goto L_932e; /* jcc 0x932e */
    KG_T(0x9324) R[0]=(R[0]&0xffff0000UL)|((0xf3UL)&0xffffUL); /* mov ax, 0xf3 */
    KG_T(0x9327) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9328) ; /* nop  */
    KG_T(0x9329) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x932a) PUSH16(0x932dUL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0x932d:
    KG_T(0x932d) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_932e:
    KG_T(0x932e) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x9332) if (ZF) goto L_9337; /* jcc 0x9337 */
    KG_T(0x9334) goto L_9454; /* jmp 0x9454 */
 L_9337:
    KG_T(0x9337) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x933a) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0x933d) if (!ZF) goto L_9342; /* jcc 0x9342 */
    KG_T(0x933f) goto L_9454; /* jmp 0x9454 */
 L_9342:
    KG_T(0x9342) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x9345) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xffee] */
    KG_T(0x9348) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0x934b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x934e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff0] */
    KG_T(0x9351) ; /* nop  */
    KG_T(0x9352) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9353) PUSH16(0x9356UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x9356:
    KG_T(0x9356) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x935a) if (!ZF) goto L_935f; /* jcc 0x935f */
    KG_T(0x935c) goto L_947c; /* jmp 0x947c */
 L_935f:
    KG_T(0x935f) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x9363) goto L_947c; /* jmp 0x947c */
 L_9366:
    KG_T(0x9366) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x74 */
    KG_T(0x936a) if (ZF) goto L_9313; /* jcc 0x9313 */
    KG_T(0x936c) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x78UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x78 */
    KG_T(0x9370) if (ZF) goto L_9313; /* jcc 0x9313 */
 L_9372:
    KG_T(0x9372) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0x9375) if (!ZF) goto L_937a; /* jcc 0x937a */
    KG_T(0x9377) goto L_9438; /* jmp 0x9438 */
 L_937a:
    KG_T(0x937a) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x937d) if (ZF) goto L_9391; /* jcc 0x9391 */
    KG_T(0x937f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x9382) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, ax */
    KG_T(0x9384) if ((!CF&&!ZF)) goto L_9391; /* jcc 0x9391 */
    KG_T(0x9386) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9388) ; /* nop  */
    KG_T(0x9389) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x938a) PUSH16(0x938dUL); { IP=0x5d78; return 1; } /* call 0x5d78 */
  case 0x938d:
    KG_T(0x938d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x938f) if (!ZF) goto L_9394; /* jcc 0x9394 */
 L_9391:
    KG_T(0x9391) goto L_9438; /* jmp 0x9438 */
 L_9394:
    KG_T(0x9394) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9396) ; /* nop  */
    KG_T(0x9397) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9398) PUSH16(0x939bUL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0x939b:
    KG_T(0x939b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x939d) if (ZF) goto L_93c1; /* jcc 0x93c1 */
    KG_T(0x939f) u=(RB(SB[3]+((R[6]+0x12faUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[si+0x12fa], 0x20 */
    KG_T(0x93a4) if (!ZF) goto L_93c1; /* jcc 0x93c1 */
    KG_T(0x93a6) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x1 */
    KG_T(0x93aa) if (!ZF) goto L_93b8; /* jcc 0x93b8 */
    KG_T(0x93ac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x93af) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0x93b2) if (ZF) goto L_93b8; /* jcc 0x93b8 */
    KG_T(0x93b4) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffa], 0x1 */
 L_93b8:
    KG_T(0x93b8) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
 L_93bc:
    KG_T(0x93bc) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x93bf) goto L_9415; /* jmp 0x9415 */
 L_93c1:
    KG_T(0x93c1) u=(RB(SB[3]+((R[6]+0x12faUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[si+0x12fa], 0x20 */
    KG_T(0x93c6) if (ZF) goto L_93d7; /* jcc 0x93d7 */
    KG_T(0x93c8) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x93cb) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x93cf) if (ZF) goto L_9415; /* jcc 0x9415 */
    KG_T(0x93d1) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x93d5) goto L_93bc; /* jmp 0x93bc */
 L_93d7:
    KG_T(0x93d7) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x93da) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x93dc) ; /* nop  */
    KG_T(0x93dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x93de) PUSH16(0x93e1UL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0x93e1:
    KG_T(0x93e1) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x93e3) if (ZF) goto L_9415; /* jcc 0x9415 */
    KG_T(0x93e5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffebUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffeb] */
    KG_T(0x93e8) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x93eb) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x93ee) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], al */
    KG_T(0x93f1) if (ZF) goto L_9426; /* jcc 0x9426 */
    KG_T(0x93f3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x93f6) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0x93f9) if (!ZF) goto L_9410; /* jcc 0x9410 */
    KG_T(0x93fb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x93fe) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4796UL))&0xffffUL); /* mov dx, wds:[0x4796] */
    KG_T(0x9402) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x9405) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0x9408) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x940a) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x940d) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xffee], es */
 L_9410:
    KG_T(0x9410) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x20UL); /* mov wss:[bp+0xfffc], 0x20 */
 L_9415:
    KG_T(0x9415) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x9418) ; /* nop  */
    KG_T(0x9419) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x941a) PUSH16(0x941dUL); { IP=0x5d78; return 1; } /* call 0x5d78 */
  case 0x941d:
    KG_T(0x941d) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x9420) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x9422) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x9423) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_9426:
    KG_T(0x9426) ; /* nop  */
    KG_T(0x9427) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9428) PUSH16(0x942bUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x942b:
    KG_T(0x942b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x942d) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x9430) if (ZF) goto L_9435; /* jcc 0x9435 */
    KG_T(0x9432) goto L_92fb; /* jmp 0x92fb */
 L_9435:
    KG_T(0x9435) goto L_9313; /* jmp 0x9313 */
 L_9438:
    KG_T(0x9438) R[0]=(R[0]&0xffff0000UL)|((0xf3UL)&0xffffUL); /* mov ax, 0xf3 */
    KG_T(0x943b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x943c) ; /* nop  */
    KG_T(0x943d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x943e) PUSH16(0x9441UL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0x9441:
    KG_T(0x9441) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x9442) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9445) ; /* nop  */
    KG_T(0x9446) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9447) PUSH16(0x944aUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x944a:
    KG_T(0x944a) WB(SB[3]+0x5f1cUL,0x0UL); /* mov bds:[0x5f1c], 0x0 */
  case 0x944f:
    KG_T(0x944f) R[0]=(R[0]&0xffffff00UL)|((0xfeUL)&0xffUL); /* mov al, 0xfe */
    KG_T(0x9451) { IP=0x9629; return 1; } /* jmp 0x9629 */
 L_9454:
    KG_T(0x9454) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x9457) if (!ZF) goto L_9465; /* jcc 0x9465 */
    KG_T(0x9459) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x945c) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x945f) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x9462) { IP=0x9602; return 1; } /* jmp 0x9602 */
 L_9465:
    KG_T(0x9465) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff4a] */
    KG_T(0x9469) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, ax */
    KG_T(0x946b) if ((CF||ZF)) goto L_947c; /* jcc 0x947c */
    KG_T(0x946d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffebUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffeb] */
    KG_T(0x9470) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x9473) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x9476) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], al */
    KG_T(0x9479) if (!ZF) goto L_947c; /* jcc 0x947c */
    KG_T(0x947b) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
 L_947c:
    KG_T(0x947c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x947f) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x9482) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x9485) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff4], di */
  case 0x9488: L_9488:
    KG_T(0x9488) ; /* nop  */
    KG_T(0x9489) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x948a) PUSH16(0x948dUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x948d:
    KG_T(0x948d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x948f) ; /* nop  */
    KG_T(0x9490) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9491) PUSH16(0x9494UL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0x9494:
    KG_T(0x9494) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9496) if (ZF) goto L_949d; /* jcc 0x949d */
    KG_T(0x9498) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0x949b) if (!ZF) goto L_9488; /* jcc 0x9488 */
 L_949d:
    KG_T(0x949d) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0x94a0) if (!ZF) goto L_94a5; /* jcc 0x94a5 */
    KG_T(0x94a2) { IP=0x9578; return 1; } /* jmp 0x9578 */
 L_94a5:
    KG_T(0x94a5) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x94a8) if (!ZF) goto L_94ad; /* jcc 0x94ad */
    KG_T(0x94aa) { IP=0x9578; return 1; } /* jmp 0x9578 */
 L_94ad:
    KG_T(0x94ad) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0x94b0) if (!ZF) { IP=0x950e; return 1; } /* jcc 0x950e */
    KG_T(0x94b2) t=RW(SB[3]+0x4a84UL); v=RW(SB[3]+((0x4a84UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a84] */
    KG_T(0x94b6) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x78UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x78 */
    KG_T(0x94ba) if (ZF) goto L_94c2; /* jcc 0x94c2 */
    KG_T(0x94bc) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x74 */
    KG_T(0x94c0) if (!ZF) goto L_94c5; /* jcc 0x94c5 */
 L_94c2:
    KG_T(0x94c2) { IP=0x9578; return 1; } /* jmp 0x9578 */
 L_94c5:
    KG_T(0x94c5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe2] */
    KG_T(0x94c8) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], ax */
    KG_T(0x94cb) if ((CF||ZF)) { IP=0x94d0; return 1; } /* jcc 0x94d0 */
    KG_T(0x94cd) { IP=0x95c8; return 1; } /* jmp 0x95c8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_69(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x94d0:
    KG_T(0x94d0) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x94d3) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x94d6) WB(SB[0]+((R[3])&0xffffUL),0x7fUL); /* mov bes:[bx], 0x7f */
    KG_T(0x94da) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x94dd) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x94e0) WB(SB[0]+((R[3])&0xffffUL),0x7fUL); /* mov bes:[bx], 0x7f */
    KG_T(0x94e4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a84UL))&0xffffUL); /* mov ax, wds:[0x4a84] */
    KG_T(0x94e7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a86UL))&0xffffUL); /* mov dx, wds:[0x4a86] */
    KG_T(0x94eb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x94ec) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x94ee) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x94f0) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xfff4] */
    KG_T(0x94f3) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x94f4) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x94f5) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x94f6) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x94f7) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x5UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* add wss:[bp+0xfff4], 0x5 */
    KG_T(0x94fb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff4] */
    KG_T(0x94fe) WB(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov bes:[bx], 0x1 */
    KG_T(0x9502) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0x1] */
    KG_T(0x9505) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x9508) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff6], es */
    KG_T(0x950b) { IP=0x9488; return 1; } /* jmp 0x9488 */
  case 0x950e:
    KG_T(0x950e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9510) ; /* nop  */
    KG_T(0x9511) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9512) PUSH16(0x9515UL); { IP=0xb212; return 1; } /* call 0xb212 */
  case 0x9515:
    KG_T(0x9515) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x9518) t=(R[0]&0xffUL); v=0x70UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x70 */
    KG_T(0x951a) if (ZF) goto L_9524; /* jcc 0x9524 */
    KG_T(0x951c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x951f) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], ax */
    KG_T(0x9522) if ((CF||ZF)) goto L_9527; /* jcc 0x9527 */
 L_9524:
    KG_T(0x9524) goto L_95c8; /* jmp 0x95c8 */
 L_9527:
    KG_T(0x9527) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x7f */
    KG_T(0x952b) if (CF) goto L_9535; /* jcc 0x9535 */
    KG_T(0x952d) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], ax */
    KG_T(0x9530) if (CF) goto L_9535; /* jcc 0x9535 */
    KG_T(0x9532) goto L_95c8; /* jmp 0x95c8 */
 L_9535:
    KG_T(0x9535) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x7f */
    KG_T(0x9539) if (CF) goto L_954c; /* jcc 0x954c */
    KG_T(0x953b) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x953e) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x9541) WB(SB[0]+((R[3])&0xffffUL),0x7fUL); /* mov bes:[bx], 0x7f */
    KG_T(0x9545) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x9548) t=(R[0]&0xffUL); v=0x7eUL; u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x7e */
    KG_T(0x954a) goto L_954f; /* jmp 0x954f */
 L_954c:
    KG_T(0x954c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_954f:
    KG_T(0x954f) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x9552) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x9555) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x9558) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x50UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x50 */
    KG_T(0x955c) if (ZF) goto L_956d; /* jcc 0x956d */
    KG_T(0x955e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x56UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x56 */
    KG_T(0x9562) if (ZF) goto L_956d; /* jcc 0x956d */
    KG_T(0x9564) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x58UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x58 */
    KG_T(0x9568) if (ZF) goto L_956d; /* jcc 0x956d */
    KG_T(0x956a) { IP=0x9488; return 1; } /* jmp 0x9488 */
 L_956d:
    KG_T(0x956d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x956f) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9572) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0x9575) { IP=0x9488; return 1; } /* jmp 0x9488 */
  case 0x9578:
    KG_T(0x9578) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
    KG_T(0x957b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x957e) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, wss:[bp+0xfff0] */
    KG_T(0x9581) if (!ZF) goto L_9591; /* jcc 0x9591 */
    KG_T(0x9583) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff2] */
    KG_T(0x9586) if (!ZF) goto L_9591; /* jcc 0x9591 */
    KG_T(0x9588) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x958a) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x958c) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x958d) WB(SB[0]+((R[3])&0xffffUL),0x80UL); /* mov bes:[bx], 0x80 */
 L_9591:
    KG_T(0x9591) WB(SB[3]+0x5f1cUL,0x0UL); /* mov bds:[0x5f1c], 0x0 */
    KG_T(0x9596) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9599) ; /* nop  */
    KG_T(0x959a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x959b) PUSH16(0x959eUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x959e:
    KG_T(0x959e) t=RB(SB[3]+0x3784UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3784], 0x1 */
    KG_T(0x95a3) if (ZF) goto L_9602; /* jcc 0x9602 */
    KG_T(0x95a5) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x1 */
    KG_T(0x95a9) if (!ZF) goto L_95b1; /* jcc 0x95b1 */
    KG_T(0x95ab) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x58UL); /* mov bss:[bp+0xfff8], 0x58 */
    KG_T(0x95af) goto L_95bb; /* jmp 0x95bb */
 L_95b1:
    KG_T(0x95b1) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x95b5) if (ZF) goto L_95bb; /* jcc 0x95bb */
    KG_T(0x95b7) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x56UL); /* mov bss:[bp+0xfff8], 0x56 */
 L_95bb:
    KG_T(0x95bb) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff8], 0x0 */
    KG_T(0x95bf) if (ZF) goto L_9602; /* jcc 0x9602 */
    KG_T(0x95c1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x95c4) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, ax */
    KG_T(0x95c6) if ((CF||ZF)) goto L_95f6; /* jcc 0x95f6 */
  case 0x95c8: L_95c8:
    KG_T(0x95c8) R[0]=(R[0]&0xffff0000UL)|((0xf4UL)&0xffffUL); /* mov ax, 0xf4 */
    KG_T(0x95cb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x95cc) ; /* nop  */
    KG_T(0x95cd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95ce) PUSH16(0x95d1UL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0x95d1:
    KG_T(0x95d1) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_95d2:
    KG_T(0x95d2) ; /* nop  */
    KG_T(0x95d3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95d4) PUSH16(0x95d7UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x95d7:
    KG_T(0x95d7) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x95d9) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0x95dc) if (ZF) goto L_95e6; /* jcc 0x95e6 */
    KG_T(0x95de) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0x95e1) if (ZF) goto L_95e6; /* jcc 0x95e6 */
    KG_T(0x95e3) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x95e4) if (!ZF) goto L_95d2; /* jcc 0x95d2 */
 L_95e6:
    KG_T(0x95e6) WB(SB[3]+0x5f1cUL,0x0UL); /* mov bds:[0x5f1c], 0x0 */
    KG_T(0x95eb) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x95ee) ; /* nop  */
    KG_T(0x95ef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95f0) PUSH16(0x95f3UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x95f3:
    KG_T(0x95f3) { IP=0x944f; return 1; } /* jmp 0x944f */
 L_95f6:
    KG_T(0x95f6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x95f9) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x95fc) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x95fe) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x95ff) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
  case 0x9602: L_9602:
    KG_T(0x9602) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x9605) u=(RB(SB[0]+((R[7]+0xffffUL)&0xffffUL)))|(0x80UL); WB(SB[0]+((R[7]+0xffffUL)&0xffffUL),u); /* or bes:[di+0xffff], 0x80 */
    KG_T(0x960a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff4a] */
    KG_T(0x960e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x960f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9610) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x9613) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x9616) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x9617) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x9618) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9619) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x961a) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff0] */
    KG_T(0x961d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x961f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff0] */
    KG_T(0x9622) ; /* nop  */
    KG_T(0x9623) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9624) PUSH16(0x9627UL); { IP=0xbf1c; return 1; } /* call 0xbf1c */
  case 0x9627:
    KG_T(0x9627) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0x9629:
    KG_T(0x9629) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x962a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x962b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x962d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x962e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9630:
    KG_T(0x9630) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9631) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9633) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x9636) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9637) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9638) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a84UL))&0xffffUL); /* mov ax, wds:[0x4a84] */
    KG_T(0x963b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a86UL))&0xffffUL); /* mov dx, wds:[0x4a86] */
    KG_T(0x963f) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x9642) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0x9645) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a90UL))&0xffffUL); /* mov ax, wds:[0x4a90] */
    KG_T(0x9648) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a92UL))&0xffffUL); /* mov dx, wds:[0x4a92] */
    KG_T(0x964c) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x964f) WW(SB[3]+0x4a84UL,(R[0]&0xffffUL)); /* mov wds:[0x4a84], ax */
    KG_T(0x9652) WW(SB[3]+0x4a86UL,(R[2]&0xffffUL)); /* mov wds:[0x4a86], dx */
    KG_T(0x9656) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3558UL))&0xffffUL); /* mov ax, wds:[0x3558] */
    KG_T(0x9659) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x355aUL))&0xffffUL); /* mov dx, wds:[0x355a] */
    KG_T(0x965d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x965f) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0x9662) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x355cUL))&0xffffUL); /* mov ax, wds:[0x355c] */
    KG_T(0x9665) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9667) ; /* nop  */
    KG_T(0x9668) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9669) PUSH16(0x966cUL); { IP=0x7c3e; return 1; } /* call 0x7c3e */
  case 0x966c:
    KG_T(0x966c) WB(SB[3]+0x5f1cUL,0x1UL); /* mov bds:[0x5f1c], 0x1 */
    KG_T(0x9671) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, si */
    KG_T(0x9673) if (CF) goto L_96d3; /* jcc 0x96d3 */
    KG_T(0x9675) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
 L_9678:
    KG_T(0x9678) LSEG(0,RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL))); /* mov es, wss:[bp+0xfff2] */
    KG_T(0x967b) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x6fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x6f */
    KG_T(0x967f) if (!ZF) goto L_9690; /* jcc 0x9690 */
    KG_T(0x9681) R[0]=(R[0]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov ax, 0x17 */
    KG_T(0x9684) ; /* nop  */
    KG_T(0x9685) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9686) PUSH16(0x9689UL); { IP=0xae38; return 1; } /* call 0xae38 */
  case 0x9689:
    KG_T(0x9689) t=RW(SB[3]+0x4a84UL); v=0x5UL; u=(t-v)&0xffffUL; WW(SB[3]+0x4a84UL,u); /* sub wds:[0x4a84], 0x5 */
    KG_T(0x968e) goto L_96cb; /* jmp 0x96cb */
 L_9690:
    KG_T(0x9690) t=RB(SB[0]+((R[6])&0xffffUL)); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0xfd */
    KG_T(0x9694) if (!ZF) goto L_96c3; /* jcc 0x96c3 */
    KG_T(0x9696) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a84UL))&0xffffUL); /* mov ax, wds:[0x4a84] */
    KG_T(0x9699) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a86UL))&0xffffUL); /* mov dx, wds:[0x4a86] */
    KG_T(0x969d) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x969f) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x96a2) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x96a5) WW(SB[3]+0x4a84UL,(R[0]&0xffffUL)); /* mov wds:[0x4a84], ax */
    KG_T(0x96a8) WW(SB[3]+0x4a86UL,(unsigned long)SR[0]); /* mov wds:[0x4a86], es */
    KG_T(0x96ac) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x96af) R[0]=(R[0]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov ax, 0x17 */
    KG_T(0x96b2) ; /* nop  */
    KG_T(0x96b3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x96b4) PUSH16(0x96b7UL); { IP=0xae38; return 1; } /* call 0xae38 */
  case 0x96b7:
    KG_T(0x96b7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x96ba) WW(SB[3]+0x4a84UL,(R[7]&0xffffUL)); /* mov wds:[0x4a84], di */
    KG_T(0x96be) WW(SB[3]+0x4a86UL,(R[0]&0xffffUL)); /* mov wds:[0x4a86], ax */
    KG_T(0x96c1) goto L_96cb; /* jmp 0x96cb */
 L_96c3:
    KG_T(0x96c3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x96c6) ; /* nop  */
    KG_T(0x96c7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x96c8) PUSH16(0x96cbUL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0x96cb: L_96cb:
    KG_T(0x96cb) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x96cc) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x96ce) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff8] */
    KG_T(0x96d1) if ((CF||ZF)) goto L_9678; /* jcc 0x9678 */
 L_96d3:
    KG_T(0x96d3) ; /* nop  */
    KG_T(0x96d4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x96d5) PUSH16(0x96d8UL); { IP=0x7c46; return 1; } /* call 0x7c46 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_70(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x96d8:
    KG_T(0x96d8) WB(SB[3]+0x5f1cUL,0x0UL); /* mov bds:[0x5f1c], 0x0 */
    KG_T(0x96dd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x96e0) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff6] */
    KG_T(0x96e3) WW(SB[3]+0x4a84UL,(R[0]&0xffffUL)); /* mov wds:[0x4a84], ax */
    KG_T(0x96e6) WW(SB[3]+0x4a86UL,(R[2]&0xffffUL)); /* mov wds:[0x4a86], dx */
    KG_T(0x96ea) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x96eb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x96ec) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x96ee) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x96ef) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x96f0:
    KG_T(0x96f0) t=(R[0]&0xffUL); v=0x50UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x50 */
    KG_T(0x96f2) if (CF) goto L_96fc; /* jcc 0x96fc */
    KG_T(0x96f4) t=(R[0]&0xffUL); v=0x65UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x65 */
    KG_T(0x96f6) if ((!CF&&!ZF)) goto L_96fc; /* jcc 0x96fc */
    KG_T(0x96f8) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x96fa) goto L_96fe; /* jmp 0x96fe */
 L_96fc:
    KG_T(0x96fc) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_96fe:
    KG_T(0x96fe) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9700:
    KG_T(0x9700) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9701) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9703) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x9706) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9707) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9709) t=RW(SB[3]+0x4aa4UL); v=RW(SB[3]+((0x4aa4UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4aa4] */
    KG_T(0x970d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9710) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x9713) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x9715) ; /* nop  */
    KG_T(0x9716) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9717) PUSH16(0x971aUL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x971a:
    KG_T(0x971a) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x971d) ; /* nop  */
    KG_T(0x971e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x971f) PUSH16(0x9722UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x9722:
    KG_T(0x9722) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0x9726) if (ZF) goto L_9753; /* jcc 0x9753 */
    KG_T(0x9728) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xaeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xae */
    KG_T(0x972c) if (ZF) goto L_9753; /* jcc 0x9753 */
    KG_T(0x972e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x9732) if (ZF) goto L_9753; /* jcc 0x9753 */
    KG_T(0x9734) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7b */
    KG_T(0x9738) if (ZF) goto L_9753; /* jcc 0x9753 */
    KG_T(0x973a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5b */
    KG_T(0x973e) if (ZF) goto L_9753; /* jcc 0x9753 */
    KG_T(0x9740) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x28 */
    KG_T(0x9744) if (ZF) goto L_9753; /* jcc 0x9753 */
    KG_T(0x9746) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x974a) if (ZF) goto L_9753; /* jcc 0x9753 */
    KG_T(0x974c) WB(SB[3]+0x544bUL,0x0UL); /* mov bds:[0x544b], 0x0 */
    KG_T(0x9751) goto L_9758; /* jmp 0x9758 */
 L_9753:
    KG_T(0x9753) WB(SB[3]+0x544bUL,0x1UL); /* mov bds:[0x544b], 0x1 */
 L_9758:
    KG_T(0x9758) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0x975c) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x975e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xaeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xae */
    KG_T(0x9762) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x9764) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x9768) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x976a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7b */
    KG_T(0x976e) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x9770) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5b */
    KG_T(0x9774) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x9776) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x28 */
    KG_T(0x977a) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x977c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x9780) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x9782) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2c */
    KG_T(0x9786) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x9788) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3b */
    KG_T(0x978c) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x978e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3a */
    KG_T(0x9792) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x9794) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2e */
    KG_T(0x9798) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x979a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x21 */
    KG_T(0x979e) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x97a0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3f */
    KG_T(0x97a4) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x97a6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0x97aa) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x97ac) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xafUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xaf */
    KG_T(0x97b0) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x97b2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x97b6) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x97b8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7d */
    KG_T(0x97bc) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x97be) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0x97c2) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x97c4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x29 */
    KG_T(0x97c8) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x97ca) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2d */
    KG_T(0x97ce) if (ZF) goto L_97d7; /* jcc 0x97d7 */
    KG_T(0x97d0) WB(SB[3]+0x478cUL,0x1UL); /* mov bds:[0x478c], 0x1 */
    KG_T(0x97d5) goto L_97dc; /* jmp 0x97dc */
 L_97d7:
    KG_T(0x97d7) WB(SB[3]+0x478cUL,0x0UL); /* mov bds:[0x478c], 0x0 */
 L_97dc:
    KG_T(0x97dc) t=RB(SB[3]+0x62c8UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62c8], 0x1 */
    KG_T(0x97e1) if (ZF) goto L_97e6; /* jcc 0x97e6 */
    KG_T(0x97e3) goto L_987b; /* jmp 0x987b */
 L_97e6:
    KG_T(0x97e6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2d */
    KG_T(0x97ea) if (ZF) goto L_9804; /* jcc 0x9804 */
    KG_T(0x97ec) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2f */
    KG_T(0x97f0) if (ZF) goto L_9804; /* jcc 0x9804 */
    KG_T(0x97f2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7e */
    KG_T(0x97f6) if (ZF) goto L_9804; /* jcc 0x9804 */
    KG_T(0x97f8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2a */
    KG_T(0x97fc) if (ZF) goto L_9804; /* jcc 0x9804 */
    KG_T(0x97fe) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x21 */
    KG_T(0x9802) if (!ZF) goto L_987b; /* jcc 0x987b */
 L_9804:
    KG_T(0x9804) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x9807) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9809) t=(R[0]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7e */
    KG_T(0x980c) if (ZF) goto L_9866; /* jcc 0x9866 */
    KG_T(0x980e) if ((CF||ZF)) goto L_9813; /* jcc 0x9813 */
    KG_T(0x9810) goto L_98e2; /* jmp 0x98e2 */
 L_9813:
    KG_T(0x9813) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0x9815) if (ZF) goto L_9826; /* jcc 0x9826 */
    KG_T(0x9817) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x9 */
    KG_T(0x9819) if (ZF) goto L_9836; /* jcc 0x9836 */
    KG_T(0x981b) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x981d) if (ZF) goto L_9846; /* jcc 0x9846 */
    KG_T(0x981f) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x9821) if (ZF) goto L_9856; /* jcc 0x9856 */
    KG_T(0x9823) goto L_98e2; /* jmp 0x98e2 */
 L_9826:
    KG_T(0x9826) LSEG(0,RW(SB[3]+0x25beUL)); /* mov es, wds:[0x25be] */
    KG_T(0x982a) t=RW(SB[0]+0x22d6UL); PUSH16(t); /* push wes:[0x22d6] */
    KG_T(0x982f) t=RW(SB[0]+0x22d4UL); PUSH16(t); /* push wes:[0x22d4] */
    KG_T(0x9834) goto L_9874; /* jmp 0x9874 */
 L_9836:
    KG_T(0x9836) LSEG(0,RW(SB[3]+0x25beUL)); /* mov es, wds:[0x25be] */
    KG_T(0x983a) t=RW(SB[0]+0x22c6UL); PUSH16(t); /* push wes:[0x22c6] */
    KG_T(0x983f) t=RW(SB[0]+0x22c4UL); PUSH16(t); /* push wes:[0x22c4] */
    KG_T(0x9844) goto L_9874; /* jmp 0x9874 */
 L_9846:
    KG_T(0x9846) LSEG(0,RW(SB[3]+0x25beUL)); /* mov es, wds:[0x25be] */
    KG_T(0x984a) t=RW(SB[0]+0x22caUL); PUSH16(t); /* push wes:[0x22ca] */
    KG_T(0x984f) t=RW(SB[0]+0x22c8UL); PUSH16(t); /* push wes:[0x22c8] */
    KG_T(0x9854) goto L_9874; /* jmp 0x9874 */
 L_9856:
    KG_T(0x9856) LSEG(0,RW(SB[3]+0x25beUL)); /* mov es, wds:[0x25be] */
    KG_T(0x985a) t=RW(SB[0]+0x22d2UL); PUSH16(t); /* push wes:[0x22d2] */
    KG_T(0x985f) t=RW(SB[0]+0x22d0UL); PUSH16(t); /* push wes:[0x22d0] */
    KG_T(0x9864) goto L_9874; /* jmp 0x9874 */
 L_9866:
    KG_T(0x9866) LSEG(0,RW(SB[3]+0x25beUL)); /* mov es, wds:[0x25be] */
    KG_T(0x986a) t=RW(SB[0]+0x22ceUL); PUSH16(t); /* push wes:[0x22ce] */
    KG_T(0x986f) t=RW(SB[0]+0x22ccUL); PUSH16(t); /* push wes:[0x22cc] */
 L_9874:
    KG_T(0x9874) ; /* nop  */
    KG_T(0x9875) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9876) PUSH16(0x9879UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x9879:
    KG_T(0x9879) goto L_98e2; /* jmp 0x98e2 */
 L_987b:
    KG_T(0x987b) t=RB(SB[3]+0x547eUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x547e], 0x1 */
    KG_T(0x9880) if (ZF) goto L_98da; /* jcc 0x98da */
    KG_T(0x9882) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3a */
    KG_T(0x9886) if (!ZF) goto L_98a0; /* jcc 0x98a0 */
    KG_T(0x9888) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5703UL))&0xffUL); /* mov bl, bds:[0x5703] */
    KG_T(0x988c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x988e) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x9893) if (ZF) goto L_98a0; /* jcc 0x98a0 */
    KG_T(0x9895) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x9897) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9899) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x989e) if (!ZF) goto L_98be; /* jcc 0x98be */
 L_98a0:
    KG_T(0x98a0) t=RB(SB[3]+0x478cUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x478c], 0x0 */
    KG_T(0x98a5) if (!ZF) goto L_98b8; /* jcc 0x98b8 */
    KG_T(0x98a7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x98ab) if (ZF) goto L_98b8; /* jcc 0x98b8 */
    KG_T(0x98ad) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x98b1) if (ZF) goto L_98b8; /* jcc 0x98b8 */
    KG_T(0x98b3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x98b6) goto L_98c0; /* jmp 0x98c0 */
 L_98b8:
    KG_T(0x98b8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2d */
    KG_T(0x98bc) if (!ZF) goto L_98c7; /* jcc 0x98c7 */
 L_98be:
    KG_T(0x98be) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
 L_98c0:
    KG_T(0x98c0) ; /* nop  */
    KG_T(0x98c1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98c2) PUSH16(0x98c5UL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0x98c5:
    KG_T(0x98c5) goto L_98e2; /* jmp 0x98e2 */
 L_98c7:
    KG_T(0x98c7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xa8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xa8 */
    KG_T(0x98cb) if (ZF) goto L_98e2; /* jcc 0x98e2 */
    KG_T(0x98cd) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xadUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xad */
    KG_T(0x98d1) if (ZF) goto L_98e2; /* jcc 0x98e2 */
    KG_T(0x98d3) t=RB(SB[3]+0x547eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x547e], 0x0 */
    KG_T(0x98d8) if (!ZF) goto L_98e2; /* jcc 0x98e2 */
 L_98da:
    KG_T(0x98da) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x98dd) ; /* nop  */
    KG_T(0x98de) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98df) PUSH16(0x98e2UL); goto L_98ec; /* call 0x98ec */
  case 0x98e2: L_98e2:
    KG_T(0x98e2) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x98e4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x98e5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x98e7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x98e8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x98ec: L_98ec:
    KG_T(0x98ec) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x98ed) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x98ef) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x98f2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x98f3) t=RW(SB[3]+0x4aa4UL); v=RW(SB[3]+((0x4aa4UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4aa4] */
    KG_T(0x98f7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x98fa) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x98fd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x9901) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x9904) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9906) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7d */
    KG_T(0x9909) if (ZF) { IP=0x9969; return 1; } /* jcc 0x9969 */
    KG_T(0x990b) if ((!CF&&!ZF)) goto L_9941; /* jcc 0x9941 */
    KG_T(0x990d) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0x990f) if (ZF) { IP=0x994b; return 1; } /* jcc 0x994b */
    KG_T(0x9911) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x9913) if (ZF) { IP=0x9969; return 1; } /* jcc 0x9969 */
    KG_T(0x9915) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x9917) if (ZF) { IP=0x9980; return 1; } /* jcc 0x9980 */
    KG_T(0x9919) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x991b) if (SF!=OF) goto L_9941; /* jcc 0x9941 */
    KG_T(0x991d) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x991f) if ((ZF||(SF!=OF))) { IP=0x9969; return 1; } /* jcc 0x9969 */
    KG_T(0x9921) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x9923) if (ZF) { IP=0x9989; return 1; } /* jcc 0x9989 */
    KG_T(0x9925) t=(R[0]&0xffUL); v=0xeUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xe */
    KG_T(0x9927) if (SF!=OF) goto L_9941; /* jcc 0x9941 */
    KG_T(0x9929) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x992b) if ((ZF||(SF!=OF))) { IP=0x9989; return 1; } /* jcc 0x9989 */
    KG_T(0x992d) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x992f) if (ZF) { IP=0x994b; return 1; } /* jcc 0x994b */
    KG_T(0x9931) t=(R[0]&0xffUL); v=0x1cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1c */
    KG_T(0x9933) if (ZF) { IP=0x9969; return 1; } /* jcc 0x9969 */
    KG_T(0x9935) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x9937) if (ZF) { IP=0x9969; return 1; } /* jcc 0x9969 */
    KG_T(0x9939) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x993b) if (ZF) { IP=0x9980; return 1; } /* jcc 0x9980 */
    KG_T(0x993d) t=(R[0]&0xffUL); v=0x1bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1b */
    KG_T(0x993f) if (ZF) { IP=0x9969; return 1; } /* jcc 0x9969 */
  case 0x9941: L_9941:
    KG_T(0x9941) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x9944) ; /* nop  */
    KG_T(0x9945) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9946) PUSH16(0x9949UL); { IP=0xa528; return 1; } /* call 0xa528 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_71(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9949:
    KG_T(0x9949) goto L_99a0; /* jmp 0x99a0 */
  case 0x994b:
    KG_T(0x994b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x994e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x994f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9950) ; /* nop  */
    KG_T(0x9951) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9952) PUSH16(0x9955UL); { IP=0x7b2c; return 1; } /* call 0x7b2c */
  case 0x9955:
    KG_T(0x9955) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x9958) ; /* nop  */
    KG_T(0x9959) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x995a) PUSH16(0x995dUL); { IP=0xa528; return 1; } /* call 0xa528 */
  case 0x995d:
    KG_T(0x995d) R[0]=(R[0]&0xffff0000UL)|((0x2334UL)&0xffffUL); /* mov ax, 0x2334 */
 L_9960:
    KG_T(0x9960) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9961) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9962) ; /* nop  */
    KG_T(0x9963) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9964) PUSH16(0x9967UL); { IP=0x7b2c; return 1; } /* call 0x7b2c */
  case 0x9967:
    KG_T(0x9967) goto L_99a0; /* jmp 0x99a0 */
  case 0x9969:
    KG_T(0x9969) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x996c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x996d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x996e) ; /* nop  */
    KG_T(0x996f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9970) PUSH16(0x9973UL); { IP=0x7b2c; return 1; } /* call 0x7b2c */
  case 0x9973:
    KG_T(0x9973) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x9976) ; /* nop  */
    KG_T(0x9977) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9978) PUSH16(0x997bUL); { IP=0xa528; return 1; } /* call 0xa528 */
  case 0x997b:
    KG_T(0x997b) R[0]=(R[0]&0xffff0000UL)|((0x2336UL)&0xffffUL); /* mov ax, 0x2336 */
    KG_T(0x997e) goto L_9960; /* jmp 0x9960 */
  case 0x9980:
    KG_T(0x9980) t=RB(SB[3]+0x547eUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x547e], 0x1 */
    KG_T(0x9985) if (!ZF) goto L_99a0; /* jcc 0x99a0 */
    KG_T(0x9987) { IP=0x9941; return 1; } /* jmp 0x9941 */
  case 0x9989:
    KG_T(0x9989) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x998b) ; /* nop  */
    KG_T(0x998c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x998d) PUSH16(0x9990UL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0x9990:
    KG_T(0x9990) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x9993) ; /* nop  */
    KG_T(0x9994) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9995) PUSH16(0x9998UL); { IP=0xa528; return 1; } /* call 0xa528 */
  case 0x9998:
    KG_T(0x9998) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x999b) ; /* nop  */
    KG_T(0x999c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x999d) PUSH16(0x99a0UL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0x99a0: L_99a0:
    KG_T(0x99a0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x99a2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x99a3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x99a6:
    KG_T(0x99a6) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x99a8) ; /* nop  */
    KG_T(0x99a9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99aa) PUSH16(0x99adUL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x99ad:
    KG_T(0x99ad) t=RB(SB[3]+0x547eUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x547e], 0x1 */
    KG_T(0x99b2) if (!ZF) goto L_99cb; /* jcc 0x99cb */
    KG_T(0x99b4) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x99b6) ; /* nop  */
    KG_T(0x99b7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99b8) PUSH16(0x99bbUL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0x99bb:
    KG_T(0x99bb) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x99bd) ; /* nop  */
    KG_T(0x99be) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99bf) PUSH16(0x99c2UL); { IP=0xa528; return 1; } /* call 0xa528 */
  case 0x99c2:
    KG_T(0x99c2) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x99c4) ; /* nop  */
    KG_T(0x99c5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99c6) PUSH16(0x99c9UL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0x99c9:
    KG_T(0x99c9) goto L_99d5; /* jmp 0x99d5 */
 L_99cb:
    KG_T(0x99cb) R[0]=(R[0]&0xffff0000UL)|((0x2338UL)&0xffffUL); /* mov ax, 0x2338 */
    KG_T(0x99ce) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x99cf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x99d0) ; /* nop  */
    KG_T(0x99d1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99d2) PUSH16(0x99d5UL); { IP=0x7b2c; return 1; } /* call 0x7b2c */
  case 0x99d5: L_99d5:
    KG_T(0x99d5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x99d6:
    KG_T(0x99d6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x99d7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x99d9) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x99dc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x99dd) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x99de) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x99df) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x99e1) WB(SB[3]+0x478cUL,0x0UL); /* mov bds:[0x478c], 0x0 */
    KG_T(0x99e6) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x99e8) ; /* nop  */
    KG_T(0x99e9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99ea) PUSH16(0x99edUL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x99ed:
    KG_T(0x99ed) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x99f0) ; /* nop  */
    KG_T(0x99f1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99f2) PUSH16(0x99f5UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x99f5:
    KG_T(0x99f5) t=RB(SB[3]+0x547eUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x547e], 0x1 */
    KG_T(0x99fa) if (!ZF) goto L_9a0d; /* jcc 0x9a0d */
    KG_T(0x99fc) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0x99fe) ; /* nop  */
    KG_T(0x99ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a00) PUSH16(0x9a03UL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0x9a03:
    KG_T(0x9a03) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0x9a05) ; /* nop  */
    KG_T(0x9a06) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a07) PUSH16(0x9a0aUL); { IP=0xa528; return 1; } /* call 0xa528 */
  case 0x9a0a:
    KG_T(0x9a0a) goto L_9ad6; /* jmp 0x9ad6 */
 L_9a0d:
    KG_T(0x9a0d) t=(R[7]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2e */
    KG_T(0x9a10) if (ZF) goto L_9a28; /* jcc 0x9a28 */
    KG_T(0x9a12) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x9a15) t=(R[7]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x20 */
    KG_T(0x9a18) if (!ZF) goto L_9a2d; /* jcc 0x9a2d */
 L_9a1a:
    KG_T(0x9a1a) ; /* nop  */
    KG_T(0x9a1b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a1c) PUSH16(0x9a1fUL); { IP=0x9d5e; return 1; } /* call 0x9d5e */
  case 0x9a1f:
    KG_T(0x9a1f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9a21) if (ZF) goto L_9a2d; /* jcc 0x9a2d */
    KG_T(0x9a23) R[0]=(R[0]&0xffffff00UL)|((0x3eUL)&0xffUL); /* mov al, 0x3e */
    KG_T(0x9a25) goto L_9ad8; /* jmp 0x9ad8 */
 L_9a28:
    KG_T(0x9a28) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x9a2b) goto L_9a1a; /* jmp 0x9a1a */
 L_9a2d:
    KG_T(0x9a2d) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); CF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
 L_9a2f:
    KG_T(0x9a2f) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x9a30) ; /* nop  */
    KG_T(0x9a31) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a32) PUSH16(0x9a35UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x9a35:
    KG_T(0x9a35) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9a37) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x22 */
    KG_T(0x9a3a) if (ZF) goto L_9a2f; /* jcc 0x9a2f */
    KG_T(0x9a3c) t=(R[6]&0xffffUL); v=0xafUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0xaf */
    KG_T(0x9a40) if (ZF) goto L_9a2f; /* jcc 0x9a2f */
    KG_T(0x9a42) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x27 */
    KG_T(0x9a45) if (ZF) goto L_9a2f; /* jcc 0x9a2f */
    KG_T(0x9a47) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x7d */
    KG_T(0x9a4a) if (ZF) goto L_9a2f; /* jcc 0x9a2f */
    KG_T(0x9a4c) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x5d */
    KG_T(0x9a4f) if (ZF) goto L_9a2f; /* jcc 0x9a2f */
    KG_T(0x9a51) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x29 */
    KG_T(0x9a54) if (ZF) goto L_9a2f; /* jcc 0x9a2f */
    KG_T(0x9a56) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x9a59) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x9a5b) ; /* nop  */
    KG_T(0x9a5c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a5d) PUSH16(0x9a60UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x9a60:
    KG_T(0x9a60) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x9a63) ; /* nop  */
    KG_T(0x9a64) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a65) PUSH16(0x9a68UL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0x9a68:
    KG_T(0x9a68) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9a6a) if (!ZF) goto L_9ad6; /* jcc 0x9ad6 */
    KG_T(0x9a6c) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0xffff */
    KG_T(0x9a70) if (ZF) goto L_9a78; /* jcc 0x9a78 */
    KG_T(0x9a72) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x7f */
    KG_T(0x9a76) if (!ZF) goto L_9a7a; /* jcc 0x9a7a */
 L_9a78:
    KG_T(0x9a78) goto L_9ad6; /* jmp 0x9ad6 */
 L_9a7a:
    KG_T(0x9a7a) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0x9a7d) t=(R[7]&0xffffUL); v=0x23UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x23 */
    KG_T(0x9a80) if (ZF) goto L_9acd; /* jcc 0x9acd */
    KG_T(0x9a82) t=(R[7]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x24 */
    KG_T(0x9a85) if (ZF) goto L_9acd; /* jcc 0x9acd */
    KG_T(0x9a87) t=(R[7]&0xffffUL); v=0x25UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x25 */
    KG_T(0x9a8a) if (ZF) goto L_9acd; /* jcc 0x9acd */
    KG_T(0x9a8c) t=(R[7]&0xffffUL); v=0x26UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x26 */
    KG_T(0x9a8f) if (ZF) goto L_9acd; /* jcc 0x9acd */
    KG_T(0x9a91) t=(R[7]&0xffffUL); v=0x2aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2a */
    KG_T(0x9a94) if (ZF) goto L_9acd; /* jcc 0x9acd */
    KG_T(0x9a96) t=(R[7]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2b */
    KG_T(0x9a99) if (ZF) goto L_9acd; /* jcc 0x9acd */
    KG_T(0x9a9b) t=(R[7]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2f */
    KG_T(0x9a9e) if (ZF) goto L_9acd; /* jcc 0x9acd */
    KG_T(0x9aa0) t=(R[7]&0xffffUL); v=0x3cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x3c */
    KG_T(0x9aa3) if (ZF) goto L_9acd; /* jcc 0x9acd */
    KG_T(0x9aa5) t=(R[7]&0xffffUL); v=0x3dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x3d */
    KG_T(0x9aa8) if (ZF) goto L_9acd; /* jcc 0x9acd */
    KG_T(0x9aaa) t=(R[7]&0xffffUL); v=0x3eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x3e */
    KG_T(0x9aad) if (ZF) goto L_9acd; /* jcc 0x9acd */
    KG_T(0x9aaf) t=(R[7]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x40 */
    KG_T(0x9ab2) if (ZF) goto L_9acd; /* jcc 0x9acd */
    KG_T(0x9ab4) t=(R[7]&0xffffUL); v=0x5cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x5c */
    KG_T(0x9ab7) if (ZF) goto L_9acd; /* jcc 0x9acd */
    KG_T(0x9ab9) t=(R[7]&0xffffUL); v=0x5eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x5e */
    KG_T(0x9abc) if (ZF) goto L_9acd; /* jcc 0x9acd */
    KG_T(0x9abe) t=(R[7]&0xffffUL); v=0x5fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x5f */
    KG_T(0x9ac1) if (ZF) goto L_9acd; /* jcc 0x9acd */
    KG_T(0x9ac3) t=(R[7]&0xffffUL); v=0x7cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x7c */
    KG_T(0x9ac6) if (ZF) goto L_9acd; /* jcc 0x9acd */
    KG_T(0x9ac8) t=(R[7]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x7e */
    KG_T(0x9acb) if (!ZF) goto L_9add; /* jcc 0x9add */
 L_9acd:
    KG_T(0x9acd) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0x9acf) ; /* nop  */
    KG_T(0x9ad0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ad1) PUSH16(0x9ad4UL); { IP=0xa528; return 1; } /* call 0xa528 */
  case 0x9ad4:
    KG_T(0x9ad4) goto L_9add; /* jmp 0x9add */
 L_9ad6:
    KG_T(0x9ad6) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
 L_9ad8:
    KG_T(0x9ad8) ; /* nop  */
    KG_T(0x9ad9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ada) PUSH16(0x9addUL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0x9add: L_9add:
    KG_T(0x9add) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9adf) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9ae0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9ae1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9ae3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9ae4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9ae6:
    KG_T(0x9ae6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9ae7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9ae9) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x9aec) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9aed) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9aee) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9aef) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9af1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov si, wds:[0x4794] */
    KG_T(0x9af5) t=(R[6]&0xffffUL); v=RW(SB[3]+0x4aa4UL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x4aa4] */
    KG_T(0x9af9) t=RB(SB[3]+0x4aa8UL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4aa8], 0x4 */
    KG_T(0x9afe) if (ZF) goto L_9b07; /* jcc 0x9b07 */
    KG_T(0x9b00) t=RB(SB[3]+0x4aa8UL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4aa8], 0x5 */
    KG_T(0x9b05) if (!ZF) { IP=0x9b10; return 1; } /* jcc 0x9b10 */
 L_9b07:
    KG_T(0x9b07) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x1 */
    KG_T(0x9b0a) if (!ZF) { IP=0x9b10; return 1; } /* jcc 0x9b10 */
    KG_T(0x9b0c) R[0]=(R[0]&0xffffff00UL)|((0xfUL)&0xffUL); /* mov al, 0xf */
    KG_T(0x9b0e) { IP=0x9b12; return 1; } /* jmp 0x9b12 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

