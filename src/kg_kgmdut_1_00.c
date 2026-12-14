/* Generated from the original Keynote Gold Multimedia machine code of KGMDUT.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMDUT code segment 1, chunks 0-11 */

int kg_c02c8_0(void)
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
    KG_T(0x007b) PUSH16(0x007eUL); { IP=0xc280; return 1; } /* call 0xc280 */
  case 0x007e:
    KG_T(0x007e) ; /* nop  */
    KG_T(0x007f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0080) PUSH16(0x0083UL); { IP=0x0d74; return 1; } /* call 0xd74 */
  case 0x0083: L_0083:
    KG_T(0x0083) ; /* nop  */
    KG_T(0x0084) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0085) PUSH16(0x0088UL); { IP=0x63b4; return 1; } /* call 0x63b4 */
  case 0x0088:
    KG_T(0x0088) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x008a) if (ZF) goto L_00b7; /* jcc 0xb7 */
    KG_T(0x008c) t=RB(SB[3]+0x57e0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57e0], 0x0 */
    KG_T(0x0091) if (!ZF) goto L_00b7; /* jcc 0xb7 */
    KG_T(0x0093) ; /* nop  */
    KG_T(0x0094) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0095) PUSH16(0x0098UL); { IP=0x379c; return 1; } /* call 0x379c */
  case 0x0098:
    KG_T(0x0098) u=(RB(SB[3]+0x4e12UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4e12], 0x1 */
    KG_T(0x009d) if (!ZF) goto L_00ab; /* jcc 0xab */
    KG_T(0x009f) t=RB(SB[3]+0x57e0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57e0], 0x0 */
    KG_T(0x00a4) if (!ZF) goto L_00b7; /* jcc 0xb7 */
    KG_T(0x00a6) ; /* nop  */
    KG_T(0x00a7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x00a8) PUSH16(0x00abUL); { IP=0x1972; return 1; } /* call 0x1972 */
  case 0x00ab: L_00ab:
    KG_T(0x00ab) ; /* nop  */
    KG_T(0x00ac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x00ad) PUSH16(0x00b0UL); { IP=0xc34e; return 1; } /* call 0xc34e */
  case 0x00b0:
    KG_T(0x00b0) t=RB(SB[3]+0x57e0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57e0], 0x0 */
    KG_T(0x00b5) if (ZF) goto L_0083; /* jcc 0x83 */
 L_00b7:
    KG_T(0x00b7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x00b9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x00ba) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0116:
    KG_T(0x0116) ; /* nop  */
    KG_T(0x0117) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0118) PUSH16(0x011bUL); { IP=0x0dd4; return 1; } /* call 0xdd4 */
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
    KG_T(0x0135) WB(SB[3]+0x5a58UL,(R[0]&0xffUL)); /* mov bds:[0x5a58], al */
    KG_T(0x0138) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0xffUL); /* mov bss:[bp+0xfffd], 0xff */
    KG_T(0x013c) t=RB(SB[3]+0x62b8UL); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62b8], 0x49 */
    KG_T(0x0141) if (ZF) goto L_0148; /* jcc 0x148 */
    KG_T(0x0143) R[2]=(R[2]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov dx, 0x3 */
    KG_T(0x0146) goto L_014e; /* jmp 0x14e */
 L_0148:
    KG_T(0x0148) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x62bcUL))&0xffUL); /* mov dl, bds:[0x62bc] */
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
    KG_T(0x0194) PUSH16(0x0197UL); { IP=0x0990; return 1; } /* call 0x990 */
  case 0x0197:
    KG_T(0x0197) R[0]=(R[0]&0xffff0000UL)|((0x4b46UL)&0xffffUL); /* mov ax, 0x4b46 */
    KG_T(0x019a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x019b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x019c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57d0UL))&0xffffUL); /* mov ax, wds:[0x57d0] */
    KG_T(0x019f) ; /* nop  */
    KG_T(0x01a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x01a1) PUSH16(0x01a4UL); { IP=0x1886; return 1; } /* call 0x1886 */
  case 0x01a4:
    KG_T(0x01a4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b47UL))&0xffffUL); /* mov ax, wds:[0x4b47] */
    KG_T(0x01a7) WW(SB[3]+0x57dcUL,(R[0]&0xffffUL)); /* mov wds:[0x57dc], ax */
    KG_T(0x01aa) R[0]=(R[0]&0xffff0000UL)|((0x4b3cUL)&0xffffUL); /* mov ax, 0x4b3c */
    KG_T(0x01ad) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01ae) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x01af) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x01b2) ; /* nop  */
    KG_T(0x01b3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x01b4) PUSH16(0x01b7UL); { IP=0x182a; return 1; } /* call 0x182a */
  case 0x01b7:
    KG_T(0x01b7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x01b9) WB(SB[3]+0x2a7aUL,(R[0]&0xffUL)); /* mov bds:[0x2a7a], al */
    KG_T(0x01bc) WB(SB[3]+0x4b46UL,(R[0]&0xffUL)); /* mov bds:[0x4b46], al */
    KG_T(0x01bf) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x01c1) WW(SB[3]+0x2a66UL,(R[0]&0xffffUL)); /* mov wds:[0x2a66], ax */
    KG_T(0x01c4) WW(SB[3]+0x2a7bUL,(R[0]&0xffffUL)); /* mov wds:[0x2a7b], ax */
    KG_T(0x01c7) WW(SB[3]+0x4b47UL,(R[0]&0xffffUL)); /* mov wds:[0x4b47], ax */
    KG_T(0x01ca) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x01cd) t=RW(SB[3]+0x57dcUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x57dc], ax */
    KG_T(0x01d1) if ((!ZF&&(SF==OF))) goto L_01d6; /* jcc 0x1d6 */
    KG_T(0x01d3) { IP=0x02ba; return 1; } /* jmp 0x2ba */
 L_01d6:
    KG_T(0x01d6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b3dUL))&0xffffUL); /* mov ax, wds:[0x4b3d] */
    KG_T(0x01d9) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x01dc) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x01dd) if (!ZF) goto L_01f6; /* jcc 0x1f6 */
    KG_T(0x01df) R[7]=(R[7]&0xffff0000UL)|((0x4b46UL)&0xffffUL); /* mov di, 0x4b46 */
    KG_T(0x01e2) R[6]=(R[6]&0xffff0000UL)|((0x4b3cUL)&0xffffUL); /* mov si, 0x4b3c */
    KG_T(0x01e5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01e6) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x01e7) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x01e8) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x01e9) R[0]=(R[0]&0xffff0000UL)|((0x4b3cUL)&0xffffUL); /* mov ax, 0x4b3c */
    KG_T(0x01ec) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01ed) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x01ee) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x01f1) ; /* nop  */
    KG_T(0x01f2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x01f3) PUSH16(0x01f6UL); { IP=0x182a; return 1; } /* call 0x182a */
  case 0x01f6: L_01f6:
    KG_T(0x01f6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a66UL))&0xffffUL); /* mov ax, wds:[0x2a66] */
    KG_T(0x01f9) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x01fc) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x01fd) if (!ZF) goto L_0216; /* jcc 0x216 */
    KG_T(0x01ff) R[7]=(R[7]&0xffff0000UL)|((0x2a7aUL)&0xffffUL); /* mov di, 0x2a7a */
    KG_T(0x0202) R[6]=(R[6]&0xffff0000UL)|((0x2a65UL)&0xffffUL); /* mov si, 0x2a65 */
    KG_T(0x0205) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0206) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0207) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0208) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0209) R[0]=(R[0]&0xffff0000UL)|((0x2a65UL)&0xffffUL); /* mov ax, 0x2a65 */
    KG_T(0x020c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x020d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x020e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x0211) ; /* nop  */
    KG_T(0x0212) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0213) PUSH16(0x0216UL); { IP=0x178c; return 1; } /* call 0x178c */
  case 0x0216: L_0216:
    KG_T(0x0216) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x0219) t=RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)); v=0x85UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x62b2], 0x85 */
    KG_T(0x021e) if (!ZF) goto L_0227; /* jcc 0x227 */
    KG_T(0x0220) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x6UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x6 */
    KG_T(0x0224) goto L_02ac; /* jmp 0x2ac */
 L_0227:
    KG_T(0x0227) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62b2] */
    KG_T(0x022b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x022d) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x4 */
    KG_T(0x0232) if (ZF) goto L_02ac; /* jcc 0x2ac */
    KG_T(0x0234) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x0237) t=RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)); v=0x51UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x62b2], 0x51 */
    KG_T(0x023c) if (ZF) goto L_02ac; /* jcc 0x2ac */
    KG_T(0x023e) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
    KG_T(0x0241) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x0244) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0245) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0247) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x0249) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x024b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62b2] */
    KG_T(0x024f) t=(R[0]&0xffUL); v=0x46UL; u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x46 */
    KG_T(0x0251) WB(SB[2]+((R[5]+R[6]+0xfefaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfefa], al */
    KG_T(0x0255) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a7bUL))&0xffffUL); /* mov ax, wds:[0x2a7b] */
    KG_T(0x0258) t=RW(SB[3]+0x4b47UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4b47], ax */
    KG_T(0x025c) if (SF!=OF) goto L_0261; /* jcc 0x261 */
    KG_T(0x025e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b47UL))&0xffffUL); /* mov ax, wds:[0x4b47] */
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
    KG_T(0x027b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a7bUL))&0xffffUL); /* mov ax, wds:[0x2a7b] */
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
    KG_T(0x02ac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57dcUL))&0xffffUL); /* mov ax, wds:[0x57dc] */
    KG_T(0x02af) u=(RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* inc wss:[bp+0xfffa] */
    KG_T(0x02b2) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffa], ax */
    KG_T(0x02b5) if (SF==OF) { IP=0x02ba; return 1; } /* jcc 0x2ba */
    KG_T(0x02b7) goto L_01d6; /* jmp 0x1d6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_1(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x02ba:
    KG_T(0x02ba) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x57dcUL))&0xffffUL); /* mov bx, wds:[0x57dc] */
    KG_T(0x02be) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b5UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62b5] */
    KG_T(0x02c2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x02c4) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x4 */
    KG_T(0x02c9) if (ZF) goto L_02e8; /* jcc 0x2e8 */
    KG_T(0x02cb) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
    KG_T(0x02ce) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x02d1) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x02d2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x02d4) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x02d6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x57dcUL))&0xffffUL); /* mov bx, wds:[0x57dc] */
    KG_T(0x02da) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x02dc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b5UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62b5] */
    KG_T(0x02e0) t=(R[0]&0xffUL); v=0x46UL; u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x46 */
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
    KG_T(0x0304) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57dcUL))&0xffffUL); /* mov ax, wds:[0x57dc] */
    KG_T(0x0307) WW(SB[2]+((R[5]+R[6]+0xfef8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+si+0xfef8], ax */
    KG_T(0x030b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfef8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfef8] */
    KG_T(0x030f) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfefcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xfefc] */
    KG_T(0x0313) if (SF==OF) goto L_0332; /* jcc 0x332 */
 L_0315:
    KG_T(0x0315) t=RB(SB[3]+((R[6]+0x62b2UL)&0xffffUL)); v=0x85UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x62b2], 0x85 */
    KG_T(0x031a) if (!ZF) goto L_032b; /* jcc 0x32b */
    KG_T(0x031c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x031e) t=(R[0]&0xffffUL); v=0x62b3UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x62b3 */
    KG_T(0x0321) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0322) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0323) ; /* nop  */
    KG_T(0x0324) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0325) PUSH16(0x0328UL); { IP=0x0758; return 1; } /* call 0x758 */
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
    KG_T(0x0343) t=(R[0]&0xffffUL); v=RW(SB[3]+0x2a66UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x2a66] */
    KG_T(0x0347) if (!ZF) goto L_0355; /* jcc 0x355 */
    KG_T(0x0349) R[0]=(R[0]&0xffff0000UL)|((0x2a65UL)&0xffffUL); /* mov ax, 0x2a65 */
    KG_T(0x034c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x034d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x034e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x0350) ; /* nop  */
    KG_T(0x0351) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0352) PUSH16(0x0355UL); { IP=0x178c; return 1; } /* call 0x178c */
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
    KG_T(0x0383) PUSH16(0x0386UL); { IP=0x0634; return 1; } /* call 0x634 */
  case 0x0386:
    KG_T(0x0386) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x0388) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x0389) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x62b2] */
    KG_T(0x038d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x038f) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x8 */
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
    KG_T(0x03ad) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62b2] */
    KG_T(0x03b1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x03b3) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x8 */
    KG_T(0x03b8) if (ZF) goto L_03ed; /* jcc 0x3ed */
    KG_T(0x03ba) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x03bb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x03bd) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x03bf) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x03c1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfef8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xfef8] */
    KG_T(0x03c5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62b2] */
    KG_T(0x03c9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x03cb) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1180], 0x80 */
    KG_T(0x03d0) if (ZF) goto L_03e7; /* jcc 0x3e7 */
    KG_T(0x03d2) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x03d3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x03d5) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x03d7) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x03d9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfefcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xfefc] */
    KG_T(0x03dd) ; /* nop  */
    KG_T(0x03de) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x03df) PUSH16(0x03e2UL); { IP=0x0678; return 1; } /* call 0x678 */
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
    KG_T(0x03fb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62b2] */
    KG_T(0x03ff) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0401) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1180], 0x80 */
    KG_T(0x0406) if (!ZF) goto L_040b; /* jcc 0x40b */
    KG_T(0x0408) { IP=0x05a3; return 1; } /* jmp 0x5a3 */
 L_040b:
    KG_T(0x040b) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x040d) if (!ZF) goto L_0475; /* jcc 0x475 */
    KG_T(0x040f) R[0]=(R[0]&0xffff0000UL)|((0x2a65UL)&0xffffUL); /* mov ax, 0x2a65 */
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
    KG_T(0x0428) PUSH16(0x042bUL); { IP=0x178c; return 1; } /* call 0x178c */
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
    KG_T(0x0446) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62b2] */
    KG_T(0x044a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x044c) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x8 */
    KG_T(0x0451) if (ZF) goto L_048a; /* jcc 0x48a */
    KG_T(0x0453) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x0455) if (!ZF) goto L_048a; /* jcc 0x48a */
    KG_T(0x0457) t=RB(SB[3]+0x2a65UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x2a65], bh */
    KG_T(0x045b) if (ZF) goto L_0470; /* jcc 0x470 */
    KG_T(0x045d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x0460) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0461) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0463) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x0465) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x0467) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a66UL))&0xffffUL); /* mov ax, wds:[0x2a66] */
    KG_T(0x046a) t=RW(SB[2]+((R[5]+R[6]+0xff00UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+si+0xff00], ax */
    KG_T(0x046e) if (SF==OF) goto L_048a; /* jcc 0x48a */
 L_0470:
    KG_T(0x0470) R[6]=(R[6]&0xffff0000UL)|((0x2dUL)&0xffffUL); /* mov si, 0x2d */
    KG_T(0x0473) goto L_0492; /* jmp 0x492 */
 L_0475:
    KG_T(0x0475) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x0478) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0479) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x047b) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x047d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x047f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfeffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfeff] */
    KG_T(0x0483) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0485) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x2 */
    KG_T(0x0488) if (!ZF) goto L_048f; /* jcc 0x48f */
 L_048a:
    KG_T(0x048a) R[6]=(R[6]&0xffff0000UL)|((0x50UL)&0xffffUL); /* mov si, 0x50 */
    KG_T(0x048d) goto L_0492; /* jmp 0x492 */
 L_048f:
    KG_T(0x048f) R[6]=(R[6]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov si, 0x5 */
 L_0492:
    KG_T(0x0492) t=RB(SB[3]+0x5a58UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a58], 0x0 */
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
    KG_T(0x0508) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62b2] */
    KG_T(0x050c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x050e) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1180], 0x80 */
    KG_T(0x0513) if (ZF) { IP=0x0520; return 1; } /* jcc 0x520 */
 L_0515:
    KG_T(0x0515) ; /* nop  */
    KG_T(0x0516) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0517) PUSH16(0x051aUL); { IP=0x0a20; return 1; } /* call 0xa20 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_2(void)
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
    KG_T(0x0531) PUSH16(0x0534UL); { IP=0x06b6; return 1; } /* call 0x6b6 */
  case 0x0534:
    KG_T(0x0534) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x0536) R[0]=(R[0]&0xffff0000UL)|((0x28a0UL)&0xffffUL); /* mov ax, 0x28a0 */
    KG_T(0x0539) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x053a) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x053a; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x053c) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x053e) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x0540) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x0543) ; /* nop  */
    KG_T(0x0544) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0545) PUSH16(0x0548UL); { IP=0x3072; return 1; } /* call 0x3072 */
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
    KG_T(0x0572) t=RB(SB[3]+((R[6]+0x62b2UL)&0xffffUL)); v=0x85UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x62b2], 0x85 */
    KG_T(0x0577) if (!ZF) goto L_0588; /* jcc 0x588 */
    KG_T(0x0579) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x057b) t=(R[0]&0xffffUL); v=0x62b3UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x62b3 */
    KG_T(0x057e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x057f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0580) ; /* nop  */
    KG_T(0x0581) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0582) PUSH16(0x0585UL); { IP=0x0758; return 1; } /* call 0x758 */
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
    KG_T(0x05a8) PUSH16(0x05abUL); { IP=0x30e0; return 1; } /* call 0x30e0 */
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
    KG_T(0x05bd) PUSH16(0x05c0UL); { IP=0x06b6; return 1; } /* call 0x6b6 */
  case 0x05c0:
    KG_T(0x05c0) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x05c2) R[0]=(R[0]&0xffff0000UL)|((0x28a0UL)&0xffffUL); /* mov ax, 0x28a0 */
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
    KG_T(0x05de) PUSH16(0x05e1UL); { IP=0x3072; return 1; } /* call 0x3072 */
  case 0x05e1: L_05e1:
    KG_T(0x05e1) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x05e3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x05e4) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x05e6) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x05e9) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x05eb) ; /* nop  */
    KG_T(0x05ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x05ed) PUSH16(0x05f0UL); { IP=0x3072; return 1; } /* call 0x3072 */
  case 0x05f0: L_05f0:
    KG_T(0x05f0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x05f1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x05f2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x05f4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x05f5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x05f8: L_05f8:
    KG_T(0x05f8) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x05fa) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x05fc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1180] */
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
    KG_T(0x0611) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62b2] */
    KG_T(0x0615) ; /* nop  */
    KG_T(0x0616) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0617) PUSH16(0x061aUL); goto L_05f8; /* call 0x5f8 */
  case 0x061a:
    KG_T(0x061a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x061c) if (ZF) goto L_062c; /* jcc 0x62c */
 L_061e:
    KG_T(0x061e) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x061f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62b2] */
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
  case 0x0634:
    KG_T(0x0634) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0635) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0637) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x063a) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x063b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x063c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x063d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x063e) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x0640) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); CF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x0642) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x0645) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0646) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0647) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x0649) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x064a) ; /* nop  */
    KG_T(0x064b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x064c) PUSH16(0x064fUL); { IP=0x1724; return 1; } /* call 0x1724 */
  case 0x064f:
    KG_T(0x064f) t=RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffd], si */
    KG_T(0x0652) if (ZF) goto L_0670; /* jcc 0x670 */
    KG_T(0x0654) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_0657:
    KG_T(0x0657) t=RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffd], di */
    KG_T(0x065a) if ((!ZF&&(SF==OF))) goto L_0670; /* jcc 0x670 */
    KG_T(0x065c) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x065d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x0660) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0661) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0662) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffd] */
    KG_T(0x0665) ; /* nop  */
    KG_T(0x0666) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0667) PUSH16(0x066aUL); { IP=0x1724; return 1; } /* call 0x1724 */
  case 0x066a:
    KG_T(0x066a) t=RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffd], 0x0 */
    KG_T(0x066e) if (!ZF) goto L_0657; /* jcc 0x657 */
 L_0670:
    KG_T(0x0670) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x0672) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0673) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0674) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0676) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0677) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0678:
    KG_T(0x0678) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0679) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x067b) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x067e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x067f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0680) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0681) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x0683) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0685) goto L_0695; /* jmp 0x695 */
 L_0687:
    KG_T(0x0687) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62b2] */
    KG_T(0x068b) ; /* nop  */
    KG_T(0x068c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x068d) PUSH16(0x0690UL); goto L_05f8; /* call 0x5f8 */
  case 0x0690:
    KG_T(0x0690) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x0692) if (!ZF) goto L_06ae; /* jcc 0x6ae */
    KG_T(0x0694) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_0695:
    KG_T(0x0695) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x0698) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0699) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x069a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x069c) ; /* nop  */
    KG_T(0x069d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x069e) PUSH16(0x06a1UL); { IP=0x16c0; return 1; } /* call 0x16c0 */
  case 0x06a1:
    KG_T(0x06a1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffb] */
    KG_T(0x06a4) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x06a8) if (!ZF) goto L_0687; /* jcc 0x687 */
    KG_T(0x06aa) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x06ac) goto L_06b0; /* jmp 0x6b0 */
 L_06ae:
    KG_T(0x06ae) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
 L_06b0:
    KG_T(0x06b0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x06b1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x06b2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x06b4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x06b5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_3(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x06b6:
    KG_T(0x06b6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x06b7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x06b9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x06ba) t=(R[0]&0xffUL); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; /* cmp al, 0xfd */
    KG_T(0x06bc) if (SF==OF) goto L_06c4; /* jcc 0x6c4 */
    KG_T(0x06be) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0xfdUL); /* mov bss:[bp+0xfffe], 0xfd */
    KG_T(0x06c2) goto L_06ce; /* jmp 0x6ce */
 L_06c4:
    KG_T(0x06c4) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xfffe], 0xa */
    KG_T(0x06c8) if ((ZF||(SF!=OF))) goto L_06ce; /* jcc 0x6ce */
    KG_T(0x06ca) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0xaUL); /* mov bss:[bp+0xfffe], 0xa */
 L_06ce:
    KG_T(0x06ce) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x06d1) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x06d2) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x06d4) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x06d6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x06d8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4de4UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x4de4] */
    KG_T(0x06dc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x06dd) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x06de:
    KG_T(0x06de) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x06df) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x06e1) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x06e2) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x06e3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x06e4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x06e5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x06e6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x06e8) t=(R[0]&0xffffUL); v=0x6cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6c */
    KG_T(0x06eb) if (ZF) goto L_0748; /* jcc 0x748 */
    KG_T(0x06ed) if ((!CF&&!ZF)) goto L_0707; /* jcc 0x707 */
    KG_T(0x06ef) t=(R[0]&0xffUL); v=0x44UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x44 */
    KG_T(0x06f1) if (ZF) goto L_0748; /* jcc 0x748 */
    KG_T(0x06f3) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x06f5) if (ZF) goto L_0748; /* jcc 0x748 */
    KG_T(0x06f7) t=(R[0]&0xffUL); v=0x7UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x7 */
    KG_T(0x06f9) if (ZF) goto L_0748; /* jcc 0x748 */
    KG_T(0x06fb) t=(R[0]&0xffUL); v=0x12UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x12 */
    KG_T(0x06fd) if (ZF) goto L_0748; /* jcc 0x748 */
    KG_T(0x06ff) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x0701) if (ZF) goto L_0748; /* jcc 0x748 */
    KG_T(0x0703) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x0705) if (ZF) goto L_0748; /* jcc 0x748 */
 L_0707:
    KG_T(0x0707) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffa] */
    KG_T(0x070a) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x070c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x070e) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x0710) ; /* nop  */
    KG_T(0x0711) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0712) PUSH16(0x0715UL); goto L_0750; /* call 0x750 */
  case 0x0715:
    KG_T(0x0715) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x0717) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffe] */
    KG_T(0x071a) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x071c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x071f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0721) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x0723) ; /* nop  */
    KG_T(0x0724) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0725) PUSH16(0x0728UL); goto L_0750; /* call 0x750 */
  case 0x0728:
    KG_T(0x0728) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x072a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x8] */
    KG_T(0x072d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x072f) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0x6] */
    KG_T(0x0732) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x0734) ; /* nop  */
    KG_T(0x0735) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0736) PUSH16(0x0739UL); goto L_0750; /* call 0x750 */
  case 0x0739:
    KG_T(0x0739) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x073a) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x073c) u=(((R[2]>>8)&0xffUL))|(0xf0UL); R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* or dh, 0xf0 */
    KG_T(0x073f) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x0741) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0743) ; /* nop  */
    KG_T(0x0744) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0745) PUSH16(0x0748UL); { IP=0x2f9e; return 1; } /* call 0x2f9e */
  case 0x0748: L_0748:
    KG_T(0x0748) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0749) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x074a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x074c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x074d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x0750: L_0750:
    KG_T(0x0750) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x0752) R[0]=(R[0]&0xffffff00UL)|(((R[2]&0xffUL))&0xffUL); /* mov al, dl */
    KG_T(0x0754) R[0]=(R[0]&0xffff00ffUL)|((((R[3]&0xffUL))&0xffUL)<<8); /* mov ah, bl */
    KG_T(0x0756) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0758:
    KG_T(0x0758) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0759) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x075b) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x075e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x075f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0760) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x0763) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x0766) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[di+0x2] */
    KG_T(0x076a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x1] */
    KG_T(0x076e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0770) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x0772) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x0775) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0x0778) ; /* nop  */
    KG_T(0x0779) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x077a) PUSH16(0x077dUL); goto L_0750; /* call 0x750 */
  case 0x077d:
    KG_T(0x077d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x077f) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffa] */
    KG_T(0x0782) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0784) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x3] */
    KG_T(0x0788) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x4] */
    KG_T(0x078c) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x078e) ; /* nop  */
    KG_T(0x078f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0790) PUSH16(0x0793UL); goto L_0750; /* call 0x750 */
  case 0x0793:
    KG_T(0x0793) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x0796) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffa] */
    KG_T(0x0799) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x079b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x079e) t=(R[0]&0xffffUL); v=0x76UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x76 */
    KG_T(0x07a1) if (ZF) goto L_07ef; /* jcc 0x7ef */
    KG_T(0x07a3) if ((!CF&&!ZF)) goto L_081e; /* jcc 0x81e */
    KG_T(0x07a5) t=(R[0]&0xffUL); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x44 */
    KG_T(0x07a7) if (ZF) goto L_07bb; /* jcc 0x7bb */
    KG_T(0x07a9) t=(R[0]&0xffUL); v=0xcUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xc */
    KG_T(0x07ab) if (ZF) goto L_07ca; /* jcc 0x7ca */
    KG_T(0x07ad) t=(R[0]&0xffUL); v=0x16UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x16 */
    KG_T(0x07af) if (ZF) goto L_07d6; /* jcc 0x7d6 */
    KG_T(0x07b1) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x07b3) if (ZF) goto L_07dd; /* jcc 0x7dd */
    KG_T(0x07b5) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x07b7) if (ZF) goto L_07e5; /* jcc 0x7e5 */
    KG_T(0x07b9) goto L_081e; /* jmp 0x81e */
 L_07bb:
    KG_T(0x07bb) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x07bd) if (!ZF) goto L_07c3; /* jcc 0x7c3 */
    KG_T(0x07bf) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x07c1) goto L_07c5; /* jmp 0x7c5 */
 L_07c3:
    KG_T(0x07c3) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_07c5:
    KG_T(0x07c5) WB(SB[3]+0x5a58UL,(R[0]&0xffUL)); /* mov bds:[0x5a58], al */
    goto L_07c8;
  case 0x07c6:
    KG_T(0x07c6) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0x07c7) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
 L_07c8:
    KG_T(0x07c8) goto L_081e; /* jmp 0x81e */
 L_07ca:
    KG_T(0x07ca) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x07cc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x07cf) ; /* nop  */
    KG_T(0x07d0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x07d1) PUSH16(0x07d4UL); { IP=0x0990; return 1; } /* call 0x990 */
  case 0x07d4:
    KG_T(0x07d4) goto L_081e; /* jmp 0x81e */
 L_07d6:
    KG_T(0x07d6) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x07d8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x07d9) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x07db) goto L_0815; /* jmp 0x815 */
 L_07dd:
    KG_T(0x07dd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x07de) R[2]=(R[2]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov dx, 0xff95 */
    KG_T(0x07e1) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x07e3) goto L_07eb; /* jmp 0x7eb */
 L_07e5:
    KG_T(0x07e5) R[0]=(R[0]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov ax, 0xff95 */
    KG_T(0x07e8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x07e9) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
 L_07eb:
    KG_T(0x07eb) R[3]=(R[3]&0xffffff00UL)|((0x95UL)&0xffUL); /* mov bl, 0x95 */
    KG_T(0x07ed) goto L_0819; /* jmp 0x819 */
 L_07ef:
    KG_T(0x07ef) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x07f1) if ((ZF||(SF!=OF))) goto L_07fe; /* jcc 0x7fe */
    KG_T(0x07f3) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x3 */
    KG_T(0x07f6) if ((!ZF&&(SF==OF))) goto L_07fe; /* jcc 0x7fe */
    KG_T(0x07f8) WW(SB[3]+0x580eUL,(R[6]&0xffffUL)); /* mov wds:[0x580e], si */
    KG_T(0x07fc) goto L_0808; /* jmp 0x808 */
 L_07fe:
    KG_T(0x07fe) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x0800) if (!ZF) goto L_0808; /* jcc 0x808 */
    KG_T(0x0802) WW(SB[3]+0x580eUL,0x1UL); /* mov wds:[0x580e], 0x1 */
 L_0808:
    KG_T(0x0808) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x080a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x080b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x580eUL))&0xffffUL); /* mov bx, wds:[0x580e] */
    KG_T(0x080f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x0811) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x3aacUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x3aac] */
 L_0815:
    KG_T(0x0815) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x0817) R[3]=(R[3]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov bl, 0x3 */
 L_0819:
    KG_T(0x0819) ; /* nop  */
    KG_T(0x081a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x081b) PUSH16(0x081eUL); { IP=0x0892; return 1; } /* call 0x892 */
  case 0x081e: L_081e:
    KG_T(0x081e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x081f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0820) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0822) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0823) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x0828:
    KG_T(0x0828) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0829) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x082b) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x082e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x082f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0830) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x0832) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x0834) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x0836) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, bx */
    KG_T(0x0838) v=(R[6]&0xffffUL); u=(0-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* neg si */
    KG_T(0x083a) WW(SB[3]+0x4ddeUL,(R[7]&0xffffUL)); /* mov wds:[0x4dde], di */
    KG_T(0x083e) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x0841) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x0843) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x0845) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
  case 0x0846:
    KG_T(0x0846) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0846; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0848) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0x084a) WW(SB[3]+0x4de0UL,(R[7]&0xffffUL)); /* mov wds:[0x4de0], di */
    KG_T(0x084e) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0x0850) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, ax */
    KG_T(0x0852) WW(SB[3]+0x4de2UL,(R[3]&0xffffUL)); /* mov wds:[0x4de2], bx */
    KG_T(0x0856) WW(SB[3]+0x4de4UL,(R[1]&0xffffUL)); /* mov wds:[0x4de4], cx */
    KG_T(0x085a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x4UL); /* mov bss:[bp+0xffff], 0x4 */
  case 0x085e:
    KG_T(0x085e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x0861) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0863) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x0865) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x3 */
    KG_T(0x0868) IMUL1(16,(R[6]&0xffffUL)); /* imul si */
    KG_T(0x086a) R[2]=(R[2]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov dx, 0xa */
    KG_T(0x086d) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x086f) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0870) if (!DIVS(16,(R[3]&0xffffUL))) { IP=0x0870; FAULT(IP,"divide error"); return 0; } /* idiv bx */
    KG_T(0x0872) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4de4UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4de4] */
    KG_T(0x0876) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x0878) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x087a) WW(SB[3]+((R[3]+0x4ddeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x4dde], ax */
    KG_T(0x087e) ; /* nop  */
    KG_T(0x087f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0880) PUSH16(0x0883UL); { IP=0xc30c; return 1; } /* call 0xc30c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_4(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0883:
    KG_T(0x0883) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x0886) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xd */
    KG_T(0x088a) if ((CF||ZF)) { IP=0x085e; return 1; } /* jcc 0x85e */
    KG_T(0x088c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x088d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x088e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0890) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0891) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0892:
    KG_T(0x0892) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0893) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0895) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x0898) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x0899) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x089a) t=(R[0]&0xffffUL); v=0xff95UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0xff95 */
    KG_T(0x089d) if (ZF) goto L_08b6; /* jcc 0x8b6 */
    KG_T(0x089f) t=(R[0]&0xffffUL); v=0x28UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x28 */
    KG_T(0x08a2) if (SF!=OF) goto L_08a9; /* jcc 0x8a9 */
    KG_T(0x08a4) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x258 */
    KG_T(0x08a7) if ((ZF||(SF!=OF))) goto L_08b3; /* jcc 0x8b3 */
 L_08a9:
    KG_T(0x08a9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x580eUL))&0xffffUL); /* mov bx, wds:[0x580e] */
    KG_T(0x08ad) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x08af) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x3aacUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x3aac] */
 L_08b3:
    KG_T(0x08b3) WW(SB[3]+0x4e43UL,(R[0]&0xffffUL)); /* mov wds:[0x4e43], ax */
 L_08b6:
    KG_T(0x08b6) t=(R[2]&0xffffUL); v=0xff95UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, 0xff95 */
    KG_T(0x08b9) if (ZF) goto L_090c; /* jcc 0x90c */
    KG_T(0x08bb) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x08bd) if (!ZF) goto L_08cf; /* jcc 0x8cf */
    KG_T(0x08bf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e43UL))&0xffffUL); /* mov ax, wds:[0x4e43] */
    KG_T(0x08c2) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x08c4) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x08c6) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e43UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4e43] */
    KG_T(0x08ca) WW(SB[3]+0x4e45UL,(R[0]&0xffffUL)); /* mov wds:[0x4e45], ax */
    KG_T(0x08cd) goto L_090c; /* jmp 0x90c */
 L_08cf:
    KG_T(0x08cf) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x08d1) R[0]=(R[0]&0xffff0000UL)|((0x50UL)&0xffffUL); /* mov ax, 0x50 */
    KG_T(0x08d4) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x08d5) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x08d6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x08d7) R[1]=(R[1]&0xffff0000UL)|((0x14UL)&0xffffUL); /* mov cx, 0x14 */
    KG_T(0x08da) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x08dc) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x08de) R[1]=(R[1]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov cx, 0x64 */
    KG_T(0x08e1) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x08e2) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x08e2; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x08e4) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x08e6) IMUL1(16,RW(SB[3]+0x4e43UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x4e43] */
    KG_T(0x08ea) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x08eb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x08ec) ; /* nop  */
    KG_T(0x08ed) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x08ee) PUSH16(0x08f1UL); { IP=0xc8c4; return 1; } /* call 0xc8c4 */
  case 0x08f1:
    KG_T(0x08f1) WW(SB[3]+0x4e45UL,(R[0]&0xffffUL)); /* mov wds:[0x4e45], ax */
    KG_T(0x08f4) t=(R[0]&0xffffUL); v=0x28UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x28 */
    KG_T(0x08f7) if (SF==OF) goto L_0901; /* jcc 0x901 */
    KG_T(0x08f9) WW(SB[3]+0x4e45UL,0x28UL); /* mov wds:[0x4e45], 0x28 */
    KG_T(0x08ff) goto L_090c; /* jmp 0x90c */
 L_0901:
    KG_T(0x0901) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x258 */
    KG_T(0x0904) if ((ZF||(SF!=OF))) goto L_090c; /* jcc 0x90c */
    KG_T(0x0906) WW(SB[3]+0x4e45UL,0x258UL); /* mov wds:[0x4e45], 0x258 */
 L_090c:
    KG_T(0x090c) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x95UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x95 */
    KG_T(0x0910) if (ZF) goto L_092b; /* jcc 0x92b */
    KG_T(0x0912) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xfffc], 0xfd */
    KG_T(0x0916) if (SF!=OF) goto L_0926; /* jcc 0x926 */
    KG_T(0x0918) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xfffc], 0xa */
    KG_T(0x091c) if ((!ZF&&(SF==OF))) goto L_0926; /* jcc 0x926 */
    KG_T(0x091e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x0921) WB(SB[3]+0x4e47UL,(R[0]&0xffUL)); /* mov bds:[0x4e47], al */
    KG_T(0x0924) goto L_092b; /* jmp 0x92b */
 L_0926:
    KG_T(0x0926) WB(SB[3]+0x4e47UL,0x3UL); /* mov bds:[0x4e47], 0x3 */
 L_092b:
    KG_T(0x092b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0xff95UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0x6], 0xff95 */
    KG_T(0x092f) if (ZF) goto L_0979; /* jcc 0x979 */
    KG_T(0x0931) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0x6], 0x0 */
    KG_T(0x0935) if (!ZF) goto L_0941; /* jcc 0x941 */
    KG_T(0x0937) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e43UL))&0xffffUL); /* mov ax, wds:[0x4e43] */
    KG_T(0x093a) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x093c) WW(SB[3]+0x4e48UL,(R[0]&0xffffUL)); /* mov wds:[0x4e48], ax */
    KG_T(0x093f) goto L_0973; /* jmp 0x973 */
 L_0941:
    KG_T(0x0941) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x0944) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0945) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0946) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0947) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x094a) t=(R[0]&0xffffUL); v=0xc8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xc8 */
    KG_T(0x094d) IMUL1(16,RW(SB[3]+0x4e43UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x4e43] */
    KG_T(0x0951) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0952) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0953) ; /* nop  */
    KG_T(0x0954) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0955) PUSH16(0x0958UL); { IP=0xc8c4; return 1; } /* call 0xc8c4 */
  case 0x0958:
    KG_T(0x0958) WW(SB[3]+0x4e48UL,(R[0]&0xffffUL)); /* mov wds:[0x4e48], ax */
    KG_T(0x095b) t=(R[0]&0xffffUL); v=0x28UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x28 */
    KG_T(0x095e) if (SF==OF) goto L_0968; /* jcc 0x968 */
    KG_T(0x0960) WW(SB[3]+0x4e48UL,0x28UL); /* mov wds:[0x4e48], 0x28 */
    KG_T(0x0966) goto L_0973; /* jmp 0x973 */
 L_0968:
    KG_T(0x0968) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x258 */
    KG_T(0x096b) if ((ZF||(SF!=OF))) goto L_0973; /* jcc 0x973 */
    KG_T(0x096d) WW(SB[3]+0x4e48UL,0x258UL); /* mov wds:[0x4e48], 0x258 */
 L_0973:
    KG_T(0x0973) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e48UL))&0xffffUL); /* mov ax, wds:[0x4e48] */
    KG_T(0x0976) WW(SB[3]+0x5a40UL,(R[0]&0xffffUL)); /* mov wds:[0x5a40], ax */
 L_0979:
    KG_T(0x0979) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e43UL))&0xffffUL); /* mov ax, wds:[0x4e43] */
    KG_T(0x097c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e45UL))&0xffffUL); /* mov dx, wds:[0x4e45] */
    KG_T(0x0980) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4e48UL))&0xffffUL); /* mov bx, wds:[0x4e48] */
    KG_T(0x0984) ; /* nop  */
    KG_T(0x0985) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0986) PUSH16(0x0989UL); { IP=0x0828; return 1; } /* call 0x828 */
  case 0x0989:
    KG_T(0x0989) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x098a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x098c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x098d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x0990:
    KG_T(0x0990) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0991) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0993) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x0996) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0997) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0998) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x099a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e43UL))&0xffffUL); /* mov ax, wds:[0x4e43] */
    KG_T(0x099d) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x099f) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x09a1) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e43UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4e43] */
    KG_T(0x09a5) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x09a7) IMUL1(16,(R[7]&0xffffUL)); /* imul di */
    KG_T(0x09a9) R[2]=(R[2]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov dx, 0x64 */
    KG_T(0x09ac) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x09ae) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x09af) if (!DIVS(16,(R[3]&0xffffUL))) { IP=0x09af; FAULT(IP,"divide error"); return 0; } /* idiv bx */
    KG_T(0x09b1) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x09b3) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x09b5) t=(R[3]&0xffffUL); v=RW(SB[3]+0x4e43UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, wds:[0x4e43] */
    KG_T(0x09b9) if (SF==OF) goto L_09bf; /* jcc 0x9bf */
    KG_T(0x09bb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4e43UL))&0xffffUL); /* mov bx, wds:[0x4e43] */
 L_09bf:
    KG_T(0x09bf) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
    KG_T(0x09c2) t=(R[3]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp bx, 0x258 */
    KG_T(0x09c6) if ((ZF||(SF!=OF))) goto L_09cd; /* jcc 0x9cd */
    KG_T(0x09c8) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x258UL); /* mov wss:[bp+0xfffe], 0x258 */
 L_09cd:
    KG_T(0x09cd) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x09cf) IMUL1(16,RW(SB[3]+0x5a40UL)); /* imul wds:[0x5a40] */
    KG_T(0x09d3) R[1]=(R[1]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov cx, 0x64 */
    KG_T(0x09d6) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x09d7) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x09d7; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x09d9) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a40UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x5a40] */
    KG_T(0x09dd) WW(SB[3]+0x4e48UL,(R[0]&0xffffUL)); /* mov wds:[0x4e48], ax */
    KG_T(0x09e0) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x09e2) IMUL1(16,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* imul wss:[bp+0xfffc] */
    KG_T(0x09e5) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x09e6) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x09e6; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x09e8) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x09ea) WW(SB[3]+0x4e48UL,(R[3]&0xffffUL)); /* mov wds:[0x4e48], bx */
    KG_T(0x09ee) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, wss:[bp+0xfffe] */
    KG_T(0x09f1) if (SF==OF) goto L_09f9; /* jcc 0x9f9 */
    KG_T(0x09f3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x09f6) WW(SB[3]+0x4e48UL,(R[0]&0xffffUL)); /* mov wds:[0x4e48], ax */
 L_09f9:
    KG_T(0x09f9) t=RW(SB[3]+0x4e48UL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4e48], 0x258 */
    KG_T(0x09ff) if ((ZF||(SF!=OF))) goto L_0a07; /* jcc 0xa07 */
    KG_T(0x0a01) WW(SB[3]+0x4e48UL,0x258UL); /* mov wds:[0x4e48], 0x258 */
 L_0a07:
    KG_T(0x0a07) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x0a0a) WW(SB[3]+0x4e45UL,(R[2]&0xffffUL)); /* mov wds:[0x4e45], dx */
    KG_T(0x0a0e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e43UL))&0xffffUL); /* mov ax, wds:[0x4e43] */
    KG_T(0x0a11) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4e48UL))&0xffffUL); /* mov bx, wds:[0x4e48] */
    KG_T(0x0a15) ; /* nop  */
    KG_T(0x0a16) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0a17) PUSH16(0x0a1aUL); { IP=0x0828; return 1; } /* call 0x828 */
  case 0x0a1a:
    KG_T(0x0a1a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0a1b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0a1d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0a1e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0a20:
    KG_T(0x0a20) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0a21) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0a23) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x0a26) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0a27) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0a28) t=RB(SB[3]+0x5a58UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a58], 0x1 */
    KG_T(0x0a2d) if (!ZF) goto L_0a34; /* jcc 0xa34 */
    KG_T(0x0a2f) R[7]=(R[7]&0xffff0000UL)|((0x57UL)&0xffffUL); /* mov di, 0x57 */
    KG_T(0x0a32) goto L_0a3a; /* jmp 0xa3a */
 L_0a34:
    KG_T(0x0a34) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a58UL))&0xffUL); /* mov al, bds:[0x5a58] */
    KG_T(0x0a37) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0a38) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_0a3a:
    KG_T(0x0a3a) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x0a3d) IMUL1(16,RW(SB[3]+0x4e48UL)); /* imul wds:[0x4e48] */
    KG_T(0x0a41) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0a42) if (!DIVS(16,RW(SB[3]+0x4e45UL))) { IP=0x0a42; FAULT(IP,"divide error"); return 0; } /* idiv wds:[0x4e45] */
    KG_T(0x0a46) t=(R[0]&0xffffUL); v=0x6eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6e */
    KG_T(0x0a49) if (SF!=OF) { IP=0x0ac5; return 1; } /* jcc 0xac5 */
    KG_T(0x0a4b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e47UL))&0xffUL); /* mov al, bds:[0x4e47] */
    KG_T(0x0a4e) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0a4f) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x0a51) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0a53) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4de4UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x4de4] */
    KG_T(0x0a57) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x0a5a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e48UL))&0xffffUL); /* mov ax, wds:[0x4e48] */
    KG_T(0x0a5d) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e45UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e45] */
    KG_T(0x0a61) IMUL1(16,(R[7]&0xffffUL)); /* imul di */
    KG_T(0x0a63) R[1]=(R[1]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov cx, 0x64 */
    KG_T(0x0a66) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0a67) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0a67; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0a69) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e45UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4e45] */
    KG_T(0x0a6d) WW(SB[3]+0x4e48UL,(R[0]&0xffffUL)); /* mov wds:[0x4e48], ax */
    KG_T(0x0a70) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e45UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e45] */
    KG_T(0x0a74) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x0a77) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x4e45UL))&0xffffUL); /* mov cx, wds:[0x4e45] */
    KG_T(0x0a7b) WW(SB[3]+0x4de4UL,(R[1]&0xffffUL)); /* mov wds:[0x4de4], cx */
    KG_T(0x0a7f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0a81) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x4de6UL); /* mov wss:[bp+0xfffe], 0x4de6 */
    KG_T(0x0a86) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
  case 0x0a89:
    KG_T(0x0a89) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x0a8b) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x0a8e) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0a8f) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0a8f; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0a91) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4de4UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4de4] */
    KG_T(0x0a95) WW(SB[3]+((R[7])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di], ax */
    KG_T(0x0a97) ; /* nop  */
    KG_T(0x0a98) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0a99) PUSH16(0x0a9cUL); { IP=0xc30c; return 1; } /* call 0xc30c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_5(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0a9c:
    KG_T(0x0a9c) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, wss:[bp+0xfffc] */
    KG_T(0x0a9f) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x0aa0) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x0aa1) t=(R[7]&0xffffUL); v=0x4df8UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x4df8 */
    KG_T(0x0aa5) if ((CF||ZF)) { IP=0x0a89; return 1; } /* jcc 0xa89 */
    KG_T(0x0aa7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0x0aaa) t=RW(SB[3]+0x4deeUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4dee], dx */
    KG_T(0x0aae) if (SF!=OF) goto L_0ab4; /* jcc 0xab4 */
    KG_T(0x0ab0) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x0ab2) goto L_0ab7; /* jmp 0xab7 */
 L_0ab4:
    KG_T(0x0ab4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4deeUL))&0xffffUL); /* mov ax, wds:[0x4dee] */
 L_0ab7:
    KG_T(0x0ab7) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x0ab9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e47UL))&0xffUL); /* mov al, bds:[0x4e47] */
    KG_T(0x0abc) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0abd) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x0abf) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0ac1) WW(SB[3]+((R[3]+0x4de4UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[bx+0x4de4], cx */
  case 0x0ac5:
    KG_T(0x0ac5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0ac6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0ac7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0ac9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0aca) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0acc:
    KG_T(0x0acc) t=(R[0]&0xffUL); v=0x7fUL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x7f */
    KG_T(0x0ace) if (CF) goto L_0ad8; /* jcc 0xad8 */
    KG_T(0x0ad0) t=(R[0]&0xffUL); v=0x84UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x84 */
    KG_T(0x0ad2) if ((!CF&&!ZF)) goto L_0ad8; /* jcc 0xad8 */
    KG_T(0x0ad4) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0ad6) goto L_0ada; /* jmp 0xada */
 L_0ad8:
    KG_T(0x0ad8) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0ada:
    KG_T(0x0ada) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0adc:
    KG_T(0x0adc) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x0ade) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0ae0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1180] */
    KG_T(0x0ae4) u=((R[0]&0xffUL))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0x0ae6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0b4c:
    KG_T(0x0b4c) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x0b4e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b2dUL))&0xffUL); /* mov al, bds:[0x4b2d] */
    KG_T(0x0b51) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0b53) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0b54) if (ZF) goto L_0b59; /* jcc 0xb59 */
    KG_T(0x0b56) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0b57) goto L_0b62; /* jmp 0xb62 */
 L_0b59:
    KG_T(0x0b59) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x0b5c) if (!ZF) goto L_0b67; /* jcc 0xb67 */
 L_0b5e:
    KG_T(0x0b5e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0b60) goto L_0b69; /* jmp 0xb69 */
 L_0b62:
    KG_T(0x0b62) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
    KG_T(0x0b65) if (ZF) goto L_0b5e; /* jcc 0xb5e */
 L_0b67:
    KG_T(0x0b67) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0b69:
    KG_T(0x0b69) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0b6a:
    KG_T(0x0b6a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0b6b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0b6d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0b6e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b2dUL))&0xffUL); /* mov al, bds:[0x4b2d] */
    KG_T(0x0b71) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0b73) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0b74) if (ZF) goto L_0b79; /* jcc 0xb79 */
    KG_T(0x0b76) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0b77) goto L_0b83; /* jmp 0xb83 */
 L_0b79:
    KG_T(0x0b79) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x3aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x3a */
    KG_T(0x0b7d) if (!ZF) goto L_0b89; /* jcc 0xb89 */
 L_0b7f:
    KG_T(0x0b7f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0b81) goto L_0b8b; /* jmp 0xb8b */
 L_0b83:
    KG_T(0x0b83) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2e */
    KG_T(0x0b87) if (ZF) goto L_0b7f; /* jcc 0xb7f */
 L_0b89:
    KG_T(0x0b89) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0b8b:
    KG_T(0x0b8b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0b8d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0b8e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0bc2:
    KG_T(0x0bc2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0bc3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0bc5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0bc6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b2dUL))&0xffUL); /* mov al, bds:[0x4b2d] */
    KG_T(0x0bc9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0bcb) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0bcc) if (ZF) goto L_0bdb; /* jcc 0xbdb */
    KG_T(0x0bce) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0bcf) if (ZF) goto L_0be7; /* jcc 0xbe7 */
    KG_T(0x0bd1) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2e */
 L_0bd5:
    KG_T(0x0bd5) if (ZF) goto L_0bf9; /* jcc 0xbf9 */
 L_0bd7:
    KG_T(0x0bd7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x0bd9) goto L_0bfb; /* jmp 0xbfb */
 L_0bdb:
    KG_T(0x0bdb) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2c */
    KG_T(0x0bdf) if (ZF) goto L_0bf9; /* jcc 0xbf9 */
    KG_T(0x0be1) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x27 */
    KG_T(0x0be5) goto L_0bd5; /* jmp 0xbd5 */
 L_0be7:
    KG_T(0x0be7) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x20 */
    KG_T(0x0beb) if (ZF) goto L_0bf9; /* jcc 0xbf9 */
    KG_T(0x0bed) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2e */
    KG_T(0x0bf1) if (ZF) goto L_0bf9; /* jcc 0xbf9 */
    KG_T(0x0bf3) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x27 */
    KG_T(0x0bf7) if (!ZF) goto L_0bd7; /* jcc 0xbd7 */
 L_0bf9:
    KG_T(0x0bf9) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_0bfb:
    KG_T(0x0bfb) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0bfd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0bfe) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0c32:
    KG_T(0x0c32) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0c33) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0c35) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x0c38) WW(SB[3]+0x580eUL,0x1UL); /* mov wds:[0x580e], 0x1 */
    KG_T(0x0c3e) WW(SB[3]+0x3aa2UL,0x0UL); /* mov wds:[0x3aa2], 0x0 */
    KG_T(0x0c44) WB(SB[3]+0x5aa8UL,0x0UL); /* mov bds:[0x5aa8], 0x0 */
    KG_T(0x0c49) WB(SB[3]+0x62afUL,0x39UL); /* mov bds:[0x62af], 0x39 */
    KG_T(0x0c4e) WW(SB[3]+0x4e20UL,0x0UL); /* mov wds:[0x4e20], 0x0 */
    KG_T(0x0c54) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_0c58:
    KG_T(0x0c58) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x0c5b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0c5d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x0c5f) WW(SB[3]+((R[3]+0x3aacUL)&0xffffUL),0x50UL); /* mov wds:[bx+0x3aac], 0x50 */
    KG_T(0x0c65) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x0c68) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x4 */
    KG_T(0x0c6c) if (CF) goto L_0c58; /* jcc 0xc58 */
    KG_T(0x0c6e) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0c70) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0c71) R[0]=(R[0]&0xffff0000UL)|((0x50UL)&0xffffUL); /* mov ax, 0x50 */
    KG_T(0x0c74) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0c75) R[3]=(R[3]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov bl, 0x3 */
    KG_T(0x0c77) ; /* nop  */
    KG_T(0x0c78) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0c79) PUSH16(0x0c7cUL); { IP=0x0892; return 1; } /* call 0x892 */
  case 0x0c7c:
    KG_T(0x0c7c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0c7e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0c7f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0c80:
    KG_T(0x0c80) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0c81) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0c83) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x0c86) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c87) if (ZF) goto L_0cb4; /* jcc 0xcb4 */
    KG_T(0x0c89) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c8a) if (ZF) goto L_0cbb; /* jcc 0xcbb */
    KG_T(0x0c8c) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c8d) if (ZF) goto L_0cc0; /* jcc 0xcc0 */
    KG_T(0x0c8f) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c90) if (ZF) goto L_0cc5; /* jcc 0xcc5 */
    KG_T(0x0c92) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c93) if (ZF) goto L_0cca; /* jcc 0xcca */
    KG_T(0x0c95) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c96) if (ZF) goto L_0ccf; /* jcc 0xccf */
    KG_T(0x0c98) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c99) if (ZF) goto L_0cd4; /* jcc 0xcd4 */
    KG_T(0x0c9b) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c9c) if (ZF) goto L_0cd9; /* jcc 0xcd9 */
    KG_T(0x0c9e) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c9f) if (ZF) goto L_0cde; /* jcc 0xcde */
    KG_T(0x0ca1) t=(R[0]&0xffffUL); v=0xf8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xf8 */
    KG_T(0x0ca4) if (ZF) goto L_0ce3; /* jcc 0xce3 */
    KG_T(0x0ca6) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0ca7) if (ZF) goto L_0ce8; /* jcc 0xce8 */
    KG_T(0x0ca9) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0caa) if (ZF) goto L_0cf0; /* jcc 0xcf0 */
    KG_T(0x0cac) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0cad) if (ZF) goto L_0cf8; /* jcc 0xcf8 */
    KG_T(0x0caf) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x0cb2) goto L_0cfb; /* jmp 0xcfb */
 L_0cb4:
    KG_T(0x0cb4) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
 L_0cb7:
    KG_T(0x0cb7) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x0cb9) goto L_0cfc; /* jmp 0xcfc */
 L_0cbb:
    KG_T(0x0cbb) R[0]=(R[0]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov ax, 0x9 */
    KG_T(0x0cbe) goto L_0cb7; /* jmp 0xcb7 */
 L_0cc0:
    KG_T(0x0cc0) R[0]=(R[0]&0xffff0000UL)|((0x39UL)&0xffffUL); /* mov ax, 0x39 */
    KG_T(0x0cc3) goto L_0cb7; /* jmp 0xcb7 */
 L_0cc5:
    KG_T(0x0cc5) R[0]=(R[0]&0xffff0000UL)|((0x5bUL)&0xffffUL); /* mov ax, 0x5b */
    KG_T(0x0cc8) goto L_0cb7; /* jmp 0xcb7 */
 L_0cca:
    KG_T(0x0cca) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x0ccd) goto L_0cb7; /* jmp 0xcb7 */
 L_0ccf:
    KG_T(0x0ccf) R[0]=(R[0]&0xffff0000UL)|((0x134UL)&0xffffUL); /* mov ax, 0x134 */
    KG_T(0x0cd2) goto L_0cb7; /* jmp 0xcb7 */
 L_0cd4:
    KG_T(0x0cd4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x50UL))&0xffffUL); /* mov ax, wds:[0x50] */
    KG_T(0x0cd7) goto L_0cfb; /* jmp 0xcfb */
 L_0cd9:
    KG_T(0x0cd9) R[0]=(R[0]&0xffff0000UL)|((0x28a0UL)&0xffffUL); /* mov ax, 0x28a0 */
    KG_T(0x0cdc) goto L_0cb7; /* jmp 0xcb7 */
 L_0cde:
    KG_T(0x0cde) R[0]=(R[0]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov ax, 0x8 */
    KG_T(0x0ce1) goto L_0cb7; /* jmp 0xcb7 */
 L_0ce3:
    KG_T(0x0ce3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e16UL))&0xffffUL); /* mov ax, wds:[0x4e16] */
    KG_T(0x0ce6) goto L_0cfb; /* jmp 0xcfb */
 L_0ce8:
    KG_T(0x0ce8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4ddcUL))&0xffffUL); /* mov ax, wds:[0x4ddc] */
    KG_T(0x0ceb) t=(R[0]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x10 */
    KG_T(0x0cee) goto L_0cfb; /* jmp 0xcfb */
 L_0cf0:
    KG_T(0x0cf0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4dc6UL))&0xffffUL); /* mov ax, wds:[0x4dc6] */
    KG_T(0x0cf3) t=(R[0]&0xffffUL); v=0x12UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x12 */
    KG_T(0x0cf6) goto L_0cfb; /* jmp 0xcfb */
 L_0cf8:
    KG_T(0x0cf8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4ddeUL))&0xffffUL); /* mov ax, wds:[0x4dde] */
 L_0cfb:
    KG_T(0x0cfb) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_0cfc:
    KG_T(0x0cfc) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0cfe) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0cff) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0d74:
    KG_T(0x0d74) ; /* nop  */
    KG_T(0x0d75) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d76) PUSH16(0x0d79UL); { IP=0x6396; return 1; } /* call 0x6396 */
  case 0x0d79:
    KG_T(0x0d79) ; /* nop  */
    KG_T(0x0d7a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d7b) PUSH16(0x0d7eUL); { IP=0x0da6; return 1; } /* call 0xda6 */
  case 0x0d7e:
    KG_T(0x0d7e) ; /* nop  */
    KG_T(0x0d7f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d80) PUSH16(0x0d83UL); { IP=0x2f42; return 1; } /* call 0x2f42 */
  case 0x0d83:
    KG_T(0x0d83) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0d84:
    KG_T(0x0d84) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0d86) WB(SB[3]+0x57e0UL,(R[0]&0xffUL)); /* mov bds:[0x57e0], al */
    KG_T(0x0d89) WW(SB[3]+0x4b3aUL,(R[0]&0xffffUL)); /* mov wds:[0x4b3a], ax */
    KG_T(0x0d8c) WW(SB[3]+0x6658UL,(R[0]&0xffffUL)); /* mov wds:[0x6658], ax */
    KG_T(0x0d8f) WW(SB[3]+0x4e12UL,(R[0]&0xffffUL)); /* mov wds:[0x4e12], ax */
    KG_T(0x0d92) WW(SB[3]+0x5808UL,(R[0]&0xffffUL)); /* mov wds:[0x5808], ax */
    KG_T(0x0d95) ; /* nop  */
    KG_T(0x0d96) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d97) PUSH16(0x0d9aUL); { IP=0x6372; return 1; } /* call 0x6372 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_6(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0d9a:
    KG_T(0x0d9a) ; /* nop  */
    KG_T(0x0d9b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d9c) PUSH16(0x0d9fUL); { IP=0x0c32; return 1; } /* call 0xc32 */
  case 0x0d9f:
    KG_T(0x0d9f) ; /* nop  */
    KG_T(0x0da0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0da1) PUSH16(0x0da4UL); { IP=0x2f10; return 1; } /* call 0x2f10 */
  case 0x0da4:
    KG_T(0x0da4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0da6:
    KG_T(0x0da6) ; /* nop  */
    KG_T(0x0da7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0da8) PUSH16(0x0dabUL); goto L_0dac; /* call 0xdac */
  case 0x0dab:
    KG_T(0x0dab) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0dac: L_0dac:
    KG_T(0x0dac) ; /* nop  */
    KG_T(0x0dad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0dae) PUSH16(0x0db1UL); { IP=0x30c4; return 1; } /* call 0x30c4 */
  case 0x0db1:
    KG_T(0x0db1) WB(SB[3]+0x4dfaUL,0x0UL); /* mov bds:[0x4dfa], 0x0 */
    KG_T(0x0db6) WW(SB[3]+0x4bbcUL,0x0UL); /* mov wds:[0x4bbc], 0x0 */
    KG_T(0x0dbc) R[0]=(R[0]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov ax, 0x7f */
    KG_T(0x0dbf) WW(SB[3]+0x3a80UL,(R[0]&0xffffUL)); /* mov wds:[0x3a80], ax */
    KG_T(0x0dc2) WW(SB[3]+0x3a82UL,(R[0]&0xffffUL)); /* mov wds:[0x3a82], ax */
    KG_T(0x0dc5) WW(SB[3]+0x3a84UL,(R[0]&0xffffUL)); /* mov wds:[0x3a84], ax */
    KG_T(0x0dc8) WW(SB[3]+0x3a90UL,0x0UL); /* mov wds:[0x3a90], 0x0 */
    KG_T(0x0dce) WB(SB[3]+0x3a9aUL,((R[0]>>8)&0xffUL)); /* mov bds:[0x3a9a], ah */
    KG_T(0x0dd2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0dd4:
    KG_T(0x0dd4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0dd5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0dd7) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x0dda) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0ddb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0ddc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x62afUL))&0xffUL); /* mov al, bds:[0x62af] */
    KG_T(0x0ddf) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x0de2) R[0]=(R[0]&0xffff0000UL)|((0x4b46UL)&0xffffUL); /* mov ax, 0x4b46 */
    KG_T(0x0de5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0de6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0de7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57d0UL))&0xffffUL); /* mov ax, wds:[0x57d0] */
    KG_T(0x0dea) ; /* nop  */
    KG_T(0x0deb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0dec) PUSH16(0x0defUL); { IP=0x1886; return 1; } /* call 0x1886 */
  case 0x0def:
    KG_T(0x0def) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b47UL))&0xffffUL); /* mov ax, wds:[0x4b47] */
    KG_T(0x0df2) WW(SB[3]+0x57dcUL,(R[0]&0xffffUL)); /* mov wds:[0x57dc], ax */
    KG_T(0x0df5) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0df7) WW(SB[2]+((R[5]+0xfff1UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff1], ax */
    KG_T(0x0dfa) WW(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff5], ax */
    KG_T(0x0dfd) WW(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff9], ax */
    KG_T(0x0e00) WW(SB[3]+0x2a66UL,(R[0]&0xffffUL)); /* mov wds:[0x2a66], ax */
    KG_T(0x0e03) WW(SB[3]+0x5a43UL,(R[0]&0xffffUL)); /* mov wds:[0x5a43], ax */
    KG_T(0x0e06) R[1]=(R[1]&0xffff0000UL)|((0x4b3cUL)&0xffffUL); /* mov cx, 0x4b3c */
    KG_T(0x0e09) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0e0a) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x0e0b) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x0e0e) ; /* nop  */
    KG_T(0x0e0f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e10) PUSH16(0x0e13UL); { IP=0x182a; return 1; } /* call 0x182a */
  case 0x0e13:
    KG_T(0x0e13) R[0]=(R[0]&0xffff0000UL)|((0x4e34UL)&0xffffUL); /* mov ax, 0x4e34 */
    KG_T(0x0e16) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0e17) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0e18) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0e1a) ; /* nop  */
    KG_T(0x0e1b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e1c) PUSH16(0x0e1fUL); { IP=0x1724; return 1; } /* call 0x1724 */
  case 0x0e1f:
    KG_T(0x0e1f) R[0]=(R[0]&0xffff0000UL)|((0x5898UL)&0xffffUL); /* mov ax, 0x5898 */
    KG_T(0x0e22) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0e23) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0e24) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e35UL))&0xffffUL); /* mov ax, wds:[0x4e35] */
    KG_T(0x0e27) ; /* nop  */
    KG_T(0x0e28) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e29) PUSH16(0x0e2cUL); { IP=0x1724; return 1; } /* call 0x1724 */
  case 0x0e2c:
    KG_T(0x0e2c) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x0e2e) WB(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff0], al */
    KG_T(0x0e31) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
    KG_T(0x0e34) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
    KG_T(0x0e37) WB(SB[3]+0x2a7aUL,(R[0]&0xffUL)); /* mov bds:[0x2a7a], al */
    KG_T(0x0e3a) WB(SB[3]+0x5a78UL,(R[0]&0xffUL)); /* mov bds:[0x5a78], al */
    KG_T(0x0e3d) WB(SB[3]+0x4b46UL,(R[0]&0xffUL)); /* mov bds:[0x4b46], al */
    KG_T(0x0e40) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0e42) WW(SB[3]+0x2a7bUL,(R[0]&0xffffUL)); /* mov wds:[0x2a7b], ax */
    KG_T(0x0e45) WW(SB[3]+0x5a79UL,(R[0]&0xffffUL)); /* mov wds:[0x5a79], ax */
    KG_T(0x0e48) WW(SB[3]+0x4b47UL,(R[0]&0xffffUL)); /* mov wds:[0x4b47], ax */
    KG_T(0x0e4b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x0e4e) t=RW(SB[3]+0x57dcUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x57dc], ax */
    KG_T(0x0e52) if (SF==OF) goto L_0e57; /* jcc 0xe57 */
    KG_T(0x0e54) { IP=0x10ef; return 1; } /* jmp 0x10ef */
  case 0x0e57: L_0e57:
    KG_T(0x0e57) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a43UL))&0xffffUL); /* mov ax, wds:[0x5a43] */
    KG_T(0x0e5a) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0e5d) if (!ZF) goto L_0e6c; /* jcc 0xe6c */
    KG_T(0x0e5f) R[0]=(R[0]&0xffff0000UL)|((0x5a42UL)&0xffffUL); /* mov ax, 0x5a42 */
    KG_T(0x0e62) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0e63) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0e64) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0e67) ; /* nop  */
    KG_T(0x0e68) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e69) PUSH16(0x0e6cUL); { IP=0x17ca; return 1; } /* call 0x17ca */
  case 0x0e6c: L_0e6c:
    KG_T(0x0e6c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff9UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff9] */
    KG_T(0x0e6f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x0e72) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x0e73) if (!ZF) goto L_0e7f; /* jcc 0xe7f */
    KG_T(0x0e75) R[7]=(R[7]&0xffff0000UL)|((0x5a78UL)&0xffffUL); /* mov di, 0x5a78 */
    KG_T(0x0e78) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff8] */
    KG_T(0x0e7b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0e7c) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0e7d) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0e7e) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_0e7f:
    KG_T(0x0e7f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e35UL))&0xffffUL); /* mov ax, wds:[0x4e35] */
    KG_T(0x0e82) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0e85) if (!ZF) goto L_0eaa; /* jcc 0xeaa */
    KG_T(0x0e87) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff8] */
    KG_T(0x0e8a) R[6]=(R[6]&0xffff0000UL)|((0x4e34UL)&0xffffUL); /* mov si, 0x4e34 */
    KG_T(0x0e8d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0e8e) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0e8f) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0e90) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0e91) R[0]=(R[0]&0xffff0000UL)|((0x4e34UL)&0xffffUL); /* mov ax, 0x4e34 */
    KG_T(0x0e94) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x0e96) R[6]=(R[6]&0xffff0000UL)|((0x5898UL)&0xffffUL); /* mov si, 0x5898 */
    KG_T(0x0e99) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0e9a) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0e9b) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0e9c) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0e9d) R[0]=(R[0]&0xffff0000UL)|((0x5898UL)&0xffffUL); /* mov ax, 0x5898 */
    KG_T(0x0ea0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0ea1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0ea2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e35UL))&0xffffUL); /* mov ax, wds:[0x4e35] */
    KG_T(0x0ea5) ; /* nop  */
    KG_T(0x0ea6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ea7) PUSH16(0x0eaaUL); { IP=0x1724; return 1; } /* call 0x1724 */
  case 0x0eaa: L_0eaa:
    KG_T(0x0eaa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff1UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff1] */
    KG_T(0x0ead) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x0eb0) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x0eb1) if (!ZF) goto L_0ebd; /* jcc 0xebd */
    KG_T(0x0eb3) R[7]=(R[7]&0xffff0000UL)|((0x4b46UL)&0xffffUL); /* mov di, 0x4b46 */
    KG_T(0x0eb6) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff0] */
    KG_T(0x0eb9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0eba) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0ebb) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0ebc) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_0ebd:
    KG_T(0x0ebd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b3dUL))&0xffffUL); /* mov ax, wds:[0x4b3d] */
    KG_T(0x0ec0) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0ec3) if (!ZF) goto L_0edc; /* jcc 0xedc */
    KG_T(0x0ec5) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff0] */
    KG_T(0x0ec8) R[6]=(R[6]&0xffff0000UL)|((0x4b3cUL)&0xffffUL); /* mov si, 0x4b3c */
    KG_T(0x0ecb) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0ecc) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0ecd) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0ece) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0ecf) R[0]=(R[0]&0xffff0000UL)|((0x4b3cUL)&0xffffUL); /* mov ax, 0x4b3c */
    KG_T(0x0ed2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0ed3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0ed4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0ed7) ; /* nop  */
    KG_T(0x0ed8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ed9) PUSH16(0x0edcUL); { IP=0x182a; return 1; } /* call 0x182a */
  case 0x0edc: L_0edc:
    KG_T(0x0edc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff5] */
    KG_T(0x0edf) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x0ee2) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x0ee3) if (!ZF) goto L_0eef; /* jcc 0xeef */
    KG_T(0x0ee5) R[7]=(R[7]&0xffff0000UL)|((0x2a7aUL)&0xffffUL); /* mov di, 0x2a7a */
    KG_T(0x0ee8) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff4] */
    KG_T(0x0eeb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0eec) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0eed) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0eee) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_0eef:
    KG_T(0x0eef) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a66UL))&0xffffUL); /* mov ax, wds:[0x2a66] */
    KG_T(0x0ef2) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0ef5) if (!ZF) goto L_0f0e; /* jcc 0xf0e */
    KG_T(0x0ef7) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff4] */
    KG_T(0x0efa) R[6]=(R[6]&0xffff0000UL)|((0x2a65UL)&0xffffUL); /* mov si, 0x2a65 */
    KG_T(0x0efd) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0efe) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0eff) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0f00) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0f01) R[0]=(R[0]&0xffff0000UL)|((0x2a65UL)&0xffffUL); /* mov ax, 0x2a65 */
    KG_T(0x0f04) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f05) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0f06) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0f09) ; /* nop  */
    KG_T(0x0f0a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f0b) PUSH16(0x0f0eUL); { IP=0x178c; return 1; } /* call 0x178c */
  case 0x0f0e: L_0f0e:
    KG_T(0x0f0e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x0f11) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62b2] */
    KG_T(0x0f15) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0f17) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1206], 0x1 */
    KG_T(0x0f1c) if (ZF) goto L_0f36; /* jcc 0xf36 */
    KG_T(0x0f1e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b3dUL))&0xffffUL); /* mov ax, wds:[0x4b3d] */
    KG_T(0x0f21) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0f24) if ((!ZF&&(SF==OF))) goto L_0f36; /* jcc 0xf36 */
    KG_T(0x0f26) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e35UL))&0xffffUL); /* mov ax, wds:[0x4e35] */
    KG_T(0x0f29) t=RW(SB[3]+0x4b3dUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b3d], ax */
    KG_T(0x0f2d) if (SF==OF) goto L_0f36; /* jcc 0xf36 */
    KG_T(0x0f2f) WB(SB[3]+0x3a8eUL,0x1UL); /* mov bds:[0x3a8e], 0x1 */
    KG_T(0x0f34) goto L_0f3b; /* jmp 0xf3b */
 L_0f36:
    KG_T(0x0f36) WB(SB[3]+0x3a8eUL,0x0UL); /* mov bds:[0x3a8e], 0x0 */
 L_0f3b:
    KG_T(0x0f3b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5899UL))&0xffffUL); /* mov ax, wds:[0x5899] */
    KG_T(0x0f3e) ; /* nop  */
    KG_T(0x0f3f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f40) PUSH16(0x0f43UL); { IP=0x18e0; return 1; } /* call 0x18e0 */
  case 0x0f43:
    KG_T(0x0f43) WB(SB[3]+0x4e10UL,(R[0]&0xffUL)); /* mov bds:[0x4e10], al */
    KG_T(0x0f46) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x0f49) t=RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)); v=0x85UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x62b2], 0x85 */
    KG_T(0x0f4e) if (!ZF) { IP=0x0f72; return 1; } /* jcc 0xf72 */
    KG_T(0x0f50) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b6UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62b6] */
    KG_T(0x0f54) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0f55) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b7UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62b7] */
    KG_T(0x0f59) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0f5a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b3UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62b3] */
    KG_T(0x0f5e) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b4UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[bx+0x62b4] */
    KG_T(0x0f62) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b5UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62b5] */
    KG_T(0x0f66) ; /* nop  */
    KG_T(0x0f67) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f68) PUSH16(0x0f6bUL); { IP=0x06de; return 1; } /* call 0x6de */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_7(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0f6b:
    KG_T(0x0f6b) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x6UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x6 */
    KG_T(0x0f6f) goto L_10e1; /* jmp 0x10e1 */
  case 0x0f72:
    KG_T(0x0f72) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62b2] */
    KG_T(0x0f76) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0f78) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x10 */
    KG_T(0x0f7d) if (ZF) goto L_0f90; /* jcc 0xf90 */
    KG_T(0x0f7f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x0f82) t=RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x62b2], 0x1 */
    KG_T(0x0f87) if (!ZF) goto L_0f90; /* jcc 0xf90 */
    KG_T(0x0f89) WB(SB[3]+0x5aa8UL,0x1UL); /* mov bds:[0x5aa8], 0x1 */
    KG_T(0x0f8e) goto L_0fa4; /* jmp 0xfa4 */
 L_0f90:
    KG_T(0x0f90) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x0f93) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62b2] */
    KG_T(0x0f97) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0f99) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x8 */
    KG_T(0x0f9e) if (ZF) goto L_0fa4; /* jcc 0xfa4 */
    KG_T(0x0fa0) WB(SB[3]+0x5aa8UL,((R[3]>>8)&0xffUL)); /* mov bds:[0x5aa8], bh */
 L_0fa4:
    KG_T(0x0fa4) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x0fa7) t=RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[bx+0x62b2], 0x1 */
    KG_T(0x0fac) if (CF) goto L_0fca; /* jcc 0xfca */
    KG_T(0x0fae) t=RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)); v=0x39UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[bx+0x62b2], 0x39 */
    KG_T(0x0fb3) if ((!CF&&!ZF)) goto L_0fca; /* jcc 0xfca */
    KG_T(0x0fb5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x0fb8) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x0fbb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62b2] */
    KG_T(0x0fbf) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x0fc2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0fc4) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0fc5) t=(R[0]&0xffffUL); v=0x38UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x38 */
    KG_T(0x0fc8) if ((CF||ZF)) goto L_0fcd; /* jcc 0xfcd */
 L_0fca:
    KG_T(0x0fca) goto L_10e1; /* jmp 0x10e1 */
 L_0fcd:
    KG_T(0x0fcd) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x0fcf) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x0fd0) IP=(unsigned)RW(SB[1]+((R[3]+0xfd5UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xfd5] */
  case 0x1047:
    KG_T(0x1047) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x104a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x104d) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x104f) ; /* nop  */
    KG_T(0x1050) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1051) PUSH16(0x1054UL); goto L_1164; /* call 0x1164 */
  case 0x1054:
    KG_T(0x1054) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x1057) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x105a) ; /* nop  */
    KG_T(0x105b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x105c) PUSH16(0x105fUL); goto L_1130; /* call 0x1130 */
  case 0x105f:
    KG_T(0x105f) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x1062) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x1065) R[3]=(R[3]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov bl, 0x1 */
 L_1067:
    KG_T(0x1067) ; /* nop  */
    KG_T(0x1068) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1069) PUSH16(0x106cUL); goto L_1164; /* call 0x1164 */
  case 0x106c:
    KG_T(0x106c) goto L_10e1; /* jmp 0x10e1 */
  case 0x106e:
    KG_T(0x106e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x1071) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x1074) ; /* nop  */
    KG_T(0x1075) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1076) PUSH16(0x1079UL); goto L_1130; /* call 0x1130 */
  case 0x1079:
    KG_T(0x1079) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x107c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x107f) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x1081) goto L_1067; /* jmp 0x1067 */
  case 0x1083:
    KG_T(0x1083) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x1086) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x1089) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x108b) ; /* nop  */
    KG_T(0x108c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x108d) PUSH16(0x1090UL); goto L_1164; /* call 0x1164 */
  case 0x1090:
    KG_T(0x1090) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x1093) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x1096) ; /* nop  */
    KG_T(0x1097) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1098) PUSH16(0x109bUL); goto L_1130; /* call 0x1130 */
  case 0x109b:
    KG_T(0x109b) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
 L_109e:
    KG_T(0x109e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x10a1) R[3]=(R[3]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov bl, 0x1 */
    KG_T(0x10a3) ; /* nop  */
    KG_T(0x10a4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10a5) PUSH16(0x10a8UL); goto L_1164; /* call 0x1164 */
  case 0x10a8:
    KG_T(0x10a8) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x10ab) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x10ae) R[3]=(R[3]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov bl, 0x2 */
    KG_T(0x10b0) goto L_1067; /* jmp 0x1067 */
  case 0x10b2:
    KG_T(0x10b2) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x10b5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x10b8) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x10ba) ; /* nop  */
    KG_T(0x10bb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10bc) PUSH16(0x10bfUL); goto L_1164; /* call 0x1164 */
  case 0x10bf:
    KG_T(0x10bf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x10c2) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x10c5) ; /* nop  */
    KG_T(0x10c6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10c7) PUSH16(0x10caUL); goto L_1130; /* call 0x1130 */
  case 0x10ca:
    KG_T(0x10ca) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x10cd) R[2]=(R[2]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov dl, 0x1 */
    KG_T(0x10cf) ; /* nop  */
    KG_T(0x10d0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10d1) PUSH16(0x10d4UL); { IP=0x15b4; return 1; } /* call 0x15b4 */
  case 0x10d4:
    KG_T(0x10d4) goto L_109e; /* jmp 0x109e */
  case 0x10d6:
    KG_T(0x10d6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x10d9) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x10dc) ; /* nop  */
    KG_T(0x10dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10de) PUSH16(0x10e1UL); goto L_1130; /* call 0x1130 */
  case 0x10e1: L_10e1:
    KG_T(0x10e1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57dcUL))&0xffffUL); /* mov ax, wds:[0x57dc] */
    KG_T(0x10e4) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
    KG_T(0x10e7) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x10ea) if ((!ZF&&(SF==OF))) goto L_10ef; /* jcc 0x10ef */
    KG_T(0x10ec) { IP=0x0e57; return 1; } /* jmp 0xe57 */
  case 0x10ef: L_10ef:
    KG_T(0x10ef) R[0]=(R[0]&0xffff0000UL)|((0x4e34UL)&0xffffUL); /* mov ax, 0x4e34 */
    KG_T(0x10f2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x10f3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x10f4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57dcUL))&0xffffUL); /* mov ax, wds:[0x57dc] */
    KG_T(0x10f7) ; /* nop  */
    KG_T(0x10f8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10f9) PUSH16(0x10fcUL); { IP=0x1724; return 1; } /* call 0x1724 */
  case 0x10fc:
    KG_T(0x10fc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x57dcUL))&0xffffUL); /* mov bx, wds:[0x57dc] */
    KG_T(0x1100) t=RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)); v=0x57UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x62b2], 0x57 */
    KG_T(0x1105) if (ZF) goto L_1113; /* jcc 0x1113 */
    KG_T(0x1107) t=RB(SB[3]+0x4e34UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e34], 0x0 */
    KG_T(0x110c) if (ZF) goto L_1113; /* jcc 0x1113 */
    KG_T(0x110e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x1111) goto L_1118; /* jmp 0x1118 */
 L_1113:
    KG_T(0x1113) R[0]=(R[0]&0xffffff00UL)|((0x39UL)&0xffUL); /* mov al, 0x39 */
    KG_T(0x1115) WB(SB[3]+0x4e34UL,(R[0]&0xffUL)); /* mov bds:[0x4e34], al */
 L_1118:
    KG_T(0x1118) WB(SB[3]+0x62afUL,(R[0]&0xffUL)); /* mov bds:[0x62af], al */
    KG_T(0x111b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x111e) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x4e34UL))&0xffUL); /* mov dl, bds:[0x4e34] */
    KG_T(0x1122) ; /* nop  */
    KG_T(0x1123) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1124) PUSH16(0x1127UL); goto L_1130; /* call 0x1130 */
  case 0x1127:
    KG_T(0x1127) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1128) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1129) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x112b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x112c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1130: L_1130:
    KG_T(0x1130) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1131) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1133) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1134) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1136) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1137) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x113a) ; /* nop  */
    KG_T(0x113b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x113c) PUSH16(0x113fUL); { IP=0x128e; return 1; } /* call 0x128e */
  case 0x113f:
    KG_T(0x113f) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x1141) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x3a9aUL))&0xffUL); /* mov al, bds:[0x3a9a] */
    KG_T(0x1144) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1146) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x1148) ; /* nop  */
    KG_T(0x1149) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x114a) PUSH16(0x114dUL); { IP=0x2f9e; return 1; } /* call 0x2f9e */
  case 0x114d:
    KG_T(0x114d) t=RW(SB[3]+0x3a90UL); v=0xa0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3a90], 0xa0 */
    KG_T(0x1153) if (!ZF) goto L_115b; /* jcc 0x115b */
    KG_T(0x1155) t=RW(SB[3]+0x3a90UL); v=0xa0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x3a90UL,u); /* sub wds:[0x3a90], 0xa0 */
 L_115b:
    KG_T(0x115b) WB(SB[3]+0x3a9aUL,0x0UL); /* mov bds:[0x3a9a], 0x0 */
    KG_T(0x1160) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1162) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1163) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1164: L_1164:
    KG_T(0x1164) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1165) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1167) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x116a) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x116b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x116c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x116d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x116e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x116f) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x1171) u=(RB(SB[3]+0x3a9aUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[3]+0x3a9aUL,u); /* inc bds:[0x3a9a] */
    KG_T(0x1175) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62b2] */
    KG_T(0x1179) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x117c) ; /* nop  */
    KG_T(0x117d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x117e) PUSH16(0x1181UL); { IP=0x1692; return 1; } /* call 0x1692 */
  case 0x1181:
    KG_T(0x1181) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x64UL); /* mov wss:[bp+0xfffc], 0x64 */
    KG_T(0x1186) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff6] */
    KG_T(0x1189) t=RW(SB[3]+0x4e20UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4e20], 0x0 */
    KG_T(0x118e) if (ZF) goto L_11a6; /* jcc 0x11a6 */
    KG_T(0x1190) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x1193) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1195) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1180], 0x2 */
    KG_T(0x119a) if (ZF) goto L_11a6; /* jcc 0x11a6 */
    KG_T(0x119c) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x2 */
    KG_T(0x11a0) if (!ZF) goto L_11a6; /* jcc 0x11a6 */
    KG_T(0x11a2) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  /* sar di, 0x1 */
    KG_T(0x11a4) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* sar di, 0x1 */
 L_11a6:
    KG_T(0x11a6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x11a9) ; /* nop  */
    KG_T(0x11aa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11ab) PUSH16(0x11aeUL); { IP=0x1560; return 1; } /* call 0x1560 */
  case 0x11ae:
    KG_T(0x11ae) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x11b0) if (ZF) goto L_11c1; /* jcc 0x11c1 */
    KG_T(0x11b2) R[1]=(R[1]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov cx, 0x7 */
    KG_T(0x11b5) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x11b7) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x11b9) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x11bc) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x11bd) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x11bd; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x11bf) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_11c1:
    KG_T(0x11c1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4e34UL))&0xffUL); /* mov bl, bds:[0x4e34] */
    KG_T(0x11c5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x11c7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1180] */
    KG_T(0x11cb) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0x11cd) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x11cf) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x11d1) v=(R[0]&0xffUL); u=(0-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x11d3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x11d5) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xffff] */
    KG_T(0x11d8) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x11da) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0x11dc) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x11de) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x11e1) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x11e3) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x11e5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x11e8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x11ea) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x11ec) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x390UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x390] */
    KG_T(0x11f0) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x11f1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x11f3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x393UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x393] */
    KG_T(0x11f7) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x11f8) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x11fb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x11fe) ; /* nop  */
    KG_T(0x11ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1200) PUSH16(0x1203UL); { IP=0x0adc; return 1; } /* call 0xadc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_8(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1203:
    KG_T(0x1203) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1205) if (ZF) goto L_125e; /* jcc 0x125e */
    KG_T(0x1207) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a78UL))&0xffUL); /* mov al, bds:[0x5a78] */
    KG_T(0x120a) ; /* nop  */
    KG_T(0x120b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x120c) PUSH16(0x120fUL); { IP=0x0adc; return 1; } /* call 0xadc */
  case 0x120f:
    KG_T(0x120f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1211) if (ZF) goto L_121a; /* jcc 0x121a */
    KG_T(0x1213) t=RB(SB[3]+0x5a78UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a78], 0x0 */
    KG_T(0x1218) if (!ZF) goto L_1225; /* jcc 0x1225 */
 L_121a:
    KG_T(0x121a) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x121e) if (!ZF) goto L_1225; /* jcc 0x1225 */
    KG_T(0x1220) t=(R[6]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x5 */
    KG_T(0x1223) goto L_125e; /* jmp 0x125e */
 L_1225:
    KG_T(0x1225) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e34UL))&0xffUL); /* mov al, bds:[0x4e34] */
    KG_T(0x1228) ; /* nop  */
    KG_T(0x1229) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x122a) PUSH16(0x122dUL); { IP=0x0adc; return 1; } /* call 0xadc */
  case 0x122d:
    KG_T(0x122d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x122f) if (ZF) goto L_1238; /* jcc 0x1238 */
    KG_T(0x1231) t=RB(SB[3]+0x5a78UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a78], 0x0 */
    KG_T(0x1236) if (!ZF) goto L_1247; /* jcc 0x1247 */
 L_1238:
    KG_T(0x1238) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x2 */
    KG_T(0x123c) if (!ZF) goto L_1247; /* jcc 0x1247 */
    KG_T(0x123e) R[6]=(R[6]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov si, 0x7f */
    KG_T(0x1241) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* sub wss:[bp+0xfffc], 0x5 */
    KG_T(0x1245) goto L_125e; /* jmp 0x125e */
 L_1247:
    KG_T(0x1247) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x124b) if (ZF) goto L_1258; /* jcc 0x1258 */
    KG_T(0x124d) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x2 */
    KG_T(0x1251) if (ZF) goto L_1258; /* jcc 0x1258 */
    KG_T(0x1253) R[6]=(R[6]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov si, 0x7f */
    KG_T(0x1256) goto L_125e; /* jmp 0x125e */
 L_1258:
    KG_T(0x1258) R[6]=(R[6]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov si, 0x7f */
    KG_T(0x125b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
 L_125e:
    KG_T(0x125e) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x1261) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1264) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffa] */
    KG_T(0x1267) ; /* nop  */
    KG_T(0x1268) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1269) PUSH16(0x126cUL); goto L_127e; /* call 0x127e */
  case 0x126c:
    KG_T(0x126c) R[2]=(R[2]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea dx, wds:[di+0x1] */
    KG_T(0x126f) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* sar dx, 0x1 */
    KG_T(0x1271) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x1273) ; /* nop  */
    KG_T(0x1274) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1275) PUSH16(0x1278UL); { IP=0x3012; return 1; } /* call 0x3012 */
  case 0x1278:
    KG_T(0x1278) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1279) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x127a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x127c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x127d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x127e: L_127e:
    KG_T(0x127e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1280) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1281) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x1283) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x1285) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x1287) R[1]=(R[1]&0xffffff00UL)|(((R[2]&0xffUL))&0xffUL); /* mov cl, dl */
    KG_T(0x1289) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x128b) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x128d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x128e:
    KG_T(0x128e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x128f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1291) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1292) R[0]=(R[0]&0xffffff00UL)|((0x39UL)&0xffUL); /* mov al, 0x39 */
    KG_T(0x1294) MUL1(8,RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mul bss:[bp+0xfffe] */
    KG_T(0x1297) R[1]=(R[1]&0xffffff00UL)|(((R[2]&0xffUL))&0xffUL); /* mov cl, dl */
    KG_T(0x1299) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x129b) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x129d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x129f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x12a0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x12a2:
    KG_T(0x12a2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x12a3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x12a5) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0x12a8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x12a9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x12aa) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x12ac) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
    KG_T(0x12af) WB(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff2], al */
    KG_T(0x12b2) WB(SB[3]+0x5a78UL,(R[0]&0xffUL)); /* mov bds:[0x5a78], al */
    KG_T(0x12b5) WB(SB[3]+0x4b46UL,(R[0]&0xffUL)); /* mov bds:[0x4b46], al */
    KG_T(0x12b8) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0x12ba) WW(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff7], cx */
    KG_T(0x12bd) WW(SB[2]+((R[5]+0xfff3UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff3], cx */
    KG_T(0x12c0) WW(SB[3]+0x5a79UL,(R[1]&0xffffUL)); /* mov wds:[0x5a79], cx */
    KG_T(0x12c4) WW(SB[3]+0x4b47UL,(R[1]&0xffffUL)); /* mov wds:[0x4b47], cx */
    KG_T(0x12c8) WW(SB[3]+0x5a43UL,(R[1]&0xffffUL)); /* mov wds:[0x5a43], cx */
    KG_T(0x12cc) R[2]=(R[2]&0xffff0000UL)|((0x4b3cUL)&0xffffUL); /* mov dx, 0x4b3c */
    KG_T(0x12cf) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x12d0) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x12d1) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x12d4) ; /* nop  */
    KG_T(0x12d5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x12d6) PUSH16(0x12d9UL); { IP=0x182a; return 1; } /* call 0x182a */
  case 0x12d9:
    KG_T(0x12d9) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0x12dd) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffd], 0x0 */
    KG_T(0x12e1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x12e6) t=RW(SB[3]+0x57dcUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x57dc], 0x0 */
    KG_T(0x12eb) if ((!ZF&&(SF==OF))) goto L_12f0; /* jcc 0x12f0 */
    KG_T(0x12ed) { IP=0x1508; return 1; } /* jmp 0x1508 */
  case 0x12f0: L_12f0:
    KG_T(0x12f0) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x12f4) if (ZF) goto L_1314; /* jcc 0x1314 */
    KG_T(0x12f6) R[0]=(R[0]&0xffff0000UL)|((0x4e34UL)&0xffffUL); /* mov ax, 0x4e34 */
    KG_T(0x12f9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x12fa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x12fb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x12fe) ; /* nop  */
    KG_T(0x12ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1300) PUSH16(0x1303UL); { IP=0x1724; return 1; } /* call 0x1724 */
  case 0x1303:
    KG_T(0x1303) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffee] */
    KG_T(0x1306) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1307) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1308) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e35UL))&0xffffUL); /* mov ax, wds:[0x4e35] */
    KG_T(0x130b) ; /* nop  */
    KG_T(0x130c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x130d) PUSH16(0x1310UL); { IP=0x1724; return 1; } /* call 0x1724 */
  case 0x1310:
    KG_T(0x1310) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_1314:
    KG_T(0x1314) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0x1318) if (ZF) goto L_1354; /* jcc 0x1354 */
    KG_T(0x131a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x131d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x131f) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], ax */
    KG_T(0x1322) t=RW(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff7UL)&0xffffUL),u); /* add wss:[bp+0xfff7], ax */
    KG_T(0x1325) t=RW(SB[3]+0x4e35UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4e35UL,u); /* add wds:[0x4e35], ax */
    KG_T(0x1329) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4e35UL))&0xffffUL); /* mov bx, wds:[0x4e35] */
    KG_T(0x132d) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov cl, bds:[bx+0x62b2] */
    KG_T(0x1331) WB(SB[3]+0x4e34UL,(R[1]&0xffUL)); /* mov bds:[0x4e34], cl */
    KG_T(0x1335) t=RW(SB[2]+((R[5]+0xffefUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffefUL)&0xffffUL),u); /* add wss:[bp+0xffef], ax */
    KG_T(0x1338) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffefUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xffef] */
    KG_T(0x133b) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov cl, bds:[bx+0x62b2] */
    KG_T(0x133f) WB(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffee], cl */
    KG_T(0x1342) t=RW(SB[3]+0x5a43UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a43UL,u); /* add wds:[0x5a43], ax */
    KG_T(0x1346) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5a43UL))&0xffffUL); /* mov bx, wds:[0x5a43] */
    KG_T(0x134a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62b2] */
    KG_T(0x134e) WB(SB[3]+0x5a42UL,(R[0]&0xffUL)); /* mov bds:[0x5a42], al */
    KG_T(0x1351) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),((R[0]>>8)&0xffUL)); /* mov bss:[bp+0xfffd], ah */
 L_1354:
    KG_T(0x1354) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a43UL))&0xffffUL); /* mov ax, wds:[0x5a43] */
    KG_T(0x1357) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x135a) if (!ZF) goto L_1369; /* jcc 0x1369 */
    KG_T(0x135c) R[0]=(R[0]&0xffff0000UL)|((0x5a42UL)&0xffffUL); /* mov ax, 0x5a42 */
    KG_T(0x135f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1360) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1361) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x1364) ; /* nop  */
    KG_T(0x1365) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1366) PUSH16(0x1369UL); { IP=0x17ca; return 1; } /* call 0x17ca */
  case 0x1369: L_1369:
    KG_T(0x1369) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff7UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff7] */
    KG_T(0x136c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x136f) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x1370) if (!ZF) goto L_137c; /* jcc 0x137c */
    KG_T(0x1372) R[7]=(R[7]&0xffff0000UL)|((0x5a78UL)&0xffffUL); /* mov di, 0x5a78 */
    KG_T(0x1375) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff6] */
    KG_T(0x1378) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1379) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x137a) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x137b) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_137c:
    KG_T(0x137c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e35UL))&0xffffUL); /* mov ax, wds:[0x4e35] */
    KG_T(0x137f) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x1382) if (!ZF) goto L_13a7; /* jcc 0x13a7 */
    KG_T(0x1384) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff6] */
    KG_T(0x1387) R[6]=(R[6]&0xffff0000UL)|((0x4e34UL)&0xffffUL); /* mov si, 0x4e34 */
    KG_T(0x138a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x138b) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x138c) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x138d) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x138e) R[0]=(R[0]&0xffff0000UL)|((0x4e34UL)&0xffffUL); /* mov ax, 0x4e34 */
    KG_T(0x1391) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x1393) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffee] */
    KG_T(0x1396) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1397) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1398) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1399) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x139a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffee] */
    KG_T(0x139d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x139e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x139f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e35UL))&0xffffUL); /* mov ax, wds:[0x4e35] */
    KG_T(0x13a2) ; /* nop  */
    KG_T(0x13a3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x13a4) PUSH16(0x13a7UL); { IP=0x1724; return 1; } /* call 0x1724 */
  case 0x13a7: L_13a7:
    KG_T(0x13a7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff3UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff3] */
    KG_T(0x13aa) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x13ad) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x13ae) if (!ZF) goto L_13ba; /* jcc 0x13ba */
    KG_T(0x13b0) R[7]=(R[7]&0xffff0000UL)|((0x4b46UL)&0xffffUL); /* mov di, 0x4b46 */
    KG_T(0x13b3) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff2] */
    KG_T(0x13b6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x13b7) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x13b8) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x13b9) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_13ba:
    KG_T(0x13ba) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b3dUL))&0xffffUL); /* mov ax, wds:[0x4b3d] */
    KG_T(0x13bd) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x13c0) if (!ZF) { IP=0x13d9; return 1; } /* jcc 0x13d9 */
    KG_T(0x13c2) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff2] */
    KG_T(0x13c5) R[6]=(R[6]&0xffff0000UL)|((0x4b3cUL)&0xffffUL); /* mov si, 0x4b3c */
    KG_T(0x13c8) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x13c9) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x13ca) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x13cb) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x13cc) R[0]=(R[0]&0xffff0000UL)|((0x4b3cUL)&0xffffUL); /* mov ax, 0x4b3c */
    KG_T(0x13cf) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x13d0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x13d1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x13d4) ; /* nop  */
    KG_T(0x13d5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x13d6) PUSH16(0x13d9UL); { IP=0x182a; return 1; } /* call 0x182a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_9(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x13d9:
    KG_T(0x13d9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x13dc) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62b2] */
    KG_T(0x13e0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x13e2) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x1 */
    KG_T(0x13e7) if (ZF) goto L_1400; /* jcc 0x1400 */
    KG_T(0x13e9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b3dUL))&0xffffUL); /* mov ax, wds:[0x4b3d] */
    KG_T(0x13ec) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x13ef) if ((!ZF&&(SF==OF))) goto L_1400; /* jcc 0x1400 */
    KG_T(0x13f1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e35UL))&0xffffUL); /* mov ax, wds:[0x4e35] */
    KG_T(0x13f4) t=RW(SB[3]+0x4b3dUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4b3d], ax */
    KG_T(0x13f8) if (SF==OF) goto L_1400; /* jcc 0x1400 */
    KG_T(0x13fa) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffa], 0x1 */
    KG_T(0x13fe) goto L_1404; /* jmp 0x1404 */
 L_1400:
    KG_T(0x1400) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
 L_1404:
    KG_T(0x1404) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x1407) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62b2] */
    KG_T(0x140b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x140d) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x1 */
    KG_T(0x1412) if (ZF) goto L_1423; /* jcc 0x1423 */
    KG_T(0x1414) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a79UL))&0xffffUL); /* mov ax, wds:[0x5a79] */
    KG_T(0x1417) t=RW(SB[3]+0x4b47UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4b47], ax */
    KG_T(0x141b) if (SF!=OF) goto L_1423; /* jcc 0x1423 */
    KG_T(0x141d) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x1421) goto L_1427; /* jmp 0x1427 */
 L_1423:
    KG_T(0x1423) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
 L_1427:
    KG_T(0x1427) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x142a) t=RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)); v=0x85UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x62b2], 0x85 */
    KG_T(0x142f) if (!ZF) goto L_146b; /* jcc 0x146b */
    KG_T(0x1431) t=RB(SB[3]+((R[3]+0x62b3UL)&0xffffUL)); v=0x71UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x62b3], 0x71 */
    KG_T(0x1436) if (!ZF) goto L_1464; /* jcc 0x1464 */
    KG_T(0x1438) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x143a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b4UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62b4] */
    KG_T(0x143e) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b5UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[bx+0x62b5] */
    KG_T(0x1442) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x1444) ; /* nop  */
    KG_T(0x1445) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1446) PUSH16(0x1449UL); { IP=0x0750; return 1; } /* call 0x750 */
  case 0x1449:
    KG_T(0x1449) WW(SB[3]+0x3aa2UL,(R[0]&0xffffUL)); /* mov wds:[0x3aa2], ax */
    KG_T(0x144c) t=(R[0]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0xa */
    KG_T(0x144f) if ((ZF||(SF!=OF))) goto L_1459; /* jcc 0x1459 */
    KG_T(0x1451) WW(SB[3]+0x3aa2UL,0xaUL); /* mov wds:[0x3aa2], 0xa */
    KG_T(0x1457) goto L_1464; /* jmp 0x1464 */
 L_1459:
    KG_T(0x1459) t=(R[0]&0xffffUL); v=0xfff6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0xfff6 */
    KG_T(0x145c) if (SF==OF) goto L_1464; /* jcc 0x1464 */
    KG_T(0x145e) WW(SB[3]+0x3aa2UL,0xfff6UL); /* mov wds:[0x3aa2], 0xfff6 */
 L_1464:
    KG_T(0x1464) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x6UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x6 */
    KG_T(0x1468) goto L_14fa; /* jmp 0x14fa */
 L_146b:
    KG_T(0x146b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62b2] */
    KG_T(0x146f) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x1472) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x1474) if (!CF) goto L_1479; /* jcc 0x1479 */
    KG_T(0x1476) goto L_14fa; /* jmp 0x14fa */
 L_1479:
    KG_T(0x1479) t=(R[0]&0xffUL); v=0x39UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x39 */
    KG_T(0x147b) if ((!CF&&!ZF)) goto L_14fa; /* jcc 0x14fa */
    KG_T(0x147d) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x147f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1481) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x6UL); ZF=(u)==0; /* test bds:[bx+0x1180], 0x6 */
    KG_T(0x1486) if (!ZF) goto L_148f; /* jcc 0x148f */
    KG_T(0x1488) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x44UL); ZF=(u)==0; /* test bds:[bx+0x1180], 0x44 */
    KG_T(0x148d) if (ZF) goto L_14d6; /* jcc 0x14d6 */
 L_148f:
    KG_T(0x148f) t=RB(SB[3]+0x4e34UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e34], 0x0 */
    KG_T(0x1494) if (ZF) goto L_14b7; /* jcc 0x14b7 */
    KG_T(0x1496) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x149a) if (!ZF) goto L_14b7; /* jcc 0x14b7 */
    KG_T(0x149c) t=RB(SB[3]+0x4e34UL); v=0x38UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e34], 0x38 */
    KG_T(0x14a1) if (ZF) goto L_14b7; /* jcc 0x14b7 */
    KG_T(0x14a3) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4e34UL))&0xffUL); /* mov bl, bds:[0x4e34] */
    KG_T(0x14a7) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x14a9) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bds:[bx+0x1180], 0x40 */
    KG_T(0x14ae) if (!ZF) goto L_14b7; /* jcc 0x14b7 */
    KG_T(0x14b0) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0x1180], 0x2 */
    KG_T(0x14b5) if (ZF) goto L_14d6; /* jcc 0x14d6 */
 L_14b7:
    KG_T(0x14b7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x14ba) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x14bc) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x14bf) if (ZF) goto L_14c6; /* jcc 0x14c6 */
    KG_T(0x14c1) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x14c2) if (ZF) goto L_14ca; /* jcc 0x14ca */
    KG_T(0x14c4) goto L_14d6; /* jmp 0x14d6 */
 L_14c6:
    KG_T(0x14c6) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x14c8) goto L_14cc; /* jmp 0x14cc */
 L_14ca:
    KG_T(0x14ca) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
 L_14cc:
    KG_T(0x14cc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x14cf) WB(SB[3]+((R[3]+0x62b2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62b2], al */
    KG_T(0x14d3) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
 L_14d6:
    KG_T(0x14d6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x14d9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x14db) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1180], 0x80 */
    KG_T(0x14e0) if (ZF) goto L_14f4; /* jcc 0x14f4 */
    KG_T(0x14e2) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], bh */
    KG_T(0x14e5) if (ZF) goto L_14f4; /* jcc 0x14f4 */
    KG_T(0x14e7) R[0]=(R[0]&0xffffff00UL)|((0x7UL)&0xffUL); /* mov al, 0x7 */
    KG_T(0x14e9) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x14ec) ; /* nop  */
    KG_T(0x14ed) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x14ee) PUSH16(0x14f1UL); { IP=0x192c; return 1; } /* call 0x192c */
  case 0x14f1:
    KG_T(0x14f1) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
 L_14f4:
    KG_T(0x14f4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x14f7) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
 L_14fa:
    KG_T(0x14fa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57dcUL))&0xffffUL); /* mov ax, wds:[0x57dc] */
    KG_T(0x14fd) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
    KG_T(0x1500) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x1503) if (SF==OF) goto L_1508; /* jcc 0x1508 */
    KG_T(0x1505) { IP=0x12f0; return 1; } /* jmp 0x12f0 */
  case 0x1508: L_1508:
    KG_T(0x1508) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1509) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x150a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x150c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x150d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1560:
    KG_T(0x1560) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1561) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1563) t=RB(SB[3]+0x5a78UL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x5a78], 0x1 */
    KG_T(0x1568) if (CF) goto L_15af; /* jcc 0x15af */
    KG_T(0x156a) t=RB(SB[3]+0x5a78UL); v=0x37UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x5a78], 0x37 */
    KG_T(0x156f) if ((!CF&&!ZF)) goto L_15af; /* jcc 0x15af */
    KG_T(0x1571) t=RB(SB[3]+0x4e34UL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x4e34], 0x1 */
    KG_T(0x1576) if (CF) goto L_15af; /* jcc 0x15af */
    KG_T(0x1578) t=RB(SB[3]+0x4e34UL); v=0x37UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x4e34], 0x37 */
    KG_T(0x157d) if ((!CF&&!ZF)) goto L_15af; /* jcc 0x15af */
    KG_T(0x157f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x62b2] */
    KG_T(0x1583) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1585) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1180] */
    KG_T(0x1589) u=((R[0]&0xffUL))&(0x44UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x44 */
    KG_T(0x158b) t=(R[0]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x40 */
    KG_T(0x158d) if (!ZF) goto L_15af; /* jcc 0x15af */
    KG_T(0x158f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a78UL))&0xffUL); /* mov bl, bds:[0x5a78] */
    KG_T(0x1593) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1180] */
    KG_T(0x1597) u=((R[0]&0xffUL))&(0x44UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x44 */
    KG_T(0x1599) t=(R[0]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x40 */
    KG_T(0x159b) if (ZF) goto L_15ab; /* jcc 0x15ab */
    KG_T(0x159d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4e34UL))&0xffUL); /* mov bl, bds:[0x4e34] */
    KG_T(0x15a1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1180] */
    KG_T(0x15a5) u=((R[0]&0xffUL))&(0x44UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x44 */
    KG_T(0x15a7) t=(R[0]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x40 */
    KG_T(0x15a9) if (!ZF) goto L_15af; /* jcc 0x15af */
 L_15ab:
    KG_T(0x15ab) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x15ad) goto L_15b1; /* jmp 0x15b1 */
 L_15af:
    KG_T(0x15af) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_15b1:
    KG_T(0x15b1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x15b2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x15b4:
    KG_T(0x15b4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x15b5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x15b7) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x15ba) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x15bb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x15bc) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x15be) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e34UL))&0xffUL); /* mov al, bds:[0x4e34] */
    KG_T(0x15c1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x15c4) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[di+0x62b2] */
    KG_T(0x15c8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x15ca) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x15cc) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x15ce) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x15d0) R[0]=(R[0]&0xffffff00UL)|(((R[2]&0xffUL))&0xffUL); /* mov al, dl */
    KG_T(0x15d2) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x15d4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x15d6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x648UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x648] */
    KG_T(0x15da) ; /* nop  */
    KG_T(0x15db) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x15dc) PUSH16(0x15dfUL); { IP=0x1692; return 1; } /* call 0x1692 */
  case 0x15df:
    KG_T(0x15df) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x15e2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a42UL))&0xffUL); /* mov bl, bds:[0x5a42] */
    KG_T(0x15e6) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x15e8) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x15ea) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x15ec) LSEG(0,RW(SB[3]+0x2932UL)); /* mov es, wds:[0x2932] */
    KG_T(0x15f0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x36cUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x36c] */
    KG_T(0x15f5) IMUL1(16,(R[6]&0xffffUL)); /* imul si */
    KG_T(0x15f7) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x15f8) if (!DIVS(16,RW(SB[0]+((R[3]+0x36eUL)&0xffffUL)))) { IP=0x15f8; FAULT(IP,"divide error"); return 0; } /* idiv wes:[bx+0x36e] */
    KG_T(0x15fd) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x15ff) t=RB(SB[3]+0x3a8eUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3a8e], 0x0 */
    KG_T(0x1604) if (!ZF) goto L_1626; /* jcc 0x1626 */
    KG_T(0x1606) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x1609) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x160b) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x1180], 0x4 */
    KG_T(0x1610) if (ZF) goto L_1615; /* jcc 0x1615 */
    KG_T(0x1612) t=(R[6]&0xffffUL); v=0x14UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x14 */
 L_1615:
    KG_T(0x1615) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x1618) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x161a) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bds:[bx+0x1180], 0x40 */
    KG_T(0x161f) if (ZF) goto L_1629; /* jcc 0x1629 */
    KG_T(0x1621) t=(R[6]&0xffffUL); v=0x19UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x19 */
    KG_T(0x1624) goto L_1629; /* jmp 0x1629 */
 L_1626:
    KG_T(0x1626) t=(R[6]&0xffffUL); v=0x32UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x32 */
 L_1629:
    KG_T(0x1629) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a42UL))&0xffUL); /* mov bl, bds:[0x5a42] */
    KG_T(0x162d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x162f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1631) LSEG(0,RW(SB[3]+0x2934UL)); /* mov es, wds:[0x2934] */
    KG_T(0x1635) t=(R[6]&0xffffUL); v=RW(SB[0]+((R[3]+0x35aUL)&0xffffUL)); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, wes:[bx+0x35a] */
    KG_T(0x163a) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x2 */
    KG_T(0x163e) if (!ZF) goto L_1645; /* jcc 0x1645 */
    KG_T(0x1640) t=(R[6]&0xffffUL); v=0x41UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x41 */
    KG_T(0x1643) goto L_164e; /* jmp 0x164e */
 L_1645:
    KG_T(0x1645) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x1649) if (!ZF) goto L_164e; /* jcc 0x164e */
    KG_T(0x164b) t=(R[6]&0xffffUL); v=0x14UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x14 */
 L_164e:
    KG_T(0x164e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[di+0x62b2] */
    KG_T(0x1652) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1654) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1656) R[0]=(R[0]&0xffff0000UL)|((0xffc4UL)&0xffffUL); /* mov ax, 0xffc4 */
    KG_T(0x1659) LSEG(0,RW(SB[3]+0x2932UL)); /* mov es, wds:[0x2932] */
    KG_T(0x165d) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0x165f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a42UL))&0xffUL); /* mov bl, bds:[0x5a42] */
    KG_T(0x1663) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1665) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1667) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1669) IMUL1(16,RW(SB[0]+((R[3]+0x36cUL)&0xffffUL))); /* imul wes:[bx+0x36c] */
    KG_T(0x166e) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x166f) if (!DIVS(16,RW(SB[0]+((R[3]+0x36eUL)&0xffffUL)))) { IP=0x166f; FAULT(IP,"divide error"); return 0; } /* idiv wes:[bx+0x36e] */
    KG_T(0x1674) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x1676) LSEG(0,RW(SB[3]+0x2936UL)); /* mov es, wds:[0x2936] */
    KG_T(0x167a) t=(R[0]&0xffffUL); v=RW(SB[0]+((R[3]+0x2e6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wes:[bx+0x2e6] */
    KG_T(0x167f) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x1681) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0x1684) if (SF==OF) goto L_1689; /* jcc 0x1689 */
    KG_T(0x1686) R[6]=(R[6]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov si, 0xa */
 L_1689:
    KG_T(0x1689) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x168b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x168c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x168d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x168f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1690) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_10(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1692:
    KG_T(0x1692) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1693) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1695) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1698) t=RB(SB[3]+0x2a65UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x2a65], 0x0 */
    KG_T(0x169d) if (!ZF) goto L_16ac; /* jcc 0x16ac */
    KG_T(0x169f) t=RB(SB[3]+0x4b3cUL); v=0x57UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4b3c], 0x57 */
    KG_T(0x16a4) if (!ZF) goto L_16ac; /* jcc 0x16ac */
    KG_T(0x16a6) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x2UL); /* mov bss:[bp+0xffff], 0x2 */
    KG_T(0x16aa) goto L_16b8; /* jmp 0x16b8 */
 L_16ac:
    KG_T(0x16ac) t=RB(SB[3]+0x2a7aUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x2a7a], 0x1 */
    KG_T(0x16b1) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x16b3) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0x16b5) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_16b8:
    KG_T(0x16b8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x16bb) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x16bd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x16be) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x16c0:
    KG_T(0x16c0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x16c1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x16c3) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x16c6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x16c7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x16c8) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_16ca:
    KG_T(0x16ca) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x16cb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62b2] */
    KG_T(0x16cf) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x16d2) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x16d4) if (ZF) goto L_16ca; /* jcc 0x16ca */
    KG_T(0x16d6) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x16d8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x16da) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1206], 0x1 */
    KG_T(0x16df) if (!ZF) goto L_16fc; /* jcc 0x16fc */
    KG_T(0x16e1) t=(R[0]&0xffUL); v=0x85UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x85 */
    KG_T(0x16e3) if (!ZF) goto L_16ea; /* jcc 0x16ea */
    KG_T(0x16e5) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x16e8) goto L_16ca; /* jmp 0x16ca */
 L_16ea:
    KG_T(0x16ea) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x16ec) if ((ZF||(SF!=OF))) goto L_170e; /* jcc 0x170e */
    KG_T(0x16ee) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x56UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x56 */
    KG_T(0x16f2) if (ZF) goto L_170e; /* jcc 0x170e */
    KG_T(0x16f4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x57UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x57 */
    KG_T(0x16f8) if (!ZF) goto L_16ca; /* jcc 0x16ca */
    KG_T(0x16fa) goto L_170e; /* jmp 0x170e */
 L_16fc:
    KG_T(0x16fc) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x16ff) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1702) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1705) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1708) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x170c) goto L_171b; /* jmp 0x171b */
 L_170e:
    KG_T(0x170e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x1711) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1715) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_171b:
    KG_T(0x171b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x171c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x171d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x171f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1720) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1724: L_1724:
    KG_T(0x1724) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1725) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1727) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x172a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x172b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x172c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_172e:
    KG_T(0x172e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x172f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62b2] */
    KG_T(0x1733) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1736) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1738) if (ZF) goto L_172e; /* jcc 0x172e */
    KG_T(0x173a) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x173c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x173e) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1206], 0x1 */
    KG_T(0x1743) if (!ZF) goto L_1764; /* jcc 0x1764 */
    KG_T(0x1745) t=(R[0]&0xffUL); v=0x85UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x85 */
    KG_T(0x1747) if (!ZF) goto L_174e; /* jcc 0x174e */
    KG_T(0x1749) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x174c) goto L_172e; /* jmp 0x172e */
 L_174e:
    KG_T(0x174e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57d0UL))&0xffffUL); /* mov ax, wds:[0x57d0] */
    KG_T(0x1751) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1752) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0x1754) if ((ZF||(SF!=OF))) goto L_1776; /* jcc 0x1776 */
    KG_T(0x1756) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x56UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x56 */
    KG_T(0x175a) if (ZF) goto L_1776; /* jcc 0x1776 */
    KG_T(0x175c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x57UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x57 */
    KG_T(0x1760) if (!ZF) goto L_172e; /* jcc 0x172e */
    KG_T(0x1762) goto L_1776; /* jmp 0x1776 */
 L_1764:
    KG_T(0x1764) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1767) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x176a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x176d) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1770) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1774) goto L_1783; /* jmp 0x1783 */
 L_1776:
    KG_T(0x1776) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x1779) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x177d) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_1783:
    KG_T(0x1783) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1784) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1785) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1787) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1788) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x178c:
    KG_T(0x178c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x178d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x178f) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x1792) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1793) WW(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffd], ax */
 L_1796:
    KG_T(0x1796) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x1799) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x179a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x179b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffd] */
    KG_T(0x179e) ; /* nop  */
    KG_T(0x179f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x17a0) PUSH16(0x17a3UL); goto L_1724; /* call 0x1724 */
  case 0x17a3:
    KG_T(0x17a3) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x17a6) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x17a8) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1180], 0x80 */
    KG_T(0x17ad) if (!ZF) goto L_17b3; /* jcc 0x17b3 */
    KG_T(0x17af) t=(R[3]&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bl, bh */
    KG_T(0x17b1) if (!ZF) goto L_1796; /* jcc 0x1796 */
 L_17b3:
    KG_T(0x17b3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x17b6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x17b9) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x17bc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffd] */
    KG_T(0x17bf) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx+0x1], ax */
    KG_T(0x17c3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x17c5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x17c6) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x17ca:
    KG_T(0x17ca) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x17cb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x17cd) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x17d0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x17d1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x17d2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_17d4:
    KG_T(0x17d4) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x17d5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62b2] */
    KG_T(0x17d9) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x17dc) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x17de) if (ZF) goto L_17d4; /* jcc 0x17d4 */
    KG_T(0x17e0) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x17e2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x17e4) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x2 */
    KG_T(0x17e9) if (!ZF) goto L_17fe; /* jcc 0x17fe */
    KG_T(0x17eb) t=(R[0]&0xffUL); v=0x85UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x85 */
    KG_T(0x17ed) if (!ZF) goto L_17f4; /* jcc 0x17f4 */
    KG_T(0x17ef) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x17f2) goto L_17d4; /* jmp 0x17d4 */
 L_17f4:
    KG_T(0x17f4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57d0UL))&0xffffUL); /* mov ax, wds:[0x57d0] */
    KG_T(0x17f7) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x17f8) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0x17fa) if ((!ZF&&(SF==OF))) goto L_17d4; /* jcc 0x17d4 */
    KG_T(0x17fc) goto L_1812; /* jmp 0x1812 */
 L_17fe:
    KG_T(0x17fe) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1801) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1804) t=(R[0]&0xffUL); v=0x39UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x39 */
    KG_T(0x1806) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1809) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x180c) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1810) goto L_1822; /* jmp 0x1822 */
 L_1812:
    KG_T(0x1812) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x1815) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1818) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x181c) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_1822:
    KG_T(0x1822) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1823) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1824) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1826) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1827) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x182a:
    KG_T(0x182a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x182b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x182d) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1830) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1831) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1832) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1834:
    KG_T(0x1834) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1835) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62b2] */
    KG_T(0x1839) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x183c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x183e) if (ZF) goto L_1834; /* jcc 0x1834 */
    KG_T(0x1840) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1842) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1844) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1206], 0x8 */
    KG_T(0x1849) if (!ZF) goto L_185c; /* jcc 0x185c */
    KG_T(0x184b) t=(R[0]&0xffUL); v=0x85UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x85 */
    KG_T(0x184d) if (!ZF) goto L_1854; /* jcc 0x1854 */
    KG_T(0x184f) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x1852) goto L_1834; /* jmp 0x1834 */
 L_1854:
    KG_T(0x1854) t=RW(SB[3]+0x57d0UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x57d0], si */
    KG_T(0x1858) if ((!ZF&&(SF==OF))) goto L_1834; /* jcc 0x1834 */
    KG_T(0x185a) goto L_186e; /* jmp 0x186e */
 L_185c:
    KG_T(0x185c) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x185f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1862) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1865) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1868) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x186c) goto L_187e; /* jmp 0x187e */
 L_186e:
    KG_T(0x186e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x1871) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1874) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1878) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_187e:
    KG_T(0x187e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x187f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1880) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1882) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1883) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_11(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1886:
    KG_T(0x1886) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1887) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1889) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x188c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x188d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x188e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1890:
    KG_T(0x1890) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x1891) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62b2] */
    KG_T(0x1895) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1898) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x189a) if (ZF) goto L_1890; /* jcc 0x1890 */
    KG_T(0x189c) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x189e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x18a0) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1206], 0x8 */
    KG_T(0x18a5) if (!ZF) goto L_18b6; /* jcc 0x18b6 */
    KG_T(0x18a7) t=(R[0]&0xffUL); v=0x85UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x85 */
    KG_T(0x18a9) if (!ZF) goto L_18b0; /* jcc 0x18b0 */
    KG_T(0x18ab) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x18ae) goto L_1890; /* jmp 0x1890 */
 L_18b0:
    KG_T(0x18b0) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x18b2) if (SF==OF) goto L_1890; /* jcc 0x1890 */
    KG_T(0x18b4) goto L_18c8; /* jmp 0x18c8 */
 L_18b6:
    KG_T(0x18b6) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x18b9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x18bc) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x18bf) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x18c2) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x18c6) goto L_18d8; /* jmp 0x18d8 */
 L_18c8:
    KG_T(0x18c8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x18cb) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x18ce) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x18d2) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_18d8:
    KG_T(0x18d8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x18d9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x18da) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x18dc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x18dd) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x18e0:
    KG_T(0x18e0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x18e1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x18e3) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x18e6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x18e7) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x18e9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x18eb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x62b2] */
    KG_T(0x18ef) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x1206], 0x1 */
    KG_T(0x18f4) if (!ZF) goto L_18fa; /* jcc 0x18fa */
 L_18f6:
    KG_T(0x18f6) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x18f8) goto L_1926; /* jmp 0x1926 */
 L_18fa:
    KG_T(0x18fa) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x18fb) if (ZF) goto L_1924; /* jcc 0x1924 */
    KG_T(0x18fd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62b2] */
    KG_T(0x1901) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1904) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1906) if (ZF) goto L_18fa; /* jcc 0x18fa */
    KG_T(0x1908) t=(R[0]&0xffUL); v=0x85UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x85 */
    KG_T(0x190a) if (!ZF) goto L_1911; /* jcc 0x1911 */
    KG_T(0x190c) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x190f) goto L_18fa; /* jmp 0x18fa */
 L_1911:
    KG_T(0x1911) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x1914) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1916) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x1 */
    KG_T(0x191b) if (!ZF) goto L_18f6; /* jcc 0x18f6 */
    KG_T(0x191d) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1206], 0x8 */
    KG_T(0x1922) if (ZF) goto L_18fa; /* jcc 0x18fa */
 L_1924:
    KG_T(0x1924) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_1926:
    KG_T(0x1926) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1927) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1929) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x192a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x192c:
    KG_T(0x192c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x192d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x192f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1932) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1933) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1934) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x57d0UL))&0xffffUL); /* mov si, wds:[0x57d0] */
    KG_T(0x1938) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, dx */
    KG_T(0x193a) if ((ZF||(SF!=OF))) goto L_1949; /* jcc 0x1949 */
 L_193c:
    KG_T(0x193c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b1UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62b1] */
    KG_T(0x1940) WB(SB[3]+((R[6]+0x62b2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[si+0x62b2], al */
    KG_T(0x1944) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x1945) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, dx */
    KG_T(0x1947) if ((!ZF&&(SF==OF))) goto L_193c; /* jcc 0x193c */
 L_1949:
    KG_T(0x1949) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x194b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x194e) WB(SB[3]+((R[3]+0x62b2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62b2], al */
    KG_T(0x1952) u=(RW(SB[3]+0x57d0UL)+1)&0xffffUL; WW(SB[3]+0x57d0UL,u); /* inc wds:[0x57d0] */
    KG_T(0x1956) t=(R[3]&0xffffUL); v=RW(SB[3]+0x57dcUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; CF=t<v; /* cmp bx, wds:[0x57dc] */
    KG_T(0x195a) if ((!ZF&&(SF==OF))) goto L_1960; /* jcc 0x1960 */
    KG_T(0x195c) u=(RW(SB[3]+0x57dcUL)+1)&0xffffUL; WW(SB[3]+0x57dcUL,u); /* inc wds:[0x57dc] */
 L_1960:
    KG_T(0x1960) u=(RW(SB[3]+0x4dc0UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4dc0UL,u); /* inc wds:[0x4dc0] */
    KG_T(0x1964) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1965) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1967) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1968) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1972:
    KG_T(0x1972) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1973) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1975) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x1978) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1979) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x197a) ; /* nop  */
    KG_T(0x197b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x197c) PUSH16(0x197fUL); { IP=0x0dac; return 1; } /* call 0xdac */
  case 0x197f:
    KG_T(0x197f) ; /* nop  */
    KG_T(0x1980) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1981) PUSH16(0x1984UL); { IP=0x2f62; return 1; } /* call 0x2f62 */
  case 0x1984:
    KG_T(0x1984) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x80UL); /* mov bss:[bp+0xfffd], 0x80 */
    KG_T(0x1988) WW(SB[3]+0x580aUL,0x0UL); /* mov wds:[0x580a], 0x0 */
    KG_T(0x198e) ; /* nop  */
    KG_T(0x198f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1990) PUSH16(0x1993UL); { IP=0x0116; return 1; } /* call 0x116 */
  case 0x1993:
    KG_T(0x1993) R[0]=(R[0]&0xffff0000UL)|((0x4e02UL)&0xffffUL); /* mov ax, 0x4e02 */
    KG_T(0x1996) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1997) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1998) ; /* nop  */
    KG_T(0x1999) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x199a) PUSH16(0x199dUL); { IP=0x2a50; return 1; } /* call 0x2a50 */
  case 0x199d:
    KG_T(0x199d) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x19a0) if (ZF) goto L_19ad; /* jcc 0x19ad */
    KG_T(0x19a2) R[0]=(R[0]&0xffff0000UL)|((0x16UL)&0xffffUL); /* mov ax, 0x16 */
  case 0x19a5:
    KG_T(0x19a5) ; /* nop  */
    KG_T(0x19a6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x19a7) PUSH16(0x19aaUL); { IP=0x30e0; return 1; } /* call 0x30e0 */
  case 0x19aa:
    KG_T(0x19aa) { IP=0x1c84; return 1; } /* jmp 0x1c84 */
 L_19ad:
    KG_T(0x19ad) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffdUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffd] */
    KG_T(0x19b0) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x19b3) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfff4], ss */
    KG_T(0x19b6) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x19b8) WW(SB[3]+0x3a94UL,(R[0]&0xffffUL)); /* mov wds:[0x3a94], ax */
    KG_T(0x19bb) WW(SB[3]+0x3a92UL,(R[0]&0xffffUL)); /* mov wds:[0x3a92], ax */
    KG_T(0x19be) WW(SB[3]+0x2a7eUL,(R[0]&0xffffUL)); /* mov wds:[0x2a7e], ax */
    KG_T(0x19c1) WW(SB[3]+0x3a96UL,(R[0]&0xffffUL)); /* mov wds:[0x3a96], ax */
    KG_T(0x19c4) WW(SB[3]+0x3ab6UL,(R[0]&0xffffUL)); /* mov wds:[0x3ab6], ax */
    KG_T(0x19c7) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
  case 0x19ca:
    KG_T(0x19ca) t=RW(SB[3]+0x3a96UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3a96], 0x0 */
    KG_T(0x19cf) if ((ZF||(SF!=OF))) goto L_19d4; /* jcc 0x19d4 */
    KG_T(0x19d1) goto L_1a7c; /* jmp 0x1a7c */
 L_19d4:
    KG_T(0x19d4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
 L_19d7:
    KG_T(0x19d7) ; /* nop  */
    KG_T(0x19d8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x19d9) PUSH16(0x19dcUL); { IP=0x2b5e; return 1; } /* call 0x2b5e */
  case 0x19dc:
    KG_T(0x19dc) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x19de) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x19e1) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x19e3) if (!ZF) goto L_19e8; /* jcc 0x19e8 */
    KG_T(0x19e5) { IP=0x1c84; return 1; } /* jmp 0x1c84 */
 L_19e8:
    KG_T(0x19e8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x19eb) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x19ed) if (!ZF) goto L_19f2; /* jcc 0x19f2 */
    KG_T(0x19ef) { IP=0x1c4b; return 1; } /* jmp 0x1c4b */
 L_19f2:
    KG_T(0x19f2) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x19f5) u=(RB(SB[0]+((R[7]+0x7UL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[di+0x7], 0xf0 */
    KG_T(0x19fa) if (ZF) goto L_1a17; /* jcc 0x1a17 */
    KG_T(0x19fc) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x19fd) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x19fe) ; /* nop  */
    KG_T(0x19ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1a00) PUSH16(0x1a03UL); { IP=0x20be; return 1; } /* call 0x20be */
  case 0x1a03:
    KG_T(0x1a03) u=(RW(SB[3]+0x4e3eUL)+1)&0xffffUL; WW(SB[3]+0x4e3eUL,u); /* inc wds:[0x4e3e] */
    KG_T(0x1a07) t=RW(SB[3]+0x4e3eUL); v=0xa0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4e3e], 0xa0 */
    KG_T(0x1a0d) if (SF!=OF) goto L_1a6f; /* jcc 0x1a6f */
    KG_T(0x1a0f) t=RW(SB[3]+0x4e3eUL); v=0xa0UL; u=(t-v)&0xffffUL; WW(SB[3]+0x4e3eUL,u); /* sub wds:[0x4e3e], 0xa0 */
    KG_T(0x1a15) goto L_1a6f; /* jmp 0x1a6f */
 L_1a17:
    KG_T(0x1a17) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x4dceUL))&0xffffUL); /* mov di, wds:[0x4dce] */
    KG_T(0x1a1b) R[0]=(R[0]&0xffff0000UL)|((0x4dceUL)&0xffffUL); /* mov ax, 0x4dce */
    KG_T(0x1a1e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1a1f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1a20) ; /* nop  */
    KG_T(0x1a21) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1a22) PUSH16(0x1a25UL); { IP=0x2a8c; return 1; } /* call 0x2a8c */
  case 0x1a25:
    KG_T(0x1a25) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x1a28) if (ZF) goto L_1a2d; /* jcc 0x1a2d */
    KG_T(0x1a2a) { IP=0x1c51; return 1; } /* jmp 0x1c51 */
 L_1a2d:
    KG_T(0x1a2d) t=RB(SB[3]+0x4e02UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e02], 0x1 */
    KG_T(0x1a32) if (!ZF) goto L_1a55; /* jcc 0x1a55 */
    KG_T(0x1a34) t=RW(SB[3]+0x3a94UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3a94], 0x0 */
    KG_T(0x1a39) if ((!ZF&&(SF==OF))) goto L_1a55; /* jcc 0x1a55 */
    KG_T(0x1a3b) if (SF!=OF) goto L_1a44; /* jcc 0x1a44 */
    KG_T(0x1a3d) t=RW(SB[3]+0x3a92UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x3a92], 0x0 */
    KG_T(0x1a42) if (!ZF) goto L_1a55; /* jcc 0x1a55 */
 L_1a44:
    KG_T(0x1a44) t=RW(SB[3]+0x3a96UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3a96], 0x0 */
    KG_T(0x1a49) if ((!ZF&&(SF==OF))) goto L_1a55; /* jcc 0x1a55 */
    KG_T(0x1a4b) t=RW(SB[3]+0x2a7eUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x2a7e], 0x0 */
    KG_T(0x1a50) if ((!ZF&&(SF==OF))) goto L_1a55; /* jcc 0x1a55 */
    KG_T(0x1a52) { IP=0x1c57; return 1; } /* jmp 0x1c57 */
 L_1a55:
    KG_T(0x1a55) t=RW(SB[3]+0x4dceUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4dceUL,u); /* add wds:[0x4dce], di */
    KG_T(0x1a59) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4dd2UL))&0xffffUL); /* mov ax, wds:[0x4dd2] */
    KG_T(0x1a5c) t=(R[0]&0xffffUL); v=RW(SB[3]+0x3a96UL); u=(t+v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x3a96] */
    KG_T(0x1a60) if (!SF) goto L_1a64; /* jcc 0x1a64 */
    KG_T(0x1a62) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
 L_1a64:
    KG_T(0x1a64) WW(SB[3]+0x3ab6UL,(R[0]&0xffffUL)); /* mov wds:[0x3ab6], ax */
    KG_T(0x1a67) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4dd0UL))&0xffffUL); /* mov ax, wds:[0x4dd0] */
    KG_T(0x1a6a) t=RW(SB[3]+0x3a96UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3a96UL,u); /* add wds:[0x3a96], ax */
    KG_T(0x1a6e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_1a6f:
    KG_T(0x1a6f) t=RW(SB[3]+0x3a96UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3a96], 0x0 */
    KG_T(0x1a74) if ((!ZF&&(SF==OF))) goto L_1a79; /* jcc 0x1a79 */
    KG_T(0x1a76) goto L_19d7; /* jmp 0x19d7 */
 L_1a79:
    KG_T(0x1a79) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
 L_1a7c:
    KG_T(0x1a7c) t=RW(SB[3]+0x3a94UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3a94], 0x0 */
    KG_T(0x1a81) if ((!ZF&&(SF==OF))) { IP=0x1ae0; return 1; } /* jcc 0x1ae0 */
    KG_T(0x1a83) if (SF!=OF) goto L_1a8c; /* jcc 0x1a8c */
    KG_T(0x1a85) t=RW(SB[3]+0x3a92UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x3a92], 0x0 */
    KG_T(0x1a8a) if (!ZF) { IP=0x1ae0; return 1; } /* jcc 0x1ae0 */
  case 0x1a8c: L_1a8c:
    KG_T(0x1a8c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e04UL))&0xffffUL); /* mov ax, wds:[0x4e04] */
    KG_T(0x1a8f) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x1a92) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4dcaUL))&0xffffUL); /* mov ax, wds:[0x4dca] */
    KG_T(0x1a95) t=RW(SB[3]+0x4e04UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4e04UL,u); /* add wds:[0x4e04], ax */
    KG_T(0x1a99) R[7]=(R[7]&0xffff0000UL)|((0x4dc8UL)&0xffffUL); /* mov di, 0x4dc8 */
    KG_T(0x1a9c) R[6]=(R[6]&0xffff0000UL)|((0x4e02UL)&0xffffUL); /* mov si, 0x4e02 */
    KG_T(0x1a9f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1aa0) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1aa1) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1aa2) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1aa3) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1aa4) t=RB(SB[3]+0x4dc8UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4dc8], 0x1 */
    KG_T(0x1aa9) if (ZF) { IP=0x1abd; return 1; } /* jcc 0x1abd */
    KG_T(0x1aab) R[0]=(R[0]&0xffff0000UL)|((0x4e02UL)&0xffffUL); /* mov ax, 0x4e02 */
    KG_T(0x1aae) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1aaf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1ab0) ; /* nop  */
    KG_T(0x1ab1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1ab2) PUSH16(0x1ab5UL); { IP=0x2a50; return 1; } /* call 0x2a50 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

