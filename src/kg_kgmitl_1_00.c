/* Generated from the original Keynote Gold Multimedia machine code of KGMITL.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMITL code segment 1, chunks 0-11 */

int kg_c0270_0(void)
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
    KG_T(0x007b) PUSH16(0x007eUL); { IP=0xc488; return 1; } /* call 0xc488 */
  case 0x007e:
    KG_T(0x007e) ; /* nop  */
    KG_T(0x007f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0080) PUSH16(0x0083UL); { IP=0x0e10; return 1; } /* call 0xe10 */
  case 0x0083: L_0083:
    KG_T(0x0083) ; /* nop  */
    KG_T(0x0084) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0085) PUSH16(0x0088UL); { IP=0x64dc; return 1; } /* call 0x64dc */
  case 0x0088:
    KG_T(0x0088) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x008a) if (ZF) goto L_00b7; /* jcc 0xb7 */
    KG_T(0x008c) t=RB(SB[3]+0x5720UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5720], 0x0 */
    KG_T(0x0091) if (!ZF) goto L_00b7; /* jcc 0xb7 */
    KG_T(0x0093) ; /* nop  */
    KG_T(0x0094) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0095) PUSH16(0x0098UL); { IP=0x3892; return 1; } /* call 0x3892 */
  case 0x0098:
    KG_T(0x0098) u=(RB(SB[3]+0x4d52UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4d52], 0x1 */
    KG_T(0x009d) if (!ZF) goto L_00ab; /* jcc 0xab */
    KG_T(0x009f) t=RB(SB[3]+0x5720UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5720], 0x0 */
    KG_T(0x00a4) if (!ZF) goto L_00b7; /* jcc 0xb7 */
    KG_T(0x00a6) ; /* nop  */
    KG_T(0x00a7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x00a8) PUSH16(0x00abUL); { IP=0x1a00; return 1; } /* call 0x1a00 */
  case 0x00ab: L_00ab:
    KG_T(0x00ab) ; /* nop  */
    KG_T(0x00ac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x00ad) PUSH16(0x00b0UL); { IP=0xc556; return 1; } /* call 0xc556 */
  case 0x00b0:
    KG_T(0x00b0) t=RB(SB[3]+0x5720UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5720], 0x0 */
    KG_T(0x00b5) if (ZF) goto L_0083; /* jcc 0x83 */
 L_00b7:
    KG_T(0x00b7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x00b9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x00ba) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0116:
    KG_T(0x0116) ; /* nop  */
    KG_T(0x0117) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0118) PUSH16(0x011bUL); { IP=0x0e70; return 1; } /* call 0xe70 */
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
    KG_T(0x0135) WB(SB[3]+0x5998UL,(R[0]&0xffUL)); /* mov bds:[0x5998], al */
    KG_T(0x0138) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0xffUL); /* mov bss:[bp+0xfffd], 0xff */
    KG_T(0x013c) t=RB(SB[3]+0x61f8UL); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x61f8], 0x49 */
    KG_T(0x0141) if (ZF) goto L_0148; /* jcc 0x148 */
    KG_T(0x0143) R[2]=(R[2]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov dx, 0x3 */
    KG_T(0x0146) goto L_014e; /* jmp 0x14e */
 L_0148:
    KG_T(0x0148) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x61fcUL))&0xffUL); /* mov dl, bds:[0x61fc] */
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
    KG_T(0x0197) R[0]=(R[0]&0xffff0000UL)|((0x4a86UL)&0xffffUL); /* mov ax, 0x4a86 */
    KG_T(0x019a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x019b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x019c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5710UL))&0xffffUL); /* mov ax, wds:[0x5710] */
    KG_T(0x019f) ; /* nop  */
    KG_T(0x01a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x01a1) PUSH16(0x01a4UL); { IP=0x1914; return 1; } /* call 0x1914 */
  case 0x01a4:
    KG_T(0x01a4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a87UL))&0xffffUL); /* mov ax, wds:[0x4a87] */
    KG_T(0x01a7) WW(SB[3]+0x571cUL,(R[0]&0xffffUL)); /* mov wds:[0x571c], ax */
    KG_T(0x01aa) R[0]=(R[0]&0xffff0000UL)|((0x4a7cUL)&0xffffUL); /* mov ax, 0x4a7c */
    KG_T(0x01ad) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01ae) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x01af) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x01b2) ; /* nop  */
    KG_T(0x01b3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x01b4) PUSH16(0x01b7UL); { IP=0x18b8; return 1; } /* call 0x18b8 */
  case 0x01b7:
    KG_T(0x01b7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x01b9) WB(SB[3]+0x29baUL,(R[0]&0xffUL)); /* mov bds:[0x29ba], al */
    KG_T(0x01bc) WB(SB[3]+0x4a86UL,(R[0]&0xffUL)); /* mov bds:[0x4a86], al */
    KG_T(0x01bf) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x01c1) WW(SB[3]+0x29a6UL,(R[0]&0xffffUL)); /* mov wds:[0x29a6], ax */
    KG_T(0x01c4) WW(SB[3]+0x29bbUL,(R[0]&0xffffUL)); /* mov wds:[0x29bb], ax */
    KG_T(0x01c7) WW(SB[3]+0x4a87UL,(R[0]&0xffffUL)); /* mov wds:[0x4a87], ax */
    KG_T(0x01ca) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x01cd) t=RW(SB[3]+0x571cUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x571c], ax */
    KG_T(0x01d1) if ((!ZF&&(SF==OF))) goto L_01d6; /* jcc 0x1d6 */
    KG_T(0x01d3) { IP=0x02ba; return 1; } /* jmp 0x2ba */
 L_01d6:
    KG_T(0x01d6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a7dUL))&0xffffUL); /* mov ax, wds:[0x4a7d] */
    KG_T(0x01d9) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x01dc) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x01dd) if (!ZF) goto L_01f6; /* jcc 0x1f6 */
    KG_T(0x01df) R[7]=(R[7]&0xffff0000UL)|((0x4a86UL)&0xffffUL); /* mov di, 0x4a86 */
    KG_T(0x01e2) R[6]=(R[6]&0xffff0000UL)|((0x4a7cUL)&0xffffUL); /* mov si, 0x4a7c */
    KG_T(0x01e5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01e6) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x01e7) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x01e8) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x01e9) R[0]=(R[0]&0xffff0000UL)|((0x4a7cUL)&0xffffUL); /* mov ax, 0x4a7c */
    KG_T(0x01ec) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01ed) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x01ee) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x01f1) ; /* nop  */
    KG_T(0x01f2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x01f3) PUSH16(0x01f6UL); { IP=0x18b8; return 1; } /* call 0x18b8 */
  case 0x01f6: L_01f6:
    KG_T(0x01f6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29a6UL))&0xffffUL); /* mov ax, wds:[0x29a6] */
    KG_T(0x01f9) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x01fc) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x01fd) if (!ZF) goto L_0216; /* jcc 0x216 */
    KG_T(0x01ff) R[7]=(R[7]&0xffff0000UL)|((0x29baUL)&0xffffUL); /* mov di, 0x29ba */
    KG_T(0x0202) R[6]=(R[6]&0xffff0000UL)|((0x29a5UL)&0xffffUL); /* mov si, 0x29a5 */
    KG_T(0x0205) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0206) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0207) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0208) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0209) R[0]=(R[0]&0xffff0000UL)|((0x29a5UL)&0xffffUL); /* mov ax, 0x29a5 */
    KG_T(0x020c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x020d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x020e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x0211) ; /* nop  */
    KG_T(0x0212) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0213) PUSH16(0x0216UL); { IP=0x181a; return 1; } /* call 0x181a */
  case 0x0216: L_0216:
    KG_T(0x0216) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x0219) t=RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x61f2], 0x70 */
    KG_T(0x021e) if (!ZF) goto L_0227; /* jcc 0x227 */
    KG_T(0x0220) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x6UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x6 */
    KG_T(0x0224) goto L_02ac; /* jmp 0x2ac */
 L_0227:
    KG_T(0x0227) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x61f2] */
    KG_T(0x022b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x022d) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x4 */
    KG_T(0x0232) if (ZF) goto L_02ac; /* jcc 0x2ac */
    KG_T(0x0234) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x0237) t=RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)); v=0x3cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x61f2], 0x3c */
    KG_T(0x023c) if (ZF) goto L_02ac; /* jcc 0x2ac */
    KG_T(0x023e) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
    KG_T(0x0241) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x0244) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0245) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0247) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x0249) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x024b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x61f2] */
    KG_T(0x024f) t=(R[0]&0xffUL); v=0x31UL; u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x31 */
    KG_T(0x0251) WB(SB[2]+((R[5]+R[6]+0xfefaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfefa], al */
    KG_T(0x0255) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29bbUL))&0xffffUL); /* mov ax, wds:[0x29bb] */
    KG_T(0x0258) t=RW(SB[3]+0x4a87UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4a87], ax */
    KG_T(0x025c) if (SF!=OF) goto L_0261; /* jcc 0x261 */
    KG_T(0x025e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a87UL))&0xffffUL); /* mov ax, wds:[0x4a87] */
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
    KG_T(0x027b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29bbUL))&0xffffUL); /* mov ax, wds:[0x29bb] */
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
    KG_T(0x02ac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x571cUL))&0xffffUL); /* mov ax, wds:[0x571c] */
    KG_T(0x02af) u=(RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* inc wss:[bp+0xfffa] */
    KG_T(0x02b2) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffa], ax */
    KG_T(0x02b5) if (SF==OF) { IP=0x02ba; return 1; } /* jcc 0x2ba */
    KG_T(0x02b7) goto L_01d6; /* jmp 0x1d6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_1(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x02ba:
    KG_T(0x02ba) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x571cUL))&0xffffUL); /* mov bx, wds:[0x571c] */
    KG_T(0x02be) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f5UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x61f5] */
    KG_T(0x02c2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x02c4) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x4 */
    KG_T(0x02c9) if (ZF) goto L_02e8; /* jcc 0x2e8 */
    KG_T(0x02cb) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
    KG_T(0x02ce) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x02d1) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x02d2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x02d4) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x02d6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x571cUL))&0xffffUL); /* mov bx, wds:[0x571c] */
    KG_T(0x02da) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x02dc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f5UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x61f5] */
    KG_T(0x02e0) t=(R[0]&0xffUL); v=0x31UL; u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x31 */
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
    KG_T(0x0304) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x571cUL))&0xffffUL); /* mov ax, wds:[0x571c] */
    KG_T(0x0307) WW(SB[2]+((R[5]+R[6]+0xfef8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+si+0xfef8], ax */
    KG_T(0x030b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfef8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfef8] */
    KG_T(0x030f) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfefcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xfefc] */
    KG_T(0x0313) if (SF==OF) goto L_0332; /* jcc 0x332 */
 L_0315:
    KG_T(0x0315) t=RB(SB[3]+((R[6]+0x61f2UL)&0xffffUL)); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x61f2], 0x70 */
    KG_T(0x031a) if (!ZF) goto L_032b; /* jcc 0x32b */
    KG_T(0x031c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x031e) t=(R[0]&0xffffUL); v=0x61f3UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x61f3 */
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
    KG_T(0x0343) t=(R[0]&0xffffUL); v=RW(SB[3]+0x29a6UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x29a6] */
    KG_T(0x0347) if (!ZF) goto L_0355; /* jcc 0x355 */
    KG_T(0x0349) R[0]=(R[0]&0xffff0000UL)|((0x29a5UL)&0xffffUL); /* mov ax, 0x29a5 */
    KG_T(0x034c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x034d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x034e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x0350) ; /* nop  */
    KG_T(0x0351) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0352) PUSH16(0x0355UL); { IP=0x181a; return 1; } /* call 0x181a */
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
    KG_T(0x0389) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x61f2] */
    KG_T(0x038d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x038f) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x8 */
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
    KG_T(0x03ad) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x61f2] */
    KG_T(0x03b1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x03b3) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x8 */
    KG_T(0x03b8) if (ZF) goto L_03ed; /* jcc 0x3ed */
    KG_T(0x03ba) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x03bb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x03bd) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x03bf) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x03c1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfef8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xfef8] */
    KG_T(0x03c5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x61f2] */
    KG_T(0x03c9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x03cb) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xdb8], 0x80 */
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
    KG_T(0x03fb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x61f2] */
    KG_T(0x03ff) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0401) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xdb8], 0x80 */
    KG_T(0x0406) if (!ZF) goto L_040b; /* jcc 0x40b */
    KG_T(0x0408) { IP=0x05a3; return 1; } /* jmp 0x5a3 */
 L_040b:
    KG_T(0x040b) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x040d) if (!ZF) goto L_047a; /* jcc 0x47a */
    KG_T(0x040f) R[0]=(R[0]&0xffff0000UL)|((0x29a5UL)&0xffffUL); /* mov ax, 0x29a5 */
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
    KG_T(0x0428) PUSH16(0x042bUL); { IP=0x181a; return 1; } /* call 0x181a */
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
    KG_T(0x0446) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x61f2] */
    KG_T(0x044a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x044c) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x8 */
    KG_T(0x0451) if (ZF) goto L_0475; /* jcc 0x475 */
    KG_T(0x0453) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x0455) if (!ZF) goto L_0475; /* jcc 0x475 */
    KG_T(0x0457) t=RB(SB[3]+0x29a5UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x29a5], bh */
    KG_T(0x045b) if (ZF) goto L_0470; /* jcc 0x470 */
    KG_T(0x045d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x0460) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0461) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0463) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x0465) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x0467) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29a6UL))&0xffffUL); /* mov ax, wds:[0x29a6] */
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
    KG_T(0x0492) t=RB(SB[3]+0x5998UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5998], 0x0 */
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
    KG_T(0x0508) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x61f2] */
    KG_T(0x050c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x050e) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xdb8], 0x80 */
    KG_T(0x0513) if (ZF) { IP=0x0520; return 1; } /* jcc 0x520 */
 L_0515:
    KG_T(0x0515) ; /* nop  */
    KG_T(0x0516) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0517) PUSH16(0x051aUL); { IP=0x0abc; return 1; } /* call 0xabc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_2(void)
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
    KG_T(0x0545) PUSH16(0x0548UL); { IP=0x3174; return 1; } /* call 0x3174 */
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
    KG_T(0x0572) t=RB(SB[3]+((R[6]+0x61f2UL)&0xffffUL)); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x61f2], 0x70 */
    KG_T(0x0577) if (!ZF) goto L_0588; /* jcc 0x588 */
    KG_T(0x0579) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x057b) t=(R[0]&0xffffUL); v=0x61f3UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x61f3 */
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
    KG_T(0x05a8) PUSH16(0x05abUL); { IP=0x31e2; return 1; } /* call 0x31e2 */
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
    KG_T(0x05de) PUSH16(0x05e1UL); { IP=0x3174; return 1; } /* call 0x3174 */
  case 0x05e1: L_05e1:
    KG_T(0x05e1) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x05e3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x05e4) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x05e6) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x05e9) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x05eb) ; /* nop  */
    KG_T(0x05ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x05ed) PUSH16(0x05f0UL); { IP=0x3174; return 1; } /* call 0x3174 */
  case 0x05f0: L_05f0:
    KG_T(0x05f0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x05f1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x05f2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x05f4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x05f5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x05f8: L_05f8:
    KG_T(0x05f8) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x05fa) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x05fc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xdb8] */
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
    KG_T(0x0611) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x61f2] */
    KG_T(0x0615) ; /* nop  */
    KG_T(0x0616) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0617) PUSH16(0x061aUL); goto L_05f8; /* call 0x5f8 */
  case 0x061a:
    KG_T(0x061a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x061c) if (ZF) goto L_062c; /* jcc 0x62c */
 L_061e:
    KG_T(0x061e) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x061f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x61f2] */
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
    KG_T(0x06dc) PUSH16(0x06dfUL); { IP=0x17b2; return 1; } /* call 0x17b2 */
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
    KG_T(0x06f7) PUSH16(0x06faUL); { IP=0x17b2; return 1; } /* call 0x17b2 */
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
    KG_T(0x0717) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x61f2] */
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
    KG_T(0x072e) PUSH16(0x0731UL); { IP=0x174e; return 1; } /* call 0x174e */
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

