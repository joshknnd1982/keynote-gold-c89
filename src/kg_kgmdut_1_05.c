/* Generated from the original Keynote Gold Multimedia machine code of KGMDUT.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMDUT code segment 1, chunks 60-71 */

int kg_c02c8_60(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x828d:
    KG_T(0x828d) t=RW(SB[3]+0x2304UL); PUSH16(t); /* push wds:[0x2304] */
    KG_T(0x8291) t=RW(SB[3]+0x2302UL); PUSH16(t); /* push wds:[0x2302] */
    KG_T(0x8295) ; /* nop  */
    KG_T(0x8296) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8297) PUSH16(0x829aUL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x829a:
    KG_T(0x829a) goto L_8348; /* jmp 0x8348 */
  case 0x829d:
    KG_T(0x829d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x829e) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x30 */
    KG_T(0x82a2) if (ZF) { IP=0x825f; return 1; } /* jcc 0x825f */
    KG_T(0x82a4) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x31 */
    KG_T(0x82a8) if (!ZF) goto L_82b6; /* jcc 0x82b6 */
    KG_T(0x82aa) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x82ae) if (ZF) goto L_82b6; /* jcc 0x82b6 */
    KG_T(0x82b0) t=(R[7]&0xffffUL); v=0x2440UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x2440 */
    KG_T(0x82b4) if (ZF) goto L_82cc; /* jcc 0x82cc */
 L_82b6:
    KG_T(0x82b6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x82b9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x82bb) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x82bd) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x82bf) t=RW(SB[3]+((R[3]+0x2244UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2244] */
    KG_T(0x82c3) t=RW(SB[3]+((R[3]+0x2242UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2242] */
    KG_T(0x82c7) ; /* nop  */
    KG_T(0x82c8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x82c9) PUSH16(0x82ccUL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x82cc: L_82cc:
    KG_T(0x82cc) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x82d0) { IP=0x825f; return 1; } /* jmp 0x825f */
  case 0x82d2:
    KG_T(0x82d2) R[0]=(R[0]&0xffff0000UL)|((0x96UL)&0xffffUL); /* mov ax, 0x96 */
    KG_T(0x82d5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x82d6) LSEG(0,RW(SB[3]+0x294cUL)); /* mov es, wds:[0x294c] */
    KG_T(0x82da) t=RW(SB[0]+((R[7]+0x2UL)&0xffffUL)); PUSH16(t); /* push wes:[di+0x2] */
    KG_T(0x82de) t=RW(SB[0]+((R[7])&0xffffUL)); PUSH16(t); /* push wes:[di] */
    KG_T(0x82e1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff62UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff62] */
    KG_T(0x82e5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x82e6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x82e7) ; /* nop  */
    KG_T(0x82e8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x82e9) PUSH16(0x82ecUL); { IP=0xc738; return 1; } /* call 0xc738 */
  case 0x82ec:
    KG_T(0x82ec) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x82ef) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0x82f3) if (!ZF) goto L_8335; /* jcc 0x8335 */
    KG_T(0x82f5) t=(R[7]&0xffffUL); v=0x2440UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2440 */
    KG_T(0x82f9) if ((CF||ZF)) goto L_8335; /* jcc 0x8335 */
    KG_T(0x82fb) t=(R[7]&0xffffUL); v=0x2448UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2448 */
    KG_T(0x82ff) if (!ZF) goto L_8315; /* jcc 0x8315 */
    KG_T(0x8301) R[0]=(R[0]&0xffff0000UL)|((0x96UL)&0xffffUL); /* mov ax, 0x96 */
    KG_T(0x8304) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8305) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0x8309) t=RW(SB[0]+0x2630UL); PUSH16(t); /* push wes:[0x2630] */
    KG_T(0x830e) t=RW(SB[0]+0x262eUL); PUSH16(t); /* push wes:[0x262e] */
    KG_T(0x8313) goto L_8327; /* jmp 0x8327 */
 L_8315:
    KG_T(0x8315) R[0]=(R[0]&0xffff0000UL)|((0x96UL)&0xffffUL); /* mov ax, 0x96 */
    KG_T(0x8318) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8319) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0x831d) t=RW(SB[0]+0x2634UL); PUSH16(t); /* push wes:[0x2634] */
    KG_T(0x8322) t=RW(SB[0]+0x2632UL); PUSH16(t); /* push wes:[0x2632] */
 L_8327:
    KG_T(0x8327) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff62UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff62] */
    KG_T(0x832b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x832c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x832d) ; /* nop  */
    KG_T(0x832e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x832f) PUSH16(0x8332UL); { IP=0xc700; return 1; } /* call 0xc700 */
  case 0x8332:
    KG_T(0x8332) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
 L_8335:
    KG_T(0x8335) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff62UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff62] */
    KG_T(0x8339) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x833a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x833b) ; /* nop  */
    KG_T(0x833c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x833d) PUSH16(0x8340UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x8340:
    KG_T(0x8340) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8342) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x8345) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
  case 0x8348: L_8348:
    KG_T(0x8348) t=(R[7]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, 0x4 */
    KG_T(0x834b) u=(RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* dec wss:[bp+0xfffa] */
    KG_T(0x834e) if (SF) goto L_8353; /* jcc 0x8353 */
    KG_T(0x8350) { IP=0x81d8; return 1; } /* jmp 0x81d8 */
  case 0x8353: L_8353:
    KG_T(0x8353) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8354) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8355) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8357) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8358) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x835c:
    KG_T(0x835c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x835d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x835f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x8362) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8363) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x8366) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8369) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x836c) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x1] */
    KG_T(0x8370) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x8373) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x30 */
    KG_T(0x8375) if (!ZF) goto L_8384; /* jcc 0x8384 */
    KG_T(0x8377) t=(R[1]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp cl, al */
    KG_T(0x8379) if (ZF) goto L_83f8; /* jcc 0x83f8 */
    KG_T(0x837b) R[0]=(R[0]&0xffffff00UL)|(((R[1]&0xffUL))&0xffUL); /* mov al, cl */
    KG_T(0x837d) ; /* nop  */
    KG_T(0x837e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x837f) PUSH16(0x8382UL); goto L_8400; /* call 0x8400 */
  case 0x8382:
    KG_T(0x8382) goto L_83f8; /* jmp 0x83f8 */
 L_8384:
    KG_T(0x8384) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x31 */
    KG_T(0x8388) if (!ZF) goto L_839d; /* jcc 0x839d */
    KG_T(0x838a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x838d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x838f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8391) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8393) t=RW(SB[3]+((R[3]+0x232aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x232a] */
    KG_T(0x8397) t=RW(SB[3]+((R[3]+0x2328UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2328] */
    KG_T(0x839b) goto L_83f3; /* jmp 0x83f3 */
 L_839d:
    KG_T(0x839d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x30 */
    KG_T(0x83a1) if (ZF) goto L_83e2; /* jcc 0x83e2 */
    KG_T(0x83a3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x31 */
    KG_T(0x83a7) if (!ZF) goto L_83b9; /* jcc 0x83b9 */
    KG_T(0x83a9) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0x83ad) t=RW(SB[0]+0x25e8UL); PUSH16(t); /* push wes:[0x25e8] */
    KG_T(0x83b2) t=RW(SB[0]+0x25e6UL); PUSH16(t); /* push wes:[0x25e6] */
    KG_T(0x83b7) goto L_83ca; /* jmp 0x83ca */
 L_83b9:
    KG_T(0x83b9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x83bc) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x83be) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x83c0) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x83c2) t=RW(SB[3]+((R[3]+0x2244UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2244] */
    KG_T(0x83c6) t=RW(SB[3]+((R[3]+0x2242UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2242] */
 L_83ca:
    KG_T(0x83ca) ; /* nop  */
    KG_T(0x83cb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x83cc) PUSH16(0x83cfUL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x83cf:
    KG_T(0x83cf) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0x83d3) t=RW(SB[0]+0x25d4UL); PUSH16(t); /* push wes:[0x25d4] */
    KG_T(0x83d8) t=RW(SB[0]+0x25d2UL); PUSH16(t); /* push wes:[0x25d2] */
    KG_T(0x83dd) ; /* nop  */
    KG_T(0x83de) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x83df) PUSH16(0x83e2UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x83e2: L_83e2:
    KG_T(0x83e2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x83e5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x83e7) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x83e9) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x83eb) t=RW(SB[3]+((R[3]+0x22b6UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x22b6] */
    KG_T(0x83ef) t=RW(SB[3]+((R[3]+0x22b4UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x22b4] */
 L_83f3:
    KG_T(0x83f3) ; /* nop  */
    KG_T(0x83f4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x83f5) PUSH16(0x83f8UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x83f8: L_83f8:
    KG_T(0x83f8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x83f9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x83fb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x83fc) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8400: L_8400:
    KG_T(0x8400) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8401) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8403) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8404) t=(R[0]&0xffUL); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x31 */
    KG_T(0x8406) if (!ZF) goto L_840d; /* jcc 0x840d */
    KG_T(0x8408) WB(SB[3]+0x5a3eUL,0x1UL); /* mov bds:[0x5a3e], 0x1 */
 L_840d:
    KG_T(0x840d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x8410) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8412) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8414) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8416) t=RW(SB[3]+((R[3]+0x2244UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2244] */
    KG_T(0x841a) t=RW(SB[3]+((R[3]+0x2242UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2242] */
    KG_T(0x841e) ; /* nop  */
    KG_T(0x841f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8420) PUSH16(0x8423UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x8423:
    KG_T(0x8423) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8425) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8426) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8428:
    KG_T(0x8428) R[0]=(R[0]&0xffffff00UL)|((0x9UL)&0xffUL); /* mov al, 0x9 */
    KG_T(0x842a) ; /* nop  */
    KG_T(0x842b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x842c) PUSH16(0x842fUL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x842f:
    KG_T(0x842f) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0x8433) t=RW(SB[0]+0x25f0UL); PUSH16(t); /* push wes:[0x25f0] */
    KG_T(0x8438) t=RW(SB[0]+0x25eeUL); PUSH16(t); /* push wes:[0x25ee] */
    KG_T(0x843d) ; /* nop  */
    KG_T(0x843e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x843f) PUSH16(0x8442UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x8442: L_8442:
    KG_T(0x8442) t=RW(SB[3]+0x4e38UL); v=RW(SB[3]+((0x4e38UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e38] */
    KG_T(0x8446) u=(RW(SB[3]+0x4e38UL)+1)&0xffffUL; WW(SB[3]+0x4e38UL,u); /* inc wds:[0x4e38] */
    KG_T(0x844a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x844d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x844f) ; /* nop  */
    KG_T(0x8450) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8451) PUSH16(0x8454UL); { IP=0x0b4c; return 1; } /* call 0xb4c */
  case 0x8454:
    KG_T(0x8454) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8456) if (ZF) goto L_8442; /* jcc 0x8442 */
    KG_T(0x8458) t=RW(SB[3]+0x4e3aUL); PUSH16(t); /* push wds:[0x4e3a] */
    KG_T(0x845c) t=RW(SB[3]+0x4e38UL); PUSH16(t); /* push wds:[0x4e38] */
    KG_T(0x8460) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x8463) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e38UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e38] */
    KG_T(0x8467) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8468) ; /* nop  */
    KG_T(0x8469) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x846a) PUSH16(0x846dUL); { IP=0x80b4; return 1; } /* call 0x80b4 */
  case 0x846d:
    KG_T(0x846d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x846e:
    KG_T(0x846e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x846f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8471) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x8474) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8475) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8476) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8478) R[0]=(R[0]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov al, 0xa */
    KG_T(0x847a) ; /* nop  */
    KG_T(0x847b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x847c) PUSH16(0x847fUL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x847f:
    KG_T(0x847f) t=(R[6]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x7 */
    KG_T(0x8482) if ((ZF||(SF!=OF))) { IP=0x8488; return 1; } /* jcc 0x8488 */
    KG_T(0x8484) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8486) { IP=0x848a; return 1; } /* jmp 0x848a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_61(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8488:
    KG_T(0x8488) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0x848a:
    KG_T(0x848a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x848d) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x8490) goto L_84ce; /* jmp 0x84ce */
 L_8492:
    KG_T(0x8492) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8495) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x8497) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8498) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x849b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x849d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x849f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x84a1) t=RW(SB[3]+((R[3]+0x2244UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2244] */
    KG_T(0x84a5) t=RW(SB[3]+((R[3]+0x2242UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2242] */
    KG_T(0x84a9) ; /* nop  */
    KG_T(0x84aa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84ab) PUSH16(0x84aeUL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x84ae:
    KG_T(0x84ae) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x84b2) if (ZF) goto L_84ce; /* jcc 0x84ce */
    KG_T(0x84b4) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x84b6) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x84b9) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x84ba) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x84ba; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x84bc) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x84be) if (!ZF) goto L_84ce; /* jcc 0x84ce */
    KG_T(0x84c0) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x84c2) if (ZF) goto L_84ce; /* jcc 0x84ce */
    KG_T(0x84c4) R[0]=(R[0]&0xffff0000UL)|((0x1b1aUL)&0xffffUL); /* mov ax, 0x1b1a */
    KG_T(0x84c7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x84c8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x84c9) ; /* nop  */
    KG_T(0x84ca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84cb) PUSH16(0x84ceUL); { IP=0x7806; return 1; } /* call 0x7806 */
  case 0x84ce: L_84ce:
    KG_T(0x84ce) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x84d0) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x84d1) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x84d3) if (!ZF) goto L_8492; /* jcc 0x8492 */
    KG_T(0x84d5) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x84d7) goto L_84da; /* jmp 0x84da */
 L_84d9:
    KG_T(0x84d9) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_84da:
    KG_T(0x84da) ; /* nop  */
    KG_T(0x84db) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84dc) PUSH16(0x84dfUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x84df:
    KG_T(0x84df) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x84e1) t=(R[7]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x20 */
    KG_T(0x84e4) if (ZF) goto L_84d9; /* jcc 0x84d9 */
    KG_T(0x84e6) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x84e8) if (ZF) goto L_84fb; /* jcc 0x84fb */
    KG_T(0x84ea) u=(RB(SB[3]+((R[7]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[di+0x27c7], 0x4 */
    KG_T(0x84ef) if (ZF) goto L_84fb; /* jcc 0x84fb */
    KG_T(0x84f1) R[0]=(R[0]&0xffff0000UL)|((0x1b1cUL)&0xffffUL); /* mov ax, 0x1b1c */
    KG_T(0x84f4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x84f5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x84f6) ; /* nop  */
    KG_T(0x84f7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84f8) PUSH16(0x84fbUL); { IP=0x7806; return 1; } /* call 0x7806 */
  case 0x84fb: L_84fb:
    KG_T(0x84fb) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x84fe) ; /* nop  */
    KG_T(0x84ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8500) PUSH16(0x8503UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x8503:
    KG_T(0x8503) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8504) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8505) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8507) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8508) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x850c:
    KG_T(0x850c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x850d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x850f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x8512) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8513) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8514) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x8519) t=RB(SB[3]+0x4e3cUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e3c], 0x2 */
    KG_T(0x851e) if (ZF) goto L_852c; /* jcc 0x852c */
    KG_T(0x8520) t=RB(SB[3]+0x4e3cUL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e3c], 0xd */
    KG_T(0x8525) if (ZF) goto L_852c; /* jcc 0x852c */
    KG_T(0x8527) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e3cUL))&0xffUL); /* mov al, bds:[0x4e3c] */
    KG_T(0x852a) goto L_852f; /* jmp 0x852f */
 L_852c:
    KG_T(0x852c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e14UL))&0xffUL); /* mov al, bds:[0x4e14] */
 L_852f:
    KG_T(0x852f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x8532) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x1 */
    KG_T(0x8534) if (ZF) goto L_8542; /* jcc 0x8542 */
    KG_T(0x8536) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x6 */
    KG_T(0x8538) if (ZF) goto L_8542; /* jcc 0x8542 */
    KG_T(0x853a) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x9 */
    KG_T(0x853c) if (ZF) goto L_8542; /* jcc 0x8542 */
    KG_T(0x853e) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xa */
    KG_T(0x8540) if (!ZF) goto L_85a9; /* jcc 0x85a9 */
 L_8542:
    KG_T(0x8542) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
    KG_T(0x8547) ; /* nop  */
    KG_T(0x8548) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8549) PUSH16(0x854cUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x854c:
    KG_T(0x854c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x854e) ; /* nop  */
    KG_T(0x854f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8550) PUSH16(0x8553UL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0x8553:
    KG_T(0x8553) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8555) if (ZF) goto L_8573; /* jcc 0x8573 */
    KG_T(0x8557) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
 L_855a:
    KG_T(0x855a) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0xffff */
    KG_T(0x855d) if (ZF) goto L_8570; /* jcc 0x8570 */
    KG_T(0x855f) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8560) ; /* nop  */
    KG_T(0x8561) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8562) PUSH16(0x8565UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x8565:
    KG_T(0x8565) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8567) ; /* nop  */
    KG_T(0x8568) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8569) PUSH16(0x856cUL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0x856c:
    KG_T(0x856c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x856e) if (!ZF) goto L_855a; /* jcc 0x855a */
 L_8570:
    KG_T(0x8570) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffe], di */
 L_8573:
    KG_T(0x8573) t=(R[6]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2d */
    KG_T(0x8576) if (ZF) goto L_857d; /* jcc 0x857d */
    KG_T(0x8578) t=(R[6]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2b */
    KG_T(0x857b) if (!ZF) goto L_8587; /* jcc 0x8587 */
 L_857d:
    KG_T(0x857d) ; /* nop  */
    KG_T(0x857e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x857f) PUSH16(0x8582UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x8582:
    KG_T(0x8582) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8584) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
 L_8587:
    KG_T(0x8587) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0x858a) if (!ZF) goto L_8596; /* jcc 0x8596 */
    KG_T(0x858c) ; /* nop  */
    KG_T(0x858d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x858e) PUSH16(0x8591UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x8591:
    KG_T(0x8591) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8593) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
 L_8596:
    KG_T(0x8596) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8599) ; /* nop  */
    KG_T(0x859a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x859b) PUSH16(0x859eUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x859e:
    KG_T(0x859e) u=(RB(SB[3]+((R[6]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[si+0x27c7], 0x4 */
    KG_T(0x85a3) if (ZF) goto L_85a9; /* jcc 0x85a9 */
    KG_T(0x85a5) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x85a7) goto L_85ab; /* jmp 0x85ab */
 L_85a9:
    KG_T(0x85a9) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_85ab:
    KG_T(0x85ab) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x85ac) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x85ad) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x85af) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x85b0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x85b2:
    KG_T(0x85b2) t=RW(SB[3]+0x4e38UL); v=RW(SB[3]+((0x4e38UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e38] */
    KG_T(0x85b6) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x45UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x45 */
    KG_T(0x85ba) if (!ZF) goto L_85cc; /* jcc 0x85cc */
    KG_T(0x85bc) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0x85c0) t=RW(SB[0]+0x2638UL); PUSH16(t); /* push wes:[0x2638] */
    KG_T(0x85c5) t=RW(SB[0]+0x2636UL); PUSH16(t); /* push wes:[0x2636] */
    KG_T(0x85ca) goto L_85e0; /* jmp 0x85e0 */
 L_85cc:
    KG_T(0x85cc) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x5eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x5e */
    KG_T(0x85d0) if (!ZF) goto L_85e5; /* jcc 0x85e5 */
    KG_T(0x85d2) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0x85d6) t=RW(SB[0]+0x2608UL); PUSH16(t); /* push wes:[0x2608] */
    KG_T(0x85db) t=RW(SB[0]+0x2606UL); PUSH16(t); /* push wes:[0x2606] */
 L_85e0:
    KG_T(0x85e0) ; /* nop  */
    KG_T(0x85e1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x85e2) PUSH16(0x85e5UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x85e5: L_85e5:
    KG_T(0x85e5) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x85e8) ; /* nop  */
    KG_T(0x85e9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x85ea) PUSH16(0x85edUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x85ed:
    KG_T(0x85ed) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x85ef) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x85f0:
    KG_T(0x85f0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x85f1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x85f3) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x85f6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x85f7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x85f8) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x85fb) ; /* nop  */
    KG_T(0x85fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x85fd) PUSH16(0x8600UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x8600:
    KG_T(0x8600) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0x8604) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x8607) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8609) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x860e) if (!ZF) goto L_8628; /* jcc 0x8628 */
 L_8610:
    KG_T(0x8610) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8613) ; /* nop  */
    KG_T(0x8614) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8615) PUSH16(0x8618UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x8618:
    KG_T(0x8618) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0x861c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x861f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8621) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x8626) if (ZF) goto L_8610; /* jcc 0x8610 */
 L_8628:
    KG_T(0x8628) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov ax, wds:[0x4e38] */
    KG_T(0x862b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e3aUL))&0xffffUL); /* mov dx, wds:[0x4e3a] */
    KG_T(0x862f) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8631) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_8634:
    KG_T(0x8634) t=RW(SB[3]+0x4b34UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b34], di */
    KG_T(0x8638) if (CF) goto L_864e; /* jcc 0x864e */
    KG_T(0x863a) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x863d) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x863f) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8640) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8643) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8645) ; /* nop  */
    KG_T(0x8646) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8647) PUSH16(0x864aUL); { IP=0x7976; return 1; } /* call 0x7976 */
  case 0x864a:
    KG_T(0x864a) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x864c) if (!ZF) goto L_8634; /* jcc 0x8634 */
 L_864e:
    KG_T(0x864e) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x864f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8652) t=(R[7]&0xffffUL); v=RW(SB[3]+0x4b34UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wds:[0x4b34] */
    KG_T(0x8656) if (!ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x8658) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b36UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4b36] */
    KG_T(0x865c) if (!ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x865e) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x8660) ; /* nop  */
    KG_T(0x8661) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8662) PUSH16(0x8665UL); { IP=0xa46e; return 1; } /* call 0xa46e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_62(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8665:
    KG_T(0x8665) WB(SB[3]+0x5a3eUL,0x0UL); /* mov bds:[0x5a3e], 0x0 */
    KG_T(0x866a) t=RW(SB[3]+0x4e3aUL); PUSH16(t); /* push wds:[0x4e3a] */
    KG_T(0x866e) t=RW(SB[3]+0x4e38UL); PUSH16(t); /* push wds:[0x4e38] */
    KG_T(0x8672) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x8675) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e38UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e38] */
    KG_T(0x8679) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x867a) ; /* nop  */
    KG_T(0x867b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x867c) PUSH16(0x867fUL); { IP=0x80b4; return 1; } /* call 0x80b4 */
  case 0x867f:
    KG_T(0x867f) t=RB(SB[3]+0x4bbeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bbe], 0x0 */
    KG_T(0x8684) if (ZF) goto L_868b; /* jcc 0x868b */
    KG_T(0x8686) ; /* nop  */
    KG_T(0x8687) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8688) PUSH16(0x868bUL); { IP=0x8b14; return 1; } /* call 0x8b14 */
  case 0x868b: L_868b:
    KG_T(0x868b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x868d) goto L_871e; /* jmp 0x871e */
  case 0x8690:
    KG_T(0x8690) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x8692) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x8695) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8697) ; /* nop  */
    KG_T(0x8698) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8699) PUSH16(0x869cUL); { IP=0x0b4c; return 1; } /* call 0xb4c */
  case 0x869c:
    KG_T(0x869c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x869e) if (ZF) goto L_871c; /* jcc 0x871c */
    KG_T(0x86a0) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x86a3) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0x86a6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x86a8) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffa], cx */
 L_86ab:
    KG_T(0x86ab) t=RW(SB[3]+0x4b34UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b34], si */
    KG_T(0x86af) if (CF) goto L_86c5; /* jcc 0x86c5 */
    KG_T(0x86b1) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x86b4) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x86b6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x86b7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x86ba) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x86bc) ; /* nop  */
    KG_T(0x86bd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86be) PUSH16(0x86c1UL); { IP=0x7976; return 1; } /* call 0x7976 */
  case 0x86c1:
    KG_T(0x86c1) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x86c3) if (!ZF) goto L_86ab; /* jcc 0x86ab */
 L_86c5:
    KG_T(0x86c5) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffff] */
    KG_T(0x86c8) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
    KG_T(0x86cb) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b34UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4b34] */
    KG_T(0x86cf) if (!ZF) goto L_871c; /* jcc 0x871c */
    KG_T(0x86d1) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4b36UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, wds:[0x4b36] */
    KG_T(0x86d5) if (!ZF) goto L_871c; /* jcc 0x871c */
    KG_T(0x86d7) WB(SB[3]+0x5a3eUL,0x0UL); /* mov bds:[0x5a3e], 0x0 */
    KG_T(0x86dc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x86df) t=(R[7]&0xffffUL); v=RW(SB[3]+0x4e38UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wds:[0x4e38] */
    KG_T(0x86e3) if (!ZF) goto L_86eb; /* jcc 0x86eb */
    KG_T(0x86e5) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e3aUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4e3a] */
    KG_T(0x86e9) if (ZF) goto L_8705; /* jcc 0x8705 */
 L_86eb:
    KG_T(0x86eb) t=RW(SB[3]+0x4e3aUL); PUSH16(t); /* push wds:[0x4e3a] */
    KG_T(0x86ef) t=RW(SB[3]+0x4e38UL); PUSH16(t); /* push wds:[0x4e38] */
    KG_T(0x86f3) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x86f5) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e38UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e38] */
    KG_T(0x86f9) ; /* nop  */
    KG_T(0x86fa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86fb) PUSH16(0x86feUL); { IP=0x80b4; return 1; } /* call 0x80b4 */
  case 0x86fe:
    KG_T(0x86fe) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x8700) ; /* nop  */
    KG_T(0x8701) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8702) PUSH16(0x8705UL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x8705: L_8705:
    KG_T(0x8705) t=RB(SB[3]+0x4bbeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bbe], 0x0 */
    KG_T(0x870a) if (ZF) goto L_8714; /* jcc 0x8714 */
    KG_T(0x870c) ; /* nop  */
    KG_T(0x870d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x870e) PUSH16(0x8711UL); { IP=0x8b72; return 1; } /* call 0x8b72 */
  case 0x8711:
    KG_T(0x8711) goto L_868b; /* jmp 0x868b */
 L_8714:
    KG_T(0x8714) ; /* nop  */
    KG_T(0x8715) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8716) PUSH16(0x8719UL); { IP=0x8428; return 1; } /* call 0x8428 */
  case 0x8719:
    KG_T(0x8719) goto L_868b; /* jmp 0x868b */
 L_871c:
    KG_T(0x871c) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_871e:
    KG_T(0x871e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x871f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8720) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8722) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8723) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8726:
    KG_T(0x8726) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8727) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8729) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x872c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x872d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x872e) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x8730) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x8734) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov ax, wds:[0x4e38] */
    KG_T(0x8737) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e3aUL))&0xffffUL); /* mov dx, wds:[0x4e3a] */
    KG_T(0x873b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x873d) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_8740:
    KG_T(0x8740) t=RW(SB[3]+0x4b34UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b34], si */
    KG_T(0x8744) if (CF) goto L_87af; /* jcc 0x87af */
    KG_T(0x8746) if (CF) goto L_8763; /* jcc 0x8763 */
 L_8748:
    KG_T(0x8748) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x874b) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x874d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x874e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8751) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8753) ; /* nop  */
    KG_T(0x8754) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8755) PUSH16(0x8758UL); { IP=0x7976; return 1; } /* call 0x7976 */
  case 0x8758:
    KG_T(0x8758) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x875a) if (ZF) goto L_8763; /* jcc 0x8763 */
    KG_T(0x875c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x875d) t=RW(SB[3]+0x4b34UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b34], si */
    KG_T(0x8761) if (!CF) goto L_8748; /* jcc 0x8748 */
 L_8763:
    KG_T(0x8763) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x8767) if (ZF) goto L_8772; /* jcc 0x8772 */
    KG_T(0x8769) t=(R[7]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x3 */
    KG_T(0x876c) if ((!ZF&&(SF==OF))) goto L_8772; /* jcc 0x8772 */
    KG_T(0x876e) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x8770) if ((!ZF&&(SF==OF))) goto L_877a; /* jcc 0x877a */
 L_8772:
    KG_T(0x8772) t=(R[7]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x3 */
    KG_T(0x8775) if (ZF) goto L_877a; /* jcc 0x877a */
    KG_T(0x8777) { IP=0x886b; return 1; } /* jmp 0x886b */
 L_877a:
    KG_T(0x877a) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x877c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x8780) t=RW(SB[3]+0x4b34UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b34], si */
    KG_T(0x8784) if (CF) goto L_87af; /* jcc 0x87af */
    KG_T(0x8786) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x8789) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x878c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x878e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8791) ; /* nop  */
    KG_T(0x8792) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8793) PUSH16(0x8796UL); { IP=0x0b4c; return 1; } /* call 0xb4c */
  case 0x8796:
    KG_T(0x8796) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8798) if (!ZF) goto L_87af; /* jcc 0x87af */
    KG_T(0x879a) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x879d) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x87a0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x87a3) ; /* nop  */
    KG_T(0x87a4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87a5) PUSH16(0x87a8UL); { IP=0x0bc2; return 1; } /* call 0xbc2 */
  case 0x87a8:
    KG_T(0x87a8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x87aa) if (!ZF) goto L_8740; /* jcc 0x8740 */
    KG_T(0x87ac) { IP=0x886d; return 1; } /* jmp 0x886d */
 L_87af:
    KG_T(0x87af) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x87b0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x87b3) t=(R[6]&0xffffUL); v=RW(SB[3]+0x4b34UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, wds:[0x4b34] */
    KG_T(0x87b7) if (!ZF) goto L_87f0; /* jcc 0x87f0 */
    KG_T(0x87b9) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b36UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4b36] */
    KG_T(0x87bd) if (!ZF) goto L_87f0; /* jcc 0x87f0 */
    KG_T(0x87bf) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x87c1) ; /* nop  */
    KG_T(0x87c2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87c3) PUSH16(0x87c6UL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x87c6:
    KG_T(0x87c6) WB(SB[3]+0x5a3eUL,0x0UL); /* mov bds:[0x5a3e], 0x0 */
    KG_T(0x87cb) t=RW(SB[3]+0x4e3aUL); PUSH16(t); /* push wds:[0x4e3a] */
    KG_T(0x87cf) t=RW(SB[3]+0x4e38UL); PUSH16(t); /* push wds:[0x4e38] */
    KG_T(0x87d3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x87d6) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e38UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e38] */
    KG_T(0x87da) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x87db) ; /* nop  */
    KG_T(0x87dc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87dd) PUSH16(0x87e0UL); { IP=0x8008; return 1; } /* call 0x8008 */
  case 0x87e0:
    KG_T(0x87e0) t=RB(SB[3]+0x4bbeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bbe], 0x0 */
    KG_T(0x87e5) if (ZF) goto L_87ec; /* jcc 0x87ec */
    KG_T(0x87e7) ; /* nop  */
    KG_T(0x87e8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87e9) PUSH16(0x87ecUL); { IP=0x8b14; return 1; } /* call 0x8b14 */
  case 0x87ec: L_87ec:
    KG_T(0x87ec) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x87ee) { IP=0x886d; return 1; } /* jmp 0x886d */
 L_87f0:
    KG_T(0x87f0) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x87f2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x87f5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x87f7) ; /* nop  */
    KG_T(0x87f8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87f9) PUSH16(0x87fcUL); { IP=0x0b4c; return 1; } /* call 0xb4c */
  case 0x87fc:
    KG_T(0x87fc) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x87fe) if (ZF) { IP=0x886b; return 1; } /* jcc 0x886b */
    KG_T(0x8800) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x8803) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffc] */
    KG_T(0x8806) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8808) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff8], cx */
 L_880b:
    KG_T(0x880b) t=RW(SB[3]+0x4b34UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b34], di */
    KG_T(0x880f) if (CF) goto L_8825; /* jcc 0x8825 */
    KG_T(0x8811) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8814) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x8816) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8817) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x881a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x881c) ; /* nop  */
    KG_T(0x881d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x881e) PUSH16(0x8821UL); { IP=0x7976; return 1; } /* call 0x7976 */
  case 0x8821:
    KG_T(0x8821) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8823) if (!ZF) goto L_880b; /* jcc 0x880b */
 L_8825:
    KG_T(0x8825) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x8828) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0x882b) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b34UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4b34] */
    KG_T(0x882f) if (!ZF) { IP=0x886b; return 1; } /* jcc 0x886b */
    KG_T(0x8831) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4b36UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, wds:[0x4b36] */
    KG_T(0x8835) if (!ZF) { IP=0x886b; return 1; } /* jcc 0x886b */
    KG_T(0x8837) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x8839) ; /* nop  */
    KG_T(0x883a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x883b) PUSH16(0x883eUL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x883e:
    KG_T(0x883e) WB(SB[3]+0x5a3eUL,0x0UL); /* mov bds:[0x5a3e], 0x0 */
    KG_T(0x8843) t=RW(SB[3]+0x4e3aUL); PUSH16(t); /* push wds:[0x4e3a] */
    KG_T(0x8847) t=RW(SB[3]+0x4e38UL); PUSH16(t); /* push wds:[0x4e38] */
    KG_T(0x884b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x884d) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e38UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e38] */
    KG_T(0x8851) ; /* nop  */
    KG_T(0x8852) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8853) PUSH16(0x8856UL); { IP=0x8008; return 1; } /* call 0x8008 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_63(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8856:
    KG_T(0x8856) t=RB(SB[3]+0x4bbeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bbe], 0x0 */
    KG_T(0x885b) if (ZF) goto L_8864; /* jcc 0x8864 */
    KG_T(0x885d) ; /* nop  */
    KG_T(0x885e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x885f) PUSH16(0x8862UL); { IP=0x8b72; return 1; } /* call 0x8b72 */
  case 0x8862:
    KG_T(0x8862) { IP=0x87ec; return 1; } /* jmp 0x87ec */
 L_8864:
    KG_T(0x8864) ; /* nop  */
    KG_T(0x8865) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8866) PUSH16(0x8869UL); { IP=0x8428; return 1; } /* call 0x8428 */
  case 0x8869:
    KG_T(0x8869) { IP=0x87ec; return 1; } /* jmp 0x87ec */
  case 0x886b:
    KG_T(0x886b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0x886d:
    KG_T(0x886d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x886e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x886f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8871) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8872) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8874:
    KG_T(0x8874) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8876) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8878:
    KG_T(0x8878) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x887a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x887c:
    KG_T(0x887c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x887d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x887f) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x8882) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8883) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8884) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov ax, wds:[0x4e38] */
    KG_T(0x8887) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e3aUL))&0xffffUL); /* mov dx, wds:[0x4e3a] */
    KG_T(0x888b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x888d) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0x8890) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x8894) t=RB(SB[3]+0x4b2dUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b2d], 0x1 */
    KG_T(0x8899) if (!ZF) goto L_88a0; /* jcc 0x88a0 */
 L_889b:
    KG_T(0x889b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x889d) goto L_8966; /* jmp 0x8966 */
 L_88a0:
    KG_T(0x88a0) t=RW(SB[3]+0x4b34UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x4b34], si */
    KG_T(0x88a4) if ((!CF&&!ZF)) goto L_88a9; /* jcc 0x88a9 */
    KG_T(0x88a6) goto L_8946; /* jmp 0x8946 */
 L_88a9:
    KG_T(0x88a9) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x88ac) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x88ae) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0x88b1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x88b4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x88b6) ; /* nop  */
    KG_T(0x88b7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88b8) PUSH16(0x88bbUL); { IP=0x74b4; return 1; } /* call 0x74b4 */
  case 0x88bb:
    KG_T(0x88bb) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x88bd) if (!ZF) goto L_88c2; /* jcc 0x88c2 */
    KG_T(0x88bf) goto L_8946; /* jmp 0x8946 */
 L_88c2:
    KG_T(0x88c2) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x88c3) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x88c6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x88c9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x88cb) ; /* nop  */
    KG_T(0x88cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88cd) PUSH16(0x88d0UL); { IP=0x74b4; return 1; } /* call 0x74b4 */
  case 0x88d0:
    KG_T(0x88d0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x88d2) if (!ZF) goto L_88c2; /* jcc 0x88c2 */
    KG_T(0x88d4) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x4UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x4] */
    KG_T(0x88d7) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0x88d9) if (CF) goto L_894f; /* jcc 0x894f */
    KG_T(0x88db) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x88df) if (ZF) goto L_88fd; /* jcc 0x88fd */
    KG_T(0x88e1) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x88e4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x88e7) ; /* nop  */
    KG_T(0x88e8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88e9) PUSH16(0x88ecUL); { IP=0x0bc2; return 1; } /* call 0xbc2 */
  case 0x88ec:
    KG_T(0x88ec) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x88ee) if (ZF) goto L_889b; /* jcc 0x889b */
    KG_T(0x88f0) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x88f3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x88f6) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x88f9) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_88fd:
    KG_T(0x88fd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x8900) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8901) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8902) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8904) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x8906) ; /* nop  */
    KG_T(0x8907) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8908) PUSH16(0x890bUL); { IP=0x80b4; return 1; } /* call 0x80b4 */
  case 0x890b:
    KG_T(0x890b) t=RB(SB[3]+0x4bbeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bbe], 0x0 */
    KG_T(0x8910) if (ZF) goto L_891f; /* jcc 0x891f */
    KG_T(0x8912) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a3eUL))&0xffUL); /* mov al, bds:[0x5a3e] */
    KG_T(0x8915) ; /* nop  */
    KG_T(0x8916) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8917) PUSH16(0x891aUL); { IP=0x8e76; return 1; } /* call 0x8e76 */
  case 0x891a:
    KG_T(0x891a) WB(SB[3]+0x4bbeUL,0x0UL); /* mov bds:[0x4bbe], 0x0 */
 L_891f:
    KG_T(0x891f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x8922) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8925) t=RB(SB[0]+((R[6])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], al */
    KG_T(0x8928) if (!ZF) goto L_8946; /* jcc 0x8946 */
    KG_T(0x892a) t=RW(SB[3]+0x4b34UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b34], si */
    KG_T(0x892e) if (CF) goto L_8946; /* jcc 0x8946 */
    KG_T(0x8930) R[0]=(R[0]&0xffff0000UL)|((0x1b1eUL)&0xffffUL); /* mov ax, 0x1b1e */
    KG_T(0x8933) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8934) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8935) ; /* nop  */
    KG_T(0x8936) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8937) PUSH16(0x893aUL); { IP=0x7806; return 1; } /* call 0x7806 */
  case 0x893a:
    KG_T(0x893a) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x893b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x893d) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b34UL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wds:[0x4b34] */
    KG_T(0x8941) if (!CF) goto L_8946; /* jcc 0x8946 */
    KG_T(0x8943) goto L_88a9; /* jmp 0x88a9 */
 L_8946:
    KG_T(0x8946) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x894a) if (ZF) goto L_8959; /* jcc 0x8959 */
    KG_T(0x894c) goto L_889b; /* jmp 0x889b */
 L_894f:
    KG_T(0x894f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x8952) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x8954) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x8957) goto L_8946; /* jmp 0x8946 */
 L_8959:
    KG_T(0x8959) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x895c) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x895e) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x895f) ; /* nop  */
    KG_T(0x8960) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8961) PUSH16(0x8964UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x8964:
    KG_T(0x8964) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_8966:
    KG_T(0x8966) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8967) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8968) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x896a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x896b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x896e:
    KG_T(0x896e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x896f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8971) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x8974) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8975) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov ax, wds:[0x4e38] */
    KG_T(0x8978) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e3aUL))&0xffffUL); /* mov dx, wds:[0x4e3a] */
    KG_T(0x897c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x897e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8981) R[0]=(R[0]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov al, 0xa */
    KG_T(0x8983) ; /* nop  */
    KG_T(0x8984) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8985) PUSH16(0x8988UL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x8988:
    KG_T(0x8988) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x898b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x898e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8990) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x8995) if (!ZF) goto L_89af; /* jcc 0x89af */
    KG_T(0x8997) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8999) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x899a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x899d) ; /* nop  */
    KG_T(0x899e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x899f) PUSH16(0x89a2UL); { IP=0xa19e; return 1; } /* call 0xa19e */
  case 0x89a2:
    KG_T(0x89a2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x89a5) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x89a7) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x89a8) ; /* nop  */
    KG_T(0x89a9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89aa) PUSH16(0x89adUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x89ad:
    KG_T(0x89ad) goto L_89e4; /* jmp 0x89e4 */
 L_89af:
    KG_T(0x89af) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x89b2) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x89b4) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x89b5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x89b8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x89ba) ; /* nop  */
    KG_T(0x89bb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89bc) PUSH16(0x89bfUL); { IP=0x7976; return 1; } /* call 0x7976 */
  case 0x89bf:
    KG_T(0x89bf) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x89c1) if (!ZF) goto L_89af; /* jcc 0x89af */
    KG_T(0x89c3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x89c6) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x89c8) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x89c9) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x89ca) ; /* nop  */
    KG_T(0x89cb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89cc) PUSH16(0x89cfUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x89cf:
    KG_T(0x89cf) t=RW(SB[3]+0x4e3aUL); PUSH16(t); /* push wds:[0x4e3a] */
    KG_T(0x89d3) t=RW(SB[3]+0x4e38UL); PUSH16(t); /* push wds:[0x4e38] */
    KG_T(0x89d7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x89da) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e38UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e38] */
    KG_T(0x89de) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x89df) ; /* nop  */
    KG_T(0x89e0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89e1) PUSH16(0x89e4UL); { IP=0x80b4; return 1; } /* call 0x80b4 */
  case 0x89e4: L_89e4:
    KG_T(0x89e4) t=RB(SB[3]+0x4bbeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bbe], 0x0 */
    KG_T(0x89e9) if (ZF) goto L_89f8; /* jcc 0x89f8 */
    KG_T(0x89eb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a3eUL))&0xffUL); /* mov al, bds:[0x5a3e] */
    KG_T(0x89ee) ; /* nop  */
    KG_T(0x89ef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89f0) PUSH16(0x89f3UL); { IP=0x8e76; return 1; } /* call 0x8e76 */
  case 0x89f3:
    KG_T(0x89f3) WB(SB[3]+0x4bbeUL,0x0UL); /* mov bds:[0x4bbe], 0x0 */
 L_89f8:
    KG_T(0x89f8) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x89fa) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x89fb) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x89fd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x89fe) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8a00:
    KG_T(0x8a00) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8a01) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8a03) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x8a06) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8a07) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8a08) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8a0a) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8a0d) ; /* nop  */
    KG_T(0x8a0e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a0f) PUSH16(0x8a12UL); { IP=0x7026; return 1; } /* call 0x7026 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_64(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8a12:
    KG_T(0x8a12) ; /* nop  */
    KG_T(0x8a13) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a14) PUSH16(0x8a17UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x8a17:
    KG_T(0x8a17) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x8a1a) ; /* nop  */
    KG_T(0x8a1b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a1c) PUSH16(0x8a1fUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x8a1f:
    KG_T(0x8a1f) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x8a22) t=RB(SB[3]+0x4e69UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e69], 0x0 */
    KG_T(0x8a27) if (ZF) goto L_8a72; /* jcc 0x8a72 */
    KG_T(0x8a29) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x8a2b) ; /* nop  */
    KG_T(0x8a2c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a2d) PUSH16(0x8a30UL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x8a30:
    KG_T(0x8a30) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x8a33) ; /* nop  */
    KG_T(0x8a34) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a35) PUSH16(0x8a38UL); { IP=0xa19e; return 1; } /* call 0xa19e */
  case 0x8a38:
    KG_T(0x8a38) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8a3a) ; /* nop  */
    KG_T(0x8a3b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a3c) PUSH16(0x8a3fUL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0x8a3f:
    KG_T(0x8a3f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8a41) if (!ZF) goto L_8a4a; /* jcc 0x8a4a */
    KG_T(0x8a43) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x8a45) ; /* nop  */
    KG_T(0x8a46) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a47) PUSH16(0x8a4aUL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0x8a4a: L_8a4a:
    KG_T(0x8a4a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8a4c) ; /* nop  */
    KG_T(0x8a4d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a4e) PUSH16(0x8a51UL); { IP=0x763a; return 1; } /* call 0x763a */
  case 0x8a51:
    KG_T(0x8a51) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8a53) if (ZF) goto L_8a63; /* jcc 0x8a63 */
    KG_T(0x8a55) ; /* nop  */
    KG_T(0x8a56) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a57) PUSH16(0x8a5aUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x8a5a:
    KG_T(0x8a5a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8a5c) ; /* nop  */
    KG_T(0x8a5d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a5e) PUSH16(0x8a61UL); { IP=0xa482; return 1; } /* call 0xa482 */
  case 0x8a61:
    KG_T(0x8a61) goto L_8a6a; /* jmp 0x8a6a */
 L_8a63:
    KG_T(0x8a63) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8a65) ; /* nop  */
    KG_T(0x8a66) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a67) PUSH16(0x8a6aUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x8a6a: L_8a6a:
    KG_T(0x8a6a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8a6c) WB(SB[3]+0x4b2cUL,(R[0]&0xffUL)); /* mov bds:[0x4b2c], al */
    KG_T(0x8a6f) goto L_8afa; /* jmp 0x8afa */
 L_8a72:
    KG_T(0x8a72) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8a74) ; /* nop  */
    KG_T(0x8a75) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a76) PUSH16(0x8a79UL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0x8a79:
    KG_T(0x8a79) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8a7b) if (ZF) goto L_8a93; /* jcc 0x8a93 */
 L_8a7d:
    KG_T(0x8a7d) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x8a80) if (ZF) goto L_8a93; /* jcc 0x8a93 */
    KG_T(0x8a82) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8a83) ; /* nop  */
    KG_T(0x8a84) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a85) PUSH16(0x8a88UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x8a88:
    KG_T(0x8a88) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8a8a) ; /* nop  */
    KG_T(0x8a8b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a8c) PUSH16(0x8a8fUL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0x8a8f:
    KG_T(0x8a8f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8a91) if (!ZF) goto L_8a7d; /* jcc 0x8a7d */
 L_8a93:
    KG_T(0x8a93) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8a95) ; /* nop  */
    KG_T(0x8a96) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a97) PUSH16(0x8a9aUL); { IP=0x0b4c; return 1; } /* call 0xb4c */
  case 0x8a9a:
    KG_T(0x8a9a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8a9c) if (ZF) goto L_8aa6; /* jcc 0x8aa6 */
    KG_T(0x8a9e) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8a9f) ; /* nop  */
    KG_T(0x8aa0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8aa1) PUSH16(0x8aa4UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x8aa4:
    KG_T(0x8aa4) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_8aa6:
    KG_T(0x8aa6) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8aa8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8aaa) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x8aaf) if (ZF) goto L_8abb; /* jcc 0x8abb */
    KG_T(0x8ab1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x8ab4) WB(SB[3]+0x4bbeUL,(R[0]&0xffUL)); /* mov bds:[0x4bbe], al */
    KG_T(0x8ab7) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8ab9) goto L_8af3; /* jmp 0x8af3 */
 L_8abb:
    KG_T(0x8abb) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x8abd) ; /* nop  */
    KG_T(0x8abe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8abf) PUSH16(0x8ac2UL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x8ac2:
    KG_T(0x8ac2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x8ac5) ; /* nop  */
    KG_T(0x8ac6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ac7) PUSH16(0x8acaUL); { IP=0xa19e; return 1; } /* call 0xa19e */
  case 0x8aca:
    KG_T(0x8aca) WB(SB[3]+0x4b2cUL,0x1UL); /* mov bds:[0x4b2c], 0x1 */
    KG_T(0x8acf) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x8ad2) ; /* nop  */
    KG_T(0x8ad3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ad4) PUSH16(0x8ad7UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x8ad7:
    KG_T(0x8ad7) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8ad9) ; /* nop  */
    KG_T(0x8ada) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8adb) PUSH16(0x8adeUL); { IP=0x763a; return 1; } /* call 0x763a */
  case 0x8ade:
    KG_T(0x8ade) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8ae0) if (ZF) goto L_8af0; /* jcc 0x8af0 */
    KG_T(0x8ae2) ; /* nop  */
    KG_T(0x8ae3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ae4) PUSH16(0x8ae7UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x8ae7:
    KG_T(0x8ae7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8ae9) ; /* nop  */
    KG_T(0x8aea) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8aeb) PUSH16(0x8aeeUL); { IP=0xa482; return 1; } /* call 0xa482 */
  case 0x8aee:
    KG_T(0x8aee) goto L_8af8; /* jmp 0x8af8 */
 L_8af0:
    KG_T(0x8af0) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_8af3:
    KG_T(0x8af3) ; /* nop  */
    KG_T(0x8af4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8af5) PUSH16(0x8af8UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x8af8: L_8af8:
    KG_T(0x8af8) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_8afa:
    KG_T(0x8afa) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8afb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8afc) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8afe) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8aff) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8b00:
    KG_T(0x8b00) t=RB(SB[3]+0x4bbeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bbe], 0x0 */
    KG_T(0x8b05) if (ZF) goto L_8b0f; /* jcc 0x8b0f */
    KG_T(0x8b07) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8b0a) ; /* nop  */
    KG_T(0x8b0b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b0c) PUSH16(0x8b0fUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x8b0f: L_8b0f:
    KG_T(0x8b0f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4bbeUL))&0xffUL); /* mov al, bds:[0x4bbe] */
    KG_T(0x8b12) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8b14:
    KG_T(0x8b14) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8b15) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8b17) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x8b1a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_8b1e:
    KG_T(0x8b1e) ; /* nop  */
    KG_T(0x8b1f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b20) PUSH16(0x8b23UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x8b23:
    KG_T(0x8b23) ; /* nop  */
    KG_T(0x8b24) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b25) PUSH16(0x8b28UL); { IP=0x8cfe; return 1; } /* call 0x8cfe */
  case 0x8b28:
    KG_T(0x8b28) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x8b2b) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x8b2d) if (ZF) goto L_8b3e; /* jcc 0x8b3e */
    KG_T(0x8b2f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x8b33) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x8b36) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8b37) ; /* nop  */
    KG_T(0x8b38) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b39) PUSH16(0x8b3cUL); { IP=0x8df2; return 1; } /* call 0x8df2 */
  case 0x8b3c:
    KG_T(0x8b3c) goto L_8b1e; /* jmp 0x8b1e */
 L_8b3e:
    KG_T(0x8b3e) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8b41) ; /* nop  */
    KG_T(0x8b42) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b43) PUSH16(0x8b46UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x8b46:
    KG_T(0x8b46) t=RB(SB[3]+0x5a3eUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a3e], 0x0 */
    KG_T(0x8b4b) if (ZF) goto L_8b58; /* jcc 0x8b58 */
    KG_T(0x8b4d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x8b51) if (!ZF) goto L_8b58; /* jcc 0x8b58 */
    KG_T(0x8b53) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0x8b56) goto L_8b5a; /* jmp 0x8b5a */
 L_8b58:
    KG_T(0x8b58) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
 L_8b5a:
    KG_T(0x8b5a) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x8b5c) ; /* nop  */
    KG_T(0x8b5d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b5e) PUSH16(0x8b61UL); { IP=0x8e76; return 1; } /* call 0x8e76 */
  case 0x8b61:
    KG_T(0x8b61) WB(SB[3]+0x4bbeUL,0x0UL); /* mov bds:[0x4bbe], 0x0 */
    KG_T(0x8b66) R[0]=(R[0]&0xffffff00UL)|((0x7UL)&0xffUL); /* mov al, 0x7 */
    KG_T(0x8b68) ; /* nop  */
    KG_T(0x8b69) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b6a) PUSH16(0x8b6dUL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x8b6d:
    KG_T(0x8b6d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8b6f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8b70) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8b72:
    KG_T(0x8b72) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8b73) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8b75) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x8b78) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8b79) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8b7a) t=RW(SB[3]+0x4e38UL); v=RW(SB[3]+((0x4e38UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e38] */
    KG_T(0x8b7e) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x8b80) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
    KG_T(0x8b83) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x2e */
    KG_T(0x8b87) if (ZF) goto L_8b90; /* jcc 0x8b90 */
 L_8b89:
    KG_T(0x8b89) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8b8a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0x8b8e) if (!ZF) goto L_8b89; /* jcc 0x8b89 */
 L_8b90:
    KG_T(0x8b90) ; /* nop  */
    KG_T(0x8b91) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b92) PUSH16(0x8b95UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x8b95:
    KG_T(0x8b95) ; /* nop  */
    KG_T(0x8b96) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b97) PUSH16(0x8b9aUL); { IP=0x8cfe; return 1; } /* call 0x8cfe */
  case 0x8b9a:
    KG_T(0x8b9a) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8b9c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8b9f) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x8ba1) if (!ZF) { IP=0x8bab; return 1; } /* jcc 0x8bab */
    KG_T(0x8ba3) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8ba6) ; /* nop  */
    KG_T(0x8ba7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ba8) PUSH16(0x8babUL); { IP=0x7026; return 1; } /* call 0x7026 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_65(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8bab:
    KG_T(0x8bab) t=RB(SB[3]+0x4bbeUL); v=0xbeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4bbe], 0xbe */
    KG_T(0x8bb0) if (!ZF) goto L_8bb5; /* jcc 0x8bb5 */
    KG_T(0x8bb2) goto L_8c8c; /* jmp 0x8c8c */
 L_8bb5:
    KG_T(0x8bb5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8bb8) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x8bba) if (!ZF) goto L_8bc6; /* jcc 0x8bc6 */
    KG_T(0x8bbc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x8bbf) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x8bc1) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x2 */
    KG_T(0x8bc4) if (ZF) goto L_8bc9; /* jcc 0x8bc9 */
 L_8bc6:
    KG_T(0x8bc6) goto L_8c8c; /* jmp 0x8c8c */
 L_8bc9:
    KG_T(0x8bc9) t=RB(SB[3]+0x4e3cUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e3c], 0x6 */
    KG_T(0x8bce) if (ZF) goto L_8bd7; /* jcc 0x8bd7 */
    KG_T(0x8bd0) t=RB(SB[3]+0x4e3cUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e3c], 0xa */
    KG_T(0x8bd5) if (!ZF) goto L_8bf2; /* jcc 0x8bf2 */
 L_8bd7:
    KG_T(0x8bd7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a3eUL))&0xffUL); /* mov al, bds:[0x5a3e] */
    KG_T(0x8bda) ; /* nop  */
    KG_T(0x8bdb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8bdc) PUSH16(0x8bdfUL); { IP=0x8e76; return 1; } /* call 0x8e76 */
  case 0x8bdf:
    KG_T(0x8bdf) LSEG(0,RW(SB[3]+0x294eUL)); /* mov es, wds:[0x294e] */
    KG_T(0x8be3) t=RW(SB[0]+0x25d4UL); PUSH16(t); /* push wes:[0x25d4] */
    KG_T(0x8be8) t=RW(SB[0]+0x25d2UL); PUSH16(t); /* push wes:[0x25d2] */
    KG_T(0x8bed) ; /* nop  */
    KG_T(0x8bee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8bef) PUSH16(0x8bf2UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x8bf2: L_8bf2:
    KG_T(0x8bf2) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8bf5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8bf6) R[0]=(R[0]&0xffff0000UL)|((0x1b20UL)&0xffffUL); /* mov ax, 0x1b20 */
    KG_T(0x8bf9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8bfa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8bfb) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x8bfe) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0x8c01) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8c02) ; /* nop  */
    KG_T(0x8c03) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c04) PUSH16(0x8c07UL); { IP=0xc762; return 1; } /* call 0xc762 */
  case 0x8c07:
    KG_T(0x8c07) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8c0a) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8c0c) if (!ZF) goto L_8c37; /* jcc 0x8c37 */
    KG_T(0x8c0e) t=RB(SB[3]+0x4bbeUL); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4bbe], 0x24 */
    KG_T(0x8c13) if (!ZF) goto L_8c1a; /* jcc 0x8c1a */
    KG_T(0x8c15) R[3]=(R[3]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov bx, 0x6 */
    KG_T(0x8c18) goto L_8c1d; /* jmp 0x8c1d */
 L_8c1a:
    KG_T(0x8c1a) R[3]=(R[3]&0xffff0000UL)|((0x26UL)&0xffffUL); /* mov bx, 0x26 */
 L_8c1d:
    KG_T(0x8c1d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8c1f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8c21) LSEG(0,RW(SB[3]+0x294eUL)); /* mov es, wds:[0x294e] */
    KG_T(0x8c25) t=RW(SB[0]+((R[3]+0x25c0UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x25c0] */
    KG_T(0x8c2a) t=RW(SB[0]+((R[3]+0x25beUL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x25be] */
 L_8c2f:
    KG_T(0x8c2f) ; /* nop  */
    KG_T(0x8c30) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c31) PUSH16(0x8c34UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x8c34:
    KG_T(0x8c34) goto L_8ceb; /* jmp 0x8ceb */
 L_8c37:
    KG_T(0x8c37) t=RB(SB[3]+0x4bbeUL); v=0x24UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bbe], 0x24 */
    KG_T(0x8c3c) if (!ZF) goto L_8c6a; /* jcc 0x8c6a */
    KG_T(0x8c3e) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8c41) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8c42) R[0]=(R[0]&0xffff0000UL)|((0x1b23UL)&0xffffUL); /* mov ax, 0x1b23 */
    KG_T(0x8c45) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8c46) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8c47) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x8c4a) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0x8c4d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8c4e) ; /* nop  */
    KG_T(0x8c4f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c50) PUSH16(0x8c53UL); { IP=0xc762; return 1; } /* call 0xc762 */
  case 0x8c53:
    KG_T(0x8c53) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8c56) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8c58) if (!ZF) goto L_8c6a; /* jcc 0x8c6a */
    KG_T(0x8c5a) LSEG(0,RW(SB[3]+0x294eUL)); /* mov es, wds:[0x294e] */
    KG_T(0x8c5e) t=RW(SB[0]+0x25dcUL); PUSH16(t); /* push wes:[0x25dc] */
    KG_T(0x8c63) t=RW(SB[0]+0x25daUL); PUSH16(t); /* push wes:[0x25da] */
    KG_T(0x8c68) goto L_8c2f; /* jmp 0x8c2f */
 L_8c6a:
    KG_T(0x8c6a) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x8c6d) WB(SB[0]+((R[6])&0xffffUL),0x30UL); /* mov bes:[si], 0x30 */
    KG_T(0x8c71) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8c72) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8c73) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8c76) ; /* nop  */
    KG_T(0x8c77) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c78) PUSH16(0x8c7bUL); { IP=0x8186; return 1; } /* call 0x8186 */
  case 0x8c7b:
    KG_T(0x8c7b) t=RB(SB[3]+0x4bbeUL); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4bbe], 0x24 */
    KG_T(0x8c80) if (!ZF) goto L_8c87; /* jcc 0x8c87 */
    KG_T(0x8c82) R[3]=(R[3]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov bx, 0x8 */
    KG_T(0x8c85) goto L_8c1d; /* jmp 0x8c1d */
 L_8c87:
    KG_T(0x8c87) R[3]=(R[3]&0xffff0000UL)|((0x27UL)&0xffffUL); /* mov bx, 0x27 */
    KG_T(0x8c8a) goto L_8c1d; /* jmp 0x8c1d */
 L_8c8c:
    KG_T(0x8c8c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8c8f) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x8c91) if (ZF) goto L_8c9c; /* jcc 0x8c9c */
    KG_T(0x8c93) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a7cUL))&0xffffUL); /* mov ax, wds:[0x5a7c] */
    KG_T(0x8c96) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8c97) ; /* nop  */
    KG_T(0x8c98) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c99) PUSH16(0x8c9cUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x8c9c: L_8c9c:
    KG_T(0x8c9c) ; /* nop  */
    KG_T(0x8c9d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c9e) PUSH16(0x8ca1UL); { IP=0x8428; return 1; } /* call 0x8428 */
  case 0x8ca1:
    KG_T(0x8ca1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8ca4) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x8ca6) if (ZF) goto L_8ce4; /* jcc 0x8ce4 */
    KG_T(0x8ca8) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x8caa) t=RW(SB[3]+0x5a7cUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5a7c], si */
    KG_T(0x8cae) if (SF!=OF) goto L_8cbc; /* jcc 0x8cbc */
 L_8cb0:
    KG_T(0x8cb0) ; /* nop  */
    KG_T(0x8cb1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8cb2) PUSH16(0x8cb5UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x8cb5:
    KG_T(0x8cb5) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8cb6) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a7cUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wds:[0x5a7c] */
    KG_T(0x8cba) if ((ZF||(SF!=OF))) goto L_8cb0; /* jcc 0x8cb0 */
 L_8cbc:
    KG_T(0x8cbc) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x8cbf) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
 L_8cc0:
    KG_T(0x8cc0) ; /* nop  */
    KG_T(0x8cc1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8cc2) PUSH16(0x8cc5UL); { IP=0x8df2; return 1; } /* call 0x8df2 */
  case 0x8cc5:
    KG_T(0x8cc5) ; /* nop  */
    KG_T(0x8cc6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8cc7) PUSH16(0x8ccaUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x8cca:
    KG_T(0x8cca) ; /* nop  */
    KG_T(0x8ccb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ccc) PUSH16(0x8ccfUL); goto L_8cfe; /* call 0x8cfe */
  case 0x8ccf:
    KG_T(0x8ccf) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8cd2) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x8cd4) if (ZF) goto L_8cdc; /* jcc 0x8cdc */
    KG_T(0x8cd6) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x8cd9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8cda) goto L_8cc0; /* jmp 0x8cc0 */
 L_8cdc:
    KG_T(0x8cdc) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8cdf) ; /* nop  */
    KG_T(0x8ce0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ce1) PUSH16(0x8ce4UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x8ce4: L_8ce4:
    KG_T(0x8ce4) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8ce6) ; /* nop  */
    KG_T(0x8ce7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ce8) PUSH16(0x8cebUL); { IP=0x8e76; return 1; } /* call 0x8e76 */
  case 0x8ceb: L_8ceb:
    KG_T(0x8ceb) WB(SB[3]+0x4bbeUL,0x0UL); /* mov bds:[0x4bbe], 0x0 */
    KG_T(0x8cf0) R[0]=(R[0]&0xffffff00UL)|((0x7UL)&0xffUL); /* mov al, 0x7 */
    KG_T(0x8cf2) ; /* nop  */
    KG_T(0x8cf3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8cf4) PUSH16(0x8cf7UL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x8cf7:
    KG_T(0x8cf7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8cf8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8cf9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8cfb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8cfc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8cfe: L_8cfe:
    KG_T(0x8cfe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8cff) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8d01) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x8d04) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8d05) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8d06) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x8d09) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b36UL))&0xffffUL); /* mov dx, wds:[0x4b36] */
    KG_T(0x8d0d) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8d0f) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x8d12) t=RB(SB[3]+0x5a98UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a98], 0x0 */
    KG_T(0x8d17) if (ZF) goto L_8d1f; /* jcc 0x8d1f */
  case 0x8d19:
    KG_T(0x8d19) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x8d1b) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x8d1c) { IP=0x8dec; return 1; } /* jmp 0x8dec */
 L_8d1f:
    KG_T(0x8d1f) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0x8d23) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8d25) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8d28) ; /* nop  */
    KG_T(0x8d29) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d2a) PUSH16(0x8d2dUL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0x8d2d:
    KG_T(0x8d2d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8d2f) if (ZF) goto L_8d48; /* jcc 0x8d48 */
 L_8d31:
    KG_T(0x8d31) ; /* nop  */
    KG_T(0x8d32) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d33) PUSH16(0x8d36UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x8d36:
    KG_T(0x8d36) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0x8d3a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8d3c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8d3f) ; /* nop  */
    KG_T(0x8d40) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d41) PUSH16(0x8d44UL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0x8d44:
    KG_T(0x8d44) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8d46) if (!ZF) goto L_8d31; /* jcc 0x8d31 */
 L_8d48:
    KG_T(0x8d48) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x8d4b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b36UL))&0xffffUL); /* mov dx, wds:[0x4b36] */
    KG_T(0x8d4f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8d51) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_8d54:
    KG_T(0x8d54) ; /* nop  */
    KG_T(0x8d55) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d56) PUSH16(0x8d59UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x8d59:
    KG_T(0x8d59) ; /* nop  */
    KG_T(0x8d5a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d5b) PUSH16(0x8d5eUL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x8d5e:
    KG_T(0x8d5e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8d60) if (!ZF) goto L_8d54; /* jcc 0x8d54 */
    KG_T(0x8d62) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8d65) ; /* nop  */
    KG_T(0x8d66) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d67) PUSH16(0x8d6aUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x8d6a:
    KG_T(0x8d6a) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x8d6d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x4bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x4b */
    KG_T(0x8d71) if (ZF) { IP=0x8dd1; return 1; } /* jcc 0x8dd1 */
    KG_T(0x8d73) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0x8d76) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8d77) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8d78) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8d79) R[0]=(R[0]&0xffff0000UL)|((0x1b26UL)&0xffffUL); /* mov ax, 0x1b26 */
    KG_T(0x8d7c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8d7d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8d7e) ; /* nop  */
    KG_T(0x8d7f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d80) PUSH16(0x8d83UL); { IP=0xc466; return 1; } /* call 0xc466 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_66(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8d83:
    KG_T(0x8d83) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8d86) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8d88) if (ZF) goto L_8dd1; /* jcc 0x8dd1 */
    KG_T(0x8d8a) R[0]=(R[0]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov ax, 0x8 */
    KG_T(0x8d8d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8d8e) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x8d91) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8d92) R[0]=(R[0]&0xffff0000UL)|((0x1b2eUL)&0xffffUL); /* mov ax, 0x1b2e */
    KG_T(0x8d95) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8d96) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8d97) ; /* nop  */
    KG_T(0x8d98) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d99) PUSH16(0x8d9cUL); { IP=0xc466; return 1; } /* call 0xc466 */
  case 0x8d9c:
    KG_T(0x8d9c) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8d9f) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8da1) if (ZF) goto L_8dd1; /* jcc 0x8dd1 */
    KG_T(0x8da3) R[0]=(R[0]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov ax, 0x6 */
    KG_T(0x8da6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8da7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x8daa) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b36UL))&0xffffUL); /* mov dx, wds:[0x4b36] */
    KG_T(0x8dae) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x8db1) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x8db2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8db3) R[0]=(R[0]&0xffff0000UL)|((0x1b37UL)&0xffffUL); /* mov ax, 0x1b37 */
    KG_T(0x8db6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8db7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8db8) ; /* nop  */
    KG_T(0x8db9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8dba) PUSH16(0x8dbdUL); { IP=0xc466; return 1; } /* call 0xc466 */
  case 0x8dbd:
    KG_T(0x8dbd) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8dc0) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8dc2) if (ZF) goto L_8dd1; /* jcc 0x8dd1 */
    KG_T(0x8dc4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x8dc7) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x8dc9) ; /* nop  */
    KG_T(0x8dca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8dcb) PUSH16(0x8dceUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x8dce:
    KG_T(0x8dce) { IP=0x8d19; return 1; } /* jmp 0x8d19 */
  case 0x8dd1: L_8dd1:
    KG_T(0x8dd1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x8dd4) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x8dd6) WW(SB[3]+0x5a7cUL,(R[0]&0xffffUL)); /* mov wds:[0x5a7c], ax */
    KG_T(0x8dd9) t=RB(SB[3]+0x2a7dUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a7d], 0x0 */
    KG_T(0x8dde) if (ZF) goto L_8de7; /* jcc 0x8de7 */
    KG_T(0x8de0) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8de2) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0x8de5) goto L_8dec; /* jmp 0x8dec */
 L_8de7:
    KG_T(0x8de7) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8de9) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
  case 0x8dec: L_8dec:
    KG_T(0x8dec) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8ded) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8dee) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8df0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8df1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8df2:
    KG_T(0x8df2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8df3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8df5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8df6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x8df9) t=RB(SB[3]+0x2a7dUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a7d], 0x0 */
    KG_T(0x8dfe) if (ZF) goto L_8e30; /* jcc 0x8e30 */
    KG_T(0x8e00) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8e03) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
  case 0x8e06:
    KG_T(0x8e06) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8e08) ; /* nop  */
    KG_T(0x8e09) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e0a) PUSH16(0x8e0dUL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0x8e0d:
    KG_T(0x8e0d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8e0f) if (ZF) goto L_8e30; /* jcc 0x8e30 */
 L_8e11:
    KG_T(0x8e11) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8e14) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8e16) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8e17) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8e1a) ; /* nop  */
    KG_T(0x8e1b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e1c) PUSH16(0x8e1fUL); { IP=0xa5aa; return 1; } /* call 0xa5aa */
  case 0x8e1f:
    KG_T(0x8e1f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8e22) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8e25) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8e27) ; /* nop  */
    KG_T(0x8e28) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e29) PUSH16(0x8e2cUL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0x8e2c:
    KG_T(0x8e2c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8e2e) if (!ZF) goto L_8e11; /* jcc 0x8e11 */
 L_8e30:
    KG_T(0x8e30) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x8e32) ; /* nop  */
    KG_T(0x8e33) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e34) PUSH16(0x8e37UL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0x8e37:
    KG_T(0x8e37) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8e3a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8e3d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8e3f) ; /* nop  */
    KG_T(0x8e40) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e41) PUSH16(0x8e44UL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x8e44:
    KG_T(0x8e44) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8e46) if (ZF) goto L_8e67; /* jcc 0x8e67 */
 L_8e48:
    KG_T(0x8e48) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8e4b) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8e4d) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8e4e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8e51) ; /* nop  */
    KG_T(0x8e52) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e53) PUSH16(0x8e56UL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0x8e54:
    KG_T(0x8e54) FAULT(0x8e54, "unsupported io"); /* io  */
    KG_T(0x8e55) FARJMP(0x2608,0x468e); return 0; /* ljmp 2608:468e */
  case 0x8e56:
    KG_T(0x8e56) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8e59) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    goto L_8e5c;
    KG_T(0x8e5a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
 L_8e5c:
    KG_T(0x8e5c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8e5e) ; /* nop  */
    KG_T(0x8e5f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e60) PUSH16(0x8e63UL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x8e63:
    KG_T(0x8e63) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8e65) if (!ZF) goto L_8e48; /* jcc 0x8e48 */
 L_8e67:
    KG_T(0x8e67) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x8e69) ; /* nop  */
    KG_T(0x8e6a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e6b) PUSH16(0x8e6eUL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0x8e6e:
    KG_T(0x8e6e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8e6f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8e71) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8e72) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8e76:
    KG_T(0x8e76) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8e77) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8e79) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8e7a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8e7b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4bbeUL))&0xffUL); /* mov al, bds:[0x4bbe] */
    KG_T(0x8e7e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8e80) t=(R[0]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x24 */
    KG_T(0x8e83) if (ZF) goto L_8e8f; /* jcc 0x8e8f */
    KG_T(0x8e85) t=(R[0]&0xffffUL); v=0x78UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x78 */
    KG_T(0x8e88) if (ZF) goto L_8e9d; /* jcc 0x8e9d */
    KG_T(0x8e8a) R[6]=(R[6]&0xffff0000UL)|((0x28UL)&0xffffUL); /* mov si, 0x28 */
    KG_T(0x8e8d) goto L_8ea9; /* jmp 0x8ea9 */
 L_8e8f:
    KG_T(0x8e8f) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffe], 0x1 */
    KG_T(0x8e93) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v-CF)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sbb si, si */
    KG_T(0x8e95) u=((R[6]&0xffffUL))&(0x1UL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0x1 */
    KG_T(0x8e98) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x8e9b) goto L_8ea9; /* jmp 0x8ea9 */
 L_8e9d:
    KG_T(0x8e9d) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffe], 0x1 */
    KG_T(0x8ea1) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v-CF)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sbb si, si */
    KG_T(0x8ea3) u=((R[6]&0xffffUL))&(0x1UL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0x1 */
    KG_T(0x8ea6) t=(R[6]&0xffffUL); v=0x24UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x24 */
 L_8ea9:
    KG_T(0x8ea9) LSEG(0,RW(SB[3]+0x294eUL)); /* mov es, wds:[0x294e] */
    KG_T(0x8ead) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x8eaf) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x8eb1) t=RW(SB[0]+((R[6]+0x25c0UL)&0xffffUL)); PUSH16(t); /* push wes:[si+0x25c0] */
    KG_T(0x8eb6) t=RW(SB[0]+((R[6]+0x25beUL)&0xffffUL)); PUSH16(t); /* push wes:[si+0x25be] */
    KG_T(0x8ebb) ; /* nop  */
    KG_T(0x8ebc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ebd) PUSH16(0x8ec0UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x8ec0:
    KG_T(0x8ec0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8ec1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8ec3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8ec4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8ec6:
    KG_T(0x8ec6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8ec7) WW(SB[3]+0x4e64UL,0x2a80UL); /* mov wds:[0x4e64], 0x2a80 */
    KG_T(0x8ecd) WW(SB[3]+0x4e66UL,(unsigned long)SR[3]); /* mov wds:[0x4e66], ds */
    KG_T(0x8ed1) WB(SB[3]+0x4e42UL,0x0UL); /* mov bds:[0x4e42], 0x0 */
    KG_T(0x8ed6) R[0]=(R[0]&0xffff0000UL)|((0x57ccUL)&0xffffUL); /* mov ax, 0x57cc */
    KG_T(0x8ed9) WW(SB[3]+0x6652UL,(R[0]&0xffffUL)); /* mov wds:[0x6652], ax */
    KG_T(0x8edc) WW(SB[3]+0x6654UL,(unsigned long)SR[3]); /* mov wds:[0x6654], ds */
    KG_T(0x8ee0) WW(SB[3]+0x57ccUL,0x4e6bUL); /* mov wds:[0x57cc], 0x4e6b */
    KG_T(0x8ee6) WW(SB[3]+0x57ceUL,(unsigned long)SR[3]); /* mov wds:[0x57ce], ds */
    KG_T(0x8eea) WW(SB[3]+0x2a89UL,0x1UL); /* mov wds:[0x2a89], 0x1 */
    KG_T(0x8ef0) R[1]=(R[1]&0xffff0000UL)|((0x51f0UL)&0xffffUL); /* mov cx, 0x51f0 */
    KG_T(0x8ef3) WW(SB[3]+0x2a81UL,(R[1]&0xffffUL)); /* mov wds:[0x2a81], cx */
    KG_T(0x8ef7) WW(SB[3]+0x2a83UL,(unsigned long)SR[3]); /* mov wds:[0x2a83], ds */
    KG_T(0x8efb) WW(SB[3]+0x2a8bUL,0x0UL); /* mov wds:[0x2a8b], 0x0 */
    KG_T(0x8f01) WW(SB[3]+0x2a85UL,(R[0]&0xffffUL)); /* mov wds:[0x2a85], ax */
    KG_T(0x8f04) WW(SB[3]+0x2a87UL,(unsigned long)SR[3]); /* mov wds:[0x2a87], ds */
    KG_T(0x8f08) WB(SB[3]+0x2a80UL,0x1UL); /* mov bds:[0x2a80], 0x1 */
    KG_T(0x8f0d) WW(SB[3]+0x2a8dUL,0x4e6aUL); /* mov wds:[0x2a8d], 0x4e6a */
    KG_T(0x8f13) WW(SB[3]+0x2a8fUL,(unsigned long)SR[3]); /* mov wds:[0x2a8f], ds */
    KG_T(0x8f17) R[1]=(R[1]&0xffff0000UL)|((0x2eeUL)&0xffffUL); /* mov cx, 0x2ee */
    KG_T(0x8f1a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x8f1c) R[3]=(R[3]&0xffff0000UL)|((0x51f0UL)&0xffffUL); /* mov bx, 0x51f0 */
    KG_T(0x8f1f) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x8f21) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8f22) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x8f23) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x8f25) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8f26) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8f28:
    KG_T(0x8f28) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8f29) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8f2b) t=(R[4]&0xffffUL); v=0xb6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xb6 */
    KG_T(0x8f2f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8f30) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8f31) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8f32) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x8f34) ; /* nop  */
    KG_T(0x8f35) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f36) PUSH16(0x8f39UL); { IP=0x5a5e; return 1; } /* call 0x5a5e */
  case 0x8f39:
    KG_T(0x8f39) WB(SB[2]+((R[5]+0xffebUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffeb], al */
    KG_T(0x8f3c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff4a] */
    KG_T(0x8f40) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x8f43) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfff6], ss */
    KG_T(0x8f46) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x8f49) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x8f4c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfffe], ss */
    KG_T(0x8f4f) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x8f51) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x8f54) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x8f57) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x2UL); /* mov bss:[bp+0xfff9], 0x2 */
    KG_T(0x8f5b) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
    KG_T(0x8f5e) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x8f61) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x8f64) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x8f67) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e38UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e38] */
    KG_T(0x8f6b) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8f6c) ; /* nop  */
    KG_T(0x8f6d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f6e) PUSH16(0x8f71UL); { IP=0x7026; return 1; } /* call 0x7026 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_67(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8f71: L_8f71:
    KG_T(0x8f71) ; /* nop  */
    KG_T(0x8f72) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f73) PUSH16(0x8f76UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x8f76:
    KG_T(0x8f76) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8f78) ; /* nop  */
    KG_T(0x8f79) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f7a) PUSH16(0x8f7dUL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0x8f7d:
    KG_T(0x8f7d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8f7f) if (ZF) goto L_8f86; /* jcc 0x8f86 */
    KG_T(0x8f81) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x8f84) if (!ZF) goto L_8f71; /* jcc 0x8f71 */
 L_8f86:
    KG_T(0x8f86) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x1714UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x1714] */
    KG_T(0x8f8a) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x8f8c) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x8f8f) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x8f92) if (ZF) goto L_8fac; /* jcc 0x8fac */
    KG_T(0x8f94) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
 L_8f97:
    KG_T(0x8f97) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7f */
    KG_T(0x8f9a) if (!ZF) goto L_900e; /* jcc 0x900e */
    KG_T(0x8f9c) t=RW(SB[3]+0x4e18UL); v=RW(SB[3]+((0x4e18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e18] */
    KG_T(0x8fa0) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x70 */
    KG_T(0x8fa4) if (!ZF) goto L_9002; /* jcc 0x9002 */
    KG_T(0x8fa6) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0x8faa) goto L_8faf; /* jmp 0x8faf */
 L_8fac:
    KG_T(0x8fac) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
 L_8faf:
    KG_T(0x8faf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x8fb2) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xff4a] */
    KG_T(0x8fb6) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x8fb8) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, cx */
    KG_T(0x8fba) if (!ZF) goto L_8fca; /* jcc 0x8fca */
    KG_T(0x8fbc) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, dx */
    KG_T(0x8fbe) if (!ZF) goto L_8fca; /* jcc 0x8fca */
    KG_T(0x8fc0) R[0]=(R[0]&0xffff0000UL)|((0xf3UL)&0xffffUL); /* mov ax, 0xf3 */
    KG_T(0x8fc3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8fc4) ; /* nop  */
    KG_T(0x8fc5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8fc6) PUSH16(0x8fc9UL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0x8fc9:
    KG_T(0x8fc9) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_8fca:
    KG_T(0x8fca) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x8fce) if (ZF) goto L_8fd3; /* jcc 0x8fd3 */
    KG_T(0x8fd0) goto L_90f0; /* jmp 0x90f0 */
 L_8fd3:
    KG_T(0x8fd3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x8fd6) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0x8fd9) if (!ZF) goto L_8fde; /* jcc 0x8fde */
    KG_T(0x8fdb) goto L_90f0; /* jmp 0x90f0 */
 L_8fde:
    KG_T(0x8fde) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x8fe1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xffee] */
    KG_T(0x8fe4) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0x8fe7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x8fea) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff0] */
    KG_T(0x8fed) ; /* nop  */
    KG_T(0x8fee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8fef) PUSH16(0x8ff2UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x8ff2:
    KG_T(0x8ff2) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x8ff6) if (!ZF) goto L_8ffb; /* jcc 0x8ffb */
    KG_T(0x8ff8) goto L_9118; /* jmp 0x9118 */
 L_8ffb:
    KG_T(0x8ffb) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x8fff) goto L_9118; /* jmp 0x9118 */
 L_9002:
    KG_T(0x9002) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x74 */
    KG_T(0x9006) if (ZF) goto L_8faf; /* jcc 0x8faf */
    KG_T(0x9008) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x78UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x78 */
    KG_T(0x900c) if (ZF) goto L_8faf; /* jcc 0x8faf */
 L_900e:
    KG_T(0x900e) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0x9011) if (!ZF) goto L_9016; /* jcc 0x9016 */
    KG_T(0x9013) goto L_90d4; /* jmp 0x90d4 */
 L_9016:
    KG_T(0x9016) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x9019) if (ZF) goto L_902d; /* jcc 0x902d */
    KG_T(0x901b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x901e) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, ax */
    KG_T(0x9020) if ((!CF&&!ZF)) goto L_902d; /* jcc 0x902d */
    KG_T(0x9022) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9024) ; /* nop  */
    KG_T(0x9025) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9026) PUSH16(0x9029UL); { IP=0x5a5e; return 1; } /* call 0x5a5e */
  case 0x9029:
    KG_T(0x9029) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x902b) if (!ZF) goto L_9030; /* jcc 0x9030 */
 L_902d:
    KG_T(0x902d) goto L_90d4; /* jmp 0x90d4 */
 L_9030:
    KG_T(0x9030) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9032) ; /* nop  */
    KG_T(0x9033) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9034) PUSH16(0x9037UL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x9037:
    KG_T(0x9037) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9039) if (ZF) goto L_905d; /* jcc 0x905d */
    KG_T(0x903b) u=(RB(SB[3]+((R[6]+0x1714UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[si+0x1714], 0x20 */
    KG_T(0x9040) if (!ZF) goto L_905d; /* jcc 0x905d */
    KG_T(0x9042) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x1 */
    KG_T(0x9046) if (!ZF) goto L_9054; /* jcc 0x9054 */
    KG_T(0x9048) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x904b) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0x904e) if (ZF) goto L_9054; /* jcc 0x9054 */
    KG_T(0x9050) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffa], 0x1 */
 L_9054:
    KG_T(0x9054) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
 L_9058:
    KG_T(0x9058) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x905b) goto L_90b1; /* jmp 0x90b1 */
 L_905d:
    KG_T(0x905d) u=(RB(SB[3]+((R[6]+0x1714UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[si+0x1714], 0x20 */
    KG_T(0x9062) if (ZF) goto L_9073; /* jcc 0x9073 */
    KG_T(0x9064) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x9067) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x906b) if (ZF) goto L_90b1; /* jcc 0x90b1 */
    KG_T(0x906d) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x9071) goto L_9058; /* jmp 0x9058 */
 L_9073:
    KG_T(0x9073) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x9076) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9078) ; /* nop  */
    KG_T(0x9079) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x907a) PUSH16(0x907dUL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0x907d:
    KG_T(0x907d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x907f) if (ZF) goto L_90b1; /* jcc 0x90b1 */
    KG_T(0x9081) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffebUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffeb] */
    KG_T(0x9084) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x9087) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x908a) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], al */
    KG_T(0x908d) if (ZF) goto L_90c2; /* jcc 0x90c2 */
    KG_T(0x908f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x9092) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0x9095) if (!ZF) goto L_90ac; /* jcc 0x90ac */
    KG_T(0x9097) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x909a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b36UL))&0xffffUL); /* mov dx, wds:[0x4b36] */
    KG_T(0x909e) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x90a1) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0x90a4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x90a6) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x90a9) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xffee], es */
 L_90ac:
    KG_T(0x90ac) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x20UL); /* mov wss:[bp+0xfffc], 0x20 */
 L_90b1:
    KG_T(0x90b1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x90b4) ; /* nop  */
    KG_T(0x90b5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90b6) PUSH16(0x90b9UL); { IP=0x5a5e; return 1; } /* call 0x5a5e */
  case 0x90b9:
    KG_T(0x90b9) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x90bc) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x90be) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x90bf) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_90c2:
    KG_T(0x90c2) ; /* nop  */
    KG_T(0x90c3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90c4) PUSH16(0x90c7UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x90c7:
    KG_T(0x90c7) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x90c9) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x90cc) if (ZF) goto L_90d1; /* jcc 0x90d1 */
    KG_T(0x90ce) goto L_8f97; /* jmp 0x8f97 */
 L_90d1:
    KG_T(0x90d1) goto L_8faf; /* jmp 0x8faf */
 L_90d4:
    KG_T(0x90d4) R[0]=(R[0]&0xffff0000UL)|((0xf3UL)&0xffffUL); /* mov ax, 0xf3 */
    KG_T(0x90d7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x90d8) ; /* nop  */
    KG_T(0x90d9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90da) PUSH16(0x90ddUL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0x90dd:
    KG_T(0x90dd) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x90de) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x90e1) ; /* nop  */
    KG_T(0x90e2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90e3) PUSH16(0x90e6UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x90e6:
    KG_T(0x90e6) WB(SB[3]+0x62b0UL,0x0UL); /* mov bds:[0x62b0], 0x0 */
  case 0x90eb:
    KG_T(0x90eb) R[0]=(R[0]&0xffffff00UL)|((0xfeUL)&0xffUL); /* mov al, 0xfe */
    KG_T(0x90ed) { IP=0x92c5; return 1; } /* jmp 0x92c5 */
 L_90f0:
    KG_T(0x90f0) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x90f3) if (!ZF) goto L_9101; /* jcc 0x9101 */
    KG_T(0x90f5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x90f8) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x90fb) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x90fe) { IP=0x929e; return 1; } /* jmp 0x929e */
 L_9101:
    KG_T(0x9101) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff4a] */
    KG_T(0x9105) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, ax */
    KG_T(0x9107) if ((CF||ZF)) goto L_9118; /* jcc 0x9118 */
    KG_T(0x9109) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffebUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffeb] */
    KG_T(0x910c) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x910f) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x9112) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], al */
    KG_T(0x9115) if (!ZF) goto L_9118; /* jcc 0x9118 */
    KG_T(0x9117) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
 L_9118:
    KG_T(0x9118) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x911b) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x911e) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x9121) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff4], di */
  case 0x9124: L_9124:
    KG_T(0x9124) ; /* nop  */
    KG_T(0x9125) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9126) PUSH16(0x9129UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x9129:
    KG_T(0x9129) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x912b) ; /* nop  */
    KG_T(0x912c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x912d) PUSH16(0x9130UL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0x9130:
    KG_T(0x9130) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9132) if (ZF) goto L_9139; /* jcc 0x9139 */
    KG_T(0x9134) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0x9137) if (!ZF) goto L_9124; /* jcc 0x9124 */
 L_9139:
    KG_T(0x9139) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0x913c) if (!ZF) goto L_9141; /* jcc 0x9141 */
    KG_T(0x913e) { IP=0x9214; return 1; } /* jmp 0x9214 */
 L_9141:
    KG_T(0x9141) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x9144) if (!ZF) goto L_9149; /* jcc 0x9149 */
    KG_T(0x9146) { IP=0x9214; return 1; } /* jmp 0x9214 */
 L_9149:
    KG_T(0x9149) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0x914c) if (!ZF) { IP=0x91aa; return 1; } /* jcc 0x91aa */
    KG_T(0x914e) t=RW(SB[3]+0x4e18UL); v=RW(SB[3]+((0x4e18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e18] */
    KG_T(0x9152) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x78UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x78 */
    KG_T(0x9156) if (ZF) goto L_915e; /* jcc 0x915e */
    KG_T(0x9158) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x74 */
    KG_T(0x915c) if (!ZF) goto L_9161; /* jcc 0x9161 */
 L_915e:
    KG_T(0x915e) { IP=0x9214; return 1; } /* jmp 0x9214 */
 L_9161:
    KG_T(0x9161) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe2] */
    KG_T(0x9164) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], ax */
    KG_T(0x9167) if ((CF||ZF)) { IP=0x916c; return 1; } /* jcc 0x916c */
    KG_T(0x9169) { IP=0x9264; return 1; } /* jmp 0x9264 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_68(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x916c:
    KG_T(0x916c) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x916f) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x9172) WB(SB[0]+((R[3])&0xffffUL),0x7fUL); /* mov bes:[bx], 0x7f */
    KG_T(0x9176) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x9179) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x917c) WB(SB[0]+((R[3])&0xffffUL),0x7fUL); /* mov bes:[bx], 0x7f */
    KG_T(0x9180) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e18UL))&0xffffUL); /* mov ax, wds:[0x4e18] */
    KG_T(0x9183) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e1aUL))&0xffffUL); /* mov dx, wds:[0x4e1a] */
    KG_T(0x9187) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9188) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x918a) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x918c) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xfff4] */
    KG_T(0x918f) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x9190) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x9191) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x9192) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9193) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x5UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* add wss:[bp+0xfff4], 0x5 */
    KG_T(0x9197) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff4] */
    KG_T(0x919a) WB(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov bes:[bx], 0x1 */
    KG_T(0x919e) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0x1] */
    KG_T(0x91a1) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x91a4) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff6], es */
    KG_T(0x91a7) { IP=0x9124; return 1; } /* jmp 0x9124 */
  case 0x91aa:
    KG_T(0x91aa) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x91ac) ; /* nop  */
    KG_T(0x91ad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x91ae) PUSH16(0x91b1UL); { IP=0xae50; return 1; } /* call 0xae50 */
  case 0x91b1:
    KG_T(0x91b1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x91b4) t=(R[0]&0xffUL); v=0x86UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x86 */
    KG_T(0x91b6) if (ZF) goto L_91c0; /* jcc 0x91c0 */
    KG_T(0x91b8) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x91bb) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], ax */
    KG_T(0x91be) if ((CF||ZF)) goto L_91c3; /* jcc 0x91c3 */
 L_91c0:
    KG_T(0x91c0) goto L_9264; /* jmp 0x9264 */
 L_91c3:
    KG_T(0x91c3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x7f */
    KG_T(0x91c7) if (CF) goto L_91d1; /* jcc 0x91d1 */
    KG_T(0x91c9) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], ax */
    KG_T(0x91cc) if (CF) goto L_91d1; /* jcc 0x91d1 */
    KG_T(0x91ce) goto L_9264; /* jmp 0x9264 */
 L_91d1:
    KG_T(0x91d1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x7f */
    KG_T(0x91d5) if (CF) goto L_91e8; /* jcc 0x91e8 */
    KG_T(0x91d7) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x91da) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x91dd) WB(SB[0]+((R[3])&0xffffUL),0x7fUL); /* mov bes:[bx], 0x7f */
    KG_T(0x91e1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x91e4) t=(R[0]&0xffUL); v=0x7eUL; u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x7e */
    KG_T(0x91e6) goto L_91eb; /* jmp 0x91eb */
 L_91e8:
    KG_T(0x91e8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_91eb:
    KG_T(0x91eb) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x91ee) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x91f1) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x91f4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x66UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x66 */
    KG_T(0x91f8) if (ZF) goto L_9209; /* jcc 0x9209 */
    KG_T(0x91fa) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x6cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x6c */
    KG_T(0x91fe) if (ZF) goto L_9209; /* jcc 0x9209 */
    KG_T(0x9200) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x6eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x6e */
    KG_T(0x9204) if (ZF) goto L_9209; /* jcc 0x9209 */
    KG_T(0x9206) { IP=0x9124; return 1; } /* jmp 0x9124 */
 L_9209:
    KG_T(0x9209) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x920b) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x920e) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0x9211) { IP=0x9124; return 1; } /* jmp 0x9124 */
  case 0x9214:
    KG_T(0x9214) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
    KG_T(0x9217) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x921a) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, wss:[bp+0xfff0] */
    KG_T(0x921d) if (!ZF) goto L_922d; /* jcc 0x922d */
    KG_T(0x921f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff2] */
    KG_T(0x9222) if (!ZF) goto L_922d; /* jcc 0x922d */
    KG_T(0x9224) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x9226) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x9228) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x9229) WB(SB[0]+((R[3])&0xffffUL),0x80UL); /* mov bes:[bx], 0x80 */
 L_922d:
    KG_T(0x922d) WB(SB[3]+0x62b0UL,0x0UL); /* mov bds:[0x62b0], 0x0 */
    KG_T(0x9232) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9235) ; /* nop  */
    KG_T(0x9236) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9237) PUSH16(0x923aUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x923a:
    KG_T(0x923a) t=RB(SB[3]+0x3b24UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3b24], 0x1 */
    KG_T(0x923f) if (ZF) goto L_929e; /* jcc 0x929e */
    KG_T(0x9241) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x1 */
    KG_T(0x9245) if (!ZF) goto L_924d; /* jcc 0x924d */
    KG_T(0x9247) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x6eUL); /* mov bss:[bp+0xfff8], 0x6e */
    KG_T(0x924b) goto L_9257; /* jmp 0x9257 */
 L_924d:
    KG_T(0x924d) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x9251) if (ZF) goto L_9257; /* jcc 0x9257 */
    KG_T(0x9253) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x6cUL); /* mov bss:[bp+0xfff8], 0x6c */
 L_9257:
    KG_T(0x9257) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff8], 0x0 */
    KG_T(0x925b) if (ZF) goto L_929e; /* jcc 0x929e */
    KG_T(0x925d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x9260) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, ax */
    KG_T(0x9262) if ((CF||ZF)) goto L_9292; /* jcc 0x9292 */
  case 0x9264: L_9264:
    KG_T(0x9264) R[0]=(R[0]&0xffff0000UL)|((0xf4UL)&0xffffUL); /* mov ax, 0xf4 */
    KG_T(0x9267) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9268) ; /* nop  */
    KG_T(0x9269) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x926a) PUSH16(0x926dUL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0x926d:
    KG_T(0x926d) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_926e:
    KG_T(0x926e) ; /* nop  */
    KG_T(0x926f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9270) PUSH16(0x9273UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x9273:
    KG_T(0x9273) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9275) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0x9278) if (ZF) goto L_9282; /* jcc 0x9282 */
    KG_T(0x927a) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0x927d) if (ZF) goto L_9282; /* jcc 0x9282 */
    KG_T(0x927f) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9280) if (!ZF) goto L_926e; /* jcc 0x926e */
 L_9282:
    KG_T(0x9282) WB(SB[3]+0x62b0UL,0x0UL); /* mov bds:[0x62b0], 0x0 */
    KG_T(0x9287) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x928a) ; /* nop  */
    KG_T(0x928b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x928c) PUSH16(0x928fUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x928f:
    KG_T(0x928f) { IP=0x90eb; return 1; } /* jmp 0x90eb */
 L_9292:
    KG_T(0x9292) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x9295) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x9298) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x929a) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x929b) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
  case 0x929e: L_929e:
    KG_T(0x929e) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x92a1) u=(RB(SB[0]+((R[7]+0xffffUL)&0xffffUL)))|(0x80UL); WB(SB[0]+((R[7]+0xffffUL)&0xffffUL),u); /* or bes:[di+0xffff], 0x80 */
    KG_T(0x92a6) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff4a] */
    KG_T(0x92aa) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x92ab) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x92ac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x92af) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x92b2) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x92b3) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x92b4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x92b5) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x92b6) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff0] */
    KG_T(0x92b9) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x92bb) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff0] */
    KG_T(0x92be) ; /* nop  */
    KG_T(0x92bf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x92c0) PUSH16(0x92c3UL); { IP=0xbb5a; return 1; } /* call 0xbb5a */
  case 0x92c3:
    KG_T(0x92c3) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0x92c5:
    KG_T(0x92c5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x92c6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x92c7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x92c9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x92ca) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x92cc:
    KG_T(0x92cc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x92cd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x92cf) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x92d2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x92d3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x92d4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e18UL))&0xffffUL); /* mov ax, wds:[0x4e18] */
    KG_T(0x92d7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e1aUL))&0xffffUL); /* mov dx, wds:[0x4e1a] */
    KG_T(0x92db) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x92de) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0x92e1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e24UL))&0xffffUL); /* mov ax, wds:[0x4e24] */
    KG_T(0x92e4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e26UL))&0xffffUL); /* mov dx, wds:[0x4e26] */
    KG_T(0x92e8) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x92eb) WW(SB[3]+0x4e18UL,(R[0]&0xffffUL)); /* mov wds:[0x4e18], ax */
    KG_T(0x92ee) WW(SB[3]+0x4e1aUL,(R[2]&0xffffUL)); /* mov wds:[0x4e1a], dx */
    KG_T(0x92f2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x38f8UL))&0xffffUL); /* mov ax, wds:[0x38f8] */
    KG_T(0x92f5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x38faUL))&0xffffUL); /* mov dx, wds:[0x38fa] */
    KG_T(0x92f9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x92fb) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0x92fe) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x38fcUL))&0xffffUL); /* mov ax, wds:[0x38fc] */
    KG_T(0x9301) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9303) ; /* nop  */
    KG_T(0x9304) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9305) PUSH16(0x9308UL); { IP=0x7918; return 1; } /* call 0x7918 */
  case 0x9308:
    KG_T(0x9308) WB(SB[3]+0x62b0UL,0x1UL); /* mov bds:[0x62b0], 0x1 */
    KG_T(0x930d) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, si */
    KG_T(0x930f) if (CF) goto L_936f; /* jcc 0x936f */
    KG_T(0x9311) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
 L_9314:
    KG_T(0x9314) LSEG(0,RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL))); /* mov es, wss:[bp+0xfff2] */
    KG_T(0x9317) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x85UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x85 */
    KG_T(0x931b) if (!ZF) goto L_932c; /* jcc 0x932c */
    KG_T(0x931d) R[0]=(R[0]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov ax, 0x17 */
    KG_T(0x9320) ; /* nop  */
    KG_T(0x9321) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9322) PUSH16(0x9325UL); { IP=0xaa64; return 1; } /* call 0xaa64 */
  case 0x9325:
    KG_T(0x9325) t=RW(SB[3]+0x4e18UL); v=0x5UL; u=(t-v)&0xffffUL; WW(SB[3]+0x4e18UL,u); /* sub wds:[0x4e18], 0x5 */
    KG_T(0x932a) goto L_9367; /* jmp 0x9367 */
 L_932c:
    KG_T(0x932c) t=RB(SB[0]+((R[6])&0xffffUL)); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0xfd */
    KG_T(0x9330) if (!ZF) goto L_935f; /* jcc 0x935f */
    KG_T(0x9332) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e18UL))&0xffffUL); /* mov ax, wds:[0x4e18] */
    KG_T(0x9335) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e1aUL))&0xffffUL); /* mov dx, wds:[0x4e1a] */
    KG_T(0x9339) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x933b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x933e) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x9341) WW(SB[3]+0x4e18UL,(R[0]&0xffffUL)); /* mov wds:[0x4e18], ax */
    KG_T(0x9344) WW(SB[3]+0x4e1aUL,(unsigned long)SR[0]); /* mov wds:[0x4e1a], es */
    KG_T(0x9348) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x934b) R[0]=(R[0]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov ax, 0x17 */
    KG_T(0x934e) ; /* nop  */
    KG_T(0x934f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9350) PUSH16(0x9353UL); { IP=0xaa64; return 1; } /* call 0xaa64 */
  case 0x9353:
    KG_T(0x9353) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x9356) WW(SB[3]+0x4e18UL,(R[7]&0xffffUL)); /* mov wds:[0x4e18], di */
    KG_T(0x935a) WW(SB[3]+0x4e1aUL,(R[0]&0xffffUL)); /* mov wds:[0x4e1a], ax */
    KG_T(0x935d) goto L_9367; /* jmp 0x9367 */
 L_935f:
    KG_T(0x935f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9362) ; /* nop  */
    KG_T(0x9363) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9364) PUSH16(0x9367UL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0x9367: L_9367:
    KG_T(0x9367) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9368) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x936a) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff8] */
    KG_T(0x936d) if ((CF||ZF)) goto L_9314; /* jcc 0x9314 */
 L_936f:
    KG_T(0x936f) ; /* nop  */
    KG_T(0x9370) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9371) PUSH16(0x9374UL); { IP=0x7920; return 1; } /* call 0x7920 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_69(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9374:
    KG_T(0x9374) WB(SB[3]+0x62b0UL,0x0UL); /* mov bds:[0x62b0], 0x0 */
    KG_T(0x9379) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x937c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff6] */
    KG_T(0x937f) WW(SB[3]+0x4e18UL,(R[0]&0xffffUL)); /* mov wds:[0x4e18], ax */
    KG_T(0x9382) WW(SB[3]+0x4e1aUL,(R[2]&0xffffUL)); /* mov wds:[0x4e1a], dx */
    KG_T(0x9386) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9387) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9388) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x938a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x938b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x938c:
    KG_T(0x938c) t=(R[0]&0xffUL); v=0x66UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x66 */
    KG_T(0x938e) if (CF) goto L_9398; /* jcc 0x9398 */
    KG_T(0x9390) t=(R[0]&0xffUL); v=0x7bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x7b */
    KG_T(0x9392) if ((!CF&&!ZF)) goto L_9398; /* jcc 0x9398 */
    KG_T(0x9394) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9396) goto L_939a; /* jmp 0x939a */
 L_9398:
    KG_T(0x9398) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_939a:
    KG_T(0x939a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x939c:
    KG_T(0x939c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x939d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x939f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x93a2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x93a3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x93a5) t=RW(SB[3]+0x4e38UL); v=RW(SB[3]+((0x4e38UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e38] */
    KG_T(0x93a9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x93ac) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x93af) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x93b1) ; /* nop  */
    KG_T(0x93b2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x93b3) PUSH16(0x93b6UL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x93b6:
    KG_T(0x93b6) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x93b9) ; /* nop  */
    KG_T(0x93ba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x93bb) PUSH16(0x93beUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x93be:
    KG_T(0x93be) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0x93c2) if (ZF) goto L_93ef; /* jcc 0x93ef */
    KG_T(0x93c4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xaeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xae */
    KG_T(0x93c8) if (ZF) goto L_93ef; /* jcc 0x93ef */
    KG_T(0x93ca) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x93ce) if (ZF) goto L_93ef; /* jcc 0x93ef */
    KG_T(0x93d0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7b */
    KG_T(0x93d4) if (ZF) goto L_93ef; /* jcc 0x93ef */
    KG_T(0x93d6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5b */
    KG_T(0x93da) if (ZF) goto L_93ef; /* jcc 0x93ef */
    KG_T(0x93dc) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x28 */
    KG_T(0x93e0) if (ZF) goto L_93ef; /* jcc 0x93ef */
    KG_T(0x93e2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x93e6) if (ZF) goto L_93ef; /* jcc 0x93ef */
    KG_T(0x93e8) WB(SB[3]+0x57dfUL,0x0UL); /* mov bds:[0x57df], 0x0 */
    KG_T(0x93ed) goto L_93f4; /* jmp 0x93f4 */
 L_93ef:
    KG_T(0x93ef) WB(SB[3]+0x57dfUL,0x1UL); /* mov bds:[0x57df], 0x1 */
 L_93f4:
    KG_T(0x93f4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0x93f8) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x93fa) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xaeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xae */
    KG_T(0x93fe) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x9400) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x9404) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x9406) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7b */
    KG_T(0x940a) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x940c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5b */
    KG_T(0x9410) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x9412) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x28 */
    KG_T(0x9416) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x9418) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x941c) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x941e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2c */
    KG_T(0x9422) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x9424) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3b */
    KG_T(0x9428) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x942a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3a */
    KG_T(0x942e) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x9430) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2e */
    KG_T(0x9434) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x9436) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x21 */
    KG_T(0x943a) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x943c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3f */
    KG_T(0x9440) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x9442) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0x9446) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x9448) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xafUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xaf */
    KG_T(0x944c) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x944e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x9452) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x9454) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7d */
    KG_T(0x9458) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x945a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0x945e) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x9460) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x29 */
    KG_T(0x9464) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x9466) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2d */
    KG_T(0x946a) if (ZF) goto L_9473; /* jcc 0x9473 */
    KG_T(0x946c) WB(SB[3]+0x4b2cUL,0x1UL); /* mov bds:[0x4b2c], 0x1 */
    KG_T(0x9471) goto L_9478; /* jmp 0x9478 */
 L_9473:
    KG_T(0x9473) WB(SB[3]+0x4b2cUL,0x0UL); /* mov bds:[0x4b2c], 0x0 */
 L_9478:
    KG_T(0x9478) t=RB(SB[3]+0x665cUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x665c], 0x1 */
    KG_T(0x947d) if (ZF) goto L_9482; /* jcc 0x9482 */
    KG_T(0x947f) goto L_9517; /* jmp 0x9517 */
 L_9482:
    KG_T(0x9482) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2d */
    KG_T(0x9486) if (ZF) goto L_94a0; /* jcc 0x94a0 */
    KG_T(0x9488) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2f */
    KG_T(0x948c) if (ZF) goto L_94a0; /* jcc 0x94a0 */
    KG_T(0x948e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7e */
    KG_T(0x9492) if (ZF) goto L_94a0; /* jcc 0x94a0 */
    KG_T(0x9494) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2a */
    KG_T(0x9498) if (ZF) goto L_94a0; /* jcc 0x94a0 */
    KG_T(0x949a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x21 */
    KG_T(0x949e) if (!ZF) goto L_9517; /* jcc 0x9517 */
 L_94a0:
    KG_T(0x94a0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x94a3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x94a5) t=(R[0]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7e */
    KG_T(0x94a8) if (ZF) goto L_9502; /* jcc 0x9502 */
    KG_T(0x94aa) if ((CF||ZF)) goto L_94af; /* jcc 0x94af */
    KG_T(0x94ac) goto L_957e; /* jmp 0x957e */
 L_94af:
    KG_T(0x94af) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0x94b1) if (ZF) goto L_94c2; /* jcc 0x94c2 */
    KG_T(0x94b3) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x9 */
    KG_T(0x94b5) if (ZF) goto L_94d2; /* jcc 0x94d2 */
    KG_T(0x94b7) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x94b9) if (ZF) goto L_94e2; /* jcc 0x94e2 */
    KG_T(0x94bb) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x94bd) if (ZF) goto L_94f2; /* jcc 0x94f2 */
    KG_T(0x94bf) goto L_957e; /* jmp 0x957e */
 L_94c2:
    KG_T(0x94c2) LSEG(0,RW(SB[3]+0x2950UL)); /* mov es, wds:[0x2950] */
    KG_T(0x94c6) t=RW(SB[0]+0x2604UL); PUSH16(t); /* push wes:[0x2604] */
    KG_T(0x94cb) t=RW(SB[0]+0x2602UL); PUSH16(t); /* push wes:[0x2602] */
    KG_T(0x94d0) goto L_9510; /* jmp 0x9510 */
 L_94d2:
    KG_T(0x94d2) LSEG(0,RW(SB[3]+0x2950UL)); /* mov es, wds:[0x2950] */
    KG_T(0x94d6) t=RW(SB[0]+0x25f4UL); PUSH16(t); /* push wes:[0x25f4] */
    KG_T(0x94db) t=RW(SB[0]+0x25f2UL); PUSH16(t); /* push wes:[0x25f2] */
    KG_T(0x94e0) goto L_9510; /* jmp 0x9510 */
 L_94e2:
    KG_T(0x94e2) LSEG(0,RW(SB[3]+0x2950UL)); /* mov es, wds:[0x2950] */
    KG_T(0x94e6) t=RW(SB[0]+0x25f8UL); PUSH16(t); /* push wes:[0x25f8] */
    KG_T(0x94eb) t=RW(SB[0]+0x25f6UL); PUSH16(t); /* push wes:[0x25f6] */
    KG_T(0x94f0) goto L_9510; /* jmp 0x9510 */
 L_94f2:
    KG_T(0x94f2) LSEG(0,RW(SB[3]+0x2950UL)); /* mov es, wds:[0x2950] */
    KG_T(0x94f6) t=RW(SB[0]+0x2600UL); PUSH16(t); /* push wes:[0x2600] */
    KG_T(0x94fb) t=RW(SB[0]+0x25feUL); PUSH16(t); /* push wes:[0x25fe] */
    KG_T(0x9500) goto L_9510; /* jmp 0x9510 */
 L_9502:
    KG_T(0x9502) LSEG(0,RW(SB[3]+0x2950UL)); /* mov es, wds:[0x2950] */
    KG_T(0x9506) t=RW(SB[0]+0x25fcUL); PUSH16(t); /* push wes:[0x25fc] */
    KG_T(0x950b) t=RW(SB[0]+0x25faUL); PUSH16(t); /* push wes:[0x25fa] */
 L_9510:
    KG_T(0x9510) ; /* nop  */
    KG_T(0x9511) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9512) PUSH16(0x9515UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x9515:
    KG_T(0x9515) goto L_957e; /* jmp 0x957e */
 L_9517:
    KG_T(0x9517) t=RB(SB[3]+0x5812UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5812], 0x1 */
    KG_T(0x951c) if (ZF) goto L_9576; /* jcc 0x9576 */
    KG_T(0x951e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3a */
    KG_T(0x9522) if (!ZF) goto L_953c; /* jcc 0x953c */
    KG_T(0x9524) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a97UL))&0xffUL); /* mov bl, bds:[0x5a97] */
    KG_T(0x9528) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x952a) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x952f) if (ZF) goto L_953c; /* jcc 0x953c */
    KG_T(0x9531) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x9533) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9535) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x953a) if (!ZF) goto L_955a; /* jcc 0x955a */
 L_953c:
    KG_T(0x953c) t=RB(SB[3]+0x4b2cUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b2c], 0x0 */
    KG_T(0x9541) if (!ZF) goto L_9554; /* jcc 0x9554 */
    KG_T(0x9543) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x9547) if (ZF) goto L_9554; /* jcc 0x9554 */
    KG_T(0x9549) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x954d) if (ZF) goto L_9554; /* jcc 0x9554 */
    KG_T(0x954f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x9552) goto L_955c; /* jmp 0x955c */
 L_9554:
    KG_T(0x9554) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2d */
    KG_T(0x9558) if (!ZF) goto L_9563; /* jcc 0x9563 */
 L_955a:
    KG_T(0x955a) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
 L_955c:
    KG_T(0x955c) ; /* nop  */
    KG_T(0x955d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x955e) PUSH16(0x9561UL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0x9561:
    KG_T(0x9561) goto L_957e; /* jmp 0x957e */
 L_9563:
    KG_T(0x9563) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xa8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xa8 */
    KG_T(0x9567) if (ZF) goto L_957e; /* jcc 0x957e */
    KG_T(0x9569) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xadUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xad */
    KG_T(0x956d) if (ZF) goto L_957e; /* jcc 0x957e */
    KG_T(0x956f) t=RB(SB[3]+0x5812UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5812], 0x0 */
    KG_T(0x9574) if (!ZF) goto L_957e; /* jcc 0x957e */
 L_9576:
    KG_T(0x9576) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x9579) ; /* nop  */
    KG_T(0x957a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x957b) PUSH16(0x957eUL); goto L_9588; /* call 0x9588 */
  case 0x957e: L_957e:
    KG_T(0x957e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9580) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9581) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9583) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9584) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9588: L_9588:
    KG_T(0x9588) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9589) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x958b) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x958e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x958f) t=RW(SB[3]+0x4e38UL); v=RW(SB[3]+((0x4e38UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e38] */
    KG_T(0x9593) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9596) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9599) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x959d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x95a0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x95a2) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7d */
    KG_T(0x95a5) if (ZF) { IP=0x9605; return 1; } /* jcc 0x9605 */
    KG_T(0x95a7) if ((!CF&&!ZF)) goto L_95dd; /* jcc 0x95dd */
    KG_T(0x95a9) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0x95ab) if (ZF) { IP=0x95e7; return 1; } /* jcc 0x95e7 */
    KG_T(0x95ad) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x95af) if (ZF) { IP=0x9605; return 1; } /* jcc 0x9605 */
    KG_T(0x95b1) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x95b3) if (ZF) { IP=0x961c; return 1; } /* jcc 0x961c */
    KG_T(0x95b5) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x95b7) if (SF!=OF) goto L_95dd; /* jcc 0x95dd */
    KG_T(0x95b9) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x95bb) if ((ZF||(SF!=OF))) { IP=0x9605; return 1; } /* jcc 0x9605 */
    KG_T(0x95bd) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x95bf) if (ZF) { IP=0x9625; return 1; } /* jcc 0x9625 */
    KG_T(0x95c1) t=(R[0]&0xffUL); v=0xeUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xe */
    KG_T(0x95c3) if (SF!=OF) goto L_95dd; /* jcc 0x95dd */
    KG_T(0x95c5) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x95c7) if ((ZF||(SF!=OF))) { IP=0x9625; return 1; } /* jcc 0x9625 */
    KG_T(0x95c9) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x95cb) if (ZF) { IP=0x95e7; return 1; } /* jcc 0x95e7 */
    KG_T(0x95cd) t=(R[0]&0xffUL); v=0x1cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1c */
    KG_T(0x95cf) if (ZF) { IP=0x9605; return 1; } /* jcc 0x9605 */
    KG_T(0x95d1) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x95d3) if (ZF) { IP=0x9605; return 1; } /* jcc 0x9605 */
    KG_T(0x95d5) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x95d7) if (ZF) { IP=0x961c; return 1; } /* jcc 0x961c */
    KG_T(0x95d9) t=(R[0]&0xffUL); v=0x1bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1b */
    KG_T(0x95db) if (ZF) { IP=0x9605; return 1; } /* jcc 0x9605 */
  case 0x95dd: L_95dd:
    KG_T(0x95dd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x95e0) ; /* nop  */
    KG_T(0x95e1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95e2) PUSH16(0x95e5UL); { IP=0xa19e; return 1; } /* call 0xa19e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_70(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x95e5:
    KG_T(0x95e5) goto L_963c; /* jmp 0x963c */
  case 0x95e7:
    KG_T(0x95e7) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x95ea) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x95eb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x95ec) ; /* nop  */
    KG_T(0x95ed) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95ee) PUSH16(0x95f1UL); { IP=0x7806; return 1; } /* call 0x7806 */
  case 0x95f1:
    KG_T(0x95f1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x95f4) ; /* nop  */
    KG_T(0x95f5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95f6) PUSH16(0x95f9UL); { IP=0xa19e; return 1; } /* call 0xa19e */
  case 0x95f9:
    KG_T(0x95f9) R[0]=(R[0]&0xffff0000UL)|((0x2662UL)&0xffffUL); /* mov ax, 0x2662 */
 L_95fc:
    KG_T(0x95fc) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x95fd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x95fe) ; /* nop  */
    KG_T(0x95ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9600) PUSH16(0x9603UL); { IP=0x7806; return 1; } /* call 0x7806 */
  case 0x9603:
    KG_T(0x9603) goto L_963c; /* jmp 0x963c */
  case 0x9605:
    KG_T(0x9605) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x9608) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9609) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x960a) ; /* nop  */
    KG_T(0x960b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x960c) PUSH16(0x960fUL); { IP=0x7806; return 1; } /* call 0x7806 */
  case 0x960f:
    KG_T(0x960f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x9612) ; /* nop  */
    KG_T(0x9613) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9614) PUSH16(0x9617UL); { IP=0xa19e; return 1; } /* call 0xa19e */
  case 0x9617:
    KG_T(0x9617) R[0]=(R[0]&0xffff0000UL)|((0x2664UL)&0xffffUL); /* mov ax, 0x2664 */
    KG_T(0x961a) goto L_95fc; /* jmp 0x95fc */
  case 0x961c:
    KG_T(0x961c) t=RB(SB[3]+0x5812UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5812], 0x1 */
    KG_T(0x9621) if (!ZF) goto L_963c; /* jcc 0x963c */
    KG_T(0x9623) { IP=0x95dd; return 1; } /* jmp 0x95dd */
  case 0x9625:
    KG_T(0x9625) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x9627) ; /* nop  */
    KG_T(0x9628) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9629) PUSH16(0x962cUL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0x962c:
    KG_T(0x962c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x962f) ; /* nop  */
    KG_T(0x9630) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9631) PUSH16(0x9634UL); { IP=0xa19e; return 1; } /* call 0xa19e */
  case 0x9634:
    KG_T(0x9634) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x9637) ; /* nop  */
    KG_T(0x9638) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9639) PUSH16(0x963cUL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0x963c: L_963c:
    KG_T(0x963c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x963e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x963f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9642:
    KG_T(0x9642) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x9644) ; /* nop  */
    KG_T(0x9645) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9646) PUSH16(0x9649UL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x9649:
    KG_T(0x9649) t=RB(SB[3]+0x5812UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5812], 0x1 */
    KG_T(0x964e) if (!ZF) goto L_9667; /* jcc 0x9667 */
    KG_T(0x9650) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x9652) ; /* nop  */
    KG_T(0x9653) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9654) PUSH16(0x9657UL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0x9657:
    KG_T(0x9657) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x9659) ; /* nop  */
    KG_T(0x965a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x965b) PUSH16(0x965eUL); { IP=0xa19e; return 1; } /* call 0xa19e */
  case 0x965e:
    KG_T(0x965e) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x9660) ; /* nop  */
    KG_T(0x9661) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9662) PUSH16(0x9665UL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0x9665:
    KG_T(0x9665) goto L_9671; /* jmp 0x9671 */
 L_9667:
    KG_T(0x9667) R[0]=(R[0]&0xffff0000UL)|((0x2666UL)&0xffffUL); /* mov ax, 0x2666 */
    KG_T(0x966a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x966b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x966c) ; /* nop  */
    KG_T(0x966d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x966e) PUSH16(0x9671UL); { IP=0x7806; return 1; } /* call 0x7806 */
  case 0x9671: L_9671:
    KG_T(0x9671) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9672:
    KG_T(0x9672) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9673) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9675) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x9678) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9679) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x967a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x967b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x967d) WB(SB[3]+0x4b2cUL,0x0UL); /* mov bds:[0x4b2c], 0x0 */
    KG_T(0x9682) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x9684) ; /* nop  */
    KG_T(0x9685) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9686) PUSH16(0x9689UL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x9689:
    KG_T(0x9689) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x968c) ; /* nop  */
    KG_T(0x968d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x968e) PUSH16(0x9691UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x9691:
    KG_T(0x9691) t=RB(SB[3]+0x5812UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5812], 0x1 */
    KG_T(0x9696) if (!ZF) goto L_96a9; /* jcc 0x96a9 */
    KG_T(0x9698) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0x969a) ; /* nop  */
    KG_T(0x969b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x969c) PUSH16(0x969fUL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0x969f:
    KG_T(0x969f) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0x96a1) ; /* nop  */
    KG_T(0x96a2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x96a3) PUSH16(0x96a6UL); { IP=0xa19e; return 1; } /* call 0xa19e */
  case 0x96a6:
    KG_T(0x96a6) goto L_9772; /* jmp 0x9772 */
 L_96a9:
    KG_T(0x96a9) t=(R[7]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2e */
    KG_T(0x96ac) if (ZF) goto L_96c4; /* jcc 0x96c4 */
    KG_T(0x96ae) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x96b1) t=(R[7]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x20 */
    KG_T(0x96b4) if (!ZF) goto L_96c9; /* jcc 0x96c9 */
 L_96b6:
    KG_T(0x96b6) ; /* nop  */
    KG_T(0x96b7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x96b8) PUSH16(0x96bbUL); { IP=0x99fa; return 1; } /* call 0x99fa */
  case 0x96bb:
    KG_T(0x96bb) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x96bd) if (ZF) goto L_96c9; /* jcc 0x96c9 */
    KG_T(0x96bf) R[0]=(R[0]&0xffffff00UL)|((0x3eUL)&0xffUL); /* mov al, 0x3e */
    KG_T(0x96c1) goto L_9774; /* jmp 0x9774 */
 L_96c4:
    KG_T(0x96c4) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x96c7) goto L_96b6; /* jmp 0x96b6 */
 L_96c9:
    KG_T(0x96c9) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); CF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
 L_96cb:
    KG_T(0x96cb) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x96cc) ; /* nop  */
    KG_T(0x96cd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x96ce) PUSH16(0x96d1UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x96d1:
    KG_T(0x96d1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x96d3) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x22 */
    KG_T(0x96d6) if (ZF) goto L_96cb; /* jcc 0x96cb */
    KG_T(0x96d8) t=(R[6]&0xffffUL); v=0xafUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0xaf */
    KG_T(0x96dc) if (ZF) goto L_96cb; /* jcc 0x96cb */
    KG_T(0x96de) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x27 */
    KG_T(0x96e1) if (ZF) goto L_96cb; /* jcc 0x96cb */
    KG_T(0x96e3) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x7d */
    KG_T(0x96e6) if (ZF) goto L_96cb; /* jcc 0x96cb */
    KG_T(0x96e8) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x5d */
    KG_T(0x96eb) if (ZF) goto L_96cb; /* jcc 0x96cb */
    KG_T(0x96ed) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x29 */
    KG_T(0x96f0) if (ZF) goto L_96cb; /* jcc 0x96cb */
    KG_T(0x96f2) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x96f5) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x96f7) ; /* nop  */
    KG_T(0x96f8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x96f9) PUSH16(0x96fcUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x96fc:
    KG_T(0x96fc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x96ff) ; /* nop  */
    KG_T(0x9700) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9701) PUSH16(0x9704UL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0x9704:
    KG_T(0x9704) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9706) if (!ZF) goto L_9772; /* jcc 0x9772 */
    KG_T(0x9708) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0xffff */
    KG_T(0x970c) if (ZF) goto L_9714; /* jcc 0x9714 */
    KG_T(0x970e) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x7f */
    KG_T(0x9712) if (!ZF) goto L_9716; /* jcc 0x9716 */
 L_9714:
    KG_T(0x9714) goto L_9772; /* jmp 0x9772 */
 L_9716:
    KG_T(0x9716) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0x9719) t=(R[7]&0xffffUL); v=0x23UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x23 */
    KG_T(0x971c) if (ZF) goto L_9769; /* jcc 0x9769 */
    KG_T(0x971e) t=(R[7]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x24 */
    KG_T(0x9721) if (ZF) goto L_9769; /* jcc 0x9769 */
    KG_T(0x9723) t=(R[7]&0xffffUL); v=0x25UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x25 */
    KG_T(0x9726) if (ZF) goto L_9769; /* jcc 0x9769 */
    KG_T(0x9728) t=(R[7]&0xffffUL); v=0x26UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x26 */
    KG_T(0x972b) if (ZF) goto L_9769; /* jcc 0x9769 */
    KG_T(0x972d) t=(R[7]&0xffffUL); v=0x2aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2a */
    KG_T(0x9730) if (ZF) goto L_9769; /* jcc 0x9769 */
    KG_T(0x9732) t=(R[7]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2b */
    KG_T(0x9735) if (ZF) goto L_9769; /* jcc 0x9769 */
    KG_T(0x9737) t=(R[7]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2f */
    KG_T(0x973a) if (ZF) goto L_9769; /* jcc 0x9769 */
    KG_T(0x973c) t=(R[7]&0xffffUL); v=0x3cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x3c */
    KG_T(0x973f) if (ZF) goto L_9769; /* jcc 0x9769 */
    KG_T(0x9741) t=(R[7]&0xffffUL); v=0x3dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x3d */
    KG_T(0x9744) if (ZF) goto L_9769; /* jcc 0x9769 */
    KG_T(0x9746) t=(R[7]&0xffffUL); v=0x3eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x3e */
    KG_T(0x9749) if (ZF) goto L_9769; /* jcc 0x9769 */
    KG_T(0x974b) t=(R[7]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x40 */
    KG_T(0x974e) if (ZF) goto L_9769; /* jcc 0x9769 */
    KG_T(0x9750) t=(R[7]&0xffffUL); v=0x5cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x5c */
    KG_T(0x9753) if (ZF) goto L_9769; /* jcc 0x9769 */
    KG_T(0x9755) t=(R[7]&0xffffUL); v=0x5eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x5e */
    KG_T(0x9758) if (ZF) goto L_9769; /* jcc 0x9769 */
    KG_T(0x975a) t=(R[7]&0xffffUL); v=0x5fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x5f */
    KG_T(0x975d) if (ZF) goto L_9769; /* jcc 0x9769 */
    KG_T(0x975f) t=(R[7]&0xffffUL); v=0x7cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x7c */
    KG_T(0x9762) if (ZF) goto L_9769; /* jcc 0x9769 */
    KG_T(0x9764) t=(R[7]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x7e */
    KG_T(0x9767) if (!ZF) goto L_9779; /* jcc 0x9779 */
 L_9769:
    KG_T(0x9769) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0x976b) ; /* nop  */
    KG_T(0x976c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x976d) PUSH16(0x9770UL); { IP=0xa19e; return 1; } /* call 0xa19e */
  case 0x9770:
    KG_T(0x9770) goto L_9779; /* jmp 0x9779 */
 L_9772:
    KG_T(0x9772) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
 L_9774:
    KG_T(0x9774) ; /* nop  */
    KG_T(0x9775) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9776) PUSH16(0x9779UL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0x9779: L_9779:
    KG_T(0x9779) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x977b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x977c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x977d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x977f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9780) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9782:
    KG_T(0x9782) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9783) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9785) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x9788) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9789) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x978a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x978b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x978d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov si, wds:[0x4b34] */
    KG_T(0x9791) t=(R[6]&0xffffUL); v=RW(SB[3]+0x4e38UL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x4e38] */
    KG_T(0x9795) t=RB(SB[3]+0x4e3cUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e3c], 0x4 */
    KG_T(0x979a) if (ZF) goto L_97a3; /* jcc 0x97a3 */
    KG_T(0x979c) t=RB(SB[3]+0x4e3cUL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e3c], 0x5 */
    KG_T(0x97a1) if (!ZF) { IP=0x97ac; return 1; } /* jcc 0x97ac */
 L_97a3:
    KG_T(0x97a3) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x1 */
    KG_T(0x97a6) if (!ZF) { IP=0x97ac; return 1; } /* jcc 0x97ac */
    KG_T(0x97a8) R[0]=(R[0]&0xffffff00UL)|((0xfUL)&0xffUL); /* mov al, 0xf */
    KG_T(0x97aa) { IP=0x97ae; return 1; } /* jmp 0x97ae */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_71(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x97ac:
    KG_T(0x97ac) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
  case 0x97ae:
    KG_T(0x97ae) ; /* nop  */
    KG_T(0x97af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x97b0) PUSH16(0x97b3UL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x97b3:
    KG_T(0x97b3) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x97b6) ; /* nop  */
    KG_T(0x97b7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x97b8) PUSH16(0x97bbUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x97bb:
    KG_T(0x97bb) t=RB(SB[3]+0x665cUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x665c], 0x1 */
    KG_T(0x97c0) if (!ZF) goto L_97ca; /* jcc 0x97ca */
    KG_T(0x97c2) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x1 */
    KG_T(0x97c5) if (!ZF) goto L_97ca; /* jcc 0x97ca */
    KG_T(0x97c7) goto L_986d; /* jmp 0x986d */
 L_97ca:
    KG_T(0x97ca) u=(RB(SB[3]+((R[7]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[di+0x27c7], 0x4 */
    KG_T(0x97cf) if (!ZF) goto L_97d6; /* jcc 0x97d6 */
    KG_T(0x97d1) t=(R[7]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x24 */
    KG_T(0x97d4) if (!ZF) goto L_97ea; /* jcc 0x97ea */
 L_97d6:
    KG_T(0x97d6) t=RB(SB[3]+0x4e14UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e14], 0x2 */
    KG_T(0x97db) if (!ZF) goto L_97e0; /* jcc 0x97e0 */
    KG_T(0x97dd) goto L_986d; /* jmp 0x986d */
 L_97e0:
    KG_T(0x97e0) t=RB(SB[3]+0x4e14UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e14], 0x0 */
    KG_T(0x97e5) if (!ZF) goto L_97ea; /* jcc 0x97ea */
    KG_T(0x97e7) goto L_986d; /* jmp 0x986d */
 L_97ea:
    KG_T(0x97ea) t=RB(SB[3]+0x5812UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5812], 0x1 */
    KG_T(0x97ef) if (!ZF) goto L_9806; /* jcc 0x9806 */
    KG_T(0x97f1) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x97f3) if ((!ZF&&(SF==OF))) goto L_97f8; /* jcc 0x97f8 */
    KG_T(0x97f5) goto L_9880; /* jmp 0x9880 */
 L_97f8:
    KG_T(0x97f8) R[0]=(R[0]&0xffffff00UL)|((0x2dUL)&0xffUL); /* mov al, 0x2d */
    KG_T(0x97fa) ; /* nop  */
    KG_T(0x97fb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x97fc) PUSH16(0x97ffUL); { IP=0xa19e; return 1; } /* call 0xa19e */
  case 0x97ff:
    KG_T(0x97ff) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x9800) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x9802) if ((!ZF&&(SF==OF))) goto L_97f8; /* jcc 0x97f8 */
    KG_T(0x9804) goto L_9880; /* jmp 0x9880 */
 L_9806:
    KG_T(0x9806) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x1 */
    KG_T(0x9809) if ((!ZF&&(SF==OF))) goto L_9864; /* jcc 0x9864 */
    KG_T(0x980b) t=RB(SB[3]+0x4e3cUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e3c], 0x2 */
    KG_T(0x9810) if (!ZF) goto L_981d; /* jcc 0x981d */
    KG_T(0x9812) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x9814) ; /* nop  */
    KG_T(0x9815) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9816) PUSH16(0x9819UL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0x9819:
    KG_T(0x9819) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x981b) if (!ZF) goto L_9864; /* jcc 0x9864 */
 L_981d:
    KG_T(0x981d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a97UL))&0xffUL); /* mov bl, bds:[0x5a97] */
    KG_T(0x9821) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9823) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x9828) if (ZF) goto L_9845; /* jcc 0x9845 */
    KG_T(0x982a) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x982c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x982e) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x9833) if (ZF) goto L_9845; /* jcc 0x9845 */
    KG_T(0x9835) LSEG(0,RW(SB[3]+0x2950UL)); /* mov es, wds:[0x2950] */
    KG_T(0x9839) t=RW(SB[0]+0x263cUL); PUSH16(t); /* push wes:[0x263c] */
    KG_T(0x983e) t=RW(SB[0]+0x263aUL); PUSH16(t); /* push wes:[0x263a] */
    KG_T(0x9843) goto L_987b; /* jmp 0x987b */
 L_9845:
    KG_T(0x9845) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x7eUL); /* mov bss:[bp+0xfffa], 0x7e */
    KG_T(0x9849) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x18UL); /* mov bss:[bp+0xfffc], 0x18 */
    KG_T(0x984d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x984f) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x9852) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9855) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x9858) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x985b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x985c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x985d) ; /* nop  */
    KG_T(0x985e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x985f) PUSH16(0x9862UL); { IP=0xada0; return 1; } /* call 0xada0 */
  case 0x9862:
    KG_T(0x9862) goto L_9880; /* jmp 0x9880 */
 L_9864:
    KG_T(0x9864) R[0]=(R[0]&0xffffff00UL)|((0x2dUL)&0xffUL); /* mov al, 0x2d */
    KG_T(0x9866) ; /* nop  */
    KG_T(0x9867) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9868) PUSH16(0x986bUL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0x986b:
    KG_T(0x986b) goto L_9880; /* jmp 0x9880 */
 L_986d:
    KG_T(0x986d) LSEG(0,RW(SB[3]+0x2950UL)); /* mov es, wds:[0x2950] */
    KG_T(0x9871) t=RW(SB[0]+0x25f8UL); PUSH16(t); /* push wes:[0x25f8] */
    KG_T(0x9876) t=RW(SB[0]+0x25f6UL); PUSH16(t); /* push wes:[0x25f6] */
 L_987b:
    KG_T(0x987b) ; /* nop  */
    KG_T(0x987c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x987d) PUSH16(0x9880UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x9880: L_9880:
    KG_T(0x9880) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9882) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9883) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9884) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9886) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9887) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x988a:
    KG_T(0x988a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x988b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x988d) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x9890) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9891) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9892) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9893) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0x9897) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x989c) ; /* nop  */
    KG_T(0x989d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x989e) PUSH16(0x98a1UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x98a1:
    KG_T(0x98a1) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x98a3) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfffc], 0x2 */
    KG_T(0x98a8) ; /* nop  */
    KG_T(0x98a9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98aa) PUSH16(0x98adUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x98ad:
    KG_T(0x98ad) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x98af) t=(R[6]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2c */
    KG_T(0x98b2) if (ZF) goto L_98cd; /* jcc 0x98cd */
    KG_T(0x98b4) t=(R[6]&0xffffUL); v=0x3bUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3b */
    KG_T(0x98b7) if (ZF) goto L_98cd; /* jcc 0x98cd */
    KG_T(0x98b9) t=(R[6]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3a */
    KG_T(0x98bc) if (ZF) goto L_98cd; /* jcc 0x98cd */
    KG_T(0x98be) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2e */
    KG_T(0x98c1) if (ZF) goto L_98cd; /* jcc 0x98cd */
    KG_T(0x98c3) t=(R[6]&0xffffUL); v=0x21UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x21 */
    KG_T(0x98c6) if (ZF) goto L_98cd; /* jcc 0x98cd */
    KG_T(0x98c8) t=(R[6]&0xffffUL); v=0x3fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3f */
    KG_T(0x98cb) if (!ZF) goto L_98f4; /* jcc 0x98f4 */
 L_98cd:
    KG_T(0x98cd) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x28 */
    KG_T(0x98d1) if (ZF) goto L_98f0; /* jcc 0x98f0 */
    KG_T(0x98d3) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x7bUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x7b */
    KG_T(0x98d7) if (ZF) goto L_98f0; /* jcc 0x98f0 */
    KG_T(0x98d9) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x5b */
    KG_T(0x98dd) if (ZF) goto L_98f0; /* jcc 0x98f0 */
    KG_T(0x98df) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x98e2) ; /* nop  */
    KG_T(0x98e3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98e4) PUSH16(0x98e7UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x98e7:
    KG_T(0x98e7) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x98e9) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x3UL); /* mov wss:[bp+0xfffc], 0x3 */
    KG_T(0x98ee) goto L_98f4; /* jmp 0x98f4 */
 L_98f0:
    KG_T(0x98f0) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_98f4:
    KG_T(0x98f4) t=(R[7]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0xa */
    KG_T(0x98f7) if (ZF) goto L_9937; /* jcc 0x9937 */
    KG_T(0x98f9) t=(R[7]&0xffffUL); v=0x9UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x9 */
    KG_T(0x98fc) if (ZF) goto L_9937; /* jcc 0x9937 */
    KG_T(0x98fe) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x9901) t=(R[0]&0xffffUL); v=0x7bUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x7b */
    KG_T(0x9904) if (ZF) goto L_9932; /* jcc 0x9932 */
    KG_T(0x9906) if ((!CF&&!ZF)) goto L_9937; /* jcc 0x9937 */
    KG_T(0x9908) t=(R[0]&0xffUL); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x22 */
    KG_T(0x990a) if (ZF) goto L_991e; /* jcc 0x991e */
    KG_T(0x990c) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x990e) if (ZF) goto L_9923; /* jcc 0x9923 */
    KG_T(0x9910) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x9912) if (ZF) goto L_9928; /* jcc 0x9928 */
    KG_T(0x9914) t=(R[0]&0xffUL); v=0x33UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x33 */
    KG_T(0x9916) if (ZF) goto L_992d; /* jcc 0x992d */
    KG_T(0x9918) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x991a) if (ZF) goto L_9923; /* jcc 0x9923 */
    KG_T(0x991c) goto L_9937; /* jmp 0x9937 */
 L_991e:
    KG_T(0x991e) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x22 */
    KG_T(0x9921) goto L_9935; /* jmp 0x9935 */
 L_9923:
    KG_T(0x9923) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x27 */
    KG_T(0x9926) goto L_9935; /* jmp 0x9935 */
 L_9928:
    KG_T(0x9928) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x29 */
    KG_T(0x992b) goto L_9935; /* jmp 0x9935 */
 L_992d:
    KG_T(0x992d) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x5d */
    KG_T(0x9930) goto L_9935; /* jmp 0x9935 */
 L_9932:
    KG_T(0x9932) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7d */
 L_9935:
    KG_T(0x9935) if (ZF) goto L_993b; /* jcc 0x993b */
 L_9937:
    KG_T(0x9937) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_993b:
    KG_T(0x993b) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x993f) if (ZF) goto L_9953; /* jcc 0x9953 */
    KG_T(0x9941) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], di */
    KG_T(0x9944) if (ZF) goto L_994f; /* jcc 0x994f */
    KG_T(0x9946) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, di */
    KG_T(0x9948) if (ZF) goto L_994f; /* jcc 0x994f */
    KG_T(0x994a) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wss:[bp+0xfffe] */
    KG_T(0x994d) if (!ZF) goto L_9953; /* jcc 0x9953 */
 L_994f:
    KG_T(0x994f) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_9953:
    KG_T(0x9953) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x9957) if (!ZF) goto L_9961; /* jcc 0x9961 */
    KG_T(0x9959) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x995c) ; /* nop  */
    KG_T(0x995d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x995e) PUSH16(0x9961UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x9961: L_9961:
    KG_T(0x9961) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x9964) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9965) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9966) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9968) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9969) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x996a:
    KG_T(0x996a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x996b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x996d) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x9970) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9971) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9973) t=RW(SB[3]+0x4e38UL); v=RW(SB[3]+((0x4e38UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e38] */
    KG_T(0x9977) u=(RW(SB[3]+0x4e38UL)+1)&0xffffUL; WW(SB[3]+0x4e38UL,u); /* inc wds:[0x4e38] */
    KG_T(0x997b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x997e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x9981) t=(R[0]&0xffUL); v=0x28UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x28 */
    KG_T(0x9983) if (ZF) goto L_998d; /* jcc 0x998d */
    KG_T(0x9985) t=(R[0]&0xffUL); v=0x7bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x7b */
    KG_T(0x9987) if (ZF) goto L_998d; /* jcc 0x998d */
    KG_T(0x9989) t=(R[0]&0xffUL); v=0x5bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5b */
    KG_T(0x998b) if (!ZF) { IP=0x9995; return 1; } /* jcc 0x9995 */
 L_998d:
    KG_T(0x998d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x9990) ; /* nop  */
    KG_T(0x9991) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9992) PUSH16(0x9995UL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

