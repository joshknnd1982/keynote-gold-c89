/* Generated from the original Keynote Gold Multimedia machine code of KGMGRM.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMGRM code segment 1, chunks 0-11 */

int kg_c0218_0(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0070:
    KG_T(0x0070) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0071) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0073) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x0076) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x0079) ; /* nop  */
    KG_T(0x007a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x007b) PUSH16(0x007eUL); { IP=0xce6a; return 1; } /* call 0xce6a */
  case 0x007e:
    KG_T(0x007e) ; /* nop  */
    KG_T(0x007f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0080) PUSH16(0x0083UL); { IP=0x0e40; return 1; } /* call 0xe40 */
  case 0x0083: L_0083:
    KG_T(0x0083) ; /* nop  */
    KG_T(0x0084) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0085) PUSH16(0x0088UL); { IP=0x6dca; return 1; } /* call 0x6dca */
  case 0x0088:
    KG_T(0x0088) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x008a) if (ZF) goto L_00b7; /* jcc 0xb7 */
    KG_T(0x008c) t=RB(SB[3]+0x63c0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63c0], 0x0 */
    KG_T(0x0091) if (!ZF) goto L_00b7; /* jcc 0xb7 */
    KG_T(0x0093) ; /* nop  */
    KG_T(0x0094) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0095) PUSH16(0x0098UL); { IP=0x3e6c; return 1; } /* call 0x3e6c */
  case 0x0098:
    KG_T(0x0098) u=(RB(SB[3]+0x59f2UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x59f2], 0x1 */
    KG_T(0x009d) if (!ZF) goto L_00ab; /* jcc 0xab */
    KG_T(0x009f) t=RB(SB[3]+0x63c0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63c0], 0x0 */
    KG_T(0x00a4) if (!ZF) goto L_00b7; /* jcc 0xb7 */
    KG_T(0x00a6) ; /* nop  */
    KG_T(0x00a7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x00a8) PUSH16(0x00abUL); { IP=0x1fda; return 1; } /* call 0x1fda */
  case 0x00ab: L_00ab:
    KG_T(0x00ab) ; /* nop  */
    KG_T(0x00ac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x00ad) PUSH16(0x00b0UL); { IP=0xd2f6; return 1; } /* call 0xd2f6 */
  case 0x00b0:
    KG_T(0x00b0) t=RB(SB[3]+0x63c0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63c0], 0x0 */
    KG_T(0x00b5) if (ZF) goto L_0083; /* jcc 0x83 */
 L_00b7:
    KG_T(0x00b7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x00b9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x00ba) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0116:
    KG_T(0x0116) ; /* nop  */
    KG_T(0x0117) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0118) PUSH16(0x011bUL); { IP=0x0ea0; return 1; } /* call 0xea0 */
  case 0x011b:
    KG_T(0x011b) ; /* nop  */
    KG_T(0x011c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x011d) PUSH16(0x0120UL); goto L_0122; /* call 0x122 */
  case 0x0120:
    KG_T(0x0120) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0122: L_0122:
    KG_T(0x0122) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0123) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0125) t=(R[4]&0xffffUL); v=0x10eUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10e */
    KG_T(0x0129) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x012a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x012b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x012d) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff8], 0x0 */
    KG_T(0x0132) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x0135) WB(SB[3]+0x6638UL,(R[0]&0xffUL)); /* mov bds:[0x6638], al */
    KG_T(0x0138) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0xffUL); /* mov bss:[bp+0xfffd], 0xff */
    KG_T(0x013c) t=RB(SB[3]+0x6e98UL); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6e98], 0x49 */
    KG_T(0x0141) if (ZF) goto L_0148; /* jcc 0x148 */
    KG_T(0x0143) R[2]=(R[2]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov dx, 0x3 */
    KG_T(0x0146) goto L_014e; /* jmp 0x14e */
 L_0148:
    KG_T(0x0148) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x6e9cUL))&0xffUL); /* mov dl, bds:[0x6e9c] */
    KG_T(0x014c) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
 L_014e:
    KG_T(0x014e) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x0150) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0151) t=(R[0]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x6 */
    KG_T(0x0154) if ((!CF&&!ZF)) goto L_016c; /* jcc 0x16c */
    KG_T(0x0156) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x0158) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x0159) IP=(unsigned)RW(SB[1]+((R[3]+0x15eUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x15e] */
  case 0x016c: L_016c:
    KG_T(0x016c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x016e) goto L_0178; /* jmp 0x178 */
  case 0x0170:
    KG_T(0x0170) R[0]=(R[0]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov ax, 0x4 */
    KG_T(0x0173) goto L_0178; /* jmp 0x178 */
  case 0x0175:
    KG_T(0x0175) R[0]=(R[0]&0xffff0000UL)|((0xfffcUL)&0xffffUL); /* mov ax, 0xfffc */
 L_0178:
    KG_T(0x0178) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x017a) goto L_0192; /* jmp 0x192 */
  case 0x017c:
    KG_T(0x017c) R[0]=(R[0]&0xffff0000UL)|((0xfffcUL)&0xffffUL); /* mov ax, 0xfffc */
    KG_T(0x017f) goto L_018f; /* jmp 0x18f */
  case 0x0181:
    KG_T(0x0181) R[0]=(R[0]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov ax, 0x4 */
    KG_T(0x0184) goto L_018f; /* jmp 0x18f */
  case 0x0186:
    KG_T(0x0186) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0188) R[2]=(R[2]&0xffff0000UL)|((0xfff6UL)&0xffffUL); /* mov dx, 0xfff6 */
    KG_T(0x018b) goto L_0192; /* jmp 0x192 */
  case 0x018d:
    KG_T(0x018d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
 L_018f:
    KG_T(0x018f) R[2]=(R[2]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov dx, 0xa */
 L_0192:
    KG_T(0x0192) ; /* nop  */
    KG_T(0x0193) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0194) PUSH16(0x0197UL); { IP=0x0a32; return 1; } /* call 0xa32 */
  case 0x0197:
    KG_T(0x0197) R[0]=(R[0]&0xffff0000UL)|((0x5726UL)&0xffffUL); /* mov ax, 0x5726 */
    KG_T(0x019a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x019b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x019c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x63b0UL))&0xffffUL); /* mov ax, wds:[0x63b0] */
    KG_T(0x019f) ; /* nop  */
    KG_T(0x01a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x01a1) PUSH16(0x01a4UL); { IP=0x1eee; return 1; } /* call 0x1eee */
  case 0x01a4:
    KG_T(0x01a4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5727UL))&0xffffUL); /* mov ax, wds:[0x5727] */
    KG_T(0x01a7) WW(SB[3]+0x63bcUL,(R[0]&0xffffUL)); /* mov wds:[0x63bc], ax */
    KG_T(0x01aa) R[0]=(R[0]&0xffff0000UL)|((0x571cUL)&0xffffUL); /* mov ax, 0x571c */
    KG_T(0x01ad) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01ae) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x01af) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x01b2) ; /* nop  */
    KG_T(0x01b3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x01b4) PUSH16(0x01b7UL); { IP=0x1e92; return 1; } /* call 0x1e92 */
  case 0x01b7:
    KG_T(0x01b7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x01b9) WB(SB[3]+0x365aUL,(R[0]&0xffUL)); /* mov bds:[0x365a], al */
    KG_T(0x01bc) WB(SB[3]+0x5726UL,(R[0]&0xffUL)); /* mov bds:[0x5726], al */
    KG_T(0x01bf) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x01c1) WW(SB[3]+0x3646UL,(R[0]&0xffffUL)); /* mov wds:[0x3646], ax */
    KG_T(0x01c4) WW(SB[3]+0x365bUL,(R[0]&0xffffUL)); /* mov wds:[0x365b], ax */
    KG_T(0x01c7) WW(SB[3]+0x5727UL,(R[0]&0xffffUL)); /* mov wds:[0x5727], ax */
    KG_T(0x01ca) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x01cd) t=RW(SB[3]+0x63bcUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x63bc], ax */
    KG_T(0x01d1) if ((!ZF&&(SF==OF))) goto L_01d6; /* jcc 0x1d6 */
    KG_T(0x01d3) { IP=0x02ba; return 1; } /* jmp 0x2ba */
 L_01d6:
    KG_T(0x01d6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x571dUL))&0xffffUL); /* mov ax, wds:[0x571d] */
    KG_T(0x01d9) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x01dc) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x01dd) if (!ZF) goto L_01f6; /* jcc 0x1f6 */
    KG_T(0x01df) R[7]=(R[7]&0xffff0000UL)|((0x5726UL)&0xffffUL); /* mov di, 0x5726 */
    KG_T(0x01e2) R[6]=(R[6]&0xffff0000UL)|((0x571cUL)&0xffffUL); /* mov si, 0x571c */
    KG_T(0x01e5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01e6) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x01e7) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x01e8) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x01e9) R[0]=(R[0]&0xffff0000UL)|((0x571cUL)&0xffffUL); /* mov ax, 0x571c */
    KG_T(0x01ec) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01ed) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x01ee) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x01f1) ; /* nop  */
    KG_T(0x01f2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x01f3) PUSH16(0x01f6UL); { IP=0x1e92; return 1; } /* call 0x1e92 */
  case 0x01f6: L_01f6:
    KG_T(0x01f6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3646UL))&0xffffUL); /* mov ax, wds:[0x3646] */
    KG_T(0x01f9) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x01fc) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x01fd) if (!ZF) goto L_0216; /* jcc 0x216 */
    KG_T(0x01ff) R[7]=(R[7]&0xffff0000UL)|((0x365aUL)&0xffffUL); /* mov di, 0x365a */
    KG_T(0x0202) R[6]=(R[6]&0xffff0000UL)|((0x3645UL)&0xffffUL); /* mov si, 0x3645 */
    KG_T(0x0205) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0206) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0207) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0208) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0209) R[0]=(R[0]&0xffff0000UL)|((0x3645UL)&0xffffUL); /* mov ax, 0x3645 */
    KG_T(0x020c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x020d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x020e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x0211) ; /* nop  */
    KG_T(0x0212) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0213) PUSH16(0x0216UL); { IP=0x1df4; return 1; } /* call 0x1df4 */
  case 0x0216: L_0216:
    KG_T(0x0216) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x0219) t=RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)); v=0x84UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x6e92], 0x84 */
    KG_T(0x021e) if (!ZF) goto L_0227; /* jcc 0x227 */
    KG_T(0x0220) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x6UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x6 */
    KG_T(0x0224) goto L_02ac; /* jmp 0x2ac */
 L_0227:
    KG_T(0x0227) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x6e92] */
    KG_T(0x022b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x022d) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x4 */
    KG_T(0x0232) if (ZF) goto L_02ac; /* jcc 0x2ac */
    KG_T(0x0234) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x0237) t=RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)); v=0x50UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x6e92], 0x50 */
    KG_T(0x023c) if (ZF) goto L_02ac; /* jcc 0x2ac */
    KG_T(0x023e) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
    KG_T(0x0241) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x0244) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0245) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0247) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x0249) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x024b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x6e92] */
    KG_T(0x024f) t=(R[0]&0xffUL); v=0x45UL; u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x45 */
    KG_T(0x0251) WB(SB[2]+((R[5]+R[6]+0xfefaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfefa], al */
    KG_T(0x0255) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x365bUL))&0xffffUL); /* mov ax, wds:[0x365b] */
    KG_T(0x0258) t=RW(SB[3]+0x5727UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x5727], ax */
    KG_T(0x025c) if (SF!=OF) goto L_0261; /* jcc 0x261 */
    KG_T(0x025e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5727UL))&0xffffUL); /* mov ax, wds:[0x5727] */
 L_0261:
    KG_T(0x0261) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x0263) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x0266) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0267) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0269) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x026b) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x026d) WW(SB[2]+((R[5]+R[6]+0xfef8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+si+0xfef8], cx */
    KG_T(0x0271) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x0274) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0275) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0277) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x0279) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x027b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x365bUL))&0xffffUL); /* mov ax, wds:[0x365b] */
    KG_T(0x027e) t=RW(SB[2]+((R[5]+R[6]+0xfef8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+si+0xfef8], ax */
    KG_T(0x0282) if (!ZF) goto L_029d; /* jcc 0x29d */
    KG_T(0x0284) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x0287) t=(R[0]&0xffffUL); v=0xfffdUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0xfffd */
    KG_T(0x028a) if (!ZF) goto L_029d; /* jcc 0x29d */
    KG_T(0x028c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x028f) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0290) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0292) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x0294) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x0296) WB(SB[2]+((R[5]+R[6]+0xfefbUL)&0xffffUL),0x2UL); /* mov bss:[bp+si+0xfefb], 0x2 */
    KG_T(0x029b) goto L_02ac; /* jmp 0x2ac */
 L_029d:
    KG_T(0x029d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x02a0) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x02a1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x02a3) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x02a5) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x02a7) WB(SB[2]+((R[5]+R[6]+0xfefbUL)&0xffffUL),0x1UL); /* mov bss:[bp+si+0xfefb], 0x1 */
 L_02ac:
    KG_T(0x02ac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x63bcUL))&0xffffUL); /* mov ax, wds:[0x63bc] */
    KG_T(0x02af) u=(RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* inc wss:[bp+0xfffa] */
    KG_T(0x02b2) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffa], ax */
    KG_T(0x02b5) if (SF==OF) { IP=0x02ba; return 1; } /* jcc 0x2ba */
    KG_T(0x02b7) goto L_01d6; /* jmp 0x1d6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_1(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x02ba:
    KG_T(0x02ba) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x63bcUL))&0xffffUL); /* mov bx, wds:[0x63bc] */
    KG_T(0x02be) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e95UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x6e95] */
    KG_T(0x02c2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x02c4) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x4 */
    KG_T(0x02c9) if (ZF) goto L_02e8; /* jcc 0x2e8 */
    KG_T(0x02cb) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
    KG_T(0x02ce) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x02d1) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x02d2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x02d4) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x02d6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x63bcUL))&0xffffUL); /* mov bx, wds:[0x63bc] */
    KG_T(0x02da) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x02dc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e95UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x6e95] */
    KG_T(0x02e0) t=(R[0]&0xffUL); v=0x45UL; u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x45 */
    KG_T(0x02e2) WB(SB[2]+((R[5]+R[6]+0xfefaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfefa], al */
    KG_T(0x02e6) goto L_02fa; /* jmp 0x2fa */
 L_02e8:
    KG_T(0x02e8) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
    KG_T(0x02eb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x02ee) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x02ef) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x02f1) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x02f3) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x02f5) WB(SB[2]+((R[5]+R[6]+0xfefaUL)&0xffffUL),0x4UL); /* mov bss:[bp+si+0xfefa], 0x4 */
 L_02fa:
    KG_T(0x02fa) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x02fd) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x02fe) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0300) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x0302) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x0304) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x63bcUL))&0xffffUL); /* mov ax, wds:[0x63bc] */
    KG_T(0x0307) WW(SB[2]+((R[5]+R[6]+0xfef8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+si+0xfef8], ax */
    KG_T(0x030b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfef8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfef8] */
    KG_T(0x030f) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfefcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xfefc] */
    KG_T(0x0313) if (SF==OF) goto L_0332; /* jcc 0x332 */
 L_0315:
    KG_T(0x0315) t=RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)); v=0x84UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x6e92], 0x84 */
    KG_T(0x031a) if (!ZF) goto L_032b; /* jcc 0x32b */
    KG_T(0x031c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x031e) t=(R[0]&0xffffUL); v=0x6e93UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x6e93 */
    KG_T(0x0321) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0322) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0323) ; /* nop  */
    KG_T(0x0324) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0325) PUSH16(0x0328UL); { IP=0x07e8; return 1; } /* call 0x7e8 */
  case 0x0328:
    KG_T(0x0328) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
 L_032b:
    KG_T(0x032b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x032c) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfefcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xfefc] */
    KG_T(0x0330) if (SF!=OF) goto L_0315; /* jcc 0x315 */
 L_0332:
    KG_T(0x0332) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x0336) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0x033a) if ((!ZF&&(SF==OF))) goto L_033f; /* jcc 0x33f */
    KG_T(0x033c) { IP=0x05ad; return 1; } /* jmp 0x5ad */
  case 0x033f: L_033f:
    KG_T(0x033f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x0342) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0343) t=(R[0]&0xffffUL); v=RW(SB[3]+0x3646UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x3646] */
    KG_T(0x0347) if (!ZF) goto L_0355; /* jcc 0x355 */
    KG_T(0x0349) R[0]=(R[0]&0xffff0000UL)|((0x3645UL)&0xffffUL); /* mov ax, 0x3645 */
    KG_T(0x034c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x034d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x034e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x0350) ; /* nop  */
    KG_T(0x0351) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0352) PUSH16(0x0355UL); { IP=0x1df4; return 1; } /* call 0x1df4 */
  case 0x0355: L_0355:
    KG_T(0x0355) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x0358) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0359) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x035b) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x035d) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x035f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfefcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+si+0xfefc] */
    KG_T(0x0363) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+R[6]+0xfef8UL)&0xffffUL)); u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, wss:[bp+si+0xfef8] */
    KG_T(0x0367) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x1 */
    KG_T(0x036a) if ((ZF||(SF!=OF))) goto L_0397; /* jcc 0x397 */
    KG_T(0x036c) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x036d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x036f) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x0371) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x0373) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfef8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xfef8] */
    KG_T(0x0377) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x0378) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfefcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+si+0xfefc] */
    KG_T(0x037c) R[1]=(R[1]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov cx, dx */
    KG_T(0x037e) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0x037f) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x0381) ; /* nop  */
    KG_T(0x0382) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0383) PUSH16(0x0386UL); { IP=0x06c4; return 1; } /* call 0x6c4 */
  case 0x0386:
    KG_T(0x0386) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x0388) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x0389) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x6e92] */
    KG_T(0x038d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x038f) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x8 */
    KG_T(0x0394) if (ZF) goto L_0397; /* jcc 0x397 */
    KG_T(0x0396) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
 L_0397:
    KG_T(0x0397) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfff8] */
    KG_T(0x039a) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff8], 0x0 */
    KG_T(0x039f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x03a2) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x03a3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x03a5) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x03a7) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x03a9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfefcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xfefc] */
    KG_T(0x03ad) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x6e92] */
    KG_T(0x03b1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x03b3) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x8 */
    KG_T(0x03b8) if (ZF) goto L_03ed; /* jcc 0x3ed */
    KG_T(0x03ba) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x03bb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x03bd) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x03bf) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x03c1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfef8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xfef8] */
    KG_T(0x03c5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x6e92] */
    KG_T(0x03c9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x03cb) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x03d0) if (ZF) goto L_03e7; /* jcc 0x3e7 */
    KG_T(0x03d2) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x03d3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x03d5) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x03d7) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x03d9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfefcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xfefc] */
    KG_T(0x03dd) ; /* nop  */
    KG_T(0x03de) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x03df) PUSH16(0x03e2UL); { IP=0x0708; return 1; } /* call 0x708 */
  case 0x03e2:
    KG_T(0x03e2) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x03e5) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, ax */
 L_03e7:
    KG_T(0x03e7) R[6]=(R[6]&0xffff0000UL)|((0x55UL)&0xffffUL); /* mov si, 0x55 */
    KG_T(0x03ea) goto L_0492; /* jmp 0x492 */
 L_03ed:
    KG_T(0x03ed) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x03f0) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x03f1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x03f3) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x03f5) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x03f7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfefcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xfefc] */
    KG_T(0x03fb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x6e92] */
    KG_T(0x03ff) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0401) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x0406) if (!ZF) goto L_040b; /* jcc 0x40b */
    KG_T(0x0408) { IP=0x05a3; return 1; } /* jmp 0x5a3 */
 L_040b:
    KG_T(0x040b) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x040d) if (!ZF) goto L_047a; /* jcc 0x47a */
    KG_T(0x040f) R[0]=(R[0]&0xffff0000UL)|((0x3645UL)&0xffffUL); /* mov ax, 0x3645 */
    KG_T(0x0412) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0413) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0414) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x0417) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0418) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x041a) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x041c) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x041e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfef8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xfef8] */
    KG_T(0x0422) WW(SB[2]+((R[5]+0xfef6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfef6], ax */
    KG_T(0x0426) ; /* nop  */
    KG_T(0x0427) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0428) PUSH16(0x042bUL); { IP=0x1df4; return 1; } /* call 0x1df4 */
  case 0x042b:
    KG_T(0x042b) WW(SB[2]+((R[5]+0xfef4UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfef4], si */
    KG_T(0x042f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfef6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfef6] */
    KG_T(0x0433) ; /* nop  */
    KG_T(0x0434) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0435) PUSH16(0x0438UL); { IP=0x060a; return 1; } /* call 0x60a */
  case 0x0438:
    KG_T(0x0438) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x043a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfef4UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfef4] */
    KG_T(0x043e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff00UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff00] */
    KG_T(0x0442) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0444) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x0446) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x6e92] */
    KG_T(0x044a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x044c) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x8 */
    KG_T(0x0451) if (ZF) goto L_0475; /* jcc 0x475 */
    KG_T(0x0453) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x0455) if (!ZF) goto L_0475; /* jcc 0x475 */
    KG_T(0x0457) t=RB(SB[3]+0x3645UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3645], bh */
    KG_T(0x045b) if (ZF) goto L_0470; /* jcc 0x470 */
    KG_T(0x045d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x0460) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0461) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0463) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x0465) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x0467) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3646UL))&0xffffUL); /* mov ax, wds:[0x3646] */
    KG_T(0x046a) t=RW(SB[2]+((R[5]+R[6]+0xff00UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+si+0xff00], ax */
    KG_T(0x046e) if (SF==OF) goto L_0475; /* jcc 0x475 */
 L_0470:
    KG_T(0x0470) R[6]=(R[6]&0xffff0000UL)|((0x2dUL)&0xffffUL); /* mov si, 0x2d */
    KG_T(0x0473) goto L_0492; /* jmp 0x492 */
 L_0475:
    KG_T(0x0475) R[6]=(R[6]&0xffff0000UL)|((0x50UL)&0xffffUL); /* mov si, 0x50 */
    KG_T(0x0478) goto L_0492; /* jmp 0x492 */
 L_047a:
    KG_T(0x047a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x047d) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x047e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x0480) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0482) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x0484) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfeffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfeff] */
    KG_T(0x0488) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x048a) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x2 */
    KG_T(0x048d) if (ZF) goto L_0475; /* jcc 0x475 */
    KG_T(0x048f) R[6]=(R[6]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov si, 0x5 */
 L_0492:
    KG_T(0x0492) t=RB(SB[3]+0x6638UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6638], 0x0 */
    KG_T(0x0497) if (!ZF) goto L_049c; /* jcc 0x49c */
    KG_T(0x0499) { IP=0x0520; return 1; } /* jmp 0x520 */
 L_049c:
    KG_T(0x049c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x049f) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x04a0) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x04a2) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x04a4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x04a6) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfefaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfefa] */
    KG_T(0x04aa) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x04ac) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; /* cmp bds:[bx], 0x5 */
    KG_T(0x04af) if (SF!=OF) { IP=0x0520; return 1; } /* jcc 0x520 */
    KG_T(0x04b1) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x04b5) if (ZF) { IP=0x051c; return 1; } /* jcc 0x51c */
    KG_T(0x04b7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x04ba) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x04bb) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x04bd) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x04bf) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x04c1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfefbUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfefb] */
    KG_T(0x04c5) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x04c7) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx], 0x1 */
    KG_T(0x04ca) if (ZF) goto L_0515; /* jcc 0x515 */
    KG_T(0x04cc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x04cf) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x04d0) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x04d2) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x04d4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x04d6) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfefbUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfefb] */
    KG_T(0x04da) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x04dc) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x2 */
    KG_T(0x04df) if (!ZF) { IP=0x0520; return 1; } /* jcc 0x520 */
    KG_T(0x04e1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x04e4) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x04e5) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x04e7) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x04e9) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x04eb) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfef6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfef6] */
    KG_T(0x04ef) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x04f1) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; /* cmp bds:[bx], 0x0 */
    KG_T(0x04f4) if ((!ZF&&(SF==OF))) { IP=0x0520; return 1; } /* jcc 0x520 */
    KG_T(0x04f6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x04f9) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x04fa) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x04fc) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x04fe) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x0500) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfef8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfef8] */
    KG_T(0x0504) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0506) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x0508) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x6e92] */
    KG_T(0x050c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x050e) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x0513) if (ZF) { IP=0x0520; return 1; } /* jcc 0x520 */
 L_0515:
    KG_T(0x0515) ; /* nop  */
    KG_T(0x0516) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0517) PUSH16(0x051aUL); { IP=0x0abc; return 1; } /* call 0xabc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_2(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x051a:
    KG_T(0x051a) goto L_0520; /* jmp 0x520 */
  case 0x051c:
    KG_T(0x051c) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffe], 0x1 */
  case 0x0520: L_0520:
    KG_T(0x0520) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0521) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x0524) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0525) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0527) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x0529) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x052b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+R[6]+0xfefaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+si+0xfefa] */
    KG_T(0x052f) ; /* nop  */
    KG_T(0x0530) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0531) PUSH16(0x0534UL); { IP=0x0746; return 1; } /* call 0x746 */
  case 0x0534:
    KG_T(0x0534) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x0536) R[0]=(R[0]&0xffff0000UL)|((0x2b11UL)&0xffffUL); /* mov ax, 0x2b11 */
    KG_T(0x0539) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x053a) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x053a; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x053c) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x053e) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x0540) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x0543) ; /* nop  */
    KG_T(0x0544) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0545) PUSH16(0x0548UL); { IP=0x374e; return 1; } /* call 0x374e */
  case 0x0548:
    KG_T(0x0548) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfef8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xfef8] */
    KG_T(0x054c) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x054f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x0553) if ((ZF||(SF!=OF))) goto L_059f; /* jcc 0x59f */
    KG_T(0x0555) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x0558) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0559) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x055b) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x055d) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x055f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xfefcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xfefc] */
    KG_T(0x0563) WW(SB[2]+((R[5]+0xfef2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfef2], ax */
    KG_T(0x0567) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
 L_056a:
    KG_T(0x056a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfef2UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfef2] */
    KG_T(0x056e) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x0570) if ((ZF||(SF!=OF))) goto L_058f; /* jcc 0x58f */
    KG_T(0x0572) t=RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)); v=0x84UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x6e92], 0x84 */
    KG_T(0x0577) if (!ZF) goto L_0588; /* jcc 0x588 */
    KG_T(0x0579) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x057b) t=(R[0]&0xffffUL); v=0x6e93UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x6e93 */
    KG_T(0x057e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x057f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0580) ; /* nop  */
    KG_T(0x0581) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0582) PUSH16(0x0585UL); { IP=0x07e8; return 1; } /* call 0x7e8 */
  case 0x0585:
    KG_T(0x0585) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
 L_0588:
    KG_T(0x0588) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x0589) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x058d) if ((!ZF&&(SF==OF))) goto L_056a; /* jcc 0x56a */
 L_058f:
    KG_T(0x058f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x0592) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x0595) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xffff], al */
    KG_T(0x0598) if (SF==OF) goto L_059d; /* jcc 0x59d */
    KG_T(0x059a) { IP=0x033f; return 1; } /* jmp 0x33f */
 L_059d:
    KG_T(0x059d) goto L_05ad; /* jmp 0x5ad */
 L_059f:
    KG_T(0x059f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x05a1) goto L_058f; /* jmp 0x58f */
  case 0x05a3:
    KG_T(0x05a3) R[0]=(R[0]&0xffff0000UL)|((0x30UL)&0xffffUL); /* mov ax, 0x30 */
    KG_T(0x05a6) ; /* nop  */
    KG_T(0x05a7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x05a8) PUSH16(0x05abUL); { IP=0x37bc; return 1; } /* call 0x37bc */
  case 0x05ab:
    KG_T(0x05ab) goto L_05f0; /* jmp 0x5f0 */
  case 0x05ad: L_05ad:
    KG_T(0x05ad) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x05b0) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x05b1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x05b3) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x05b5) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x05b7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+R[6]+0xfefaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+si+0xfefa] */
    KG_T(0x05bb) ; /* nop  */
    KG_T(0x05bc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x05bd) PUSH16(0x05c0UL); { IP=0x0746; return 1; } /* call 0x746 */
  case 0x05c0:
    KG_T(0x05c0) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x05c2) R[0]=(R[0]&0xffff0000UL)|((0x2b11UL)&0xffffUL); /* mov ax, 0x2b11 */
    KG_T(0x05c5) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x05c6) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x05c6; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x05c8) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x05ca) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x05ce) if (ZF) goto L_05e1; /* jcc 0x5e1 */
    KG_T(0x05d0) R[0]=(R[0]&0xffff0000UL)|((0x55UL)&0xffffUL); /* mov ax, 0x55 */
    KG_T(0x05d3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x05d4) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x05d7) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x05d9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0x05dc) ; /* nop  */
    KG_T(0x05dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x05de) PUSH16(0x05e1UL); { IP=0x374e; return 1; } /* call 0x374e */
  case 0x05e1: L_05e1:
    KG_T(0x05e1) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x05e3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x05e4) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x05e6) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x05e9) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x05eb) ; /* nop  */
    KG_T(0x05ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x05ed) PUSH16(0x05f0UL); { IP=0x374e; return 1; } /* call 0x374e */
  case 0x05f0: L_05f0:
    KG_T(0x05f0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x05f1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x05f2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x05f4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x05f5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x05f8: L_05f8:
    KG_T(0x05f8) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x05fa) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x05fc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1156] */
    KG_T(0x0600) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0x0602) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x0604) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x0606) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0x0608) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x060a:
    KG_T(0x060a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x060b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x060c) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x060e) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x060f) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x0611) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x6e92] */
    KG_T(0x0615) ; /* nop  */
    KG_T(0x0616) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0617) PUSH16(0x061aUL); goto L_05f8; /* call 0x5f8 */
  case 0x061a:
    KG_T(0x061a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x061c) if (ZF) goto L_062c; /* jcc 0x62c */
 L_061e:
    KG_T(0x061e) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x061f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x6e92] */
    KG_T(0x0623) ; /* nop  */
    KG_T(0x0624) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0625) PUSH16(0x0628UL); goto L_05f8; /* call 0x5f8 */
  case 0x0628:
    KG_T(0x0628) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x062a) if (!ZF) goto L_061e; /* jcc 0x61e */
 L_062c:
    KG_T(0x062c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x062e) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x0630) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0631) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0632) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x06c4:
    KG_T(0x06c4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x06c5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x06c7) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x06ca) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x06cb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x06cc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x06cd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x06ce) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x06d0) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); CF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x06d2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x06d5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x06d6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x06d7) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x06d9) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x06da) ; /* nop  */
    KG_T(0x06db) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x06dc) PUSH16(0x06dfUL); { IP=0x1d8c; return 1; } /* call 0x1d8c */
  case 0x06df:
    KG_T(0x06df) t=RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffd], si */
    KG_T(0x06e2) if (ZF) goto L_0700; /* jcc 0x700 */
    KG_T(0x06e4) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_06e7:
    KG_T(0x06e7) t=RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffd], di */
    KG_T(0x06ea) if ((!ZF&&(SF==OF))) goto L_0700; /* jcc 0x700 */
    KG_T(0x06ec) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x06ed) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x06f0) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x06f1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x06f2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffd] */
    KG_T(0x06f5) ; /* nop  */
    KG_T(0x06f6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x06f7) PUSH16(0x06faUL); { IP=0x1d8c; return 1; } /* call 0x1d8c */
  case 0x06fa:
    KG_T(0x06fa) t=RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffd], 0x0 */
    KG_T(0x06fe) if (!ZF) goto L_06e7; /* jcc 0x6e7 */
 L_0700:
    KG_T(0x0700) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x0702) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0703) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0704) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0706) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0707) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0708:
    KG_T(0x0708) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0709) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x070b) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x070e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x070f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0710) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0711) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x0713) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0715) goto L_0725; /* jmp 0x725 */
 L_0717:
    KG_T(0x0717) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x6e92] */
    KG_T(0x071b) ; /* nop  */
    KG_T(0x071c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x071d) PUSH16(0x0720UL); goto L_05f8; /* call 0x5f8 */
  case 0x0720:
    KG_T(0x0720) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x0722) if (!ZF) goto L_073e; /* jcc 0x73e */
    KG_T(0x0724) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_0725:
    KG_T(0x0725) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x0728) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0729) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x072a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x072c) ; /* nop  */
    KG_T(0x072d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x072e) PUSH16(0x0731UL); { IP=0x1d28; return 1; } /* call 0x1d28 */
  case 0x0731:
    KG_T(0x0731) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffb] */
    KG_T(0x0734) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x0738) if (!ZF) goto L_0717; /* jcc 0x717 */
    KG_T(0x073a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x073c) goto L_0740; /* jmp 0x740 */
 L_073e:
    KG_T(0x073e) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
 L_0740:
    KG_T(0x0740) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0741) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0742) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0744) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0745) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_3(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0746:
    KG_T(0x0746) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0747) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0749) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x074a) t=(R[0]&0xffUL); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; /* cmp al, 0xfd */
    KG_T(0x074c) if (SF==OF) goto L_0754; /* jcc 0x754 */
    KG_T(0x074e) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0xfdUL); /* mov bss:[bp+0xfffe], 0xfd */
    KG_T(0x0752) goto L_075e; /* jmp 0x75e */
 L_0754:
    KG_T(0x0754) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xfffe], 0xa */
    KG_T(0x0758) if ((ZF||(SF!=OF))) goto L_075e; /* jcc 0x75e */
    KG_T(0x075a) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0xaUL); /* mov bss:[bp+0xfffe], 0xa */
 L_075e:
    KG_T(0x075e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x0761) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0762) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x0764) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0766) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0768) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x59c4UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x59c4] */
    KG_T(0x076c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x076d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x076e:
    KG_T(0x076e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x076f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0771) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x0772) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0773) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0774) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0775) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0776) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0778) t=(R[0]&0xffffUL); v=0x6cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6c */
    KG_T(0x077b) if (ZF) goto L_07d8; /* jcc 0x7d8 */
    KG_T(0x077d) if ((!CF&&!ZF)) goto L_0797; /* jcc 0x797 */
    KG_T(0x077f) t=(R[0]&0xffUL); v=0x44UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x44 */
    KG_T(0x0781) if (ZF) goto L_07d8; /* jcc 0x7d8 */
    KG_T(0x0783) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x0785) if (ZF) goto L_07d8; /* jcc 0x7d8 */
    KG_T(0x0787) t=(R[0]&0xffUL); v=0x7UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x7 */
    KG_T(0x0789) if (ZF) goto L_07d8; /* jcc 0x7d8 */
    KG_T(0x078b) t=(R[0]&0xffUL); v=0x12UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x12 */
    KG_T(0x078d) if (ZF) goto L_07d8; /* jcc 0x7d8 */
    KG_T(0x078f) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x0791) if (ZF) goto L_07d8; /* jcc 0x7d8 */
    KG_T(0x0793) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x0795) if (ZF) goto L_07d8; /* jcc 0x7d8 */
 L_0797:
    KG_T(0x0797) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffa] */
    KG_T(0x079a) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x079c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x079e) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x07a0) ; /* nop  */
    KG_T(0x07a1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x07a2) PUSH16(0x07a5UL); goto L_07e0; /* call 0x7e0 */
  case 0x07a5:
    KG_T(0x07a5) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x07a7) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffe] */
    KG_T(0x07aa) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x07ac) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x07af) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x07b1) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x07b3) ; /* nop  */
    KG_T(0x07b4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x07b5) PUSH16(0x07b8UL); goto L_07e0; /* call 0x7e0 */
  case 0x07b8:
    KG_T(0x07b8) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x07ba) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x8] */
    KG_T(0x07bd) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x07bf) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0x6] */
    KG_T(0x07c2) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x07c4) ; /* nop  */
    KG_T(0x07c5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
  case 0x07c6:
    KG_T(0x07c6) PUSH16(0x07c9UL); goto L_07e0; /* call 0x7e0 */
  case 0x07c9:
    KG_T(0x07c9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x07ca) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x07cc) u=(((R[2]>>8)&0xffUL))|(0xf0UL); R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* or dh, 0xf0 */
    KG_T(0x07cf) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x07d1) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x07d3) ; /* nop  */
    KG_T(0x07d4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x07d5) PUSH16(0x07d8UL); { IP=0x3682; return 1; } /* call 0x3682 */
  case 0x07d8: L_07d8:
    KG_T(0x07d8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x07d9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x07da) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x07dc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x07dd) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x07e0: L_07e0:
    KG_T(0x07e0) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x07e2) R[0]=(R[0]&0xffffff00UL)|(((R[2]&0xffUL))&0xffUL); /* mov al, dl */
    KG_T(0x07e4) R[0]=(R[0]&0xffff00ffUL)|((((R[3]&0xffUL))&0xffUL)<<8); /* mov ah, bl */
    KG_T(0x07e6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x07e8:
    KG_T(0x07e8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x07e9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x07eb) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x07ee) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x07ef) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x07f0) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x07f3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x07f6) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[di+0x2] */
    KG_T(0x07fa) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x1] */
    KG_T(0x07fe) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0800) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x0802) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x0805) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0x0808) ; /* nop  */
    KG_T(0x0809) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x080a) PUSH16(0x080dUL); goto L_07e0; /* call 0x7e0 */
  case 0x080d:
    KG_T(0x080d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x080f) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffa] */
    KG_T(0x0812) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0814) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x3] */
    KG_T(0x0818) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x4] */
    KG_T(0x081c) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x081e) ; /* nop  */
    KG_T(0x081f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0820) PUSH16(0x0823UL); goto L_07e0; /* call 0x7e0 */
  case 0x0823:
    KG_T(0x0823) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x0826) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffa] */
    KG_T(0x0829) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x082b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x082e) t=(R[0]&0xffffUL); v=0x76UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x76 */
    KG_T(0x0831) if (ZF) goto L_087f; /* jcc 0x87f */
    KG_T(0x0833) if ((!CF&&!ZF)) goto L_08ae; /* jcc 0x8ae */
    KG_T(0x0835) t=(R[0]&0xffUL); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x44 */
    KG_T(0x0837) if (ZF) goto L_084b; /* jcc 0x84b */
    KG_T(0x0839) t=(R[0]&0xffUL); v=0xcUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xc */
    KG_T(0x083b) if (ZF) goto L_085a; /* jcc 0x85a */
    KG_T(0x083d) t=(R[0]&0xffUL); v=0x16UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x16 */
    KG_T(0x083f) if (ZF) goto L_0866; /* jcc 0x866 */
    KG_T(0x0841) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x0843) if (ZF) goto L_086d; /* jcc 0x86d */
    KG_T(0x0845) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    goto L_0847;
  case 0x0846:
    KG_T(0x0846) t=(R[0]&0xffUL); v=0x74UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x74 */
    goto L_0848;
 L_0847:
    KG_T(0x0847) if (ZF) goto L_0875; /* jcc 0x875 */
    goto L_0849;
 L_0848:
    KG_T(0x0848) t=(R[0]&0xffUL); v=0xebUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xeb */
    goto L_084a;
 L_0849:
    KG_T(0x0849) goto L_08ae; /* jmp 0x8ae */
 L_084a:
    FAULT(0x084a, "undecodable");
 L_084b:
    KG_T(0x084b) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    goto L_084d;
    KG_T(0x084c) if (!DIVU(8,RB(SB[3]+((R[7]+0x4UL)&0xffffUL)))) { IP=0x084c; FAULT(IP,"divide error"); return 0; } /* div bds:[di+0x4] */
    goto L_084f;
 L_084d:
    KG_T(0x084d) if (!ZF) goto L_0853; /* jcc 0x853 */
 L_084f:
    KG_T(0x084f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x0851) goto L_0855; /* jmp 0x855 */
 L_0853:
    KG_T(0x0853) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_0855:
    KG_T(0x0855) WB(SB[3]+0x6638UL,(R[0]&0xffUL)); /* mov bds:[0x6638], al */
    KG_T(0x0858) goto L_08ae; /* jmp 0x8ae */
 L_085a:
    KG_T(0x085a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x085c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x085f) ; /* nop  */
    KG_T(0x0860) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0861) PUSH16(0x0864UL); { IP=0x0a32; return 1; } /* call 0xa32 */
  case 0x0864:
    KG_T(0x0864) goto L_08ae; /* jmp 0x8ae */
 L_0866:
    KG_T(0x0866) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0868) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0869) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x086b) goto L_08a5; /* jmp 0x8a5 */
 L_086d:
    KG_T(0x086d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x086e) R[2]=(R[2]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov dx, 0xff95 */
    KG_T(0x0871) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x0873) goto L_087b; /* jmp 0x87b */
 L_0875:
    KG_T(0x0875) R[0]=(R[0]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov ax, 0xff95 */
    KG_T(0x0878) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0879) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
 L_087b:
    KG_T(0x087b) R[3]=(R[3]&0xffffff00UL)|((0x95UL)&0xffUL); /* mov bl, 0x95 */
    KG_T(0x087d) goto L_08a9; /* jmp 0x8a9 */
 L_087f:
    KG_T(0x087f) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x0881) if ((ZF||(SF!=OF))) goto L_088e; /* jcc 0x88e */
    KG_T(0x0883) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x3 */
    KG_T(0x0886) if ((!ZF&&(SF==OF))) goto L_088e; /* jcc 0x88e */
    KG_T(0x0888) WW(SB[3]+0x63eeUL,(R[6]&0xffffUL)); /* mov wds:[0x63ee], si */
    KG_T(0x088c) goto L_0898; /* jmp 0x898 */
 L_088e:
    KG_T(0x088e) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x0890) if (!ZF) goto L_0898; /* jcc 0x898 */
    KG_T(0x0892) WW(SB[3]+0x63eeUL,0x1UL); /* mov wds:[0x63ee], 0x1 */
 L_0898:
    KG_T(0x0898) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x089a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x089b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x63eeUL))&0xffffUL); /* mov bx, wds:[0x63ee] */
    KG_T(0x089f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x08a1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x468cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x468c] */
 L_08a5:
    KG_T(0x08a5) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x08a7) R[3]=(R[3]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov bl, 0x3 */
 L_08a9:
    KG_T(0x08a9) ; /* nop  */
    KG_T(0x08aa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x08ab) PUSH16(0x08aeUL); { IP=0x0922; return 1; } /* call 0x922 */
  case 0x08ae: L_08ae:
    KG_T(0x08ae) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x08af) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x08b0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x08b2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x08b3) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x08b8:
    KG_T(0x08b8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x08b9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x08bb) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x08be) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x08bf) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x08c0) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x08c2) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x08c4) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x08c6) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, bx */
    KG_T(0x08c8) v=(R[6]&0xffffUL); u=(0-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* neg si */
    KG_T(0x08ca) WW(SB[3]+0x59beUL,(R[7]&0xffffUL)); /* mov wds:[0x59be], di */
    KG_T(0x08ce) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x08d1) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x08d3) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x08d5) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x08d6) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x08d6; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x08d8) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0x08da) WW(SB[3]+0x59c0UL,(R[7]&0xffffUL)); /* mov wds:[0x59c0], di */
    KG_T(0x08de) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0x08e0) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, ax */
    KG_T(0x08e2) WW(SB[3]+0x59c2UL,(R[3]&0xffffUL)); /* mov wds:[0x59c2], bx */
    KG_T(0x08e6) WW(SB[3]+0x59c4UL,(R[1]&0xffffUL)); /* mov wds:[0x59c4], cx */
    KG_T(0x08ea) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x4UL); /* mov bss:[bp+0xffff], 0x4 */
  case 0x08ee:
    KG_T(0x08ee) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x08f1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x08f3) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x08f5) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x3 */
    KG_T(0x08f8) IMUL1(16,(R[6]&0xffffUL)); /* imul si */
    KG_T(0x08fa) R[2]=(R[2]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov dx, 0xa */
    KG_T(0x08fd) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x08ff) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0900) if (!DIVS(16,(R[3]&0xffffUL))) { IP=0x0900; FAULT(IP,"divide error"); return 0; } /* idiv bx */
    KG_T(0x0902) t=(R[0]&0xffffUL); v=RW(SB[3]+0x59c4UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x59c4] */
    KG_T(0x0906) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x0908) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x090a) WW(SB[3]+((R[3]+0x59beUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x59be], ax */
    KG_T(0x090e) ; /* nop  */
    KG_T(0x090f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0910) PUSH16(0x0913UL); { IP=0xd2b4; return 1; } /* call 0xd2b4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_4(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0913:
    KG_T(0x0913) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x0916) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xd */
    KG_T(0x091a) if ((CF||ZF)) { IP=0x08ee; return 1; } /* jcc 0x8ee */
    KG_T(0x091c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x091d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x091e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0920) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0921) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0922:
    KG_T(0x0922) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0923) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0925) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x0928) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x0929) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x092a) t=(R[0]&0xffffUL); v=0xff95UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0xff95 */
    KG_T(0x092d) if (ZF) goto L_0958; /* jcc 0x958 */
    KG_T(0x092f) t=(R[0]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2b */
    KG_T(0x0932) if (SF==OF) goto L_0939; /* jcc 0x939 */
    KG_T(0x0934) R[0]=(R[0]&0xffff0000UL)|((0x2bUL)&0xffffUL); /* mov ax, 0x2b */
    KG_T(0x0937) goto L_0941; /* jmp 0x941 */
 L_0939:
    KG_T(0x0939) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x258 */
    KG_T(0x093c) if ((ZF||(SF!=OF))) goto L_0941; /* jcc 0x941 */
    KG_T(0x093e) R[0]=(R[0]&0xffff0000UL)|((0x258UL)&0xffffUL); /* mov ax, 0x258 */
 L_0941:
    KG_T(0x0941) t=(R[0]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2b */
    KG_T(0x0944) if (SF!=OF) goto L_094b; /* jcc 0x94b */
    KG_T(0x0946) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x258 */
    KG_T(0x0949) if ((ZF||(SF!=OF))) goto L_0955; /* jcc 0x955 */
 L_094b:
    KG_T(0x094b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x63eeUL))&0xffffUL); /* mov bx, wds:[0x63ee] */
    KG_T(0x094f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x0951) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x468cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x468c] */
 L_0955:
    KG_T(0x0955) WW(SB[3]+0x5a23UL,(R[0]&0xffffUL)); /* mov wds:[0x5a23], ax */
 L_0958:
    KG_T(0x0958) t=(R[2]&0xffffUL); v=0xff95UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, 0xff95 */
    KG_T(0x095b) if (ZF) goto L_09ae; /* jcc 0x9ae */
    KG_T(0x095d) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x095f) if (!ZF) goto L_0971; /* jcc 0x971 */
    KG_T(0x0961) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a23UL))&0xffffUL); /* mov ax, wds:[0x5a23] */
    KG_T(0x0964) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x0966) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x0968) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a23UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x5a23] */
    KG_T(0x096c) WW(SB[3]+0x5a25UL,(R[0]&0xffffUL)); /* mov wds:[0x5a25], ax */
    KG_T(0x096f) goto L_09ae; /* jmp 0x9ae */
 L_0971:
    KG_T(0x0971) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x0973) R[0]=(R[0]&0xffff0000UL)|((0x50UL)&0xffffUL); /* mov ax, 0x50 */
    KG_T(0x0976) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0977) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0978) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0979) R[1]=(R[1]&0xffff0000UL)|((0x14UL)&0xffffUL); /* mov cx, 0x14 */
    KG_T(0x097c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x097e) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x0980) R[1]=(R[1]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov cx, 0x64 */
    KG_T(0x0983) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0984) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0984; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0986) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x0988) IMUL1(16,RW(SB[3]+0x5a23UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x5a23] */
    KG_T(0x098c) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x098d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x098e) ; /* nop  */
    KG_T(0x098f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0990) PUSH16(0x0993UL); { IP=0xd86c; return 1; } /* call 0xd86c */
  case 0x0993:
    KG_T(0x0993) WW(SB[3]+0x5a25UL,(R[0]&0xffffUL)); /* mov wds:[0x5a25], ax */
    KG_T(0x0996) t=(R[0]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2b */
    KG_T(0x0999) if (SF==OF) goto L_09a3; /* jcc 0x9a3 */
    KG_T(0x099b) WW(SB[3]+0x5a25UL,0x2bUL); /* mov wds:[0x5a25], 0x2b */
    KG_T(0x09a1) goto L_09ae; /* jmp 0x9ae */
 L_09a3:
    KG_T(0x09a3) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x258 */
    KG_T(0x09a6) if ((ZF||(SF!=OF))) goto L_09ae; /* jcc 0x9ae */
    KG_T(0x09a8) WW(SB[3]+0x5a25UL,0x258UL); /* mov wds:[0x5a25], 0x258 */
 L_09ae:
    KG_T(0x09ae) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x95UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x95 */
    KG_T(0x09b2) if (ZF) goto L_09cd; /* jcc 0x9cd */
    KG_T(0x09b4) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xfffc], 0xfd */
    KG_T(0x09b8) if (SF!=OF) goto L_09c8; /* jcc 0x9c8 */
    KG_T(0x09ba) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xfffc], 0xa */
    KG_T(0x09be) if ((!ZF&&(SF==OF))) goto L_09c8; /* jcc 0x9c8 */
    KG_T(0x09c0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x09c3) WB(SB[3]+0x5a27UL,(R[0]&0xffUL)); /* mov bds:[0x5a27], al */
    KG_T(0x09c6) goto L_09cd; /* jmp 0x9cd */
 L_09c8:
    KG_T(0x09c8) WB(SB[3]+0x5a27UL,0x3UL); /* mov bds:[0x5a27], 0x3 */
 L_09cd:
    KG_T(0x09cd) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0xff95UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0x6], 0xff95 */
    KG_T(0x09d1) if (ZF) goto L_0a1b; /* jcc 0xa1b */
    KG_T(0x09d3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0x6], 0x0 */
    KG_T(0x09d7) if (!ZF) goto L_09e3; /* jcc 0x9e3 */
    KG_T(0x09d9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a23UL))&0xffffUL); /* mov ax, wds:[0x5a23] */
    KG_T(0x09dc) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x09de) WW(SB[3]+0x5a28UL,(R[0]&0xffffUL)); /* mov wds:[0x5a28], ax */
    KG_T(0x09e1) goto L_0a15; /* jmp 0xa15 */
 L_09e3:
    KG_T(0x09e3) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x09e6) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x09e7) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x09e8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x09e9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x09ec) t=(R[0]&0xffffUL); v=0xc8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xc8 */
    KG_T(0x09ef) IMUL1(16,RW(SB[3]+0x5a23UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x5a23] */
    KG_T(0x09f3) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x09f4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x09f5) ; /* nop  */
    KG_T(0x09f6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x09f7) PUSH16(0x09faUL); { IP=0xd86c; return 1; } /* call 0xd86c */
  case 0x09fa:
    KG_T(0x09fa) WW(SB[3]+0x5a28UL,(R[0]&0xffffUL)); /* mov wds:[0x5a28], ax */
    KG_T(0x09fd) t=(R[0]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2b */
    KG_T(0x0a00) if (SF==OF) goto L_0a0a; /* jcc 0xa0a */
    KG_T(0x0a02) WW(SB[3]+0x5a28UL,0x2bUL); /* mov wds:[0x5a28], 0x2b */
    KG_T(0x0a08) goto L_0a15; /* jmp 0xa15 */
 L_0a0a:
    KG_T(0x0a0a) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x258 */
    KG_T(0x0a0d) if ((ZF||(SF!=OF))) goto L_0a15; /* jcc 0xa15 */
    KG_T(0x0a0f) WW(SB[3]+0x5a28UL,0x258UL); /* mov wds:[0x5a28], 0x258 */
 L_0a15:
    KG_T(0x0a15) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a28UL))&0xffffUL); /* mov ax, wds:[0x5a28] */
    KG_T(0x0a18) WW(SB[3]+0x6620UL,(R[0]&0xffffUL)); /* mov wds:[0x6620], ax */
 L_0a1b:
    KG_T(0x0a1b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a23UL))&0xffffUL); /* mov ax, wds:[0x5a23] */
    KG_T(0x0a1e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5a25UL))&0xffffUL); /* mov dx, wds:[0x5a25] */
    KG_T(0x0a22) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5a28UL))&0xffffUL); /* mov bx, wds:[0x5a28] */
    KG_T(0x0a26) ; /* nop  */
    KG_T(0x0a27) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0a28) PUSH16(0x0a2bUL); { IP=0x08b8; return 1; } /* call 0x8b8 */
  case 0x0a2b:
    KG_T(0x0a2b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0a2c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0a2e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0a2f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x0a32:
    KG_T(0x0a32) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0a33) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0a35) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x0a38) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0a39) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0a3a) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x0a3c) R[0]=(R[0]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov ax, 0xa */
    KG_T(0x0a3f) IMUL1(16,RW(SB[3]+0x5a23UL)); /* imul wds:[0x5a23] */
    KG_T(0x0a43) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0a44) u=((R[2]&0xffffUL))&(0x7UL); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, 0x7 */
    KG_T(0x0a47) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x0a49) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x0a4c) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* sar ax, cl */
    KG_T(0x0a4e) R[1]=(R[1]&0xffff0000UL)|((((R[7]+0x64UL)&0xffffUL))&0xffffUL); /* lea cx, wds:[di+0x64] */
    KG_T(0x0a51) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x0a53) R[1]=(R[1]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov cx, 0x64 */
    KG_T(0x0a56) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0a57) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0a57; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0a59) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x0a5b) t=(R[3]&0xffffUL); v=RW(SB[3]+0x5a23UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, wds:[0x5a23] */
    KG_T(0x0a5f) if (SF==OF) goto L_0a65; /* jcc 0xa65 */
    KG_T(0x0a61) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5a23UL))&0xffffUL); /* mov bx, wds:[0x5a23] */
 L_0a65:
    KG_T(0x0a65) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
    KG_T(0x0a68) t=(R[3]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp bx, 0x258 */
    KG_T(0x0a6c) if ((ZF||(SF!=OF))) goto L_0a73; /* jcc 0xa73 */
    KG_T(0x0a6e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x258UL); /* mov wss:[bp+0xfffe], 0x258 */
 L_0a73:
    KG_T(0x0a73) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x64UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x64] */
    KG_T(0x0a76) IMUL1(16,RW(SB[3]+0x6620UL)); /* imul wds:[0x6620] */
    KG_T(0x0a7a) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0a7b) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0a7b; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0a7d) WW(SB[3]+0x5a28UL,(R[0]&0xffffUL)); /* mov wds:[0x5a28], ax */
    KG_T(0x0a80) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, wss:[bp+0xfffc] */
    KG_T(0x0a83) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x0a85) R[1]=(R[1]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov cx, 0x64 */
    KG_T(0x0a88) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0a89) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0a89; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0a8b) WW(SB[3]+0x5a28UL,(R[0]&0xffffUL)); /* mov wds:[0x5a28], ax */
    KG_T(0x0a8e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, wss:[bp+0xfffe] */
    KG_T(0x0a91) if (SF==OF) goto L_0a99; /* jcc 0xa99 */
    KG_T(0x0a93) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0a96) WW(SB[3]+0x5a28UL,(R[0]&0xffffUL)); /* mov wds:[0x5a28], ax */
 L_0a99:
    KG_T(0x0a99) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x258 */
    KG_T(0x0a9c) if ((ZF||(SF!=OF))) goto L_0aa4; /* jcc 0xaa4 */
    KG_T(0x0a9e) WW(SB[3]+0x5a28UL,0x258UL); /* mov wds:[0x5a28], 0x258 */
 L_0aa4:
    KG_T(0x0aa4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x0aa7) WW(SB[3]+0x5a25UL,(R[2]&0xffffUL)); /* mov wds:[0x5a25], dx */
    KG_T(0x0aab) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a23UL))&0xffffUL); /* mov ax, wds:[0x5a23] */
    KG_T(0x0aae) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5a28UL))&0xffffUL); /* mov bx, wds:[0x5a28] */
    KG_T(0x0ab2) ; /* nop  */
    KG_T(0x0ab3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ab4) PUSH16(0x0ab7UL); { IP=0x08b8; return 1; } /* call 0x8b8 */
  case 0x0ab7:
    KG_T(0x0ab7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0ab8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0aba) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0abb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0abc:
    KG_T(0x0abc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0abd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0abf) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x0ac2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0ac3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0ac4) t=RB(SB[3]+0x6638UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6638], 0x1 */
    KG_T(0x0ac9) if (!ZF) goto L_0ad0; /* jcc 0xad0 */
    KG_T(0x0acb) R[7]=(R[7]&0xffff0000UL)|((0x57UL)&0xffffUL); /* mov di, 0x57 */
    KG_T(0x0ace) goto L_0ad6; /* jmp 0xad6 */
 L_0ad0:
    KG_T(0x0ad0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x6638UL))&0xffUL); /* mov al, bds:[0x6638] */
    KG_T(0x0ad3) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0ad4) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_0ad6:
    KG_T(0x0ad6) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x0ad9) IMUL1(16,RW(SB[3]+0x5a28UL)); /* imul wds:[0x5a28] */
    KG_T(0x0add) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0ade) if (!DIVS(16,RW(SB[3]+0x5a25UL))) { IP=0x0ade; FAULT(IP,"divide error"); return 0; } /* idiv wds:[0x5a25] */
    KG_T(0x0ae2) t=(R[0]&0xffffUL); v=0x6eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6e */
    KG_T(0x0ae5) if (SF==OF) goto L_0aea; /* jcc 0xaea */
    KG_T(0x0ae7) { IP=0x0b7f; return 1; } /* jmp 0xb7f */
 L_0aea:
    KG_T(0x0aea) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a28UL))&0xffffUL); /* mov ax, wds:[0x5a28] */
    KG_T(0x0aed) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a25UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5a25] */
    KG_T(0x0af1) IMUL1(16,(R[7]&0xffffUL)); /* imul di */
    KG_T(0x0af3) R[1]=(R[1]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov cx, 0x64 */
    KG_T(0x0af6) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0af7) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0af7; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0af9) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a25UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x5a25] */
    KG_T(0x0afd) WW(SB[3]+0x5a28UL,(R[0]&0xffffUL)); /* mov wds:[0x5a28], ax */
    KG_T(0x0b00) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x0b02) t=(R[1]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, di */
    KG_T(0x0b04) R[2]=(R[2]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov dl, 0x3 */
    KG_T(0x0b06) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg dx, cx */
    KG_T(0x0b08) t=(R[2]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  } /* sar dx, cl */
    KG_T(0x0b0a) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, dx */
    KG_T(0x0b0c) IMUL1(16,RW(SB[3]+0x5a25UL)); /* imul wds:[0x5a25] */
    KG_T(0x0b10) R[1]=(R[1]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov cx, 0x64 */
    KG_T(0x0b13) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0b14) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0b14; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0b16) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x0b18) t=(R[3]&0xffffUL); v=RW(SB[3]+0x5a23UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, wds:[0x5a23] */
    KG_T(0x0b1c) if (SF==OF) goto L_0b22; /* jcc 0xb22 */
    KG_T(0x0b1e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5a23UL))&0xffffUL); /* mov bx, wds:[0x5a23] */
 L_0b22:
    KG_T(0x0b22) t=(R[3]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp bx, 0x258 */
    KG_T(0x0b26) if ((ZF||(SF!=OF))) goto L_0b2b; /* jcc 0xb2b */
    KG_T(0x0b28) R[3]=(R[3]&0xffff0000UL)|((0x258UL)&0xffffUL); /* mov bx, 0x258 */
 L_0b2b:
    KG_T(0x0b2b) WW(SB[3]+0x5a25UL,(R[3]&0xffffUL)); /* mov wds:[0x5a25], bx */
    KG_T(0x0b2f) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x0b31) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a23UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5a23] */
    KG_T(0x0b35) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x0b38) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0b39) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0b39; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0b3b) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x0b3d) t=(R[0]&0xffffUL); v=RW(SB[3]+0x59beUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x59be] */
    KG_T(0x0b41) WW(SB[3]+0x59c0UL,(R[0]&0xffffUL)); /* mov wds:[0x59c0], ax */
    KG_T(0x0b44) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x0b46) WW(SB[3]+0x59c2UL,(R[0]&0xffffUL)); /* mov wds:[0x59c2], ax */
    KG_T(0x0b49) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x0b4b) t=(R[3]&0xffffUL); v=RW(SB[3]+0x5a28UL); u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, wds:[0x5a28] */
    KG_T(0x0b4f) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x0b51) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffa], bx */
    KG_T(0x0b54) WW(SB[3]+0x59c4UL,(R[0]&0xffffUL)); /* mov wds:[0x59c4], ax */
    KG_T(0x0b57) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x59c6UL); /* mov wss:[bp+0xfffc], 0x59c6 */
    KG_T(0x0b5c) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x0b5e) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
  case 0x0b61:
    KG_T(0x0b61) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x0b63) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x0b66) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0b67) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0b67; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0b69) t=(R[0]&0xffffUL); v=RW(SB[3]+0x59c4UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x59c4] */
    KG_T(0x0b6d) WW(SB[3]+((R[7])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di], ax */
    KG_T(0x0b6f) ; /* nop  */
    KG_T(0x0b70) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0b71) PUSH16(0x0b74UL); { IP=0xd2b4; return 1; } /* call 0xd2b4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_5(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0b74:
    KG_T(0x0b74) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, wss:[bp+0xfffa] */
    KG_T(0x0b77) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x0b78) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x0b79) t=(R[7]&0xffffUL); v=0x59d8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x59d8 */
    KG_T(0x0b7d) if ((CF||ZF)) { IP=0x0b61; return 1; } /* jcc 0xb61 */
  case 0x0b7f:
    KG_T(0x0b7f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0b80) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0b81) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0b83) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0b84) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0b86:
    KG_T(0x0b86) t=(R[0]&0xffUL); v=0x7eUL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x7e */
    KG_T(0x0b88) if (CF) goto L_0b92; /* jcc 0xb92 */
    KG_T(0x0b8a) t=(R[0]&0xffUL); v=0x83UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x83 */
    KG_T(0x0b8c) if ((!CF&&!ZF)) goto L_0b92; /* jcc 0xb92 */
    KG_T(0x0b8e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0b90) goto L_0b94; /* jmp 0xb94 */
 L_0b92:
    KG_T(0x0b92) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0b94:
    KG_T(0x0b94) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0b96:
    KG_T(0x0b96) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x0b98) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0b9a) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x0b9f) if (!ZF) goto L_0bb1; /* jcc 0xbb1 */
    KG_T(0x0ba1) t=(R[0]&0xffUL); v=0x1dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x1d */
    KG_T(0x0ba3) if (ZF) goto L_0bb1; /* jcc 0xbb1 */
    KG_T(0x0ba5) t=(R[0]&0xffUL); v=0x1bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x1b */
    KG_T(0x0ba7) if (ZF) goto L_0bb1; /* jcc 0xbb1 */
    KG_T(0x0ba9) t=(R[0]&0xffUL); v=0x1cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x1c */
    KG_T(0x0bab) if (ZF) goto L_0bb1; /* jcc 0xbb1 */
    KG_T(0x0bad) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x0baf) goto L_0bb3; /* jmp 0xbb3 */
 L_0bb1:
    KG_T(0x0bb1) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_0bb3:
    KG_T(0x0bb3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0bb4:
    KG_T(0x0bb4) t=(R[0]&0xffUL); v=0x37UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x37 */
    KG_T(0x0bb6) if (CF) goto L_0bc0; /* jcc 0xbc0 */
    KG_T(0x0bb8) t=(R[0]&0xffUL); v=0x38UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x38 */
    KG_T(0x0bba) if ((!CF&&!ZF)) goto L_0bc0; /* jcc 0xbc0 */
    KG_T(0x0bbc) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0bbe) goto L_0bc2; /* jmp 0xbc2 */
 L_0bc0:
    KG_T(0x0bc0) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0bc2:
    KG_T(0x0bc2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0c18:
    KG_T(0x0c18) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x0c1a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x570dUL))&0xffUL); /* mov al, bds:[0x570d] */
    KG_T(0x0c1d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0c1f) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c20) if (ZF) goto L_0c25; /* jcc 0xc25 */
    KG_T(0x0c22) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c23) goto L_0c2e; /* jmp 0xc2e */
 L_0c25:
    KG_T(0x0c25) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x0c28) if (!ZF) goto L_0c33; /* jcc 0xc33 */
 L_0c2a:
    KG_T(0x0c2a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0c2c) goto L_0c35; /* jmp 0xc35 */
 L_0c2e:
    KG_T(0x0c2e) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
    KG_T(0x0c31) if (ZF) goto L_0c2a; /* jcc 0xc2a */
 L_0c33:
    KG_T(0x0c33) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0c35:
    KG_T(0x0c35) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0c36:
    KG_T(0x0c36) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0c37) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0c39) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0c3a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x570dUL))&0xffUL); /* mov al, bds:[0x570d] */
    KG_T(0x0c3d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0c3f) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c40) if (ZF) goto L_0c45; /* jcc 0xc45 */
    KG_T(0x0c42) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c43) goto L_0c4f; /* jmp 0xc4f */
 L_0c45:
    KG_T(0x0c45) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x3aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x3a */
    KG_T(0x0c49) if (!ZF) goto L_0c55; /* jcc 0xc55 */
 L_0c4b:
    KG_T(0x0c4b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0c4d) goto L_0c57; /* jmp 0xc57 */
 L_0c4f:
    KG_T(0x0c4f) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2e */
    KG_T(0x0c53) if (ZF) goto L_0c4b; /* jcc 0xc4b */
 L_0c55:
    KG_T(0x0c55) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0c57:
    KG_T(0x0c57) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0c59) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0c5a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0c8e:
    KG_T(0x0c8e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0c8f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0c91) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0c92) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x570dUL))&0xffUL); /* mov al, bds:[0x570d] */
    KG_T(0x0c95) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0c97) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c98) if (ZF) goto L_0ca7; /* jcc 0xca7 */
    KG_T(0x0c9a) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c9b) if (ZF) goto L_0cb3; /* jcc 0xcb3 */
    KG_T(0x0c9d) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2e */
 L_0ca1:
    KG_T(0x0ca1) if (ZF) goto L_0cc5; /* jcc 0xcc5 */
 L_0ca3:
    KG_T(0x0ca3) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x0ca5) goto L_0cc7; /* jmp 0xcc7 */
 L_0ca7:
    KG_T(0x0ca7) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2c */
    KG_T(0x0cab) if (ZF) goto L_0cc5; /* jcc 0xcc5 */
    KG_T(0x0cad) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x27 */
    KG_T(0x0cb1) goto L_0ca1; /* jmp 0xca1 */
 L_0cb3:
    KG_T(0x0cb3) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x20 */
    KG_T(0x0cb7) if (ZF) goto L_0cc5; /* jcc 0xcc5 */
    KG_T(0x0cb9) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2e */
    KG_T(0x0cbd) if (ZF) goto L_0cc5; /* jcc 0xcc5 */
    KG_T(0x0cbf) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x27 */
    KG_T(0x0cc3) if (!ZF) goto L_0ca3; /* jcc 0xca3 */
 L_0cc5:
    KG_T(0x0cc5) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_0cc7:
    KG_T(0x0cc7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0cc9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0cca) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0cfe:
    KG_T(0x0cfe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0cff) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0d01) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x0d04) WW(SB[3]+0x63eeUL,0x1UL); /* mov wds:[0x63ee], 0x1 */
    KG_T(0x0d0a) WW(SB[3]+0x4682UL,0x0UL); /* mov wds:[0x4682], 0x0 */
    KG_T(0x0d10) WB(SB[3]+0x6688UL,0x0UL); /* mov bds:[0x6688], 0x0 */
    KG_T(0x0d15) WB(SB[3]+0x6e8fUL,0x38UL); /* mov bds:[0x6e8f], 0x38 */
    KG_T(0x0d1a) WW(SB[3]+0x5a00UL,0x0UL); /* mov wds:[0x5a00], 0x0 */
    KG_T(0x0d20) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_0d24:
    KG_T(0x0d24) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x0d27) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0d29) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x0d2b) WW(SB[3]+((R[3]+0x468cUL)&0xffffUL),0x50UL); /* mov wds:[bx+0x468c], 0x50 */
    KG_T(0x0d31) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x0d34) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x4 */
    KG_T(0x0d38) if (CF) goto L_0d24; /* jcc 0xd24 */
    KG_T(0x0d3a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0d3c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0d3d) R[0]=(R[0]&0xffff0000UL)|((0x50UL)&0xffffUL); /* mov ax, 0x50 */
    KG_T(0x0d40) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0d41) R[3]=(R[3]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov bl, 0x3 */
    KG_T(0x0d43) ; /* nop  */
    KG_T(0x0d44) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d45) PUSH16(0x0d48UL); { IP=0x0922; return 1; } /* call 0x922 */
  case 0x0d48:
    KG_T(0x0d48) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0d4a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0d4b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0d4c:
    KG_T(0x0d4c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0d4d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0d4f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x0d52) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d53) if (ZF) goto L_0d80; /* jcc 0xd80 */
    KG_T(0x0d55) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d56) if (ZF) goto L_0d87; /* jcc 0xd87 */
    KG_T(0x0d58) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d59) if (ZF) goto L_0d8c; /* jcc 0xd8c */
    KG_T(0x0d5b) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d5c) if (ZF) goto L_0d91; /* jcc 0xd91 */
    KG_T(0x0d5e) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d5f) if (ZF) goto L_0d96; /* jcc 0xd96 */
    KG_T(0x0d61) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d62) if (ZF) goto L_0d9b; /* jcc 0xd9b */
    KG_T(0x0d64) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d65) if (ZF) goto L_0da0; /* jcc 0xda0 */
    KG_T(0x0d67) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d68) if (ZF) goto L_0da5; /* jcc 0xda5 */
    KG_T(0x0d6a) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d6b) if (ZF) goto L_0daa; /* jcc 0xdaa */
    KG_T(0x0d6d) t=(R[0]&0xffffUL); v=0xf8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xf8 */
    KG_T(0x0d70) if (ZF) goto L_0daf; /* jcc 0xdaf */
    KG_T(0x0d72) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d73) if (ZF) goto L_0db4; /* jcc 0xdb4 */
    KG_T(0x0d75) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d76) if (ZF) goto L_0dbc; /* jcc 0xdbc */
    KG_T(0x0d78) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d79) if (ZF) goto L_0dc4; /* jcc 0xdc4 */
    KG_T(0x0d7b) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x0d7e) goto L_0dc7; /* jmp 0xdc7 */
 L_0d80:
    KG_T(0x0d80) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
 L_0d83:
    KG_T(0x0d83) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x0d85) goto L_0dc8; /* jmp 0xdc8 */
 L_0d87:
    KG_T(0x0d87) R[0]=(R[0]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov ax, 0x9 */
    KG_T(0x0d8a) goto L_0d83; /* jmp 0xd83 */
 L_0d8c:
    KG_T(0x0d8c) R[0]=(R[0]&0xffff0000UL)|((0x38UL)&0xffffUL); /* mov ax, 0x38 */
    KG_T(0x0d8f) goto L_0d83; /* jmp 0xd83 */
 L_0d91:
    KG_T(0x0d91) R[0]=(R[0]&0xffff0000UL)|((0x5bUL)&0xffffUL); /* mov ax, 0x5b */
    KG_T(0x0d94) goto L_0d83; /* jmp 0xd83 */
 L_0d96:
    KG_T(0x0d96) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x0d99) goto L_0d83; /* jmp 0xd83 */
 L_0d9b:
    KG_T(0x0d9b) R[0]=(R[0]&0xffff0000UL)|((0x134UL)&0xffffUL); /* mov ax, 0x134 */
    KG_T(0x0d9e) goto L_0d83; /* jmp 0xd83 */
 L_0da0:
    KG_T(0x0da0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x50UL))&0xffffUL); /* mov ax, wds:[0x50] */
    KG_T(0x0da3) goto L_0dc7; /* jmp 0xdc7 */
 L_0da5:
    KG_T(0x0da5) R[0]=(R[0]&0xffff0000UL)|((0x2b11UL)&0xffffUL); /* mov ax, 0x2b11 */
    KG_T(0x0da8) goto L_0d83; /* jmp 0xd83 */
 L_0daa:
    KG_T(0x0daa) R[0]=(R[0]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov ax, 0x8 */
    KG_T(0x0dad) goto L_0d83; /* jmp 0xd83 */
 L_0daf:
    KG_T(0x0daf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59f6UL))&0xffffUL); /* mov ax, wds:[0x59f6] */
    KG_T(0x0db2) goto L_0dc7; /* jmp 0xdc7 */
 L_0db4:
    KG_T(0x0db4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59bcUL))&0xffffUL); /* mov ax, wds:[0x59bc] */
    KG_T(0x0db7) t=(R[0]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x10 */
    KG_T(0x0dba) goto L_0dc7; /* jmp 0xdc7 */
 L_0dbc:
    KG_T(0x0dbc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59a6UL))&0xffffUL); /* mov ax, wds:[0x59a6] */
    KG_T(0x0dbf) t=(R[0]&0xffffUL); v=0x12UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x12 */
    KG_T(0x0dc2) goto L_0dc7; /* jmp 0xdc7 */
 L_0dc4:
    KG_T(0x0dc4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59beUL))&0xffffUL); /* mov ax, wds:[0x59be] */
 L_0dc7:
    KG_T(0x0dc7) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_0dc8:
    KG_T(0x0dc8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0dca) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0dcb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0e40:
    KG_T(0x0e40) ; /* nop  */
    KG_T(0x0e41) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e42) PUSH16(0x0e45UL); { IP=0x6dac; return 1; } /* call 0x6dac */
  case 0x0e45:
    KG_T(0x0e45) ; /* nop  */
    KG_T(0x0e46) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e47) PUSH16(0x0e4aUL); { IP=0x0e72; return 1; } /* call 0xe72 */
  case 0x0e4a:
    KG_T(0x0e4a) ; /* nop  */
    KG_T(0x0e4b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e4c) PUSH16(0x0e4fUL); { IP=0x3626; return 1; } /* call 0x3626 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_6(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0e4f:
    KG_T(0x0e4f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0e50:
    KG_T(0x0e50) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0e52) WB(SB[3]+0x63c0UL,(R[0]&0xffUL)); /* mov bds:[0x63c0], al */
    KG_T(0x0e55) WW(SB[3]+0x571aUL,(R[0]&0xffffUL)); /* mov wds:[0x571a], ax */
    KG_T(0x0e58) WW(SB[3]+0x7238UL,(R[0]&0xffffUL)); /* mov wds:[0x7238], ax */
    KG_T(0x0e5b) WW(SB[3]+0x59f2UL,(R[0]&0xffffUL)); /* mov wds:[0x59f2], ax */
    KG_T(0x0e5e) WW(SB[3]+0x63e8UL,(R[0]&0xffffUL)); /* mov wds:[0x63e8], ax */
    KG_T(0x0e61) ; /* nop  */
    KG_T(0x0e62) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e63) PUSH16(0x0e66UL); { IP=0x6d88; return 1; } /* call 0x6d88 */
  case 0x0e66:
    KG_T(0x0e66) ; /* nop  */
    KG_T(0x0e67) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e68) PUSH16(0x0e6bUL); { IP=0x0cfe; return 1; } /* call 0xcfe */
  case 0x0e6b:
    KG_T(0x0e6b) ; /* nop  */
    KG_T(0x0e6c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e6d) PUSH16(0x0e70UL); { IP=0x35f4; return 1; } /* call 0x35f4 */
  case 0x0e70:
    KG_T(0x0e70) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0e72:
    KG_T(0x0e72) ; /* nop  */
    KG_T(0x0e73) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e74) PUSH16(0x0e77UL); goto L_0e78; /* call 0xe78 */
  case 0x0e77:
    KG_T(0x0e77) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0e78: L_0e78:
    KG_T(0x0e78) ; /* nop  */
    KG_T(0x0e79) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e7a) PUSH16(0x0e7dUL); { IP=0x37a0; return 1; } /* call 0x37a0 */
  case 0x0e7d:
    KG_T(0x0e7d) WB(SB[3]+0x59daUL,0x0UL); /* mov bds:[0x59da], 0x0 */
    KG_T(0x0e82) WW(SB[3]+0x579cUL,0x0UL); /* mov wds:[0x579c], 0x0 */
    KG_T(0x0e88) R[0]=(R[0]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov ax, 0x7f */
    KG_T(0x0e8b) WW(SB[3]+0x4660UL,(R[0]&0xffffUL)); /* mov wds:[0x4660], ax */
    KG_T(0x0e8e) WW(SB[3]+0x4662UL,(R[0]&0xffffUL)); /* mov wds:[0x4662], ax */
    KG_T(0x0e91) WW(SB[3]+0x4664UL,(R[0]&0xffffUL)); /* mov wds:[0x4664], ax */
    KG_T(0x0e94) WW(SB[3]+0x4670UL,0x0UL); /* mov wds:[0x4670], 0x0 */
    KG_T(0x0e9a) WB(SB[3]+0x467aUL,((R[0]>>8)&0xffUL)); /* mov bds:[0x467a], ah */
    KG_T(0x0e9e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0ea0:
    KG_T(0x0ea0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0ea1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0ea3) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x0ea6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0ea7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0ea8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x6e8fUL))&0xffUL); /* mov al, bds:[0x6e8f] */
    KG_T(0x0eab) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x0eae) R[0]=(R[0]&0xffff0000UL)|((0x5726UL)&0xffffUL); /* mov ax, 0x5726 */
    KG_T(0x0eb1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0eb2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0eb3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x63b0UL))&0xffffUL); /* mov ax, wds:[0x63b0] */
    KG_T(0x0eb6) ; /* nop  */
    KG_T(0x0eb7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0eb8) PUSH16(0x0ebbUL); { IP=0x1eee; return 1; } /* call 0x1eee */
  case 0x0ebb:
    KG_T(0x0ebb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5727UL))&0xffffUL); /* mov ax, wds:[0x5727] */
    KG_T(0x0ebe) WW(SB[3]+0x63bcUL,(R[0]&0xffffUL)); /* mov wds:[0x63bc], ax */
    KG_T(0x0ec1) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0ec3) WW(SB[2]+((R[5]+0xfff1UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff1], ax */
    KG_T(0x0ec6) WW(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff5], ax */
    KG_T(0x0ec9) WW(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff9], ax */
    KG_T(0x0ecc) WW(SB[3]+0x3646UL,(R[0]&0xffffUL)); /* mov wds:[0x3646], ax */
    KG_T(0x0ecf) WW(SB[3]+0x6623UL,(R[0]&0xffffUL)); /* mov wds:[0x6623], ax */
    KG_T(0x0ed2) R[1]=(R[1]&0xffff0000UL)|((0x571cUL)&0xffffUL); /* mov cx, 0x571c */
    KG_T(0x0ed5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0ed6) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x0ed7) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x0eda) ; /* nop  */
    KG_T(0x0edb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0edc) PUSH16(0x0edfUL); { IP=0x1e92; return 1; } /* call 0x1e92 */
  case 0x0edf:
    KG_T(0x0edf) R[0]=(R[0]&0xffff0000UL)|((0x5a14UL)&0xffffUL); /* mov ax, 0x5a14 */
    KG_T(0x0ee2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0ee3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0ee4) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0ee6) ; /* nop  */
    KG_T(0x0ee7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ee8) PUSH16(0x0eebUL); { IP=0x1d8c; return 1; } /* call 0x1d8c */
  case 0x0eeb:
    KG_T(0x0eeb) R[0]=(R[0]&0xffff0000UL)|((0x6478UL)&0xffffUL); /* mov ax, 0x6478 */
    KG_T(0x0eee) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0eef) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0ef0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a15UL))&0xffffUL); /* mov ax, wds:[0x5a15] */
    KG_T(0x0ef3) ; /* nop  */
    KG_T(0x0ef4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ef5) PUSH16(0x0ef8UL); { IP=0x1d8c; return 1; } /* call 0x1d8c */
  case 0x0ef8:
    KG_T(0x0ef8) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x0efa) WB(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff0], al */
    KG_T(0x0efd) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
    KG_T(0x0f00) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
    KG_T(0x0f03) WB(SB[3]+0x365aUL,(R[0]&0xffUL)); /* mov bds:[0x365a], al */
    KG_T(0x0f06) WB(SB[3]+0x6658UL,(R[0]&0xffUL)); /* mov bds:[0x6658], al */
    KG_T(0x0f09) WB(SB[3]+0x5726UL,(R[0]&0xffUL)); /* mov bds:[0x5726], al */
    KG_T(0x0f0c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0f0e) WW(SB[3]+0x365bUL,(R[0]&0xffffUL)); /* mov wds:[0x365b], ax */
    KG_T(0x0f11) WW(SB[3]+0x6659UL,(R[0]&0xffffUL)); /* mov wds:[0x6659], ax */
    KG_T(0x0f14) WW(SB[3]+0x5727UL,(R[0]&0xffffUL)); /* mov wds:[0x5727], ax */
    KG_T(0x0f17) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x0f1a) t=RW(SB[3]+0x63bcUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x63bc], ax */
    KG_T(0x0f1e) if (SF==OF) goto L_0f23; /* jcc 0xf23 */
    KG_T(0x0f20) { IP=0x11b9; return 1; } /* jmp 0x11b9 */
  case 0x0f23: L_0f23:
    KG_T(0x0f23) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6623UL))&0xffffUL); /* mov ax, wds:[0x6623] */
    KG_T(0x0f26) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0f29) if (!ZF) goto L_0f38; /* jcc 0xf38 */
    KG_T(0x0f2b) R[0]=(R[0]&0xffff0000UL)|((0x6622UL)&0xffffUL); /* mov ax, 0x6622 */
    KG_T(0x0f2e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f2f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0f30) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0f33) ; /* nop  */
    KG_T(0x0f34) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f35) PUSH16(0x0f38UL); { IP=0x1e32; return 1; } /* call 0x1e32 */
  case 0x0f38: L_0f38:
    KG_T(0x0f38) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff9UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff9] */
    KG_T(0x0f3b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x0f3e) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x0f3f) if (!ZF) goto L_0f4b; /* jcc 0xf4b */
    KG_T(0x0f41) R[7]=(R[7]&0xffff0000UL)|((0x6658UL)&0xffffUL); /* mov di, 0x6658 */
    KG_T(0x0f44) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff8] */
    KG_T(0x0f47) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f48) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0f49) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0f4a) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_0f4b:
    KG_T(0x0f4b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a15UL))&0xffffUL); /* mov ax, wds:[0x5a15] */
    KG_T(0x0f4e) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0f51) if (!ZF) goto L_0f76; /* jcc 0xf76 */
    KG_T(0x0f53) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff8] */
    KG_T(0x0f56) R[6]=(R[6]&0xffff0000UL)|((0x5a14UL)&0xffffUL); /* mov si, 0x5a14 */
    KG_T(0x0f59) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0f5a) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0f5b) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0f5c) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0f5d) R[0]=(R[0]&0xffff0000UL)|((0x5a14UL)&0xffffUL); /* mov ax, 0x5a14 */
    KG_T(0x0f60) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x0f62) R[6]=(R[6]&0xffff0000UL)|((0x6478UL)&0xffffUL); /* mov si, 0x6478 */
    KG_T(0x0f65) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f66) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0f67) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0f68) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0f69) R[0]=(R[0]&0xffff0000UL)|((0x6478UL)&0xffffUL); /* mov ax, 0x6478 */
    KG_T(0x0f6c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f6d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0f6e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a15UL))&0xffffUL); /* mov ax, wds:[0x5a15] */
    KG_T(0x0f71) ; /* nop  */
    KG_T(0x0f72) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f73) PUSH16(0x0f76UL); { IP=0x1d8c; return 1; } /* call 0x1d8c */
  case 0x0f76: L_0f76:
    KG_T(0x0f76) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff1UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff1] */
    KG_T(0x0f79) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x0f7c) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x0f7d) if (!ZF) goto L_0f89; /* jcc 0xf89 */
    KG_T(0x0f7f) R[7]=(R[7]&0xffff0000UL)|((0x5726UL)&0xffffUL); /* mov di, 0x5726 */
    KG_T(0x0f82) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff0] */
    KG_T(0x0f85) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f86) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0f87) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0f88) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_0f89:
    KG_T(0x0f89) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x571dUL))&0xffffUL); /* mov ax, wds:[0x571d] */
    KG_T(0x0f8c) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0f8f) if (!ZF) goto L_0fa8; /* jcc 0xfa8 */
    KG_T(0x0f91) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff0] */
    KG_T(0x0f94) R[6]=(R[6]&0xffff0000UL)|((0x571cUL)&0xffffUL); /* mov si, 0x571c */
    KG_T(0x0f97) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0f98) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0f99) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0f9a) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0f9b) R[0]=(R[0]&0xffff0000UL)|((0x571cUL)&0xffffUL); /* mov ax, 0x571c */
    KG_T(0x0f9e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f9f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0fa0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0fa3) ; /* nop  */
    KG_T(0x0fa4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0fa5) PUSH16(0x0fa8UL); { IP=0x1e92; return 1; } /* call 0x1e92 */
  case 0x0fa8: L_0fa8:
    KG_T(0x0fa8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff5] */
    KG_T(0x0fab) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x0fae) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x0faf) if (!ZF) goto L_0fbb; /* jcc 0xfbb */
    KG_T(0x0fb1) R[7]=(R[7]&0xffff0000UL)|((0x365aUL)&0xffffUL); /* mov di, 0x365a */
    KG_T(0x0fb4) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff4] */
    KG_T(0x0fb7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0fb8) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0fb9) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0fba) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_0fbb:
    KG_T(0x0fbb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3646UL))&0xffffUL); /* mov ax, wds:[0x3646] */
    KG_T(0x0fbe) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0fc1) if (!ZF) goto L_0fda; /* jcc 0xfda */
    KG_T(0x0fc3) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff4] */
    KG_T(0x0fc6) R[6]=(R[6]&0xffff0000UL)|((0x3645UL)&0xffffUL); /* mov si, 0x3645 */
    KG_T(0x0fc9) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0fca) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0fcb) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0fcc) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0fcd) R[0]=(R[0]&0xffff0000UL)|((0x3645UL)&0xffffUL); /* mov ax, 0x3645 */
    KG_T(0x0fd0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0fd1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0fd2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0fd5) ; /* nop  */
    KG_T(0x0fd6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0fd7) PUSH16(0x0fdaUL); { IP=0x1df4; return 1; } /* call 0x1df4 */
  case 0x0fda: L_0fda:
    KG_T(0x0fda) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x0fdd) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x6e92] */
    KG_T(0x0fe1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0fe3) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x11dc], 0x1 */
    KG_T(0x0fe8) if (ZF) goto L_1002; /* jcc 0x1002 */
    KG_T(0x0fea) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x571dUL))&0xffffUL); /* mov ax, wds:[0x571d] */
    KG_T(0x0fed) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0ff0) if ((!ZF&&(SF==OF))) goto L_1002; /* jcc 0x1002 */
    KG_T(0x0ff2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a15UL))&0xffffUL); /* mov ax, wds:[0x5a15] */
    KG_T(0x0ff5) t=RW(SB[3]+0x571dUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x571d], ax */
    KG_T(0x0ff9) if (SF==OF) goto L_1002; /* jcc 0x1002 */
    KG_T(0x0ffb) WB(SB[3]+0x466eUL,0x1UL); /* mov bds:[0x466e], 0x1 */
    KG_T(0x1000) goto L_1007; /* jmp 0x1007 */
 L_1002:
    KG_T(0x1002) WB(SB[3]+0x466eUL,0x0UL); /* mov bds:[0x466e], 0x0 */
 L_1007:
    KG_T(0x1007) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6479UL))&0xffffUL); /* mov ax, wds:[0x6479] */
    KG_T(0x100a) ; /* nop  */
    KG_T(0x100b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x100c) PUSH16(0x100fUL); { IP=0x1f48; return 1; } /* call 0x1f48 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_7(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x100f:
    KG_T(0x100f) WB(SB[3]+0x59f0UL,(R[0]&0xffUL)); /* mov bds:[0x59f0], al */
    KG_T(0x1012) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x1015) t=RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)); v=0x84UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x6e92], 0x84 */
    KG_T(0x101a) if (!ZF) goto L_103e; /* jcc 0x103e */
    KG_T(0x101c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e96UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x6e96] */
    KG_T(0x1020) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1021) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e97UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x6e97] */
    KG_T(0x1025) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1026) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e93UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x6e93] */
    KG_T(0x102a) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e94UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[bx+0x6e94] */
    KG_T(0x102e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e95UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x6e95] */
    KG_T(0x1032) ; /* nop  */
    KG_T(0x1033) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1034) PUSH16(0x1037UL); { IP=0x076e; return 1; } /* call 0x76e */
  case 0x1037:
    KG_T(0x1037) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x6UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x6 */
    KG_T(0x103b) goto L_11ab; /* jmp 0x11ab */
 L_103e:
    KG_T(0x103e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x6e92] */
    KG_T(0x1042) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1044) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x10 */
    KG_T(0x1049) if (ZF) goto L_105c; /* jcc 0x105c */
    KG_T(0x104b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x104e) t=RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x6e92], 0x1 */
    KG_T(0x1053) if (!ZF) goto L_105c; /* jcc 0x105c */
    KG_T(0x1055) WB(SB[3]+0x6688UL,0x1UL); /* mov bds:[0x6688], 0x1 */
    KG_T(0x105a) goto L_1070; /* jmp 0x1070 */
 L_105c:
    KG_T(0x105c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x105f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x6e92] */
    KG_T(0x1063) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1065) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x8 */
    KG_T(0x106a) if (ZF) goto L_1070; /* jcc 0x1070 */
    KG_T(0x106c) WB(SB[3]+0x6688UL,((R[3]>>8)&0xffUL)); /* mov bds:[0x6688], bh */
 L_1070:
    KG_T(0x1070) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x1073) t=RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[bx+0x6e92], 0x1 */
    KG_T(0x1078) if (CF) goto L_1096; /* jcc 0x1096 */
    KG_T(0x107a) t=RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)); v=0x38UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[bx+0x6e92], 0x38 */
    KG_T(0x107f) if ((!CF&&!ZF)) goto L_1096; /* jcc 0x1096 */
    KG_T(0x1081) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x1084) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x1087) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x6e92] */
    KG_T(0x108b) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x108e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1090) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1091) t=(R[0]&0xffffUL); v=0x37UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x37 */
    KG_T(0x1094) if ((CF||ZF)) goto L_1099; /* jcc 0x1099 */
 L_1096:
    KG_T(0x1096) goto L_11ab; /* jmp 0x11ab */
 L_1099:
    KG_T(0x1099) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x109b) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x109c) IP=(unsigned)RW(SB[1]+((R[3]+0x10a1UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x10a1] */
  case 0x1111:
    KG_T(0x1111) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x1114) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x1117) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x1119) ; /* nop  */
    KG_T(0x111a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x111b) PUSH16(0x111eUL); goto L_122e; /* call 0x122e */
  case 0x111e:
    KG_T(0x111e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x1121) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x1124) ; /* nop  */
    KG_T(0x1125) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1126) PUSH16(0x1129UL); goto L_11fa; /* call 0x11fa */
  case 0x1129:
    KG_T(0x1129) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
 L_112c:
    KG_T(0x112c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x112f) R[3]=(R[3]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov bl, 0x1 */
    KG_T(0x1131) ; /* nop  */
    KG_T(0x1132) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1133) PUSH16(0x1136UL); goto L_122e; /* call 0x122e */
  case 0x1136:
    KG_T(0x1136) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x1139) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x113c) R[3]=(R[3]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov bl, 0x2 */
 L_113e:
    KG_T(0x113e) ; /* nop  */
    KG_T(0x113f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1140) PUSH16(0x1143UL); goto L_122e; /* call 0x122e */
  case 0x1143:
    KG_T(0x1143) goto L_11ab; /* jmp 0x11ab */
  case 0x1145:
    KG_T(0x1145) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x1148) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x114b) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x114d) ; /* nop  */
    KG_T(0x114e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x114f) PUSH16(0x1152UL); goto L_122e; /* call 0x122e */
  case 0x1152:
    KG_T(0x1152) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x1155) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x1158) ; /* nop  */
    KG_T(0x1159) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x115a) PUSH16(0x115dUL); goto L_11fa; /* call 0x11fa */
  case 0x115d:
    KG_T(0x115d) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x1160) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x1163) R[3]=(R[3]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov bl, 0x1 */
    KG_T(0x1165) goto L_113e; /* jmp 0x113e */
  case 0x1167:
    KG_T(0x1167) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x116a) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x116d) ; /* nop  */
    KG_T(0x116e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x116f) PUSH16(0x1172UL); goto L_11fa; /* call 0x11fa */
  case 0x1172:
    KG_T(0x1172) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x1175) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x1178) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x117a) goto L_113e; /* jmp 0x113e */
  case 0x117c:
    KG_T(0x117c) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x117f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x1182) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x1184) ; /* nop  */
    KG_T(0x1185) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1186) PUSH16(0x1189UL); goto L_122e; /* call 0x122e */
  case 0x1189:
    KG_T(0x1189) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x118c) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x118f) ; /* nop  */
    KG_T(0x1190) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1191) PUSH16(0x1194UL); goto L_11fa; /* call 0x11fa */
  case 0x1194:
    KG_T(0x1194) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x1197) R[2]=(R[2]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov dl, 0x1 */
    KG_T(0x1199) ; /* nop  */
    KG_T(0x119a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x119b) PUSH16(0x119eUL); { IP=0x1ab4; return 1; } /* call 0x1ab4 */
  case 0x119e:
    KG_T(0x119e) goto L_112c; /* jmp 0x112c */
  case 0x11a0:
    KG_T(0x11a0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x11a3) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x11a6) ; /* nop  */
    KG_T(0x11a7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11a8) PUSH16(0x11abUL); goto L_11fa; /* call 0x11fa */
  case 0x11ab: L_11ab:
    KG_T(0x11ab) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x63bcUL))&0xffffUL); /* mov ax, wds:[0x63bc] */
    KG_T(0x11ae) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
    KG_T(0x11b1) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x11b4) if ((!ZF&&(SF==OF))) goto L_11b9; /* jcc 0x11b9 */
    KG_T(0x11b6) { IP=0x0f23; return 1; } /* jmp 0xf23 */
  case 0x11b9: L_11b9:
    KG_T(0x11b9) R[0]=(R[0]&0xffff0000UL)|((0x5a14UL)&0xffffUL); /* mov ax, 0x5a14 */
    KG_T(0x11bc) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x11bd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x11be) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x63bcUL))&0xffffUL); /* mov ax, wds:[0x63bc] */
    KG_T(0x11c1) ; /* nop  */
    KG_T(0x11c2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11c3) PUSH16(0x11c6UL); { IP=0x1d8c; return 1; } /* call 0x1d8c */
  case 0x11c6:
    KG_T(0x11c6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x63bcUL))&0xffffUL); /* mov bx, wds:[0x63bc] */
    KG_T(0x11ca) t=RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)); v=0x56UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x6e92], 0x56 */
    KG_T(0x11cf) if (ZF) goto L_11dd; /* jcc 0x11dd */
    KG_T(0x11d1) t=RB(SB[3]+0x5a14UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a14], 0x0 */
    KG_T(0x11d6) if (ZF) goto L_11dd; /* jcc 0x11dd */
    KG_T(0x11d8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x11db) goto L_11e2; /* jmp 0x11e2 */
 L_11dd:
    KG_T(0x11dd) R[0]=(R[0]&0xffffff00UL)|((0x38UL)&0xffUL); /* mov al, 0x38 */
    KG_T(0x11df) WB(SB[3]+0x5a14UL,(R[0]&0xffUL)); /* mov bds:[0x5a14], al */
 L_11e2:
    KG_T(0x11e2) WB(SB[3]+0x6e8fUL,(R[0]&0xffUL)); /* mov bds:[0x6e8f], al */
    KG_T(0x11e5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x11e8) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x5a14UL))&0xffUL); /* mov dl, bds:[0x5a14] */
    KG_T(0x11ec) ; /* nop  */
    KG_T(0x11ed) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11ee) PUSH16(0x11f1UL); goto L_11fa; /* call 0x11fa */
  case 0x11f1:
    KG_T(0x11f1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x11f2) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x11f3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x11f5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x11f6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x11fa: L_11fa:
    KG_T(0x11fa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x11fb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x11fd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x11fe) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1200) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1201) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x1204) ; /* nop  */
    KG_T(0x1205) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1206) PUSH16(0x1209UL); { IP=0x14bc; return 1; } /* call 0x14bc */
  case 0x1209:
    KG_T(0x1209) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x120b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x467aUL))&0xffUL); /* mov al, bds:[0x467a] */
    KG_T(0x120e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1210) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x1212) ; /* nop  */
    KG_T(0x1213) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1214) PUSH16(0x1217UL); { IP=0x3682; return 1; } /* call 0x3682 */
  case 0x1217:
    KG_T(0x1217) t=RW(SB[3]+0x4670UL); v=0xa0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4670], 0xa0 */
    KG_T(0x121d) if (!ZF) goto L_1225; /* jcc 0x1225 */
    KG_T(0x121f) t=RW(SB[3]+0x4670UL); v=0xa0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x4670UL,u); /* sub wds:[0x4670], 0xa0 */
 L_1225:
    KG_T(0x1225) WB(SB[3]+0x467aUL,0x0UL); /* mov bds:[0x467a], 0x0 */
    KG_T(0x122a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x122c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x122d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x122e: L_122e:
    KG_T(0x122e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x122f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1231) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x1234) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x1235) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1236) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1237) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1238) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x123a) u=(RB(SB[3]+0x467aUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[3]+0x467aUL,u); /* inc bds:[0x467a] */
    KG_T(0x123e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov al, bds:[di+0x6e92] */
    KG_T(0x1242) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1245) ; /* nop  */
    KG_T(0x1246) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1247) PUSH16(0x124aUL); { IP=0x1c9a; return 1; } /* call 0x1c9a */
  case 0x124a:
    KG_T(0x124a) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x64UL); /* mov wss:[bp+0xfffa], 0x64 */
    KG_T(0x124f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
    KG_T(0x1252) t=RW(SB[3]+0x5a00UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x5a00], 0x0 */
    KG_T(0x1257) if (ZF) goto L_126f; /* jcc 0x126f */
    KG_T(0x1259) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x125c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x125e) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x2 */
    KG_T(0x1263) if (ZF) goto L_126f; /* jcc 0x126f */
    KG_T(0x1265) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff8], 0x2 */
    KG_T(0x1269) if (!ZF) goto L_126f; /* jcc 0x126f */
    KG_T(0x126b) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
    KG_T(0x126d) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
 L_126f:
    KG_T(0x126f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x1272) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1274) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x1279) if (ZF) { IP=0x1293; return 1; } /* jcc 0x1293 */
    KG_T(0x127b) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff8], 0x2 */
    KG_T(0x127f) if (!ZF) { IP=0x128a; return 1; } /* jcc 0x128a */
    KG_T(0x1281) ; /* nop  */
    KG_T(0x1282) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1283) PUSH16(0x1286UL); { IP=0x1cc8; return 1; } /* call 0x1cc8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_8(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1286:
    KG_T(0x1286) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1288) if (!ZF) goto L_128d; /* jcc 0x128d */
  case 0x128a:
    KG_T(0x128a) goto L_13b3; /* jmp 0x13b3 */
 L_128d:
    KG_T(0x128d) R[6]=(R[6]&0xffff0000UL)|((0x3cUL)&0xffffUL); /* mov si, 0x3c */
    KG_T(0x1290) goto L_13b3; /* jmp 0x13b3 */
  case 0x1293:
    KG_T(0x1293) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x1296) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1298) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x22UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x22 */
    KG_T(0x129d) if (ZF) goto L_12a4; /* jcc 0x12a4 */
    KG_T(0x129f) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff8], bh */
    KG_T(0x12a2) if (ZF) goto L_12f7; /* jcc 0x12f7 */
 L_12a4:
    KG_T(0x12a4) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x12a7) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x12a9) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x22UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1156], 0x22 */
    KG_T(0x12ae) if (ZF) goto L_12f7; /* jcc 0x12f7 */
    KG_T(0x12b0) t=(R[3]&0xffUL); v=0x14UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x14 */
    KG_T(0x12b3) if (ZF) goto L_12bf; /* jcc 0x12bf */
    KG_T(0x12b5) t=(R[3]&0xffUL); v=0x15UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x15 */
    KG_T(0x12b8) if (ZF) goto L_12bf; /* jcc 0x12bf */
    KG_T(0x12ba) t=(R[3]&0xffUL); v=0x16UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x16 */
    KG_T(0x12bd) if (!ZF) goto L_12e2; /* jcc 0x12e2 */
 L_12bf:
    KG_T(0x12bf) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff8], 0x1 */
    KG_T(0x12c3) if (ZF) goto L_12e2; /* jcc 0x12e2 */
    KG_T(0x12c5) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x12c7) ; /* nop  */
    KG_T(0x12c8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x12c9) PUSH16(0x12ccUL); { IP=0x1896; return 1; } /* call 0x1896 */
  case 0x12cc:
    KG_T(0x12cc) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x12ce) if (ZF) goto L_12e2; /* jcc 0x12e2 */
 L_12d0:
    KG_T(0x12d0) R[1]=(R[1]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov cx, 0x7 */
    KG_T(0x12d3) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x12d5) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x12d7) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x12da) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x12db) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x12db; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x12dd) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x12df) goto L_13b3; /* jmp 0x13b3 */
 L_12e2:
    KG_T(0x12e2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7 */
    KG_T(0x12e6) if (ZF) goto L_12eb; /* jcc 0x12eb */
    KG_T(0x12e8) goto L_13b3; /* jmp 0x13b3 */
 L_12eb:
    KG_T(0x12eb) t=RB(SB[3]+0x5a14UL); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a14], 0xa */
    KG_T(0x12f0) if (ZF) goto L_12f5; /* jcc 0x12f5 */
    KG_T(0x12f2) goto L_13b3; /* jmp 0x13b3 */
 L_12f5:
    KG_T(0x12f5) goto L_12d0; /* jmp 0x12d0 */
 L_12f7:
    KG_T(0x12f7) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x12f9) ; /* nop  */
    KG_T(0x12fa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x12fb) PUSH16(0x12feUL); { IP=0x1896; return 1; } /* call 0x1896 */
  case 0x12fe:
    KG_T(0x12fe) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1300) if (ZF) goto L_137a; /* jcc 0x137a */
    KG_T(0x1302) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x1305) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1307) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x4 */
    KG_T(0x130c) if (!ZF) goto L_1318; /* jcc 0x1318 */
    KG_T(0x130e) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x2 */
    KG_T(0x1313) if (ZF) goto L_1318; /* jcc 0x1318 */
    KG_T(0x1315) goto L_13a4; /* jmp 0x13a4 */
 L_1318:
    KG_T(0x1318) t=RB(SB[3]+0x365aUL); v=0x26UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x365a], 0x26 */
    KG_T(0x131d) if (!ZF) goto L_1322; /* jcc 0x1322 */
    KG_T(0x131f) goto L_13a4; /* jmp 0x13a4 */
 L_1322:
    KG_T(0x1322) t=RB(SB[3]+0x365aUL); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x365a], 0x22 */
    KG_T(0x1327) if (ZF) goto L_13a4; /* jcc 0x13a4 */
    KG_T(0x1329) t=RB(SB[3]+0x365aUL); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x365a], 0x2d */
    KG_T(0x132e) if (ZF) goto L_13a4; /* jcc 0x13a4 */
    KG_T(0x1330) t=RB(SB[3]+0x365aUL); v=0x23UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x365a], 0x23 */
    KG_T(0x1335) if (ZF) goto L_13a4; /* jcc 0x13a4 */
    KG_T(0x1337) t=RB(SB[3]+0x365aUL); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x365a], 0x2b */
    KG_T(0x133c) if (ZF) goto L_13a4; /* jcc 0x13a4 */
    KG_T(0x133e) t=RB(SB[3]+0x365aUL); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x365a], 0x2a */
    KG_T(0x1343) if (ZF) goto L_13a4; /* jcc 0x13a4 */
    KG_T(0x1345) t=RB(SB[3]+0x365aUL); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x365a], 0x28 */
    KG_T(0x134a) if (ZF) goto L_13a4; /* jcc 0x13a4 */
    KG_T(0x134c) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
    KG_T(0x134e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x1351) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1353) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1156] */
    KG_T(0x1357) u=((R[0]&0xffUL))&(0x44UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x44 */
    KG_T(0x1359) t=(R[0]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x40 */
    KG_T(0x135b) if (!ZF) goto L_13a4; /* jcc 0x13a4 */
    KG_T(0x135d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a14UL))&0xffUL); /* mov bl, bds:[0x5a14] */
    KG_T(0x1361) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x1366) if (ZF) goto L_13a4; /* jcc 0x13a4 */
    KG_T(0x1368) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x6658UL))&0xffUL); /* mov bl, bds:[0x6658] */
    KG_T(0x136c) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x1371) if (ZF) goto L_13a4; /* jcc 0x13a4 */
    KG_T(0x1373) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x91UL); /* mov wss:[bp+0xfffa], 0x91 */
    KG_T(0x1378) goto L_13a4; /* jmp 0x13a4 */
 L_137a:
    KG_T(0x137a) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x137c) ; /* nop  */
    KG_T(0x137d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x137e) PUSH16(0x1381UL); { IP=0x1a04; return 1; } /* call 0x1a04 */
  case 0x1381:
    KG_T(0x1381) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1383) if (ZF) goto L_138a; /* jcc 0x138a */
    KG_T(0x1385) R[1]=(R[1]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov cx, 0x7 */
    KG_T(0x1388) goto L_1398; /* jmp 0x1398 */
 L_138a:
    KG_T(0x138a) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x138c) ; /* nop  */
    KG_T(0x138d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x138e) PUSH16(0x1391UL); { IP=0x19b4; return 1; } /* call 0x19b4 */
  case 0x1391:
    KG_T(0x1391) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1393) if (ZF) goto L_13a4; /* jcc 0x13a4 */
    KG_T(0x1395) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
 L_1398:
    KG_T(0x1398) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x139a) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x139c) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x139f) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x13a0) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x13a0; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x13a2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_13a4:
    KG_T(0x13a4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3 */
    KG_T(0x13a8) if (!ZF) goto L_13b3; /* jcc 0x13b3 */
    KG_T(0x13aa) t=RB(SB[3]+0x5a14UL); v=0x10UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a14], 0x10 */
    KG_T(0x13af) if (!ZF) goto L_13b3; /* jcc 0x13b3 */
    KG_T(0x13b1) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
 L_13b3:
    KG_T(0x13b3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xa */
    KG_T(0x13b7) if (!ZF) goto L_13c2; /* jcc 0x13c2 */
    KG_T(0x13b9) t=RB(SB[3]+0x6658UL); v=0x7UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6658], 0x7 */
    KG_T(0x13be) if (!ZF) goto L_13c2; /* jcc 0x13c2 */
    KG_T(0x13c0) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
 L_13c2:
    KG_T(0x13c2) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x13c5) t=(R[6]&0xffffUL); v=0xfcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xfc */
    KG_T(0x13c9) if ((ZF||(SF!=OF))) goto L_13d0; /* jcc 0x13d0 */
    KG_T(0x13cb) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0xfcUL); /* mov wss:[bp+0xfffc], 0xfc */
 L_13d0:
    KG_T(0x13d0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a14UL))&0xffUL); /* mov bl, bds:[0x5a14] */
    KG_T(0x13d4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x13d6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1156] */
    KG_T(0x13da) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0x13dc) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x13de) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x13e0) v=(R[0]&0xffUL); u=(0-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x13e2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x13e4) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xffff] */
    KG_T(0x13e7) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x13e9) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0x13eb) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x13ed) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x13f0) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x13f2) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x13f4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x13f7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x13f9) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x13fb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x38aUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x38a] */
    KG_T(0x13ff) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x1400) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x1402) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x1404) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x38dUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x38d] */
    KG_T(0x1408) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x1409) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x140b) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x140e) if (ZF) goto L_141e; /* jcc 0x141e */
    KG_T(0x1410) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x1413) t=(R[0]&0xffffUL); v=0x64UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x64 */
    KG_T(0x1416) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x1419) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x141a) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x141a; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x141c) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
 L_141e:
    KG_T(0x141e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1421) ; /* nop  */
    KG_T(0x1422) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1423) PUSH16(0x1426UL); { IP=0x0b96; return 1; } /* call 0xb96 */
  case 0x1426:
    KG_T(0x1426) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1428) if (ZF) goto L_147f; /* jcc 0x147f */
    KG_T(0x142a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x6658UL))&0xffUL); /* mov al, bds:[0x6658] */
    KG_T(0x142d) ; /* nop  */
    KG_T(0x142e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x142f) PUSH16(0x1432UL); { IP=0x0b96; return 1; } /* call 0xb96 */
  case 0x1432:
    KG_T(0x1432) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1434) if (ZF) goto L_143d; /* jcc 0x143d */
    KG_T(0x1436) t=RB(SB[3]+0x6658UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6658], 0x0 */
    KG_T(0x143b) if (!ZF) goto L_1448; /* jcc 0x1448 */
 L_143d:
    KG_T(0x143d) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff8], 0x0 */
    KG_T(0x1441) if (!ZF) goto L_1448; /* jcc 0x1448 */
    KG_T(0x1443) t=(R[7]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, 0x5 */
    KG_T(0x1446) goto L_147f; /* jmp 0x147f */
 L_1448:
    KG_T(0x1448) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a14UL))&0xffUL); /* mov al, bds:[0x5a14] */
    KG_T(0x144b) ; /* nop  */
    KG_T(0x144c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x144d) PUSH16(0x1450UL); { IP=0x0b96; return 1; } /* call 0xb96 */
  case 0x1450:
    KG_T(0x1450) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1452) if (ZF) goto L_145b; /* jcc 0x145b */
    KG_T(0x1454) t=RB(SB[3]+0x6658UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6658], 0x0 */
    KG_T(0x1459) if (!ZF) goto L_1469; /* jcc 0x1469 */
 L_145b:
    KG_T(0x145b) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff8], 0x2 */
    KG_T(0x145f) if (!ZF) goto L_1469; /* jcc 0x1469 */
    KG_T(0x1461) R[7]=(R[7]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov di, 0x7f */
    KG_T(0x1464) t=(R[6]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x5 */
    KG_T(0x1467) goto L_147f; /* jmp 0x147f */
 L_1469:
    KG_T(0x1469) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff8], 0x0 */
    KG_T(0x146d) if (ZF) goto L_147a; /* jcc 0x147a */
    KG_T(0x146f) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff8], 0x2 */
    KG_T(0x1473) if (ZF) goto L_147a; /* jcc 0x147a */
    KG_T(0x1475) R[7]=(R[7]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov di, 0x7f */
    KG_T(0x1478) goto L_147f; /* jmp 0x147f */
 L_147a:
    KG_T(0x147a) R[7]=(R[7]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov di, 0x7f */
    KG_T(0x147d) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
 L_147f:
    KG_T(0x147f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1481) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1482) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1483) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1484) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1487) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfff8] */
    KG_T(0x148a) ; /* nop  */
    KG_T(0x148b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x148c) PUSH16(0x148fUL); { IP=0x14ac; return 1; } /* call 0x14ac */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_9(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x148f:
    KG_T(0x148f) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x1491) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffc] */
    KG_T(0x1494) t=(R[2]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  } /* sar dx, cl */
    KG_T(0x1496) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* sub wss:[bp+0xfffc], dx */
    KG_T(0x1499) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffc] */
    KG_T(0x149c) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* sar dx, 0x1 */
    KG_T(0x149e) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x14a0) ; /* nop  */
    KG_T(0x14a1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x14a2) PUSH16(0x14a5UL); { IP=0x36f6; return 1; } /* call 0x36f6 */
  case 0x14a5:
    KG_T(0x14a5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x14a6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x14a7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x14a9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x14aa) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x14ac:
    KG_T(0x14ac) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x14ae) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x14af) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x14b1) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x14b3) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x14b5) R[1]=(R[1]&0xffffff00UL)|(((R[2]&0xffUL))&0xffUL); /* mov cl, dl */
    KG_T(0x14b7) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x14b9) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x14bb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x14bc:
    KG_T(0x14bc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x14bd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x14bf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x14c0) R[0]=(R[0]&0xffffff00UL)|((0x38UL)&0xffUL); /* mov al, 0x38 */
    KG_T(0x14c2) MUL1(8,RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mul bss:[bp+0xfffe] */
    KG_T(0x14c5) R[1]=(R[1]&0xffffff00UL)|(((R[2]&0xffUL))&0xffUL); /* mov cl, dl */
    KG_T(0x14c7) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x14c9) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x14cb) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x14cd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x14ce) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x14d0:
    KG_T(0x14d0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x14d1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x14d3) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0x14d6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x14d7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x14d8) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x14da) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
    KG_T(0x14dd) WB(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff2], al */
    KG_T(0x14e0) WB(SB[3]+0x6658UL,(R[0]&0xffUL)); /* mov bds:[0x6658], al */
    KG_T(0x14e3) WB(SB[3]+0x5726UL,(R[0]&0xffUL)); /* mov bds:[0x5726], al */
    KG_T(0x14e6) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0x14e8) WW(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff7], cx */
    KG_T(0x14eb) WW(SB[2]+((R[5]+0xfff3UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff3], cx */
    KG_T(0x14ee) WW(SB[3]+0x6659UL,(R[1]&0xffffUL)); /* mov wds:[0x6659], cx */
    KG_T(0x14f2) WW(SB[3]+0x5727UL,(R[1]&0xffffUL)); /* mov wds:[0x5727], cx */
    KG_T(0x14f6) WW(SB[3]+0x6623UL,(R[1]&0xffffUL)); /* mov wds:[0x6623], cx */
    KG_T(0x14fa) R[2]=(R[2]&0xffff0000UL)|((0x571cUL)&0xffffUL); /* mov dx, 0x571c */
    KG_T(0x14fd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x14fe) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x14ff) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x1502) ; /* nop  */
    KG_T(0x1503) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1504) PUSH16(0x1507UL); { IP=0x1e92; return 1; } /* call 0x1e92 */
  case 0x1507:
    KG_T(0x1507) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0x150b) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffd], 0x0 */
    KG_T(0x150f) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x1514) t=RW(SB[3]+0x63bcUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x63bc], 0x0 */
    KG_T(0x1519) if ((!ZF&&(SF==OF))) goto L_151e; /* jcc 0x151e */
    KG_T(0x151b) { IP=0x188e; return 1; } /* jmp 0x188e */
  case 0x151e: L_151e:
    KG_T(0x151e) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x1522) if (ZF) goto L_1542; /* jcc 0x1542 */
    KG_T(0x1524) R[0]=(R[0]&0xffff0000UL)|((0x5a14UL)&0xffffUL); /* mov ax, 0x5a14 */
    KG_T(0x1527) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1528) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1529) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x152c) ; /* nop  */
    KG_T(0x152d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x152e) PUSH16(0x1531UL); { IP=0x1d8c; return 1; } /* call 0x1d8c */
  case 0x1531:
    KG_T(0x1531) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffee] */
    KG_T(0x1534) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1535) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1536) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a15UL))&0xffffUL); /* mov ax, wds:[0x5a15] */
    KG_T(0x1539) ; /* nop  */
    KG_T(0x153a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x153b) PUSH16(0x153eUL); { IP=0x1d8c; return 1; } /* call 0x1d8c */
  case 0x153e:
    KG_T(0x153e) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_1542:
    KG_T(0x1542) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0x1546) if (ZF) goto L_1582; /* jcc 0x1582 */
    KG_T(0x1548) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x154b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x154d) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], ax */
    KG_T(0x1550) t=RW(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff7UL)&0xffffUL),u); /* add wss:[bp+0xfff7], ax */
    KG_T(0x1553) t=RW(SB[3]+0x5a15UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a15UL,u); /* add wds:[0x5a15], ax */
    KG_T(0x1557) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5a15UL))&0xffffUL); /* mov bx, wds:[0x5a15] */
    KG_T(0x155b) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov cl, bds:[bx+0x6e92] */
    KG_T(0x155f) WB(SB[3]+0x5a14UL,(R[1]&0xffUL)); /* mov bds:[0x5a14], cl */
    KG_T(0x1563) t=RW(SB[2]+((R[5]+0xffefUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffefUL)&0xffffUL),u); /* add wss:[bp+0xffef], ax */
    KG_T(0x1566) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffefUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xffef] */
    KG_T(0x1569) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov cl, bds:[bx+0x6e92] */
    KG_T(0x156d) WB(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffee], cl */
    KG_T(0x1570) t=RW(SB[3]+0x6623UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x6623UL,u); /* add wds:[0x6623], ax */
    KG_T(0x1574) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x6623UL))&0xffffUL); /* mov bx, wds:[0x6623] */
    KG_T(0x1578) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x6e92] */
    KG_T(0x157c) WB(SB[3]+0x6622UL,(R[0]&0xffUL)); /* mov bds:[0x6622], al */
    KG_T(0x157f) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),((R[0]>>8)&0xffUL)); /* mov bss:[bp+0xfffd], ah */
 L_1582:
    KG_T(0x1582) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6623UL))&0xffffUL); /* mov ax, wds:[0x6623] */
    KG_T(0x1585) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x1588) if (!ZF) goto L_1597; /* jcc 0x1597 */
    KG_T(0x158a) R[0]=(R[0]&0xffff0000UL)|((0x6622UL)&0xffffUL); /* mov ax, 0x6622 */
    KG_T(0x158d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x158e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x158f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x1592) ; /* nop  */
    KG_T(0x1593) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1594) PUSH16(0x1597UL); { IP=0x1e32; return 1; } /* call 0x1e32 */
  case 0x1597: L_1597:
    KG_T(0x1597) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff7UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff7] */
    KG_T(0x159a) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x159d) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x159e) if (!ZF) goto L_15aa; /* jcc 0x15aa */
    KG_T(0x15a0) R[7]=(R[7]&0xffff0000UL)|((0x6658UL)&0xffffUL); /* mov di, 0x6658 */
    KG_T(0x15a3) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff6] */
    KG_T(0x15a6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x15a7) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x15a8) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x15a9) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_15aa:
    KG_T(0x15aa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a15UL))&0xffffUL); /* mov ax, wds:[0x5a15] */
    KG_T(0x15ad) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x15b0) if (!ZF) goto L_15d5; /* jcc 0x15d5 */
    KG_T(0x15b2) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff6] */
    KG_T(0x15b5) R[6]=(R[6]&0xffff0000UL)|((0x5a14UL)&0xffffUL); /* mov si, 0x5a14 */
    KG_T(0x15b8) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x15b9) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x15ba) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x15bb) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x15bc) R[0]=(R[0]&0xffff0000UL)|((0x5a14UL)&0xffffUL); /* mov ax, 0x5a14 */
    KG_T(0x15bf) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x15c1) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffee] */
    KG_T(0x15c4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x15c5) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x15c6) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x15c7) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x15c8) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffee] */
    KG_T(0x15cb) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x15cc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x15cd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a15UL))&0xffffUL); /* mov ax, wds:[0x5a15] */
    KG_T(0x15d0) ; /* nop  */
    KG_T(0x15d1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x15d2) PUSH16(0x15d5UL); { IP=0x1d8c; return 1; } /* call 0x1d8c */
  case 0x15d5: L_15d5:
    KG_T(0x15d5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff3UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff3] */
    KG_T(0x15d8) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x15db) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x15dc) if (!ZF) goto L_15e8; /* jcc 0x15e8 */
    KG_T(0x15de) R[7]=(R[7]&0xffff0000UL)|((0x5726UL)&0xffffUL); /* mov di, 0x5726 */
    KG_T(0x15e1) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff2] */
    KG_T(0x15e4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x15e5) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x15e6) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x15e7) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_15e8:
    KG_T(0x15e8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x571dUL))&0xffffUL); /* mov ax, wds:[0x571d] */
    KG_T(0x15eb) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x15ee) if (!ZF) goto L_1607; /* jcc 0x1607 */
    KG_T(0x15f0) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff2] */
    KG_T(0x15f3) R[6]=(R[6]&0xffff0000UL)|((0x571cUL)&0xffffUL); /* mov si, 0x571c */
    KG_T(0x15f6) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x15f7) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x15f8) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x15f9) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x15fa) R[0]=(R[0]&0xffff0000UL)|((0x571cUL)&0xffffUL); /* mov ax, 0x571c */
    KG_T(0x15fd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x15fe) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x15ff) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x1602) ; /* nop  */
    KG_T(0x1603) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1604) PUSH16(0x1607UL); { IP=0x1e92; return 1; } /* call 0x1e92 */
  case 0x1607: L_1607:
    KG_T(0x1607) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x160a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x6e92] */
    KG_T(0x160e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1610) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x1 */
    KG_T(0x1615) if (ZF) goto L_162e; /* jcc 0x162e */
    KG_T(0x1617) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x571dUL))&0xffffUL); /* mov ax, wds:[0x571d] */
    KG_T(0x161a) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x161d) if ((!ZF&&(SF==OF))) goto L_162e; /* jcc 0x162e */
    KG_T(0x161f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a15UL))&0xffffUL); /* mov ax, wds:[0x5a15] */
    KG_T(0x1622) t=RW(SB[3]+0x571dUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x571d], ax */
    KG_T(0x1626) if (SF==OF) goto L_162e; /* jcc 0x162e */
    KG_T(0x1628) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffa], 0x1 */
    KG_T(0x162c) goto L_1632; /* jmp 0x1632 */
 L_162e:
    KG_T(0x162e) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
 L_1632:
    KG_T(0x1632) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x1635) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x6e92] */
    KG_T(0x1639) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x163b) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x1 */
    KG_T(0x1640) if (ZF) goto L_1651; /* jcc 0x1651 */
    KG_T(0x1642) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6659UL))&0xffffUL); /* mov ax, wds:[0x6659] */
    KG_T(0x1645) t=RW(SB[3]+0x5727UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x5727], ax */
    KG_T(0x1649) if (SF!=OF) goto L_1651; /* jcc 0x1651 */
    KG_T(0x164b) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x164f) goto L_1655; /* jmp 0x1655 */
 L_1651:
    KG_T(0x1651) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
 L_1655:
    KG_T(0x1655) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x1658) t=RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)); v=0x84UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x6e92], 0x84 */
    KG_T(0x165d) if (!ZF) { IP=0x1699; return 1; } /* jcc 0x1699 */
    KG_T(0x165f) t=RB(SB[3]+((R[3]+0x6e93UL)&0xffffUL)); v=0x71UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x6e93], 0x71 */
    KG_T(0x1664) if (!ZF) { IP=0x1692; return 1; } /* jcc 0x1692 */
    KG_T(0x1666) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1668) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e94UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x6e94] */
    KG_T(0x166c) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e95UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[bx+0x6e95] */
    KG_T(0x1670) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x1672) ; /* nop  */
    KG_T(0x1673) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1674) PUSH16(0x1677UL); { IP=0x07e0; return 1; } /* call 0x7e0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_10(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1677:
    KG_T(0x1677) WW(SB[3]+0x4682UL,(R[0]&0xffffUL)); /* mov wds:[0x4682], ax */
    KG_T(0x167a) t=(R[0]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0xa */
    KG_T(0x167d) if ((ZF||(SF!=OF))) goto L_1687; /* jcc 0x1687 */
    KG_T(0x167f) WW(SB[3]+0x4682UL,0xaUL); /* mov wds:[0x4682], 0xa */
    KG_T(0x1685) goto L_1692; /* jmp 0x1692 */
 L_1687:
    KG_T(0x1687) t=(R[0]&0xffffUL); v=0xfff6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0xfff6 */
    KG_T(0x168a) if (SF==OF) goto L_1692; /* jcc 0x1692 */
    KG_T(0x168c) WW(SB[3]+0x4682UL,0xfff6UL); /* mov wds:[0x4682], 0xfff6 */
  case 0x1692: L_1692:
    KG_T(0x1692) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x6UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x6 */
    KG_T(0x1696) goto L_1880; /* jmp 0x1880 */
  case 0x1699:
    KG_T(0x1699) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x6e92] */
    KG_T(0x169d) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x16a0) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x16a2) if (!CF) goto L_16a7; /* jcc 0x16a7 */
    KG_T(0x16a4) goto L_1880; /* jmp 0x1880 */
 L_16a7:
    KG_T(0x16a7) t=(R[0]&0xffUL); v=0x38UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x38 */
    KG_T(0x16a9) if ((CF||ZF)) goto L_16ae; /* jcc 0x16ae */
    KG_T(0x16ab) goto L_1880; /* jmp 0x1880 */
 L_16ae:
    KG_T(0x16ae) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x16b0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x16b2) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x6UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x6 */
    KG_T(0x16b7) if (!ZF) goto L_16c0; /* jcc 0x16c0 */
    KG_T(0x16b9) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x44UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x44 */
    KG_T(0x16be) if (ZF) goto L_1722; /* jcc 0x1722 */
 L_16c0:
    KG_T(0x16c0) t=RB(SB[3]+0x5a14UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a14], 0x0 */
    KG_T(0x16c5) if (ZF) goto L_16e8; /* jcc 0x16e8 */
    KG_T(0x16c7) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x16cb) if (!ZF) goto L_16e8; /* jcc 0x16e8 */
    KG_T(0x16cd) t=RB(SB[3]+0x5a14UL); v=0x37UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a14], 0x37 */
    KG_T(0x16d2) if (ZF) goto L_16e8; /* jcc 0x16e8 */
    KG_T(0x16d4) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a14UL))&0xffUL); /* mov bl, bds:[0x5a14] */
    KG_T(0x16d8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x16da) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x40 */
    KG_T(0x16df) if (!ZF) goto L_16e8; /* jcc 0x16e8 */
    KG_T(0x16e1) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x2 */
    KG_T(0x16e6) if (ZF) goto L_1722; /* jcc 0x1722 */
 L_16e8:
    KG_T(0x16e8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x16eb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x16ed) t=(R[0]&0xffffUL); v=0x15UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x15 */
    KG_T(0x16f0) if (ZF) goto L_1716; /* jcc 0x1716 */
    KG_T(0x16f2) if ((!CF&&!ZF)) goto L_1722; /* jcc 0x1722 */
    KG_T(0x16f4) t=(R[0]&0xffUL); v=0x7UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x7 */
    KG_T(0x16f6) if (ZF) goto L_1706; /* jcc 0x1706 */
    KG_T(0x16f8) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x16fa) if (ZF) goto L_170a; /* jcc 0x170a */
    KG_T(0x16fc) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x16fe) if (ZF) goto L_170e; /* jcc 0x170e */
    KG_T(0x1700) t=(R[0]&0xffUL); v=0xbUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xb */
    KG_T(0x1702) if (ZF) goto L_1712; /* jcc 0x1712 */
    KG_T(0x1704) goto L_1722; /* jmp 0x1722 */
 L_1706:
    KG_T(0x1706) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0x1708) goto L_1718; /* jmp 0x1718 */
 L_170a:
    KG_T(0x170a) R[0]=(R[0]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov al, 0x4 */
    KG_T(0x170c) goto L_1718; /* jmp 0x1718 */
 L_170e:
    KG_T(0x170e) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x1710) goto L_1718; /* jmp 0x1718 */
 L_1712:
    KG_T(0x1712) R[0]=(R[0]&0xffffff00UL)|((0xfUL)&0xffUL); /* mov al, 0xf */
    KG_T(0x1714) goto L_1718; /* jmp 0x1718 */
 L_1716:
    KG_T(0x1716) R[0]=(R[0]&0xffffff00UL)|((0x10UL)&0xffUL); /* mov al, 0x10 */
 L_1718:
    KG_T(0x1718) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x171b) WB(SB[3]+((R[3]+0x6e92UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e92], al */
    KG_T(0x171f) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
 L_1722:
    KG_T(0x1722) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x1725) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1727) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1156] */
    KG_T(0x172b) u=((R[0]&0xffUL))&(0x6UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x6 */
    KG_T(0x172d) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x2 */
    KG_T(0x172f) if (!ZF) goto L_1761; /* jcc 0x1761 */
    KG_T(0x1731) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], bh */
    KG_T(0x1734) if (!ZF) goto L_1761; /* jcc 0x1761 */
    KG_T(0x1736) t=RB(SB[3]+0x6622UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x6622], al */
    KG_T(0x173a) if ((!CF&&!ZF)) goto L_174c; /* jcc 0x174c */
    KG_T(0x173c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a14UL))&0xffUL); /* mov bl, bds:[0x5a14] */
    KG_T(0x1740) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x1745) if (ZF) goto L_174c; /* jcc 0x174c */
    KG_T(0x1747) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], bh */
    KG_T(0x174a) if (ZF) goto L_178a; /* jcc 0x178a */
 L_174c:
    KG_T(0x174c) t=RB(SB[3]+0x6658UL); v=0x10UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6658], 0x10 */
    KG_T(0x1751) if (ZF) goto L_178a; /* jcc 0x178a */
    KG_T(0x1753) t=RB(SB[3]+0x6658UL); v=0x11UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6658], 0x11 */
    KG_T(0x1758) if (ZF) goto L_178a; /* jcc 0x178a */
    KG_T(0x175a) t=RB(SB[3]+0x6658UL); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6658], 0xf */
    KG_T(0x175f) if (ZF) goto L_178a; /* jcc 0x178a */
 L_1761:
    KG_T(0x1761) t=RB(SB[3]+0x5a14UL); v=0x10UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a14], 0x10 */
    KG_T(0x1766) if (ZF) goto L_178a; /* jcc 0x178a */
    KG_T(0x1768) t=RB(SB[3]+0x5a14UL); v=0x11UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a14], 0x11 */
    KG_T(0x176d) if (ZF) goto L_178a; /* jcc 0x178a */
    KG_T(0x176f) t=RB(SB[3]+0x5a14UL); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a14], 0xf */
    KG_T(0x1774) if (ZF) goto L_178a; /* jcc 0x178a */
    KG_T(0x1776) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x177a) if (!ZF) goto L_178a; /* jcc 0x178a */
    KG_T(0x177c) t=RB(SB[3]+0x5a14UL); v=0x37UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a14], 0x37 */
    KG_T(0x1781) if (ZF) goto L_178a; /* jcc 0x178a */
    KG_T(0x1783) t=RB(SB[3]+0x5a14UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a14], 0x0 */
    KG_T(0x1788) if (!ZF) goto L_17b0; /* jcc 0x17b0 */
 L_178a:
    KG_T(0x178a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x178d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x178f) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1790) if (ZF) goto L_179c; /* jcc 0x179c */
    KG_T(0x1792) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1793) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1794) if (ZF) goto L_17a0; /* jcc 0x17a0 */
    KG_T(0x1796) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1797) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1798) if (ZF) goto L_17a4; /* jcc 0x17a4 */
    KG_T(0x179a) goto L_17b0; /* jmp 0x17b0 */
 L_179c:
    KG_T(0x179c) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0x179e) goto L_17a6; /* jmp 0x17a6 */
 L_17a0:
    KG_T(0x17a0) R[0]=(R[0]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov al, 0x4 */
    KG_T(0x17a2) goto L_17a6; /* jmp 0x17a6 */
 L_17a4:
    KG_T(0x17a4) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
 L_17a6:
    KG_T(0x17a6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x17a9) WB(SB[3]+((R[3]+0x6e92UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e92], al */
    KG_T(0x17ad) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
 L_17b0:
    KG_T(0x17b0) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x13UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x13 */
    KG_T(0x17b4) if (!ZF) goto L_17d6; /* jcc 0x17d6 */
    KG_T(0x17b6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x6658UL))&0xffUL); /* mov bl, bds:[0x6658] */
    KG_T(0x17ba) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x17bc) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x8 */
    KG_T(0x17c1) if (ZF) goto L_17ca; /* jcc 0x17ca */
    KG_T(0x17c3) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x1 */
    KG_T(0x17c8) if (ZF) goto L_17d6; /* jcc 0x17d6 */
 L_17ca:
    KG_T(0x17ca) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x17cd) R[0]=(R[0]&0xffffff00UL)|((0x12UL)&0xffUL); /* mov al, 0x12 */
    KG_T(0x17cf) WB(SB[3]+((R[3]+0x6e92UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e92], al */
    KG_T(0x17d3) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
 L_17d6:
    KG_T(0x17d6) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x1b */
    KG_T(0x17da) if (!ZF) goto L_17fb; /* jcc 0x17fb */
    KG_T(0x17dc) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x17e0) if (!ZF) goto L_17fb; /* jcc 0x17fb */
    KG_T(0x17e2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x6658UL))&0xffUL); /* mov bl, bds:[0x6658] */
    KG_T(0x17e6) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x17e8) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x4 */
    KG_T(0x17ed) if (!ZF) goto L_17fb; /* jcc 0x17fb */
    KG_T(0x17ef) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x17f2) R[0]=(R[0]&0xffffff00UL)|((0x1aUL)&0xffUL); /* mov al, 0x1a */
    KG_T(0x17f4) WB(SB[3]+((R[3]+0x6e92UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e92], al */
    KG_T(0x17f8) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
 L_17fb:
    KG_T(0x17fb) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x1c */
    KG_T(0x17ff) if (!ZF) goto L_1823; /* jcc 0x1823 */
    KG_T(0x1801) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x6658UL))&0xffUL); /* mov bl, bds:[0x6658] */
    KG_T(0x1805) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1807) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x180c) if (ZF) goto L_1823; /* jcc 0x1823 */
    KG_T(0x180e) t=RB(SB[3]+0x5a14UL); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a14], 0x2f */
    KG_T(0x1813) if (!ZF) goto L_1823; /* jcc 0x1823 */
    KG_T(0x1815) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x1818) R[0]=(R[0]&0xffffff00UL)|((0x1bUL)&0xffUL); /* mov al, 0x1b */
    KG_T(0x181a) WB(SB[3]+((R[3]+0x6e92UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e92], al */
    KG_T(0x181e) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x1821) goto L_1849; /* jmp 0x1849 */
 L_1823:
    KG_T(0x1823) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x30 */
    KG_T(0x1827) if (!ZF) goto L_1849; /* jcc 0x1849 */
    KG_T(0x1829) t=RB(SB[3]+0x5a14UL); v=0x2fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a14], 0x2f */
    KG_T(0x182e) if (!ZF) goto L_1849; /* jcc 0x1849 */
    KG_T(0x1830) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x1833) R[0]=(R[0]&0xffffff00UL)|((0x2fUL)&0xffUL); /* mov al, 0x2f */
    KG_T(0x1835) WB(SB[3]+((R[3]+0x6e92UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e92], al */
    KG_T(0x1839) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x183c) R[2]=(R[2]&0xffff0000UL)|((((R[3]+0x1UL)&0xffffUL))&0xffffUL); /* lea dx, wds:[bx+0x1] */
    KG_T(0x183f) R[0]=(R[0]&0xffffff00UL)|((0x1bUL)&0xffUL); /* mov al, 0x1b */
    KG_T(0x1841) ; /* nop  */
    KG_T(0x1842) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1843) PUSH16(0x1846UL); { IP=0x1f94; return 1; } /* call 0x1f94 */
  case 0x1846:
    KG_T(0x1846) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
 L_1849:
    KG_T(0x1849) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x184c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x184e) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x1853) if (ZF) goto L_187a; /* jcc 0x187a */
    KG_T(0x1855) t=RB(SB[3]+0x6622UL); v=0x5UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x6622], 0x5 */
    KG_T(0x185a) if (CF) goto L_1867; /* jcc 0x1867 */
    KG_T(0x185c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x6658UL))&0xffUL); /* mov bl, bds:[0x6658] */
    KG_T(0x1860) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x1865) if (!ZF) goto L_186d; /* jcc 0x186d */
 L_1867:
    KG_T(0x1867) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x186b) if (ZF) goto L_187a; /* jcc 0x187a */
 L_186d:
    KG_T(0x186d) R[0]=(R[0]&0xffffff00UL)|((0x1fUL)&0xffUL); /* mov al, 0x1f */
    KG_T(0x186f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x1872) ; /* nop  */
    KG_T(0x1873) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1874) PUSH16(0x1877UL); { IP=0x1f94; return 1; } /* call 0x1f94 */
  case 0x1877:
    KG_T(0x1877) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
 L_187a:
    KG_T(0x187a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x187d) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
 L_1880:
    KG_T(0x1880) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x63bcUL))&0xffffUL); /* mov ax, wds:[0x63bc] */
    KG_T(0x1883) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
    KG_T(0x1886) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x1889) if (SF==OF) goto L_188e; /* jcc 0x188e */
    KG_T(0x188b) { IP=0x151e; return 1; } /* jmp 0x151e */
  case 0x188e: L_188e:
    KG_T(0x188e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x188f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1890) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1892) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1893) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1896:
    KG_T(0x1896) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1897) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1899) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x189c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x189d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x189f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x6e92] */
    KG_T(0x18a3) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x18a6) t=RB(SB[3]+0x6622UL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x6622], 0x5 */
    KG_T(0x18ab) if ((!CF&&!ZF)) goto L_18c1; /* jcc 0x18c1 */
    KG_T(0x18ad) t=RB(SB[3]+0x6622UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6622], 0x0 */
    KG_T(0x18b2) if (ZF) goto L_18c1; /* jcc 0x18c1 */
    KG_T(0x18b4) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a14UL))&0xffUL); /* mov bl, bds:[0x5a14] */
    KG_T(0x18b8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x18ba) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x18bf) if (!ZF) goto L_18d5; /* jcc 0x18d5 */
 L_18c1:
    KG_T(0x18c1) t=RB(SB[3]+0x466eUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x466e], 0x0 */
    KG_T(0x18c6) if (ZF) { IP=0x18f8; return 1; } /* jcc 0x18f8 */
    KG_T(0x18c8) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a14UL))&0xffUL); /* mov bl, bds:[0x5a14] */
    KG_T(0x18cc) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x18ce) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x18d3) if (ZF) { IP=0x18f8; return 1; } /* jcc 0x18f8 */
 L_18d5:
    KG_T(0x18d5) t=RB(SB[3]+0x6658UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6658], 0x0 */
    KG_T(0x18da) if (ZF) { IP=0x18f8; return 1; } /* jcc 0x18f8 */
    KG_T(0x18dc) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x17UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x17 */
    KG_T(0x18e0) if (ZF) { IP=0x18f8; return 1; } /* jcc 0x18f8 */
    KG_T(0x18e2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x1a */
    KG_T(0x18e6) if (ZF) { IP=0x18f8; return 1; } /* jcc 0x18f8 */
    KG_T(0x18e8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x1d */
    KG_T(0x18ec) if (ZF) { IP=0x18f8; return 1; } /* jcc 0x18f8 */
    KG_T(0x18ee) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x1b */
    KG_T(0x18f2) if (ZF) { IP=0x18f8; return 1; } /* jcc 0x18f8 */
    KG_T(0x18f4) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x18f6) { IP=0x18fa; return 1; } /* jmp 0x18fa */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_11(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x18f8:
    KG_T(0x18f8) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0x18fa:
    KG_T(0x18fa) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x18fb) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x18fd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x18fe) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x19b4:
    KG_T(0x19b4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x19b5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x19b7) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x19b9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x6e92] */
    KG_T(0x19bd) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x1 */
    KG_T(0x19c2) if (ZF) goto L_19ff; /* jcc 0x19ff */
    KG_T(0x19c4) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x1 */
    KG_T(0x19c9) if (ZF) goto L_19d4; /* jcc 0x19d4 */
    KG_T(0x19cb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6659UL))&0xffffUL); /* mov ax, wds:[0x6659] */
    KG_T(0x19ce) t=RW(SB[3]+0x5727UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x5727], ax */
    KG_T(0x19d2) if (SF==OF) goto L_19e1; /* jcc 0x19e1 */
 L_19d4:
    KG_T(0x19d4) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x6658UL))&0xffUL); /* mov bl, bds:[0x6658] */
    KG_T(0x19d8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x19da) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1156], 0x1 */
    KG_T(0x19df) if (!ZF) goto L_19fb; /* jcc 0x19fb */
 L_19e1:
    KG_T(0x19e1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a14UL))&0xffUL); /* mov bl, bds:[0x5a14] */
    KG_T(0x19e5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x19e7) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x1 */
    KG_T(0x19ec) if (ZF) goto L_19ff; /* jcc 0x19ff */
    KG_T(0x19ee) t=RB(SB[3]+0x466eUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x466e], bh */
    KG_T(0x19f2) if (ZF) goto L_19fb; /* jcc 0x19fb */
    KG_T(0x19f4) t=RB(SB[3]+0x6622UL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6622], 0x5 */
    KG_T(0x19f9) if (!CF) goto L_19ff; /* jcc 0x19ff */
 L_19fb:
    KG_T(0x19fb) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x19fd) goto L_1a01; /* jmp 0x1a01 */
 L_19ff:
    KG_T(0x19ff) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_1a01:
    KG_T(0x1a01) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1a02) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1a04:
    KG_T(0x1a04) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1a05) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1a07) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1a0a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1a0b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1a0d) t=RB(SB[3]+0x6658UL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x6658], 0x1 */
    KG_T(0x1a12) if (CF) goto L_1a7c; /* jcc 0x1a7c */
    KG_T(0x1a14) t=RB(SB[3]+0x6658UL); v=0x36UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x6658], 0x36 */
    KG_T(0x1a19) if ((!CF&&!ZF)) goto L_1a7c; /* jcc 0x1a7c */
    KG_T(0x1a1b) t=RB(SB[3]+0x5a14UL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x5a14], 0x1 */
    KG_T(0x1a20) if (CF) goto L_1a7c; /* jcc 0x1a7c */
    KG_T(0x1a22) t=RB(SB[3]+0x5a14UL); v=0x36UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x5a14], 0x36 */
    KG_T(0x1a27) if ((!CF&&!ZF)) goto L_1a7c; /* jcc 0x1a7c */
    KG_T(0x1a29) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x6e92] */
    KG_T(0x1a2d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bss:[bp+0xffff], bl */
    KG_T(0x1a30) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1a32) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1156] */
    KG_T(0x1a36) u=((R[0]&0xffUL))&(0x44UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x44 */
    KG_T(0x1a38) t=(R[0]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x40 */
    KG_T(0x1a3a) if (!ZF) goto L_1a7c; /* jcc 0x1a7c */
    KG_T(0x1a3c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x6658UL))&0xffUL); /* mov bl, bds:[0x6658] */
    KG_T(0x1a40) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1156] */
    KG_T(0x1a44) u=((R[0]&0xffUL))&(0x44UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x44 */
    KG_T(0x1a46) t=(R[0]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x40 */
    KG_T(0x1a48) if (ZF) goto L_1a78; /* jcc 0x1a78 */
    KG_T(0x1a4a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a14UL))&0xffUL); /* mov bl, bds:[0x5a14] */
    KG_T(0x1a4e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1156] */
    KG_T(0x1a52) u=((R[0]&0xffUL))&(0x44UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x44 */
    KG_T(0x1a54) t=(R[0]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x40 */
    KG_T(0x1a56) if (ZF) goto L_1a78; /* jcc 0x1a78 */
    KG_T(0x1a58) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1a5b) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x6658UL))&0xffUL); /* mov dl, bds:[0x6658] */
    KG_T(0x1a5f) ; /* nop  */
    KG_T(0x1a60) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1a61) PUSH16(0x1a64UL); goto L_1a84; /* call 0x1a84 */
  case 0x1a64:
    KG_T(0x1a64) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1a66) if (!ZF) goto L_1a78; /* jcc 0x1a78 */
    KG_T(0x1a68) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1a6b) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x5a14UL))&0xffUL); /* mov dl, bds:[0x5a14] */
    KG_T(0x1a6f) ; /* nop  */
    KG_T(0x1a70) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1a71) PUSH16(0x1a74UL); goto L_1a84; /* call 0x1a84 */
  case 0x1a74:
    KG_T(0x1a74) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1a76) if (ZF) goto L_1a7c; /* jcc 0x1a7c */
 L_1a78:
    KG_T(0x1a78) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x1a7a) goto L_1a7e; /* jmp 0x1a7e */
 L_1a7c:
    KG_T(0x1a7c) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_1a7e:
    KG_T(0x1a7e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1a7f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1a81) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1a82) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1a84: L_1a84:
    KG_T(0x1a84) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1a85) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1a87) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1a88) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1a8a) t=(R[0]&0xffffUL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xf */
    KG_T(0x1a8d) if (ZF) goto L_1a97; /* jcc 0x1a97 */
    KG_T(0x1a8f) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1a90) if (ZF) goto L_1aa1; /* jcc 0x1aa1 */
    KG_T(0x1a92) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1a93) if (ZF) goto L_1aa7; /* jcc 0x1aa7 */
    KG_T(0x1a95) goto L_1aad; /* jmp 0x1aad */
 L_1a97:
    KG_T(0x1a97) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x14UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x14 */
 L_1a9b:
    KG_T(0x1a9b) if (!ZF) goto L_1aad; /* jcc 0x1aad */
    KG_T(0x1a9d) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x1a9f) goto L_1aaf; /* jmp 0x1aaf */
 L_1aa1:
    KG_T(0x1aa1) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x15UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x15 */
    KG_T(0x1aa5) goto L_1a9b; /* jmp 0x1a9b */
 L_1aa7:
    KG_T(0x1aa7) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x16UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x16 */
    KG_T(0x1aab) goto L_1a9b; /* jmp 0x1a9b */
 L_1aad:
    KG_T(0x1aad) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_1aaf:
    KG_T(0x1aaf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1ab1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1ab2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1ab4:
    KG_T(0x1ab4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1ab5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1ab7) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x1aba) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1abb) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1abc) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1abd) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x1abf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov al, bds:[di+0x6e92] */
    KG_T(0x1ac3) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x1ac6) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x5a14UL))&0xffUL); /* mov cl, bds:[0x5a14] */
    KG_T(0x1aca) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x1acd) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1acf) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1ad1) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x10 */
    KG_T(0x1ad6) if (ZF) goto L_1adf; /* jcc 0x1adf */
    KG_T(0x1ad8) t=RB(SB[3]+0x6622UL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x6622], 0x2 */
    KG_T(0x1add) if ((CF||ZF)) goto L_1ae2; /* jcc 0x1ae2 */
 L_1adf:
    KG_T(0x1adf) goto L_1b81; /* jmp 0x1b81 */
 L_1ae2:
    KG_T(0x1ae2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1ae4) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x1ae7) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xe */
    KG_T(0x1aea) if ((!CF&&!ZF)) goto L_1b12; /* jcc 0x1b12 */
    KG_T(0x1aec) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x1aee) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x1aef) IP=(unsigned)RW(SB[1]+((R[3]+0x1af4UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x1af4] */
  case 0x1b12: L_1b12:
    KG_T(0x1b12) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffe] */
    KG_T(0x1b15) goto L_1bb6; /* jmp 0x1bb6 */
  case 0x1b18:
    KG_T(0x1b18) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffa] */
    KG_T(0x1b1b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1b1d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1b1f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x702UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x702] */
    KG_T(0x1b23) goto L_1bb6; /* jmp 0x1bb6 */
  case 0x1b26:
    KG_T(0x1b26) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffa] */
    KG_T(0x1b29) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1b2b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1b2d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x708UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x708] */
    KG_T(0x1b31) goto L_1bb6; /* jmp 0x1bb6 */
  case 0x1b34:
    KG_T(0x1b34) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffa] */
    KG_T(0x1b37) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1b39) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1b3b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x71aUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x71a] */
    KG_T(0x1b3f) goto L_1bb6; /* jmp 0x1bb6 */
  case 0x1b41:
    KG_T(0x1b41) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffa] */
    KG_T(0x1b44) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1b46) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1b48) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x726UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x726] */
    KG_T(0x1b4c) goto L_1bb6; /* jmp 0x1bb6 */
  case 0x1b4e:
    KG_T(0x1b4e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x18UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x18 */
    KG_T(0x1b52) if (ZF) goto L_1b66; /* jcc 0x1b66 */
    KG_T(0x1b54) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xa */
    KG_T(0x1b58) if (ZF) goto L_1b66; /* jcc 0x1b66 */
    KG_T(0x1b5a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xcUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xc */
    KG_T(0x1b5e) if (ZF) goto L_1b66; /* jcc 0x1b66 */
    KG_T(0x1b60) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x1a */
    KG_T(0x1b64) if (!ZF) goto L_1b74; /* jcc 0x1b74 */
 L_1b66:
    KG_T(0x1b66) t=RB(SB[3]+0x6478UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6478], 0x0 */
    KG_T(0x1b6b) if (ZF) goto L_1b81; /* jcc 0x1b81 */
    KG_T(0x1b6d) t=RB(SB[3]+0x59f0UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x59f0], 0x0 */
    KG_T(0x1b72) if (!ZF) goto L_1b81; /* jcc 0x1b81 */
 L_1b74:
    KG_T(0x1b74) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffa] */
    KG_T(0x1b77) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1b79) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1b7b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x732UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x732] */
    KG_T(0x1b7f) goto L_1bb6; /* jmp 0x1bb6 */
 L_1b81:
    KG_T(0x1b81) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x1b84) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1b86) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x1b88) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1b8a) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x1b8c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x1b8f) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x1b91) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1b93) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x636UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x636] */
    KG_T(0x1b97) goto L_1bb6; /* jmp 0x1bb6 */
 L_1b99:
    KG_T(0x1b99) t=(R[6]&0xffffUL); v=0x41UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x41 */
    KG_T(0x1b9c) goto L_1bc6; /* jmp 0x1bc6 */
  case 0x1b9e:
    KG_T(0x1b9e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffa] */
    KG_T(0x1ba1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1ba3) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1ba5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x738UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x738] */
    KG_T(0x1ba9) goto L_1bb6; /* jmp 0x1bb6 */
  case 0x1bab:
    KG_T(0x1bab) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffa] */
    KG_T(0x1bae) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1bb0) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1bb2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x744UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x744] */
 L_1bb6:
    KG_T(0x1bb6) ; /* nop  */
    KG_T(0x1bb7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1bb8) PUSH16(0x1bbbUL); { IP=0x1c9a; return 1; } /* call 0x1c9a */
  case 0x1bbb:
    KG_T(0x1bbb) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x2 */
    KG_T(0x1bbd) if (ZF) goto L_1b99; /* jcc 0x1b99 */
    KG_T(0x1bbf) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1bc1) if (!ZF) goto L_1bc6; /* jcc 0x1bc6 */
    KG_T(0x1bc3) t=(R[6]&0xffffUL); v=0x14UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x14 */
 L_1bc6:
    KG_T(0x1bc6) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x29 */
    KG_T(0x1bca) if (!ZF) { IP=0x1bdd; return 1; } /* jcc 0x1bdd */
    KG_T(0x1bcc) R[0]=(R[0]&0xffff0000UL)|((0x260UL)&0xffffUL); /* mov ax, 0x260 */
    KG_T(0x1bcf) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x1bd1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x37eUL))&0xffffUL); /* mov ax, wds:[0x37e] */
    KG_T(0x1bd4) IMUL1(16,(R[6]&0xffffUL)); /* imul si */
    KG_T(0x1bd6) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1bd7) if (!DIVS(16,RW(SB[3]+0x380UL))) { IP=0x1bd7; FAULT(IP,"divide error"); return 0; } /* idiv wds:[0x380] */
    KG_T(0x1bdb) { IP=0x1c06; return 1; } /* jmp 0x1c06 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