int kg_c0270_3(void)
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
    KG_T(0x0768) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4d24UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x4d24] */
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
    KG_T(0x07d5) PUSH16(0x07d8UL); { IP=0x30a8; return 1; } /* call 0x30a8 */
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
    KG_T(0x0855) WB(SB[3]+0x5998UL,(R[0]&0xffUL)); /* mov bds:[0x5998], al */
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
    KG_T(0x0888) WW(SB[3]+0x574eUL,(R[6]&0xffffUL)); /* mov wds:[0x574e], si */
    KG_T(0x088c) goto L_0898; /* jmp 0x898 */
 L_088e:
    KG_T(0x088e) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x0890) if (!ZF) goto L_0898; /* jcc 0x898 */
    KG_T(0x0892) WW(SB[3]+0x574eUL,0x1UL); /* mov wds:[0x574e], 0x1 */
 L_0898:
    KG_T(0x0898) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x089a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x089b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x574eUL))&0xffffUL); /* mov bx, wds:[0x574e] */
    KG_T(0x089f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x08a1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x39ecUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x39ec] */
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
    KG_T(0x08ca) WW(SB[3]+0x4d1eUL,(R[7]&0xffffUL)); /* mov wds:[0x4d1e], di */
    KG_T(0x08ce) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x08d1) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x08d3) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x08d5) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x08d6) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x08d6; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x08d8) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0x08da) WW(SB[3]+0x4d20UL,(R[7]&0xffffUL)); /* mov wds:[0x4d20], di */
    KG_T(0x08de) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0x08e0) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, ax */
    KG_T(0x08e2) WW(SB[3]+0x4d22UL,(R[3]&0xffffUL)); /* mov wds:[0x4d22], bx */
    KG_T(0x08e6) WW(SB[3]+0x4d24UL,(R[1]&0xffffUL)); /* mov wds:[0x4d24], cx */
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
    KG_T(0x0902) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d24UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4d24] */
    KG_T(0x0906) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x0908) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x090a) WW(SB[3]+((R[3]+0x4d1eUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x4d1e], ax */
    KG_T(0x090e) ; /* nop  */
    KG_T(0x090f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0910) PUSH16(0x0913UL); { IP=0xc514; return 1; } /* call 0xc514 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_4(void)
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
    KG_T(0x094b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x574eUL))&0xffffUL); /* mov bx, wds:[0x574e] */
    KG_T(0x094f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x0951) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x39ecUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x39ec] */
 L_0955:
    KG_T(0x0955) WW(SB[3]+0x4d83UL,(R[0]&0xffffUL)); /* mov wds:[0x4d83], ax */
 L_0958:
    KG_T(0x0958) t=(R[2]&0xffffUL); v=0xff95UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, 0xff95 */
    KG_T(0x095b) if (ZF) goto L_09ae; /* jcc 0x9ae */
    KG_T(0x095d) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x095f) if (!ZF) goto L_0971; /* jcc 0x971 */
    KG_T(0x0961) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d83UL))&0xffffUL); /* mov ax, wds:[0x4d83] */
    KG_T(0x0964) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x0966) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x0968) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d83UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4d83] */
    KG_T(0x096c) WW(SB[3]+0x4d85UL,(R[0]&0xffffUL)); /* mov wds:[0x4d85], ax */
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
    KG_T(0x0988) IMUL1(16,RW(SB[3]+0x4d83UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x4d83] */
    KG_T(0x098c) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x098d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x098e) ; /* nop  */
    KG_T(0x098f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0990) PUSH16(0x0993UL); { IP=0xcac6; return 1; } /* call 0xcac6 */
  case 0x0993:
    KG_T(0x0993) WW(SB[3]+0x4d85UL,(R[0]&0xffffUL)); /* mov wds:[0x4d85], ax */
    KG_T(0x0996) t=(R[0]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2b */
    KG_T(0x0999) if (SF==OF) goto L_09a3; /* jcc 0x9a3 */
    KG_T(0x099b) WW(SB[3]+0x4d85UL,0x2bUL); /* mov wds:[0x4d85], 0x2b */
    KG_T(0x09a1) goto L_09ae; /* jmp 0x9ae */
 L_09a3:
    KG_T(0x09a3) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x258 */
    KG_T(0x09a6) if ((ZF||(SF!=OF))) goto L_09ae; /* jcc 0x9ae */
    KG_T(0x09a8) WW(SB[3]+0x4d85UL,0x258UL); /* mov wds:[0x4d85], 0x258 */
 L_09ae:
    KG_T(0x09ae) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x95UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x95 */
    KG_T(0x09b2) if (ZF) goto L_09cd; /* jcc 0x9cd */
    KG_T(0x09b4) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xfffc], 0xfd */
    KG_T(0x09b8) if (SF!=OF) goto L_09c8; /* jcc 0x9c8 */
    KG_T(0x09ba) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xfffc], 0xa */
    KG_T(0x09be) if ((!ZF&&(SF==OF))) goto L_09c8; /* jcc 0x9c8 */
    KG_T(0x09c0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x09c3) WB(SB[3]+0x4d87UL,(R[0]&0xffUL)); /* mov bds:[0x4d87], al */
    KG_T(0x09c6) goto L_09cd; /* jmp 0x9cd */
 L_09c8:
    KG_T(0x09c8) WB(SB[3]+0x4d87UL,0x3UL); /* mov bds:[0x4d87], 0x3 */
 L_09cd:
    KG_T(0x09cd) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0xff95UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0x6], 0xff95 */
    KG_T(0x09d1) if (ZF) goto L_0a1b; /* jcc 0xa1b */
    KG_T(0x09d3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0x6], 0x0 */
    KG_T(0x09d7) if (!ZF) goto L_09e3; /* jcc 0x9e3 */
    KG_T(0x09d9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d83UL))&0xffffUL); /* mov ax, wds:[0x4d83] */
    KG_T(0x09dc) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x09de) WW(SB[3]+0x4d88UL,(R[0]&0xffffUL)); /* mov wds:[0x4d88], ax */
    KG_T(0x09e1) goto L_0a15; /* jmp 0xa15 */
 L_09e3:
    KG_T(0x09e3) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x09e6) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x09e7) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x09e8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x09e9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x09ec) t=(R[0]&0xffffUL); v=0xc8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xc8 */
    KG_T(0x09ef) IMUL1(16,RW(SB[3]+0x4d83UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x4d83] */
    KG_T(0x09f3) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x09f4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x09f5) ; /* nop  */
    KG_T(0x09f6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x09f7) PUSH16(0x09faUL); { IP=0xcac6; return 1; } /* call 0xcac6 */
  case 0x09fa:
    KG_T(0x09fa) WW(SB[3]+0x4d88UL,(R[0]&0xffffUL)); /* mov wds:[0x4d88], ax */
    KG_T(0x09fd) t=(R[0]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2b */
    KG_T(0x0a00) if (SF==OF) goto L_0a0a; /* jcc 0xa0a */
    KG_T(0x0a02) WW(SB[3]+0x4d88UL,0x2bUL); /* mov wds:[0x4d88], 0x2b */
    KG_T(0x0a08) goto L_0a15; /* jmp 0xa15 */
 L_0a0a:
    KG_T(0x0a0a) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x258 */
    KG_T(0x0a0d) if ((ZF||(SF!=OF))) goto L_0a15; /* jcc 0xa15 */
    KG_T(0x0a0f) WW(SB[3]+0x4d88UL,0x258UL); /* mov wds:[0x4d88], 0x258 */
 L_0a15:
    KG_T(0x0a15) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d88UL))&0xffffUL); /* mov ax, wds:[0x4d88] */
    KG_T(0x0a18) WW(SB[3]+0x5980UL,(R[0]&0xffffUL)); /* mov wds:[0x5980], ax */
 L_0a1b:
    KG_T(0x0a1b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d83UL))&0xffffUL); /* mov ax, wds:[0x4d83] */
    KG_T(0x0a1e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d85UL))&0xffffUL); /* mov dx, wds:[0x4d85] */
    KG_T(0x0a22) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4d88UL))&0xffffUL); /* mov bx, wds:[0x4d88] */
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
    KG_T(0x0a3f) IMUL1(16,RW(SB[3]+0x4d83UL)); /* imul wds:[0x4d83] */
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
    KG_T(0x0a5b) t=(R[3]&0xffffUL); v=RW(SB[3]+0x4d83UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, wds:[0x4d83] */
    KG_T(0x0a5f) if (SF==OF) goto L_0a65; /* jcc 0xa65 */
    KG_T(0x0a61) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4d83UL))&0xffffUL); /* mov bx, wds:[0x4d83] */
 L_0a65:
    KG_T(0x0a65) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
    KG_T(0x0a68) t=(R[3]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp bx, 0x258 */
    KG_T(0x0a6c) if ((ZF||(SF!=OF))) goto L_0a73; /* jcc 0xa73 */
    KG_T(0x0a6e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x258UL); /* mov wss:[bp+0xfffe], 0x258 */
 L_0a73:
    KG_T(0x0a73) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x64UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x64] */
    KG_T(0x0a76) IMUL1(16,RW(SB[3]+0x5980UL)); /* imul wds:[0x5980] */
    KG_T(0x0a7a) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0a7b) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0a7b; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0a7d) WW(SB[3]+0x4d88UL,(R[0]&0xffffUL)); /* mov wds:[0x4d88], ax */
    KG_T(0x0a80) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, wss:[bp+0xfffc] */
    KG_T(0x0a83) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x0a85) R[1]=(R[1]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov cx, 0x64 */
    KG_T(0x0a88) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0a89) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0a89; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0a8b) WW(SB[3]+0x4d88UL,(R[0]&0xffffUL)); /* mov wds:[0x4d88], ax */
    KG_T(0x0a8e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, wss:[bp+0xfffe] */
    KG_T(0x0a91) if (SF==OF) goto L_0a99; /* jcc 0xa99 */
    KG_T(0x0a93) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0a96) WW(SB[3]+0x4d88UL,(R[0]&0xffffUL)); /* mov wds:[0x4d88], ax */
 L_0a99:
    KG_T(0x0a99) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x258 */
    KG_T(0x0a9c) if ((ZF||(SF!=OF))) goto L_0aa4; /* jcc 0xaa4 */
    KG_T(0x0a9e) WW(SB[3]+0x4d88UL,0x258UL); /* mov wds:[0x4d88], 0x258 */
 L_0aa4:
    KG_T(0x0aa4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x0aa7) WW(SB[3]+0x4d85UL,(R[2]&0xffffUL)); /* mov wds:[0x4d85], dx */
    KG_T(0x0aab) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d83UL))&0xffffUL); /* mov ax, wds:[0x4d83] */
    KG_T(0x0aae) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4d88UL))&0xffffUL); /* mov bx, wds:[0x4d88] */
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
    KG_T(0x0ac4) t=RB(SB[3]+0x5998UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5998], 0x1 */
    KG_T(0x0ac9) if (!ZF) goto L_0ad0; /* jcc 0xad0 */
    KG_T(0x0acb) R[7]=(R[7]&0xffff0000UL)|((0x57UL)&0xffffUL); /* mov di, 0x57 */
    KG_T(0x0ace) goto L_0ad6; /* jmp 0xad6 */
 L_0ad0:
    KG_T(0x0ad0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5998UL))&0xffUL); /* mov al, bds:[0x5998] */
    KG_T(0x0ad3) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0ad4) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_0ad6:
    KG_T(0x0ad6) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x0ad9) IMUL1(16,RW(SB[3]+0x4d88UL)); /* imul wds:[0x4d88] */
    KG_T(0x0add) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0ade) if (!DIVS(16,RW(SB[3]+0x4d85UL))) { IP=0x0ade; FAULT(IP,"divide error"); return 0; } /* idiv wds:[0x4d85] */
    KG_T(0x0ae2) t=(R[0]&0xffffUL); v=0x6eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6e */
    KG_T(0x0ae5) if (SF!=OF) { IP=0x0b61; return 1; } /* jcc 0xb61 */
    KG_T(0x0ae7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d87UL))&0xffUL); /* mov al, bds:[0x4d87] */
    KG_T(0x0aea) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0aeb) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x0aed) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0aef) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4d24UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x4d24] */
    KG_T(0x0af3) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x0af6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d88UL))&0xffffUL); /* mov ax, wds:[0x4d88] */
    KG_T(0x0af9) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d85UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4d85] */
    KG_T(0x0afd) IMUL1(16,(R[7]&0xffffUL)); /* imul di */
    KG_T(0x0aff) R[1]=(R[1]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov cx, 0x64 */
    KG_T(0x0b02) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0b03) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0b03; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0b05) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d85UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4d85] */
    KG_T(0x0b09) WW(SB[3]+0x4d88UL,(R[0]&0xffffUL)); /* mov wds:[0x4d88], ax */
    KG_T(0x0b0c) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d85UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4d85] */
    KG_T(0x0b10) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x0b13) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x4d85UL))&0xffffUL); /* mov cx, wds:[0x4d85] */
    KG_T(0x0b17) WW(SB[3]+0x4d24UL,(R[1]&0xffffUL)); /* mov wds:[0x4d24], cx */
    KG_T(0x0b1b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0b1d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x4d26UL); /* mov wss:[bp+0xfffe], 0x4d26 */
    KG_T(0x0b22) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
  case 0x0b25:
    KG_T(0x0b25) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x0b27) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x0b2a) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0b2b) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0b2b; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0b2d) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d24UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4d24] */
    KG_T(0x0b31) WW(SB[3]+((R[7])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di], ax */
    KG_T(0x0b33) ; /* nop  */
    KG_T(0x0b34) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0b35) PUSH16(0x0b38UL); { IP=0xc514; return 1; } /* call 0xc514 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_5(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0b38:
    KG_T(0x0b38) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, wss:[bp+0xfffc] */
    KG_T(0x0b3b) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x0b3c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x0b3d) t=(R[7]&0xffffUL); v=0x4d38UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x4d38 */
    KG_T(0x0b41) if ((CF||ZF)) { IP=0x0b25; return 1; } /* jcc 0xb25 */
    KG_T(0x0b43) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0x0b46) t=RW(SB[3]+0x4d2eUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4d2e], dx */
    KG_T(0x0b4a) if (SF!=OF) goto L_0b50; /* jcc 0xb50 */
    KG_T(0x0b4c) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x0b4e) goto L_0b53; /* jmp 0xb53 */
 L_0b50:
    KG_T(0x0b50) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d2eUL))&0xffffUL); /* mov ax, wds:[0x4d2e] */
 L_0b53:
    KG_T(0x0b53) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x0b55) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d87UL))&0xffUL); /* mov al, bds:[0x4d87] */
    KG_T(0x0b58) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0b59) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x0b5b) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0b5d) WW(SB[3]+((R[3]+0x4d24UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[bx+0x4d24], cx */
  case 0x0b61:
    KG_T(0x0b61) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0b62) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0b63) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0b65) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0b66) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0b68:
    KG_T(0x0b68) t=(R[0]&0xffUL); v=0x6aUL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x6a */
    KG_T(0x0b6a) if (CF) goto L_0b74; /* jcc 0xb74 */
    KG_T(0x0b6c) t=(R[0]&0xffUL); v=0x6fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x6f */
    KG_T(0x0b6e) if ((!CF&&!ZF)) goto L_0b74; /* jcc 0xb74 */
    KG_T(0x0b70) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0b72) goto L_0b76; /* jmp 0xb76 */
 L_0b74:
    KG_T(0x0b74) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0b76:
    KG_T(0x0b76) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0b78:
    KG_T(0x0b78) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x0b7a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0b7c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xdb8] */
    KG_T(0x0b80) u=((R[0]&0xffUL))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0x0b82) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0b84:
    KG_T(0x0b84) t=(R[0]&0xffUL); v=0x23UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x23 */
    KG_T(0x0b86) if (CF) goto L_0b90; /* jcc 0xb90 */
    KG_T(0x0b88) t=(R[0]&0xffUL); v=0x24UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x24 */
    KG_T(0x0b8a) if ((!CF&&!ZF)) goto L_0b90; /* jcc 0xb90 */
    KG_T(0x0b8c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0b8e) goto L_0b92; /* jmp 0xb92 */
 L_0b90:
    KG_T(0x0b90) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0b92:
    KG_T(0x0b92) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0be8:
    KG_T(0x0be8) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x0bea) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a6dUL))&0xffUL); /* mov al, bds:[0x4a6d] */
    KG_T(0x0bed) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0bef) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0bf0) if (ZF) goto L_0bf5; /* jcc 0xbf5 */
    KG_T(0x0bf2) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0bf3) goto L_0bfe; /* jmp 0xbfe */
 L_0bf5:
    KG_T(0x0bf5) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x0bf8) if (!ZF) goto L_0c03; /* jcc 0xc03 */
 L_0bfa:
    KG_T(0x0bfa) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0bfc) goto L_0c05; /* jmp 0xc05 */
 L_0bfe:
    KG_T(0x0bfe) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
    KG_T(0x0c01) if (ZF) goto L_0bfa; /* jcc 0xbfa */
 L_0c03:
    KG_T(0x0c03) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0c05:
    KG_T(0x0c05) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0c06:
    KG_T(0x0c06) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0c07) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0c09) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0c0a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a6dUL))&0xffUL); /* mov al, bds:[0x4a6d] */
    KG_T(0x0c0d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0c0f) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c10) if (ZF) goto L_0c15; /* jcc 0xc15 */
    KG_T(0x0c12) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c13) goto L_0c1f; /* jmp 0xc1f */
 L_0c15:
    KG_T(0x0c15) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x3aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x3a */
    KG_T(0x0c19) if (!ZF) goto L_0c25; /* jcc 0xc25 */
 L_0c1b:
    KG_T(0x0c1b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0c1d) goto L_0c27; /* jmp 0xc27 */
 L_0c1f:
    KG_T(0x0c1f) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2e */
    KG_T(0x0c23) if (ZF) goto L_0c1b; /* jcc 0xc1b */
 L_0c25:
    KG_T(0x0c25) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0c27:
    KG_T(0x0c27) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0c29) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0c2a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0c5e:
    KG_T(0x0c5e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0c5f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0c61) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0c62) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a6dUL))&0xffUL); /* mov al, bds:[0x4a6d] */
    KG_T(0x0c65) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0c67) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c68) if (ZF) goto L_0c77; /* jcc 0xc77 */
    KG_T(0x0c6a) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c6b) if (ZF) goto L_0c83; /* jcc 0xc83 */
    KG_T(0x0c6d) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2e */
 L_0c71:
    KG_T(0x0c71) if (ZF) goto L_0c95; /* jcc 0xc95 */
 L_0c73:
    KG_T(0x0c73) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x0c75) goto L_0c97; /* jmp 0xc97 */
 L_0c77:
    KG_T(0x0c77) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2c */
    KG_T(0x0c7b) if (ZF) goto L_0c95; /* jcc 0xc95 */
    KG_T(0x0c7d) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x27 */
    KG_T(0x0c81) goto L_0c71; /* jmp 0xc71 */
 L_0c83:
    KG_T(0x0c83) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x20 */
    KG_T(0x0c87) if (ZF) goto L_0c95; /* jcc 0xc95 */
    KG_T(0x0c89) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2e */
    KG_T(0x0c8d) if (ZF) goto L_0c95; /* jcc 0xc95 */
    KG_T(0x0c8f) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x27 */
    KG_T(0x0c93) if (!ZF) goto L_0c73; /* jcc 0xc73 */
 L_0c95:
    KG_T(0x0c95) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_0c97:
    KG_T(0x0c97) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0c99) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0c9a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0cce:
    KG_T(0x0cce) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0ccf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0cd1) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x0cd4) WW(SB[3]+0x574eUL,0x1UL); /* mov wds:[0x574e], 0x1 */
    KG_T(0x0cda) WW(SB[3]+0x39e2UL,0x0UL); /* mov wds:[0x39e2], 0x0 */
    KG_T(0x0ce0) WB(SB[3]+0x59e8UL,0x0UL); /* mov bds:[0x59e8], 0x0 */
    KG_T(0x0ce5) WB(SB[3]+0x61efUL,0x24UL); /* mov bds:[0x61ef], 0x24 */
    KG_T(0x0cea) WW(SB[3]+0x4d60UL,0x0UL); /* mov wds:[0x4d60], 0x0 */
    KG_T(0x0cf0) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_0cf4:
    KG_T(0x0cf4) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x0cf7) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0cf9) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x0cfb) WW(SB[3]+((R[3]+0x39ecUL)&0xffffUL),0x50UL); /* mov wds:[bx+0x39ec], 0x50 */
    KG_T(0x0d01) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x0d04) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x4 */
    KG_T(0x0d08) if (CF) goto L_0cf4; /* jcc 0xcf4 */
    KG_T(0x0d0a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0d0c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0d0d) R[0]=(R[0]&0xffff0000UL)|((0x50UL)&0xffffUL); /* mov ax, 0x50 */
    KG_T(0x0d10) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0d11) R[3]=(R[3]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov bl, 0x3 */
    KG_T(0x0d13) ; /* nop  */
    KG_T(0x0d14) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d15) PUSH16(0x0d18UL); { IP=0x0922; return 1; } /* call 0x922 */
  case 0x0d18:
    KG_T(0x0d18) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0d1a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0d1b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0d1c:
    KG_T(0x0d1c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0d1d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0d1f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x0d22) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d23) if (ZF) goto L_0d50; /* jcc 0xd50 */
    KG_T(0x0d25) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d26) if (ZF) goto L_0d57; /* jcc 0xd57 */
    KG_T(0x0d28) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d29) if (ZF) goto L_0d5c; /* jcc 0xd5c */
    KG_T(0x0d2b) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d2c) if (ZF) goto L_0d61; /* jcc 0xd61 */
    KG_T(0x0d2e) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d2f) if (ZF) goto L_0d66; /* jcc 0xd66 */
    KG_T(0x0d31) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d32) if (ZF) goto L_0d6b; /* jcc 0xd6b */
    KG_T(0x0d34) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d35) if (ZF) goto L_0d70; /* jcc 0xd70 */
    KG_T(0x0d37) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d38) if (ZF) goto L_0d75; /* jcc 0xd75 */
    KG_T(0x0d3a) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d3b) if (ZF) goto L_0d7a; /* jcc 0xd7a */
    KG_T(0x0d3d) t=(R[0]&0xffffUL); v=0xf8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xf8 */
    KG_T(0x0d40) if (ZF) goto L_0d7f; /* jcc 0xd7f */
    KG_T(0x0d42) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d43) if (ZF) goto L_0d84; /* jcc 0xd84 */
    KG_T(0x0d45) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d46) if (ZF) goto L_0d8c; /* jcc 0xd8c */
    KG_T(0x0d48) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d49) if (ZF) goto L_0d94; /* jcc 0xd94 */
    KG_T(0x0d4b) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x0d4e) goto L_0d97; /* jmp 0xd97 */
 L_0d50:
    KG_T(0x0d50) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
 L_0d53:
    KG_T(0x0d53) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x0d55) goto L_0d98; /* jmp 0xd98 */
 L_0d57:
    KG_T(0x0d57) R[0]=(R[0]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov ax, 0x9 */
    KG_T(0x0d5a) goto L_0d53; /* jmp 0xd53 */
 L_0d5c:
    KG_T(0x0d5c) R[0]=(R[0]&0xffff0000UL)|((0x38UL)&0xffffUL); /* mov ax, 0x38 */
    KG_T(0x0d5f) goto L_0d53; /* jmp 0xd53 */
 L_0d61:
    KG_T(0x0d61) R[0]=(R[0]&0xffff0000UL)|((0x5bUL)&0xffffUL); /* mov ax, 0x5b */
    KG_T(0x0d64) goto L_0d53; /* jmp 0xd53 */
 L_0d66:
    KG_T(0x0d66) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x0d69) goto L_0d53; /* jmp 0xd53 */
 L_0d6b:
    KG_T(0x0d6b) R[0]=(R[0]&0xffff0000UL)|((0x134UL)&0xffffUL); /* mov ax, 0x134 */
    KG_T(0x0d6e) goto L_0d53; /* jmp 0xd53 */
 L_0d70:
    KG_T(0x0d70) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x50UL))&0xffffUL); /* mov ax, wds:[0x50] */
    KG_T(0x0d73) goto L_0d97; /* jmp 0xd97 */
 L_0d75:
    KG_T(0x0d75) R[0]=(R[0]&0xffff0000UL)|((0x2b11UL)&0xffffUL); /* mov ax, 0x2b11 */
    KG_T(0x0d78) goto L_0d53; /* jmp 0xd53 */
 L_0d7a:
    KG_T(0x0d7a) R[0]=(R[0]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov ax, 0x8 */
    KG_T(0x0d7d) goto L_0d53; /* jmp 0xd53 */
 L_0d7f:
    KG_T(0x0d7f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d56UL))&0xffffUL); /* mov ax, wds:[0x4d56] */
    KG_T(0x0d82) goto L_0d97; /* jmp 0xd97 */
 L_0d84:
    KG_T(0x0d84) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d1cUL))&0xffffUL); /* mov ax, wds:[0x4d1c] */
    KG_T(0x0d87) t=(R[0]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x10 */
    KG_T(0x0d8a) goto L_0d97; /* jmp 0xd97 */
 L_0d8c:
    KG_T(0x0d8c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d06UL))&0xffffUL); /* mov ax, wds:[0x4d06] */
    KG_T(0x0d8f) t=(R[0]&0xffffUL); v=0x12UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x12 */
    KG_T(0x0d92) goto L_0d97; /* jmp 0xd97 */
 L_0d94:
    KG_T(0x0d94) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d1eUL))&0xffffUL); /* mov ax, wds:[0x4d1e] */
 L_0d97:
    KG_T(0x0d97) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_0d98:
    KG_T(0x0d98) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0d9a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0d9b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0e10:
    KG_T(0x0e10) ; /* nop  */
    KG_T(0x0e11) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e12) PUSH16(0x0e15UL); { IP=0x64be; return 1; } /* call 0x64be */
  case 0x0e15:
    KG_T(0x0e15) ; /* nop  */
    KG_T(0x0e16) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e17) PUSH16(0x0e1aUL); { IP=0x0e42; return 1; } /* call 0xe42 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_6(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0e1a:
    KG_T(0x0e1a) ; /* nop  */
    KG_T(0x0e1b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e1c) PUSH16(0x0e1fUL); { IP=0x304c; return 1; } /* call 0x304c */
  case 0x0e1f:
    KG_T(0x0e1f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0e20:
    KG_T(0x0e20) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0e22) WB(SB[3]+0x5720UL,(R[0]&0xffUL)); /* mov bds:[0x5720], al */
    KG_T(0x0e25) WW(SB[3]+0x4a7aUL,(R[0]&0xffffUL)); /* mov wds:[0x4a7a], ax */
    KG_T(0x0e28) WW(SB[3]+0x6598UL,(R[0]&0xffffUL)); /* mov wds:[0x6598], ax */
    KG_T(0x0e2b) WW(SB[3]+0x4d52UL,(R[0]&0xffffUL)); /* mov wds:[0x4d52], ax */
    KG_T(0x0e2e) WW(SB[3]+0x5748UL,(R[0]&0xffffUL)); /* mov wds:[0x5748], ax */
    KG_T(0x0e31) ; /* nop  */
    KG_T(0x0e32) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e33) PUSH16(0x0e36UL); { IP=0x649a; return 1; } /* call 0x649a */
  case 0x0e36:
    KG_T(0x0e36) ; /* nop  */
    KG_T(0x0e37) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e38) PUSH16(0x0e3bUL); { IP=0x0cce; return 1; } /* call 0xcce */
  case 0x0e3b:
    KG_T(0x0e3b) ; /* nop  */
    KG_T(0x0e3c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e3d) PUSH16(0x0e40UL); { IP=0x301a; return 1; } /* call 0x301a */
  case 0x0e40:
    KG_T(0x0e40) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0e42:
    KG_T(0x0e42) ; /* nop  */
    KG_T(0x0e43) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e44) PUSH16(0x0e47UL); goto L_0e48; /* call 0xe48 */
  case 0x0e47:
    KG_T(0x0e47) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0e48: L_0e48:
    KG_T(0x0e48) ; /* nop  */
    KG_T(0x0e49) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e4a) PUSH16(0x0e4dUL); { IP=0x31c6; return 1; } /* call 0x31c6 */
  case 0x0e4d:
    KG_T(0x0e4d) WB(SB[3]+0x4d3aUL,0x0UL); /* mov bds:[0x4d3a], 0x0 */
    KG_T(0x0e52) WW(SB[3]+0x4afcUL,0x0UL); /* mov wds:[0x4afc], 0x0 */
    KG_T(0x0e58) R[0]=(R[0]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov ax, 0x7f */
    KG_T(0x0e5b) WW(SB[3]+0x39c0UL,(R[0]&0xffffUL)); /* mov wds:[0x39c0], ax */
    KG_T(0x0e5e) WW(SB[3]+0x39c2UL,(R[0]&0xffffUL)); /* mov wds:[0x39c2], ax */
    KG_T(0x0e61) WW(SB[3]+0x39c4UL,(R[0]&0xffffUL)); /* mov wds:[0x39c4], ax */
    KG_T(0x0e64) WW(SB[3]+0x39d0UL,0x0UL); /* mov wds:[0x39d0], 0x0 */
    KG_T(0x0e6a) WB(SB[3]+0x39daUL,((R[0]>>8)&0xffUL)); /* mov bds:[0x39da], ah */
    KG_T(0x0e6e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0e70:
    KG_T(0x0e70) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0e71) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0e73) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x0e76) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0e77) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0e78) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x61efUL))&0xffUL); /* mov al, bds:[0x61ef] */
    KG_T(0x0e7b) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x0e7e) R[0]=(R[0]&0xffff0000UL)|((0x4a86UL)&0xffffUL); /* mov ax, 0x4a86 */
    KG_T(0x0e81) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0e82) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0e83) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5710UL))&0xffffUL); /* mov ax, wds:[0x5710] */
    KG_T(0x0e86) ; /* nop  */
    KG_T(0x0e87) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e88) PUSH16(0x0e8bUL); { IP=0x1914; return 1; } /* call 0x1914 */
  case 0x0e8b:
    KG_T(0x0e8b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a87UL))&0xffffUL); /* mov ax, wds:[0x4a87] */
    KG_T(0x0e8e) WW(SB[3]+0x571cUL,(R[0]&0xffffUL)); /* mov wds:[0x571c], ax */
    KG_T(0x0e91) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0e93) WW(SB[2]+((R[5]+0xfff1UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff1], ax */
    KG_T(0x0e96) WW(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff5], ax */
    KG_T(0x0e99) WW(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff9], ax */
    KG_T(0x0e9c) WW(SB[3]+0x29a6UL,(R[0]&0xffffUL)); /* mov wds:[0x29a6], ax */
    KG_T(0x0e9f) WW(SB[3]+0x5983UL,(R[0]&0xffffUL)); /* mov wds:[0x5983], ax */
    KG_T(0x0ea2) R[1]=(R[1]&0xffff0000UL)|((0x4a7cUL)&0xffffUL); /* mov cx, 0x4a7c */
    KG_T(0x0ea5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0ea6) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x0ea7) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x0eaa) ; /* nop  */
    KG_T(0x0eab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0eac) PUSH16(0x0eafUL); { IP=0x18b8; return 1; } /* call 0x18b8 */
  case 0x0eaf:
    KG_T(0x0eaf) R[0]=(R[0]&0xffff0000UL)|((0x4d74UL)&0xffffUL); /* mov ax, 0x4d74 */
    KG_T(0x0eb2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0eb3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0eb4) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0eb6) ; /* nop  */
    KG_T(0x0eb7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0eb8) PUSH16(0x0ebbUL); { IP=0x17b2; return 1; } /* call 0x17b2 */
  case 0x0ebb:
    KG_T(0x0ebb) R[0]=(R[0]&0xffff0000UL)|((0x57d8UL)&0xffffUL); /* mov ax, 0x57d8 */
    KG_T(0x0ebe) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0ebf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0ec0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d75UL))&0xffffUL); /* mov ax, wds:[0x4d75] */
    KG_T(0x0ec3) ; /* nop  */
    KG_T(0x0ec4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ec5) PUSH16(0x0ec8UL); { IP=0x17b2; return 1; } /* call 0x17b2 */
  case 0x0ec8:
    KG_T(0x0ec8) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x0eca) WB(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff0], al */
    KG_T(0x0ecd) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
    KG_T(0x0ed0) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
    KG_T(0x0ed3) WB(SB[3]+0x29baUL,(R[0]&0xffUL)); /* mov bds:[0x29ba], al */
    KG_T(0x0ed6) WB(SB[3]+0x59b8UL,(R[0]&0xffUL)); /* mov bds:[0x59b8], al */
    KG_T(0x0ed9) WB(SB[3]+0x4a86UL,(R[0]&0xffUL)); /* mov bds:[0x4a86], al */
    KG_T(0x0edc) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0ede) WW(SB[3]+0x29bbUL,(R[0]&0xffffUL)); /* mov wds:[0x29bb], ax */
    KG_T(0x0ee1) WW(SB[3]+0x59b9UL,(R[0]&0xffffUL)); /* mov wds:[0x59b9], ax */
    KG_T(0x0ee4) WW(SB[3]+0x4a87UL,(R[0]&0xffffUL)); /* mov wds:[0x4a87], ax */
    KG_T(0x0ee7) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x0eea) t=RW(SB[3]+0x571cUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x571c], ax */
    KG_T(0x0eee) if (SF==OF) goto L_0ef3; /* jcc 0xef3 */
    KG_T(0x0ef0) { IP=0x1161; return 1; } /* jmp 0x1161 */
  case 0x0ef3: L_0ef3:
    KG_T(0x0ef3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5983UL))&0xffffUL); /* mov ax, wds:[0x5983] */
    KG_T(0x0ef6) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0ef9) if (!ZF) goto L_0f08; /* jcc 0xf08 */
    KG_T(0x0efb) R[0]=(R[0]&0xffff0000UL)|((0x5982UL)&0xffffUL); /* mov ax, 0x5982 */
    KG_T(0x0efe) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0eff) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0f00) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0f03) ; /* nop  */
    KG_T(0x0f04) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f05) PUSH16(0x0f08UL); { IP=0x1858; return 1; } /* call 0x1858 */
  case 0x0f08: L_0f08:
    KG_T(0x0f08) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff9UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff9] */
    KG_T(0x0f0b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x0f0e) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x0f0f) if (!ZF) goto L_0f1b; /* jcc 0xf1b */
    KG_T(0x0f11) R[7]=(R[7]&0xffff0000UL)|((0x59b8UL)&0xffffUL); /* mov di, 0x59b8 */
    KG_T(0x0f14) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff8] */
    KG_T(0x0f17) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f18) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0f19) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0f1a) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_0f1b:
    KG_T(0x0f1b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d75UL))&0xffffUL); /* mov ax, wds:[0x4d75] */
    KG_T(0x0f1e) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0f21) if (!ZF) goto L_0f46; /* jcc 0xf46 */
    KG_T(0x0f23) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff8] */
    KG_T(0x0f26) R[6]=(R[6]&0xffff0000UL)|((0x4d74UL)&0xffffUL); /* mov si, 0x4d74 */
    KG_T(0x0f29) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0f2a) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0f2b) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0f2c) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0f2d) R[0]=(R[0]&0xffff0000UL)|((0x4d74UL)&0xffffUL); /* mov ax, 0x4d74 */
    KG_T(0x0f30) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x0f32) R[6]=(R[6]&0xffff0000UL)|((0x57d8UL)&0xffffUL); /* mov si, 0x57d8 */
    KG_T(0x0f35) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f36) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0f37) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0f38) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0f39) R[0]=(R[0]&0xffff0000UL)|((0x57d8UL)&0xffffUL); /* mov ax, 0x57d8 */
    KG_T(0x0f3c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f3d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0f3e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d75UL))&0xffffUL); /* mov ax, wds:[0x4d75] */
    KG_T(0x0f41) ; /* nop  */
    KG_T(0x0f42) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f43) PUSH16(0x0f46UL); { IP=0x17b2; return 1; } /* call 0x17b2 */
  case 0x0f46: L_0f46:
    KG_T(0x0f46) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff1UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff1] */
    KG_T(0x0f49) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x0f4c) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x0f4d) if (!ZF) goto L_0f59; /* jcc 0xf59 */
    KG_T(0x0f4f) R[7]=(R[7]&0xffff0000UL)|((0x4a86UL)&0xffffUL); /* mov di, 0x4a86 */
    KG_T(0x0f52) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff0] */
    KG_T(0x0f55) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f56) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0f57) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0f58) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_0f59:
    KG_T(0x0f59) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a7dUL))&0xffffUL); /* mov ax, wds:[0x4a7d] */
    KG_T(0x0f5c) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0f5f) if (!ZF) goto L_0f78; /* jcc 0xf78 */
    KG_T(0x0f61) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff0] */
    KG_T(0x0f64) R[6]=(R[6]&0xffff0000UL)|((0x4a7cUL)&0xffffUL); /* mov si, 0x4a7c */
    KG_T(0x0f67) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0f68) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0f69) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0f6a) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0f6b) R[0]=(R[0]&0xffff0000UL)|((0x4a7cUL)&0xffffUL); /* mov ax, 0x4a7c */
    KG_T(0x0f6e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f6f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0f70) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0f73) ; /* nop  */
    KG_T(0x0f74) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f75) PUSH16(0x0f78UL); { IP=0x18b8; return 1; } /* call 0x18b8 */
  case 0x0f78: L_0f78:
    KG_T(0x0f78) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff5] */
    KG_T(0x0f7b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x0f7e) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x0f7f) if (!ZF) goto L_0f8b; /* jcc 0xf8b */
    KG_T(0x0f81) R[7]=(R[7]&0xffff0000UL)|((0x29baUL)&0xffffUL); /* mov di, 0x29ba */
    KG_T(0x0f84) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff4] */
    KG_T(0x0f87) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f88) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0f89) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0f8a) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_0f8b:
    KG_T(0x0f8b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29a6UL))&0xffffUL); /* mov ax, wds:[0x29a6] */
    KG_T(0x0f8e) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0f91) if (!ZF) goto L_0faa; /* jcc 0xfaa */
    KG_T(0x0f93) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff4] */
    KG_T(0x0f96) R[6]=(R[6]&0xffff0000UL)|((0x29a5UL)&0xffffUL); /* mov si, 0x29a5 */
    KG_T(0x0f99) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0f9a) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0f9b) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0f9c) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0f9d) R[0]=(R[0]&0xffff0000UL)|((0x29a5UL)&0xffffUL); /* mov ax, 0x29a5 */
    KG_T(0x0fa0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0fa1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0fa2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0fa5) ; /* nop  */
    KG_T(0x0fa6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0fa7) PUSH16(0x0faaUL); { IP=0x181a; return 1; } /* call 0x181a */
  case 0x0faa: L_0faa:
    KG_T(0x0faa) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x0fad) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x61f2] */
    KG_T(0x0fb1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0fb3) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe2a], 0x1 */
    KG_T(0x0fb8) if (ZF) { IP=0x0fd2; return 1; } /* jcc 0xfd2 */
    KG_T(0x0fba) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a7dUL))&0xffffUL); /* mov ax, wds:[0x4a7d] */
    KG_T(0x0fbd) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0fc0) if ((!ZF&&(SF==OF))) { IP=0x0fd2; return 1; } /* jcc 0xfd2 */
    KG_T(0x0fc2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d75UL))&0xffffUL); /* mov ax, wds:[0x4d75] */
    KG_T(0x0fc5) t=RW(SB[3]+0x4a7dUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4a7d], ax */
    KG_T(0x0fc9) if (SF==OF) { IP=0x0fd2; return 1; } /* jcc 0xfd2 */
    KG_T(0x0fcb) WB(SB[3]+0x39ceUL,0x1UL); /* mov bds:[0x39ce], 0x1 */
    KG_T(0x0fd0) { IP=0x0fd7; return 1; } /* jmp 0xfd7 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_7(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0fd2:
    KG_T(0x0fd2) WB(SB[3]+0x39ceUL,0x0UL); /* mov bds:[0x39ce], 0x0 */
  case 0x0fd7:
    KG_T(0x0fd7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57d9UL))&0xffffUL); /* mov ax, wds:[0x57d9] */
    KG_T(0x0fda) ; /* nop  */
    KG_T(0x0fdb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0fdc) PUSH16(0x0fdfUL); { IP=0x196e; return 1; } /* call 0x196e */
  case 0x0fdf:
    KG_T(0x0fdf) WB(SB[3]+0x4d50UL,(R[0]&0xffUL)); /* mov bds:[0x4d50], al */
    KG_T(0x0fe2) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x0fe5) t=RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)); v=0x70UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x61f2], 0x70 */
    KG_T(0x0fea) if (!ZF) goto L_100e; /* jcc 0x100e */
    KG_T(0x0fec) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f6UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x61f6] */
    KG_T(0x0ff0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0ff1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f7UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x61f7] */
    KG_T(0x0ff5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0ff6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f3UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x61f3] */
    KG_T(0x0ffa) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f4UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[bx+0x61f4] */
    KG_T(0x0ffe) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f5UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x61f5] */
    KG_T(0x1002) ; /* nop  */
    KG_T(0x1003) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1004) PUSH16(0x1007UL); { IP=0x076e; return 1; } /* call 0x76e */
  case 0x1007:
    KG_T(0x1007) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x6UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x6 */
    KG_T(0x100b) goto L_1153; /* jmp 0x1153 */
 L_100e:
    KG_T(0x100e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x61f2] */
    KG_T(0x1012) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1014) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x10 */
    KG_T(0x1019) if (ZF) goto L_102c; /* jcc 0x102c */
    KG_T(0x101b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x101e) t=RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x61f2], 0x1 */
    KG_T(0x1023) if (!ZF) goto L_102c; /* jcc 0x102c */
    KG_T(0x1025) WB(SB[3]+0x59e8UL,0x1UL); /* mov bds:[0x59e8], 0x1 */
    KG_T(0x102a) goto L_1040; /* jmp 0x1040 */
 L_102c:
    KG_T(0x102c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x102f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x61f2] */
    KG_T(0x1033) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1035) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x8 */
    KG_T(0x103a) if (ZF) goto L_1040; /* jcc 0x1040 */
    KG_T(0x103c) WB(SB[3]+0x59e8UL,((R[3]>>8)&0xffUL)); /* mov bds:[0x59e8], bh */
 L_1040:
    KG_T(0x1040) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x1043) t=RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[bx+0x61f2], 0x1 */
    KG_T(0x1048) if (CF) goto L_1066; /* jcc 0x1066 */
    KG_T(0x104a) t=RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[bx+0x61f2], 0x24 */
    KG_T(0x104f) if ((!CF&&!ZF)) goto L_1066; /* jcc 0x1066 */
    KG_T(0x1051) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x1054) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x1057) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x61f2] */
    KG_T(0x105b) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x105e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1060) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1061) t=(R[0]&0xffffUL); v=0x23UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x23 */
    KG_T(0x1064) if ((CF||ZF)) goto L_1069; /* jcc 0x1069 */
 L_1066:
    KG_T(0x1066) goto L_1153; /* jmp 0x1153 */
 L_1069:
    KG_T(0x1069) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x106b) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x106c) IP=(unsigned)RW(SB[1]+((R[3]+0x1071UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x1071] */
  case 0x10b9:
    KG_T(0x10b9) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x10bc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x10bf) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x10c1) ; /* nop  */
    KG_T(0x10c2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10c3) PUSH16(0x10c6UL); goto L_11d6; /* call 0x11d6 */
  case 0x10c6:
    KG_T(0x10c6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x10c9) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x10cc) ; /* nop  */
    KG_T(0x10cd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10ce) PUSH16(0x10d1UL); goto L_11a2; /* call 0x11a2 */
  case 0x10d1:
    KG_T(0x10d1) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
 L_10d4:
    KG_T(0x10d4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x10d7) R[3]=(R[3]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov bl, 0x1 */
    KG_T(0x10d9) ; /* nop  */
    KG_T(0x10da) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10db) PUSH16(0x10deUL); goto L_11d6; /* call 0x11d6 */
  case 0x10de:
    KG_T(0x10de) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x10e1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x10e4) R[3]=(R[3]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov bl, 0x2 */
 L_10e6:
    KG_T(0x10e6) ; /* nop  */
    KG_T(0x10e7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10e8) PUSH16(0x10ebUL); goto L_11d6; /* call 0x11d6 */
  case 0x10eb:
    KG_T(0x10eb) goto L_1153; /* jmp 0x1153 */
  case 0x10ed:
    KG_T(0x10ed) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x10f0) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x10f3) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x10f5) ; /* nop  */
    KG_T(0x10f6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10f7) PUSH16(0x10faUL); goto L_11d6; /* call 0x11d6 */
  case 0x10fa:
    KG_T(0x10fa) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x10fd) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x1100) ; /* nop  */
    KG_T(0x1101) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1102) PUSH16(0x1105UL); goto L_11a2; /* call 0x11a2 */
  case 0x1105:
    KG_T(0x1105) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x1108) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x110b) R[3]=(R[3]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov bl, 0x1 */
    KG_T(0x110d) goto L_10e6; /* jmp 0x10e6 */
  case 0x110f:
    KG_T(0x110f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x1112) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x1115) ; /* nop  */
    KG_T(0x1116) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1117) PUSH16(0x111aUL); goto L_11a2; /* call 0x11a2 */
  case 0x111a:
    KG_T(0x111a) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x111d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x1120) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x1122) goto L_10e6; /* jmp 0x10e6 */
  case 0x1124:
    KG_T(0x1124) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x1127) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x112a) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x112c) ; /* nop  */
    KG_T(0x112d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x112e) PUSH16(0x1131UL); goto L_11d6; /* call 0x11d6 */
  case 0x1131:
    KG_T(0x1131) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x1134) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x1137) ; /* nop  */
    KG_T(0x1138) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1139) PUSH16(0x113cUL); goto L_11a2; /* call 0x11a2 */
  case 0x113c:
    KG_T(0x113c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x113f) R[2]=(R[2]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov dl, 0x1 */
    KG_T(0x1141) ; /* nop  */
    KG_T(0x1142) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1143) PUSH16(0x1146UL); { IP=0x1628; return 1; } /* call 0x1628 */
  case 0x1146:
    KG_T(0x1146) goto L_10d4; /* jmp 0x10d4 */
  case 0x1148:
    KG_T(0x1148) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x114b) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x114e) ; /* nop  */
    KG_T(0x114f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1150) PUSH16(0x1153UL); goto L_11a2; /* call 0x11a2 */
  case 0x1153: L_1153:
    KG_T(0x1153) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x571cUL))&0xffffUL); /* mov ax, wds:[0x571c] */
    KG_T(0x1156) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
    KG_T(0x1159) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x115c) if ((!ZF&&(SF==OF))) goto L_1161; /* jcc 0x1161 */
    KG_T(0x115e) { IP=0x0ef3; return 1; } /* jmp 0xef3 */
  case 0x1161: L_1161:
    KG_T(0x1161) R[0]=(R[0]&0xffff0000UL)|((0x4d74UL)&0xffffUL); /* mov ax, 0x4d74 */
    KG_T(0x1164) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1165) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1166) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x571cUL))&0xffffUL); /* mov ax, wds:[0x571c] */
    KG_T(0x1169) ; /* nop  */
    KG_T(0x116a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x116b) PUSH16(0x116eUL); { IP=0x17b2; return 1; } /* call 0x17b2 */
  case 0x116e:
    KG_T(0x116e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x571cUL))&0xffffUL); /* mov bx, wds:[0x571c] */
    KG_T(0x1172) t=RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)); v=0x42UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x61f2], 0x42 */
    KG_T(0x1177) if (ZF) goto L_1185; /* jcc 0x1185 */
    KG_T(0x1179) t=RB(SB[3]+0x4d74UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d74], 0x0 */
    KG_T(0x117e) if (ZF) goto L_1185; /* jcc 0x1185 */
    KG_T(0x1180) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x1183) goto L_118a; /* jmp 0x118a */
 L_1185:
    KG_T(0x1185) R[0]=(R[0]&0xffffff00UL)|((0x24UL)&0xffUL); /* mov al, 0x24 */
    KG_T(0x1187) WB(SB[3]+0x4d74UL,(R[0]&0xffUL)); /* mov bds:[0x4d74], al */
 L_118a:
    KG_T(0x118a) WB(SB[3]+0x61efUL,(R[0]&0xffUL)); /* mov bds:[0x61ef], al */
    KG_T(0x118d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x1190) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x4d74UL))&0xffUL); /* mov dl, bds:[0x4d74] */
    KG_T(0x1194) ; /* nop  */
    KG_T(0x1195) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1196) PUSH16(0x1199UL); goto L_11a2; /* call 0x11a2 */
  case 0x1199:
    KG_T(0x1199) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x119a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x119b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x119d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x119e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x11a2: L_11a2:
    KG_T(0x11a2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x11a3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x11a5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x11a6) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x11a8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x11a9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x11ac) ; /* nop  */
    KG_T(0x11ad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11ae) PUSH16(0x11b1UL); { IP=0x130c; return 1; } /* call 0x130c */
  case 0x11b1:
    KG_T(0x11b1) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x11b3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x39daUL))&0xffUL); /* mov al, bds:[0x39da] */
    KG_T(0x11b6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x11b8) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x11ba) ; /* nop  */
    KG_T(0x11bb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11bc) PUSH16(0x11bfUL); { IP=0x30a8; return 1; } /* call 0x30a8 */
  case 0x11bf:
    KG_T(0x11bf) t=RW(SB[3]+0x39d0UL); v=0xa0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x39d0], 0xa0 */
    KG_T(0x11c5) if (!ZF) goto L_11cd; /* jcc 0x11cd */
    KG_T(0x11c7) t=RW(SB[3]+0x39d0UL); v=0xa0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x39d0UL,u); /* sub wds:[0x39d0], 0xa0 */
 L_11cd:
    KG_T(0x11cd) WB(SB[3]+0x39daUL,0x0UL); /* mov bds:[0x39da], 0x0 */
    KG_T(0x11d2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x11d4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x11d5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x11d6: L_11d6:
    KG_T(0x11d6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x11d7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x11d9) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x11dc) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x11dd) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x11de) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x11df) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x11e0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x11e1) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x11e3) u=(RB(SB[3]+0x39daUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[3]+0x39daUL,u); /* inc bds:[0x39da] */
    KG_T(0x11e7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x61f2] */
    KG_T(0x11eb) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x11ee) ; /* nop  */
    KG_T(0x11ef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11f0) PUSH16(0x11f3UL); { IP=0x1720; return 1; } /* call 0x1720 */
  case 0x11f3:
    KG_T(0x11f3) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x64UL); /* mov wss:[bp+0xfffc], 0x64 */
    KG_T(0x11f8) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff6] */
    KG_T(0x11fb) t=RW(SB[3]+0x4d60UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4d60], 0x0 */
    KG_T(0x1200) if (ZF) goto L_1218; /* jcc 0x1218 */
    KG_T(0x1202) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x1205) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1207) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xdb8], 0x2 */
    KG_T(0x120c) if (ZF) goto L_1218; /* jcc 0x1218 */
    KG_T(0x120e) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x2 */
    KG_T(0x1212) if (!ZF) goto L_1218; /* jcc 0x1218 */
    KG_T(0x1214) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  /* sar di, 0x1 */
    KG_T(0x1216) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* sar di, 0x1 */
 L_1218:
    KG_T(0x1218) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x121b) ; /* nop  */
    KG_T(0x121c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x121d) PUSH16(0x1220UL); { IP=0x15d4; return 1; } /* call 0x15d4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_8(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1220:
    KG_T(0x1220) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1222) if (ZF) goto L_1233; /* jcc 0x1233 */
    KG_T(0x1224) R[1]=(R[1]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov cx, 0x7 */
    KG_T(0x1227) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x1229) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x122b) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x122e) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x122f) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x122f; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x1231) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_1233:
    KG_T(0x1233) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4d74UL))&0xffUL); /* mov bl, bds:[0x4d74] */
    KG_T(0x1237) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1239) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xdb8] */
    KG_T(0x123d) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0x123f) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x1241) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x1243) v=(R[0]&0xffUL); u=(0-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x1245) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1247) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xffff] */
    KG_T(0x124a) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x124c) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0x124e) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x1250) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x1253) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x1255) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x1257) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x125a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x125c) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x125e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1d2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1d2] */
    KG_T(0x1262) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x1263) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1265) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1d5UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1d5] */
    KG_T(0x1269) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x126a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x126d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1270) ; /* nop  */
    KG_T(0x1271) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1272) PUSH16(0x1275UL); { IP=0x0b78; return 1; } /* call 0xb78 */
  case 0x1275:
    KG_T(0x1275) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1277) if (ZF) goto L_12d0; /* jcc 0x12d0 */
    KG_T(0x1279) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x59b8UL))&0xffUL); /* mov al, bds:[0x59b8] */
    KG_T(0x127c) ; /* nop  */
    KG_T(0x127d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x127e) PUSH16(0x1281UL); { IP=0x0b78; return 1; } /* call 0xb78 */
  case 0x1281:
    KG_T(0x1281) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1283) if (ZF) goto L_128c; /* jcc 0x128c */
    KG_T(0x1285) t=RB(SB[3]+0x59b8UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x59b8], 0x0 */
    KG_T(0x128a) if (!ZF) goto L_1297; /* jcc 0x1297 */
 L_128c:
    KG_T(0x128c) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x1290) if (!ZF) goto L_1297; /* jcc 0x1297 */
    KG_T(0x1292) t=(R[6]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x5 */
    KG_T(0x1295) goto L_12d0; /* jmp 0x12d0 */
 L_1297:
    KG_T(0x1297) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d74UL))&0xffUL); /* mov al, bds:[0x4d74] */
    KG_T(0x129a) ; /* nop  */
    KG_T(0x129b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x129c) PUSH16(0x129fUL); { IP=0x0b78; return 1; } /* call 0xb78 */
  case 0x129f:
    KG_T(0x129f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x12a1) if (ZF) goto L_12aa; /* jcc 0x12aa */
    KG_T(0x12a3) t=RB(SB[3]+0x59b8UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x59b8], 0x0 */
    KG_T(0x12a8) if (!ZF) goto L_12b9; /* jcc 0x12b9 */
 L_12aa:
    KG_T(0x12aa) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x2 */
    KG_T(0x12ae) if (!ZF) goto L_12b9; /* jcc 0x12b9 */
    KG_T(0x12b0) R[6]=(R[6]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov si, 0x7f */
    KG_T(0x12b3) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x5UL; u=(t-v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* sub wss:[bp+0xfffc], 0x5 */
    KG_T(0x12b7) goto L_12d0; /* jmp 0x12d0 */
 L_12b9:
    KG_T(0x12b9) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x12bd) if (ZF) goto L_12ca; /* jcc 0x12ca */
    KG_T(0x12bf) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x2 */
    KG_T(0x12c3) if (ZF) goto L_12ca; /* jcc 0x12ca */
    KG_T(0x12c5) R[6]=(R[6]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov si, 0x7f */
    KG_T(0x12c8) goto L_12d0; /* jmp 0x12d0 */
 L_12ca:
    KG_T(0x12ca) R[6]=(R[6]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov si, 0x7f */
    KG_T(0x12cd) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
 L_12d0:
    KG_T(0x12d0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x12d2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x12d3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x12d4) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x12d7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x12da) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffa] */
    KG_T(0x12dd) ; /* nop  */
    KG_T(0x12de) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x12df) PUSH16(0x12e2UL); goto L_12fc; /* call 0x12fc */
  case 0x12e2:
    KG_T(0x12e2) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x12e4) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* sar cx, 0x1 */
    KG_T(0x12e6) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* sar cx, 0x1 */
    KG_T(0x12e8) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x12ea) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x12ec) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* sar dx, 0x1 */
    KG_T(0x12ee) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x12f0) ; /* nop  */
    KG_T(0x12f1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x12f2) PUSH16(0x12f5UL); { IP=0x311c; return 1; } /* call 0x311c */
  case 0x12f5:
    KG_T(0x12f5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x12f6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x12f7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x12f9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x12fa) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x12fc: L_12fc:
    KG_T(0x12fc) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x12fe) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x12ff) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x1301) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x1303) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x1305) R[1]=(R[1]&0xffffff00UL)|(((R[2]&0xffUL))&0xffUL); /* mov cl, dl */
    KG_T(0x1307) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x1309) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x130b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x130c:
    KG_T(0x130c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x130d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x130f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1310) R[0]=(R[0]&0xffffff00UL)|((0x24UL)&0xffUL); /* mov al, 0x24 */
    KG_T(0x1312) MUL1(8,RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mul bss:[bp+0xfffe] */
    KG_T(0x1315) R[1]=(R[1]&0xffffff00UL)|(((R[2]&0xffUL))&0xffUL); /* mov cl, dl */
    KG_T(0x1317) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x1319) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x131b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x131d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x131e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1320:
    KG_T(0x1320) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1321) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1323) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x1326) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1327) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1328) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x132a) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
    KG_T(0x132d) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
    KG_T(0x1330) WB(SB[3]+0x59b8UL,(R[0]&0xffUL)); /* mov bds:[0x59b8], al */
    KG_T(0x1333) WB(SB[3]+0x4a86UL,(R[0]&0xffUL)); /* mov bds:[0x4a86], al */
    KG_T(0x1336) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0x1338) WW(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff9], cx */
    KG_T(0x133b) WW(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff5], cx */
    KG_T(0x133e) WW(SB[3]+0x59b9UL,(R[1]&0xffffUL)); /* mov wds:[0x59b9], cx */
    KG_T(0x1342) WW(SB[3]+0x4a87UL,(R[1]&0xffffUL)); /* mov wds:[0x4a87], cx */
    KG_T(0x1346) WW(SB[3]+0x5983UL,(R[1]&0xffffUL)); /* mov wds:[0x5983], cx */
    KG_T(0x134a) R[2]=(R[2]&0xffff0000UL)|((0x4a7cUL)&0xffffUL); /* mov dx, 0x4a7c */
    KG_T(0x134d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x134e) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x134f) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x1352) ; /* nop  */
    KG_T(0x1353) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1354) PUSH16(0x1357UL); { IP=0x18b8; return 1; } /* call 0x18b8 */
  case 0x1357:
    KG_T(0x1357) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0x135b) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffd], 0x0 */
    KG_T(0x135f) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x1364) t=RW(SB[3]+0x571cUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x571c], 0x0 */
    KG_T(0x1369) if ((!ZF&&(SF==OF))) goto L_136e; /* jcc 0x136e */
    KG_T(0x136b) { IP=0x157c; return 1; } /* jmp 0x157c */
  case 0x136e: L_136e:
    KG_T(0x136e) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x1372) if (ZF) goto L_1392; /* jcc 0x1392 */
    KG_T(0x1374) R[0]=(R[0]&0xffff0000UL)|((0x4d74UL)&0xffffUL); /* mov ax, 0x4d74 */
    KG_T(0x1377) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1378) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1379) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x137c) ; /* nop  */
    KG_T(0x137d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x137e) PUSH16(0x1381UL); { IP=0x17b2; return 1; } /* call 0x17b2 */
  case 0x1381:
    KG_T(0x1381) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff0] */
    KG_T(0x1384) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1385) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1386) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d75UL))&0xffffUL); /* mov ax, wds:[0x4d75] */
    KG_T(0x1389) ; /* nop  */
    KG_T(0x138a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x138b) PUSH16(0x138eUL); { IP=0x17b2; return 1; } /* call 0x17b2 */
  case 0x138e:
    KG_T(0x138e) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_1392:
    KG_T(0x1392) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0x1396) if (ZF) goto L_13d2; /* jcc 0x13d2 */
    KG_T(0x1398) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x139b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x139d) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], ax */
    KG_T(0x13a0) t=RW(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff9UL)&0xffffUL),u); /* add wss:[bp+0xfff9], ax */
    KG_T(0x13a3) t=RW(SB[3]+0x4d75UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4d75UL,u); /* add wds:[0x4d75], ax */
    KG_T(0x13a7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4d75UL))&0xffffUL); /* mov bx, wds:[0x4d75] */
    KG_T(0x13ab) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov cl, bds:[bx+0x61f2] */
    KG_T(0x13af) WB(SB[3]+0x4d74UL,(R[1]&0xffUL)); /* mov bds:[0x4d74], cl */
    KG_T(0x13b3) t=RW(SB[2]+((R[5]+0xfff1UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff1UL)&0xffffUL),u); /* add wss:[bp+0xfff1], ax */
    KG_T(0x13b6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff1UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff1] */
    KG_T(0x13b9) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov cl, bds:[bx+0x61f2] */
    KG_T(0x13bd) WB(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfff0], cl */
    KG_T(0x13c0) t=RW(SB[3]+0x5983UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5983UL,u); /* add wds:[0x5983], ax */
    KG_T(0x13c4) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5983UL))&0xffffUL); /* mov bx, wds:[0x5983] */
    KG_T(0x13c8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x61f2] */
    KG_T(0x13cc) WB(SB[3]+0x5982UL,(R[0]&0xffUL)); /* mov bds:[0x5982], al */
    KG_T(0x13cf) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),((R[0]>>8)&0xffUL)); /* mov bss:[bp+0xfffd], ah */
 L_13d2:
    KG_T(0x13d2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5983UL))&0xffffUL); /* mov ax, wds:[0x5983] */
    KG_T(0x13d5) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x13d8) if (!ZF) goto L_13e7; /* jcc 0x13e7 */
    KG_T(0x13da) R[0]=(R[0]&0xffff0000UL)|((0x5982UL)&0xffffUL); /* mov ax, 0x5982 */
    KG_T(0x13dd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x13de) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x13df) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x13e2) ; /* nop  */
    KG_T(0x13e3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x13e4) PUSH16(0x13e7UL); { IP=0x1858; return 1; } /* call 0x1858 */
  case 0x13e7: L_13e7:
    KG_T(0x13e7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff9UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff9] */
    KG_T(0x13ea) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x13ed) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x13ee) if (!ZF) goto L_13fa; /* jcc 0x13fa */
    KG_T(0x13f0) R[7]=(R[7]&0xffff0000UL)|((0x59b8UL)&0xffffUL); /* mov di, 0x59b8 */
    KG_T(0x13f3) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff8] */
    KG_T(0x13f6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x13f7) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x13f8) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x13f9) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_13fa:
    KG_T(0x13fa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d75UL))&0xffffUL); /* mov ax, wds:[0x4d75] */
    KG_T(0x13fd) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x1400) if (!ZF) { IP=0x1425; return 1; } /* jcc 0x1425 */
    KG_T(0x1402) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff8] */
    KG_T(0x1405) R[6]=(R[6]&0xffff0000UL)|((0x4d74UL)&0xffffUL); /* mov si, 0x4d74 */
    KG_T(0x1408) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1409) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x140a) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x140b) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x140c) R[0]=(R[0]&0xffff0000UL)|((0x4d74UL)&0xffffUL); /* mov ax, 0x4d74 */
    KG_T(0x140f) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x1411) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff0] */
    KG_T(0x1414) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1415) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1416) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1417) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x1418) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff0] */
    KG_T(0x141b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x141c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x141d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d75UL))&0xffffUL); /* mov ax, wds:[0x4d75] */
    KG_T(0x1420) ; /* nop  */
    KG_T(0x1421) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1422) PUSH16(0x1425UL); { IP=0x17b2; return 1; } /* call 0x17b2 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_9(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1425:
    KG_T(0x1425) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff5] */
    KG_T(0x1428) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x142b) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x142c) if (!ZF) goto L_1438; /* jcc 0x1438 */
    KG_T(0x142e) R[7]=(R[7]&0xffff0000UL)|((0x4a86UL)&0xffffUL); /* mov di, 0x4a86 */
    KG_T(0x1431) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff4] */
    KG_T(0x1434) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1435) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1436) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1437) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_1438:
    KG_T(0x1438) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a7dUL))&0xffffUL); /* mov ax, wds:[0x4a7d] */
    KG_T(0x143b) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x143e) if (!ZF) goto L_1457; /* jcc 0x1457 */
    KG_T(0x1440) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff4] */
    KG_T(0x1443) R[6]=(R[6]&0xffff0000UL)|((0x4a7cUL)&0xffffUL); /* mov si, 0x4a7c */
    KG_T(0x1446) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1447) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1448) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1449) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x144a) R[0]=(R[0]&0xffff0000UL)|((0x4a7cUL)&0xffffUL); /* mov ax, 0x4a7c */
    KG_T(0x144d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x144e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x144f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x1452) ; /* nop  */
    KG_T(0x1453) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1454) PUSH16(0x1457UL); { IP=0x18b8; return 1; } /* call 0x18b8 */
  case 0x1457: L_1457:
    KG_T(0x1457) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x145a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x61f2] */
    KG_T(0x145e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1460) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x1 */
    KG_T(0x1465) if (ZF) goto L_1472; /* jcc 0x1472 */
    KG_T(0x1467) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a7dUL))&0xffffUL); /* mov ax, wds:[0x4a7d] */
    KG_T(0x146a) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x146d) if ((!ZF&&(SF==OF))) goto L_1472; /* jcc 0x1472 */
    KG_T(0x146f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d75UL))&0xffffUL); /* mov ax, wds:[0x4d75] */
 L_1472:
    KG_T(0x1472) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x1475) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x61f2] */
    KG_T(0x1479) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x147b) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x1 */
    KG_T(0x1480) if (ZF) goto L_1485; /* jcc 0x1485 */
    KG_T(0x1482) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59b9UL))&0xffffUL); /* mov ax, wds:[0x59b9] */
 L_1485:
    KG_T(0x1485) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x1488) t=RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x61f2], 0x70 */
    KG_T(0x148d) if (!ZF) goto L_14c9; /* jcc 0x14c9 */
    KG_T(0x148f) t=RB(SB[3]+((R[3]+0x61f3UL)&0xffffUL)); v=0x71UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x61f3], 0x71 */
    KG_T(0x1494) if (!ZF) goto L_14c2; /* jcc 0x14c2 */
    KG_T(0x1496) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1498) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f4UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x61f4] */
    KG_T(0x149c) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f5UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[bx+0x61f5] */
    KG_T(0x14a0) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x14a2) ; /* nop  */
    KG_T(0x14a3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x14a4) PUSH16(0x14a7UL); { IP=0x07e0; return 1; } /* call 0x7e0 */
  case 0x14a7:
    KG_T(0x14a7) WW(SB[3]+0x39e2UL,(R[0]&0xffffUL)); /* mov wds:[0x39e2], ax */
    KG_T(0x14aa) t=(R[0]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0xa */
    KG_T(0x14ad) if ((ZF||(SF!=OF))) goto L_14b7; /* jcc 0x14b7 */
    KG_T(0x14af) WW(SB[3]+0x39e2UL,0xaUL); /* mov wds:[0x39e2], 0xa */
    KG_T(0x14b5) goto L_14c2; /* jmp 0x14c2 */
 L_14b7:
    KG_T(0x14b7) t=(R[0]&0xffffUL); v=0xfff6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0xfff6 */
    KG_T(0x14ba) if (SF==OF) goto L_14c2; /* jcc 0x14c2 */
    KG_T(0x14bc) WW(SB[3]+0x39e2UL,0xfff6UL); /* mov wds:[0x39e2], 0xfff6 */
 L_14c2:
    KG_T(0x14c2) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x6UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x6 */
    KG_T(0x14c6) goto L_156e; /* jmp 0x156e */
 L_14c9:
    KG_T(0x14c9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x61f2] */
    KG_T(0x14cd) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x14d0) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x14d2) if (CF) goto L_14d8; /* jcc 0x14d8 */
    KG_T(0x14d4) t=(R[0]&0xffUL); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x24 */
    KG_T(0x14d6) if ((CF||ZF)) goto L_14db; /* jcc 0x14db */
 L_14d8:
    KG_T(0x14d8) goto L_156e; /* jmp 0x156e */
 L_14db:
    KG_T(0x14db) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x1e */
    KG_T(0x14dd) if (!ZF) goto L_14ef; /* jcc 0x14ef */
    KG_T(0x14df) t=RB(SB[3]+0x5982UL); v=0x3UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x5982], 0x3 */
    KG_T(0x14e4) if (!CF) goto L_14ef; /* jcc 0x14ef */
    KG_T(0x14e6) R[0]=(R[0]&0xffffff00UL)|((0x1dUL)&0xffUL); /* mov al, 0x1d */
    KG_T(0x14e8) WB(SB[3]+((R[3]+0x61f2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x61f2], al */
    KG_T(0x14ec) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
 L_14ef:
    KG_T(0x14ef) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x21 */
    KG_T(0x14f3) if (!ZF) goto L_1508; /* jcc 0x1508 */
    KG_T(0x14f5) t=RB(SB[3]+0x5982UL); v=0x3UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x5982], 0x3 */
    KG_T(0x14fa) if (!CF) goto L_1508; /* jcc 0x1508 */
    KG_T(0x14fc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x14ff) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x1501) WB(SB[3]+((R[3]+0x61f2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x61f2], al */
    KG_T(0x1505) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
 L_1508:
    KG_T(0x1508) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x18UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x18 */
    KG_T(0x150c) if (!ZF) goto L_154f; /* jcc 0x154f */
    KG_T(0x150e) t=RB(SB[3]+0x4a7cUL); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x4a7c], 0x40 */
    KG_T(0x1513) if ((CF||ZF)) goto L_154f; /* jcc 0x154f */
    KG_T(0x1515) t=RB(SB[3]+0x4d74UL); v=0x23UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d74], 0x23 */
    KG_T(0x151a) if (!ZF) goto L_154f; /* jcc 0x154f */
    KG_T(0x151c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x151f) R[0]=(R[0]&0xffffff00UL)|((0x1cUL)&0xffUL); /* mov al, 0x1c */
    KG_T(0x1521) WB(SB[3]+((R[3]+0x61f2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x61f2], al */
    KG_T(0x1525) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x1528) R[2]=(R[2]&0xffff0000UL)|((((R[3]+0x1UL)&0xffffUL))&0xffffUL); /* lea dx, wds:[bx+0x1] */
    KG_T(0x152b) R[0]=(R[0]&0xffffff00UL)|((0x26UL)&0xffUL); /* mov al, 0x26 */
    KG_T(0x152d) ; /* nop  */
    KG_T(0x152e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x152f) PUSH16(0x1532UL); { IP=0x19ba; return 1; } /* call 0x19ba */
  case 0x1532:
    KG_T(0x1532) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x1535) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0x1536) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0x1537) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x1539) ; /* nop  */
    KG_T(0x153a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x153b) PUSH16(0x153eUL); { IP=0x19ba; return 1; } /* call 0x19ba */
  case 0x153e:
    KG_T(0x153e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x1541) t=(R[2]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, 0x3 */
    KG_T(0x1544) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x1546) ; /* nop  */
    KG_T(0x1547) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1548) PUSH16(0x154bUL); { IP=0x19ba; return 1; } /* call 0x19ba */
  case 0x154b:
    KG_T(0x154b) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x3UL); /* mov bss:[bp+0xfffd], 0x3 */
 L_154f:
    KG_T(0x154f) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x15UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x15 */
    KG_T(0x1553) if (!ZF) goto L_1568; /* jcc 0x1568 */
    KG_T(0x1555) t=RB(SB[3]+0x59b8UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x59b8], 0x0 */
    KG_T(0x155a) if (!ZF) goto L_1568; /* jcc 0x1568 */
    KG_T(0x155c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x155f) R[0]=(R[0]&0xffffff00UL)|((0x16UL)&0xffUL); /* mov al, 0x16 */
    KG_T(0x1561) WB(SB[3]+((R[3]+0x61f2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x61f2], al */
    KG_T(0x1565) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
 L_1568:
    KG_T(0x1568) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x156b) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
 L_156e:
    KG_T(0x156e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x571cUL))&0xffffUL); /* mov ax, wds:[0x571c] */
    KG_T(0x1571) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
    KG_T(0x1574) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x1577) if (SF==OF) goto L_157c; /* jcc 0x157c */
    KG_T(0x1579) { IP=0x136e; return 1; } /* jmp 0x136e */
  case 0x157c: L_157c:
    KG_T(0x157c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x157d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x157e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1580) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1581) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x15d4:
    KG_T(0x15d4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x15d5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x15d7) t=RB(SB[3]+0x59b8UL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x59b8], 0x1 */
    KG_T(0x15dc) if (CF) goto L_1623; /* jcc 0x1623 */
    KG_T(0x15de) t=RB(SB[3]+0x59b8UL); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x59b8], 0x22 */
    KG_T(0x15e3) if ((!CF&&!ZF)) goto L_1623; /* jcc 0x1623 */
    KG_T(0x15e5) t=RB(SB[3]+0x4d74UL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x4d74], 0x1 */
    KG_T(0x15ea) if (CF) goto L_1623; /* jcc 0x1623 */
    KG_T(0x15ec) t=RB(SB[3]+0x4d74UL); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x4d74], 0x22 */
    KG_T(0x15f1) if ((!CF&&!ZF)) goto L_1623; /* jcc 0x1623 */
    KG_T(0x15f3) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x61f2] */
    KG_T(0x15f7) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x15f9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xdb8] */
    KG_T(0x15fd) u=((R[0]&0xffUL))&(0x44UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x44 */
    KG_T(0x15ff) t=(R[0]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x40 */
    KG_T(0x1601) if (!ZF) goto L_1623; /* jcc 0x1623 */
    KG_T(0x1603) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x59b8UL))&0xffUL); /* mov bl, bds:[0x59b8] */
    KG_T(0x1607) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xdb8] */
    KG_T(0x160b) u=((R[0]&0xffUL))&(0x44UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x44 */
    KG_T(0x160d) t=(R[0]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x40 */
    KG_T(0x160f) if (ZF) goto L_161f; /* jcc 0x161f */
    KG_T(0x1611) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4d74UL))&0xffUL); /* mov bl, bds:[0x4d74] */
    KG_T(0x1615) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xdb8] */
    KG_T(0x1619) u=((R[0]&0xffUL))&(0x44UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x44 */
    KG_T(0x161b) t=(R[0]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x40 */
    KG_T(0x161d) if (!ZF) goto L_1623; /* jcc 0x1623 */
 L_161f:
    KG_T(0x161f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x1621) goto L_1625; /* jmp 0x1625 */
 L_1623:
    KG_T(0x1623) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_1625:
    KG_T(0x1625) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1626) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1628:
    KG_T(0x1628) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1629) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x162b) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x162e) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x162f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1630) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1631) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1632) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x1634) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[di+0x61f2] */
    KG_T(0x1638) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x163b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d74UL))&0xffUL); /* mov al, bds:[0x4d74] */
    KG_T(0x163e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1641) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x1644) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1645) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1646) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d75UL))&0xffffUL); /* mov ax, wds:[0x4d75] */
    KG_T(0x1649) ; /* nop  */
    KG_T(0x164a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x164b) PUSH16(0x164eUL); { IP=0x17b2; return 1; } /* call 0x17b2 */
  case 0x164e:
    KG_T(0x164e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x1651) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1653) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x1655) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1657) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x1659) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x165c) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x165e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1660) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x38eUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x38e] */
    KG_T(0x1664) ; /* nop  */
    KG_T(0x1665) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1666) PUSH16(0x1669UL); { IP=0x1720; return 1; } /* call 0x1720 */
  case 0x1669:
    KG_T(0x1669) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x166c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5982UL))&0xffUL); /* mov bl, bds:[0x5982] */
    KG_T(0x1670) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1672) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1674) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1676) LSEG(0,RW(SB[3]+0x2872UL)); /* mov es, wds:[0x2872] */
    KG_T(0x167a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x1aeUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x1ae] */
    KG_T(0x167f) IMUL1(16,(R[6]&0xffffUL)); /* imul si */
    KG_T(0x1681) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1682) if (!DIVS(16,RW(SB[0]+((R[3]+0x1b0UL)&0xffffUL)))) { IP=0x1682; FAULT(IP,"divide error"); return 0; } /* idiv wes:[bx+0x1b0] */
    KG_T(0x1687) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1689) t=RB(SB[3]+0x39ceUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x39ce], 0x0 */
    KG_T(0x168e) if (!ZF) { IP=0x16d5; return 1; } /* jcc 0x16d5 */
    KG_T(0x1690) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x1693) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1695) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xdb8], 0x1 */
    KG_T(0x169a) if (ZF) goto L_16c4; /* jcc 0x16c4 */
    KG_T(0x169c) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], bh */
    KG_T(0x169f) if (ZF) goto L_16c4; /* jcc 0x16c4 */
    KG_T(0x16a1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffa] */
    KG_T(0x16a4) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xdb8], 0x1 */
    KG_T(0x16a9) if (ZF) goto L_16c4; /* jcc 0x16c4 */
    KG_T(0x16ab) t=RB(SB[3]+0x4d50UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4d50], bh */
    KG_T(0x16af) if (!ZF) goto L_16c4; /* jcc 0x16c4 */
    KG_T(0x16b1) t=RB(SB[3]+0x5982UL); v=0x6UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x5982], 0x6 */
    KG_T(0x16b6) if (CF) goto L_16c4; /* jcc 0x16c4 */
    KG_T(0x16b8) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x16ba) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x16bd) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x16bf) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x16c0) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x16c0; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x16c2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_16c4:
    KG_T(0x16c4) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x16c7) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x16c9) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bds:[bx+0xdb8], 0x40 */
    KG_T(0x16ce) if (ZF) { IP=0x16d8; return 1; } /* jcc 0x16d8 */
    KG_T(0x16d0) t=(R[6]&0xffffUL); v=0x19UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x19 */
    KG_T(0x16d3) { IP=0x16d8; return 1; } /* jmp 0x16d8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_10(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x16d5:
    KG_T(0x16d5) t=(R[6]&0xffffUL); v=0x32UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x32 */
  case 0x16d8:
    KG_T(0x16d8) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5982UL))&0xffUL); /* mov bl, bds:[0x5982] */
    KG_T(0x16dc) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x16de) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x16e0) LSEG(0,RW(SB[3]+0x2874UL)); /* mov es, wds:[0x2874] */
    KG_T(0x16e4) t=(R[6]&0xffffUL); v=RW(SB[0]+((R[3]+0x19cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, wes:[bx+0x19c] */
    KG_T(0x16e9) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x16ed) if (!ZF) goto L_16f4; /* jcc 0x16f4 */
    KG_T(0x16ef) t=(R[6]&0xffffUL); v=0x41UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x41 */
    KG_T(0x16f2) goto L_16fd; /* jmp 0x16fd */
 L_16f4:
    KG_T(0x16f4) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0x16f8) if (!ZF) goto L_16fd; /* jcc 0x16fd */
    KG_T(0x16fa) t=(R[6]&0xffffUL); v=0x14UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x14 */
 L_16fd:
    KG_T(0x16fd) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[di+0x61f2] */
    KG_T(0x1701) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1703) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1705) LSEG(0,RW(SB[3]+0x2876UL)); /* mov es, wds:[0x2876] */
    KG_T(0x1709) t=(R[6]&0xffffUL); v=RW(SB[0]+((R[3]+0x152UL)&0xffffUL)); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, wes:[bx+0x152] */
    KG_T(0x170e) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xa */
    KG_T(0x1711) if (SF==OF) goto L_1716; /* jcc 0x1716 */
    KG_T(0x1713) R[6]=(R[6]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov si, 0xa */
 L_1716:
    KG_T(0x1716) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x1718) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* sar ax, 0x1 */
    KG_T(0x171a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x171b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x171c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x171e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x171f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1720:
    KG_T(0x1720) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1721) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1723) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1726) t=RB(SB[3]+0x29a5UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x29a5], 0x0 */
    KG_T(0x172b) if (!ZF) goto L_173a; /* jcc 0x173a */
    KG_T(0x172d) t=RB(SB[3]+0x4a7cUL); v=0x42UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4a7c], 0x42 */
    KG_T(0x1732) if (!ZF) goto L_173a; /* jcc 0x173a */
    KG_T(0x1734) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x2UL); /* mov bss:[bp+0xffff], 0x2 */
    KG_T(0x1738) goto L_1746; /* jmp 0x1746 */
 L_173a:
    KG_T(0x173a) t=RB(SB[3]+0x29baUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x29ba], 0x1 */
    KG_T(0x173f) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x1741) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0x1743) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_1746:
    KG_T(0x1746) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1749) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x174b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x174c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x174e:
    KG_T(0x174e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x174f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1751) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1754) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1755) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1756) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1758:
    KG_T(0x1758) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x1759) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x61f2] */
    KG_T(0x175d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1760) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1762) if (ZF) goto L_1758; /* jcc 0x1758 */
    KG_T(0x1764) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1766) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1768) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe2a], 0x1 */
    KG_T(0x176d) if (!ZF) goto L_178a; /* jcc 0x178a */
    KG_T(0x176f) t=(R[0]&0xffUL); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x70 */
    KG_T(0x1771) if (!ZF) goto L_1778; /* jcc 0x1778 */
    KG_T(0x1773) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x1776) goto L_1758; /* jmp 0x1758 */
 L_1778:
    KG_T(0x1778) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x177a) if ((ZF||(SF!=OF))) goto L_179c; /* jcc 0x179c */
    KG_T(0x177c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x41 */
    KG_T(0x1780) if (ZF) goto L_179c; /* jcc 0x179c */
    KG_T(0x1782) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x42UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x42 */
    KG_T(0x1786) if (!ZF) goto L_1758; /* jcc 0x1758 */
    KG_T(0x1788) goto L_179c; /* jmp 0x179c */
 L_178a:
    KG_T(0x178a) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x178d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1790) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1793) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1796) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x179a) goto L_17a9; /* jmp 0x17a9 */
 L_179c:
    KG_T(0x179c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x179f) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x17a3) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_17a9:
    KG_T(0x17a9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x17aa) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x17ab) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x17ad) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x17ae) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x17b2: L_17b2:
    KG_T(0x17b2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x17b3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x17b5) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x17b8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x17b9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x17ba) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_17bc:
    KG_T(0x17bc) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x17bd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x61f2] */
    KG_T(0x17c1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x17c4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x17c6) if (ZF) goto L_17bc; /* jcc 0x17bc */
    KG_T(0x17c8) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x17ca) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x17cc) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe2a], 0x1 */
    KG_T(0x17d1) if (!ZF) goto L_17f2; /* jcc 0x17f2 */
    KG_T(0x17d3) t=(R[0]&0xffUL); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x70 */
    KG_T(0x17d5) if (!ZF) goto L_17dc; /* jcc 0x17dc */
    KG_T(0x17d7) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x17da) goto L_17bc; /* jmp 0x17bc */
 L_17dc:
    KG_T(0x17dc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5710UL))&0xffffUL); /* mov ax, wds:[0x5710] */
    KG_T(0x17df) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x17e0) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0x17e2) if ((ZF||(SF!=OF))) goto L_1804; /* jcc 0x1804 */
    KG_T(0x17e4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x41 */
    KG_T(0x17e8) if (ZF) goto L_1804; /* jcc 0x1804 */
    KG_T(0x17ea) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x42UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x42 */
    KG_T(0x17ee) if (!ZF) goto L_17bc; /* jcc 0x17bc */
    KG_T(0x17f0) goto L_1804; /* jmp 0x1804 */
 L_17f2:
    KG_T(0x17f2) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x17f5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x17f8) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x17fb) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x17fe) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1802) goto L_1811; /* jmp 0x1811 */
 L_1804:
    KG_T(0x1804) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x1807) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x180b) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_1811:
    KG_T(0x1811) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1812) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1813) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1815) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1816) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x181a:
    KG_T(0x181a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x181b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x181d) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x1820) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1821) WW(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffd], ax */
 L_1824:
    KG_T(0x1824) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x1827) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1828) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1829) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffd] */
    KG_T(0x182c) ; /* nop  */
    KG_T(0x182d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x182e) PUSH16(0x1831UL); goto L_17b2; /* call 0x17b2 */
  case 0x1831:
    KG_T(0x1831) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x1834) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1836) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xdb8], 0x80 */
    KG_T(0x183b) if (!ZF) goto L_1841; /* jcc 0x1841 */
    KG_T(0x183d) t=(R[3]&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bl, bh */
    KG_T(0x183f) if (!ZF) goto L_1824; /* jcc 0x1824 */
 L_1841:
    KG_T(0x1841) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x1844) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x1847) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x184a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffd] */
    KG_T(0x184d) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx+0x1], ax */
    KG_T(0x1851) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1853) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1854) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1858:
    KG_T(0x1858) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1859) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x185b) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x185e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x185f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1860) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1862:
    KG_T(0x1862) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1863) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x61f2] */
    KG_T(0x1867) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x186a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x186c) if (ZF) goto L_1862; /* jcc 0x1862 */
    KG_T(0x186e) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1870) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1872) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x2 */
    KG_T(0x1877) if (!ZF) goto L_188c; /* jcc 0x188c */
    KG_T(0x1879) t=(R[0]&0xffUL); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x70 */
    KG_T(0x187b) if (!ZF) goto L_1882; /* jcc 0x1882 */
    KG_T(0x187d) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x1880) goto L_1862; /* jmp 0x1862 */
 L_1882:
    KG_T(0x1882) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5710UL))&0xffffUL); /* mov ax, wds:[0x5710] */
    KG_T(0x1885) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1886) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0x1888) if ((!ZF&&(SF==OF))) goto L_1862; /* jcc 0x1862 */
    KG_T(0x188a) goto L_18a0; /* jmp 0x18a0 */
 L_188c:
    KG_T(0x188c) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x188f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1892) t=(R[0]&0xffUL); v=0x24UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x24 */
    KG_T(0x1894) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1897) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x189a) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x189e) goto L_18b0; /* jmp 0x18b0 */
 L_18a0:
    KG_T(0x18a0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x18a3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x18a6) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x18aa) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_18b0:
    KG_T(0x18b0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x18b1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x18b2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x18b4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x18b5) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x18b8:
    KG_T(0x18b8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x18b9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x18bb) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x18be) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x18bf) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x18c0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
  case 0x18c2: L_18c2:
    KG_T(0x18c2) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x18c3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x61f2] */
    KG_T(0x18c7) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x18ca) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x18cc) if (ZF) goto L_18c2; /* jcc 0x18c2 */
    KG_T(0x18ce) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x18d0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x18d2) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe2a], 0x8 */
    KG_T(0x18d7) if (!ZF) { IP=0x18ea; return 1; } /* jcc 0x18ea */
    KG_T(0x18d9) t=(R[0]&0xffUL); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x70 */
    KG_T(0x18db) if (!ZF) { IP=0x18e2; return 1; } /* jcc 0x18e2 */
    KG_T(0x18dd) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x18e0) goto L_18c2; /* jmp 0x18c2 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_11(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x18e2:
    KG_T(0x18e2) t=RW(SB[3]+0x5710UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5710], si */
    KG_T(0x18e6) if ((!ZF&&(SF==OF))) { IP=0x18c2; return 1; } /* jcc 0x18c2 */
    KG_T(0x18e8) goto L_18fc; /* jmp 0x18fc */
  case 0x18ea:
    KG_T(0x18ea) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x18ed) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x18f0) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x18f3) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x18f6) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x18fa) goto L_190c; /* jmp 0x190c */
 L_18fc:
    KG_T(0x18fc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x18ff) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1902) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1906) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_190c:
    KG_T(0x190c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x190d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x190e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1910) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1911) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1914:
    KG_T(0x1914) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1915) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1917) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x191a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x191b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x191c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_191e:
    KG_T(0x191e) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x191f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x61f2] */
    KG_T(0x1923) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1926) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1928) if (ZF) goto L_191e; /* jcc 0x191e */
    KG_T(0x192a) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x192c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x192e) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe2a], 0x8 */
    KG_T(0x1933) if (!ZF) goto L_1944; /* jcc 0x1944 */
    KG_T(0x1935) t=(R[0]&0xffUL); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x70 */
    KG_T(0x1937) if (!ZF) goto L_193e; /* jcc 0x193e */
    KG_T(0x1939) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x193c) goto L_191e; /* jmp 0x191e */
 L_193e:
    KG_T(0x193e) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x1940) if (SF==OF) goto L_191e; /* jcc 0x191e */
    KG_T(0x1942) goto L_1956; /* jmp 0x1956 */
 L_1944:
    KG_T(0x1944) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1947) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x194a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x194d) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1950) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1954) goto L_1966; /* jmp 0x1966 */
 L_1956:
    KG_T(0x1956) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x1959) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x195c) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1960) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_1966:
    KG_T(0x1966) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1967) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1968) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x196a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x196b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x196e:
    KG_T(0x196e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x196f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1971) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1974) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1975) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1977) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1979) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x61f2] */
    KG_T(0x197d) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; CF=0; /* test bds:[bx+0xe2a], 0x1 */
    KG_T(0x1982) if (!ZF) goto L_1988; /* jcc 0x1988 */
 L_1984:
    KG_T(0x1984) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x1986) goto L_19b4; /* jmp 0x19b4 */
 L_1988:
    KG_T(0x1988) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x1989) if (ZF) goto L_19b2; /* jcc 0x19b2 */
    KG_T(0x198b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x61f2] */
    KG_T(0x198f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1992) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1994) if (ZF) goto L_1988; /* jcc 0x1988 */
    KG_T(0x1996) t=(R[0]&0xffUL); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x70 */
    KG_T(0x1998) if (!ZF) goto L_199f; /* jcc 0x199f */
    KG_T(0x199a) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x199d) goto L_1988; /* jmp 0x1988 */
 L_199f:
    KG_T(0x199f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x19a2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x19a4) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x1 */
    KG_T(0x19a9) if (!ZF) goto L_1984; /* jcc 0x1984 */
    KG_T(0x19ab) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe2a], 0x8 */
    KG_T(0x19b0) if (ZF) goto L_1988; /* jcc 0x1988 */
 L_19b2:
    KG_T(0x19b2) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_19b4:
    KG_T(0x19b4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x19b5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x19b7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x19b8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x19ba:
    KG_T(0x19ba) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x19bb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x19bd) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x19c0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x19c1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x19c2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5710UL))&0xffffUL); /* mov si, wds:[0x5710] */
    KG_T(0x19c6) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, dx */
    KG_T(0x19c8) if ((ZF||(SF!=OF))) goto L_19d7; /* jcc 0x19d7 */
 L_19ca:
    KG_T(0x19ca) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f1UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x61f1] */
    KG_T(0x19ce) WB(SB[3]+((R[6]+0x61f2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[si+0x61f2], al */
    KG_T(0x19d2) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x19d3) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, dx */
    KG_T(0x19d5) if ((!ZF&&(SF==OF))) goto L_19ca; /* jcc 0x19ca */
 L_19d7:
    KG_T(0x19d7) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x19d9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x19dc) WB(SB[3]+((R[3]+0x61f2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x61f2], al */
    KG_T(0x19e0) u=(RW(SB[3]+0x5710UL)+1)&0xffffUL; WW(SB[3]+0x5710UL,u); /* inc wds:[0x5710] */
    KG_T(0x19e4) t=(R[3]&0xffffUL); v=RW(SB[3]+0x571cUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; CF=t<v; /* cmp bx, wds:[0x571c] */
    KG_T(0x19e8) if ((!ZF&&(SF==OF))) goto L_19ee; /* jcc 0x19ee */
    KG_T(0x19ea) u=(RW(SB[3]+0x571cUL)+1)&0xffffUL; WW(SB[3]+0x571cUL,u); /* inc wds:[0x571c] */
 L_19ee:
    KG_T(0x19ee) u=(RW(SB[3]+0x4d00UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4d00UL,u); /* inc wds:[0x4d00] */
    KG_T(0x19f2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x19f3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x19f5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x19f6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1a00:
    KG_T(0x1a00) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1a01) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1a03) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x1a06) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1a07) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1a08) ; /* nop  */
    KG_T(0x1a09) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1a0a) PUSH16(0x1a0dUL); { IP=0x0e48; return 1; } /* call 0xe48 */
  case 0x1a0d:
    KG_T(0x1a0d) ; /* nop  */
    KG_T(0x1a0e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1a0f) PUSH16(0x1a12UL); { IP=0x306c; return 1; } /* call 0x306c */
  case 0x1a12:
    KG_T(0x1a12) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x80UL); /* mov bss:[bp+0xfffd], 0x80 */
    KG_T(0x1a16) WW(SB[3]+0x574aUL,0x0UL); /* mov wds:[0x574a], 0x0 */
    KG_T(0x1a1c) ; /* nop  */
    KG_T(0x1a1d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1a1e) PUSH16(0x1a21UL); { IP=0x0116; return 1; } /* call 0x116 */
  case 0x1a21:
    KG_T(0x1a21) R[0]=(R[0]&0xffff0000UL)|((0x4d42UL)&0xffffUL); /* mov ax, 0x4d42 */
    KG_T(0x1a24) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1a25) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1a26) ; /* nop  */
    KG_T(0x1a27) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1a28) PUSH16(0x1a2bUL); { IP=0x2b3e; return 1; } /* call 0x2b3e */
  case 0x1a2b:
    KG_T(0x1a2b) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x1a2e) if (ZF) goto L_1a3b; /* jcc 0x1a3b */
    KG_T(0x1a30) R[0]=(R[0]&0xffff0000UL)|((0x16UL)&0xffffUL); /* mov ax, 0x16 */
  case 0x1a33:
    KG_T(0x1a33) ; /* nop  */
    KG_T(0x1a34) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1a35) PUSH16(0x1a38UL); { IP=0x31e2; return 1; } /* call 0x31e2 */
  case 0x1a38:
    KG_T(0x1a38) { IP=0x1d12; return 1; } /* jmp 0x1d12 */
 L_1a3b:
    KG_T(0x1a3b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffdUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffd] */
    KG_T(0x1a3e) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x1a41) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfff4], ss */
    KG_T(0x1a44) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x1a46) WW(SB[3]+0x39d4UL,(R[0]&0xffffUL)); /* mov wds:[0x39d4], ax */
    KG_T(0x1a49) WW(SB[3]+0x39d2UL,(R[0]&0xffffUL)); /* mov wds:[0x39d2], ax */
    KG_T(0x1a4c) WW(SB[3]+0x29beUL,(R[0]&0xffffUL)); /* mov wds:[0x29be], ax */
    KG_T(0x1a4f) WW(SB[3]+0x39d6UL,(R[0]&0xffffUL)); /* mov wds:[0x39d6], ax */
    KG_T(0x1a52) WW(SB[3]+0x39f6UL,(R[0]&0xffffUL)); /* mov wds:[0x39f6], ax */
    KG_T(0x1a55) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
  case 0x1a58:
    KG_T(0x1a58) t=RW(SB[3]+0x39d6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x39d6], 0x0 */
    KG_T(0x1a5d) if ((ZF||(SF!=OF))) goto L_1a62; /* jcc 0x1a62 */
    KG_T(0x1a5f) { IP=0x1b0a; return 1; } /* jmp 0x1b0a */
 L_1a62:
    KG_T(0x1a62) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
  case 0x1a65:
    KG_T(0x1a65) ; /* nop  */
    KG_T(0x1a66) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1a67) PUSH16(0x1a6aUL); { IP=0x2c4c; return 1; } /* call 0x2c4c */
  case 0x1a6a:
    KG_T(0x1a6a) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x1a6c) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x1a6f) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x1a71) if (!ZF) goto L_1a76; /* jcc 0x1a76 */
    KG_T(0x1a73) { IP=0x1d12; return 1; } /* jmp 0x1d12 */
 L_1a76:
    KG_T(0x1a76) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x1a79) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x1a7b) if (!ZF) goto L_1a80; /* jcc 0x1a80 */
    KG_T(0x1a7d) { IP=0x1cd9; return 1; } /* jmp 0x1cd9 */
 L_1a80:
    KG_T(0x1a80) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x1a83) u=(RB(SB[0]+((R[7]+0x7UL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[di+0x7], 0xf0 */
    KG_T(0x1a88) if (ZF) goto L_1aa5; /* jcc 0x1aa5 */
    KG_T(0x1a8a) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x1a8b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1a8c) ; /* nop  */
    KG_T(0x1a8d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1a8e) PUSH16(0x1a91UL); { IP=0x214a; return 1; } /* call 0x214a */
  case 0x1a91:
    KG_T(0x1a91) u=(RW(SB[3]+0x4d7eUL)+1)&0xffffUL; WW(SB[3]+0x4d7eUL,u); /* inc wds:[0x4d7e] */
    KG_T(0x1a95) t=RW(SB[3]+0x4d7eUL); v=0xa0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4d7e], 0xa0 */
    KG_T(0x1a9b) if (SF!=OF) { IP=0x1afd; return 1; } /* jcc 0x1afd */
    KG_T(0x1a9d) t=RW(SB[3]+0x4d7eUL); v=0xa0UL; u=(t-v)&0xffffUL; WW(SB[3]+0x4d7eUL,u); /* sub wds:[0x4d7e], 0xa0 */
    KG_T(0x1aa3) { IP=0x1afd; return 1; } /* jmp 0x1afd */
 L_1aa5:
    KG_T(0x1aa5) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x4d0eUL))&0xffffUL); /* mov di, wds:[0x4d0e] */
    KG_T(0x1aa9) R[0]=(R[0]&0xffff0000UL)|((0x4d0eUL)&0xffffUL); /* mov ax, 0x4d0e */
    KG_T(0x1aac) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1aad) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1aae) ; /* nop  */
    KG_T(0x1aaf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1ab0) PUSH16(0x1ab3UL); { IP=0x2b7a; return 1; } /* call 0x2b7a */
  case 0x1ab3:
    KG_T(0x1ab3) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x1ab6) if (ZF) goto L_1abb; /* jcc 0x1abb */
    KG_T(0x1ab8) { IP=0x1cdf; return 1; } /* jmp 0x1cdf */
 L_1abb:
    KG_T(0x1abb) t=RB(SB[3]+0x4d42UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4d42], 0x1 */
    KG_T(0x1ac0) if (!ZF) { IP=0x1ae3; return 1; } /* jcc 0x1ae3 */
    KG_T(0x1ac2) t=RW(SB[3]+0x39d4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x39d4], 0x0 */
    KG_T(0x1ac7) if ((!ZF&&(SF==OF))) { IP=0x1ae3; return 1; } /* jcc 0x1ae3 */
    KG_T(0x1ac9) if (SF!=OF) goto L_1ad2; /* jcc 0x1ad2 */
    KG_T(0x1acb) t=RW(SB[3]+0x39d2UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x39d2], 0x0 */
    KG_T(0x1ad0) if (!ZF) { IP=0x1ae3; return 1; } /* jcc 0x1ae3 */
 L_1ad2:
    KG_T(0x1ad2) t=RW(SB[3]+0x39d6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x39d6], 0x0 */
    KG_T(0x1ad7) if ((!ZF&&(SF==OF))) { IP=0x1ae3; return 1; } /* jcc 0x1ae3 */
    KG_T(0x1ad9) t=RW(SB[3]+0x29beUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x29be], 0x0 */
    KG_T(0x1ade) if ((!ZF&&(SF==OF))) { IP=0x1ae3; return 1; } /* jcc 0x1ae3 */
    KG_T(0x1ae0) { IP=0x1ce5; return 1; } /* jmp 0x1ce5 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

