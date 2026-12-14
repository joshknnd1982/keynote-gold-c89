/* Generated from the original Keynote Gold Multimedia machine code of KGMENG.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMENG code segment 1, chunks 0-11 */

int kg_c00e0_0(void)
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
    KG_T(0x007b) PUSH16(0x007eUL); { IP=0xd634; return 1; } /* call 0xd634 */
  case 0x007e:
    KG_T(0x007e) ; /* nop  */
    KG_T(0x007f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0080) PUSH16(0x0083UL); { IP=0x0e2e; return 1; } /* call 0xe2e */
  case 0x0083: L_0083:
    KG_T(0x0083) ; /* nop  */
    KG_T(0x0084) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0085) PUSH16(0x0088UL); { IP=0x71d0; return 1; } /* call 0x71d0 */
  case 0x0088:
    KG_T(0x0088) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x008a) if (ZF) goto L_00b7; /* jcc 0xb7 */
    KG_T(0x008c) t=RB(SB[3]+0x57d0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57d0], 0x0 */
    KG_T(0x0091) if (!ZF) goto L_00b7; /* jcc 0xb7 */
    KG_T(0x0093) ; /* nop  */
    KG_T(0x0094) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0095) PUSH16(0x0098UL); { IP=0x403e; return 1; } /* call 0x403e */
  case 0x0098:
    KG_T(0x0098) u=(RB(SB[3]+0x4e02UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4e02], 0x1 */
    KG_T(0x009d) if (!ZF) goto L_00ab; /* jcc 0xab */
    KG_T(0x009f) t=RB(SB[3]+0x57d0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57d0], 0x0 */
    KG_T(0x00a4) if (!ZF) goto L_00b7; /* jcc 0xb7 */
    KG_T(0x00a6) ; /* nop  */
    KG_T(0x00a7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x00a8) PUSH16(0x00abUL); { IP=0x20fa; return 1; } /* call 0x20fa */
  case 0x00ab: L_00ab:
    KG_T(0x00ab) ; /* nop  */
    KG_T(0x00ac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x00ad) PUSH16(0x00b0UL); { IP=0xd702; return 1; } /* call 0xd702 */
  case 0x00b0:
    KG_T(0x00b0) t=RB(SB[3]+0x57d0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57d0], 0x0 */
    KG_T(0x00b5) if (ZF) goto L_0083; /* jcc 0x83 */
 L_00b7:
    KG_T(0x00b7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x00b9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x00ba) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0116:
    KG_T(0x0116) ; /* nop  */
    KG_T(0x0117) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0118) PUSH16(0x011bUL); { IP=0x0e8e; return 1; } /* call 0xe8e */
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
    KG_T(0x0135) WB(SB[3]+0x5a48UL,(R[0]&0xffUL)); /* mov bds:[0x5a48], al */
    KG_T(0x0138) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0xffUL); /* mov bss:[bp+0xfffd], 0xff */
    KG_T(0x013c) t=RB(SB[3]+0x62a8UL); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62a8], 0x49 */
    KG_T(0x0141) if (ZF) goto L_0148; /* jcc 0x148 */
    KG_T(0x0143) R[2]=(R[2]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov dx, 0x3 */
    KG_T(0x0146) goto L_014e; /* jmp 0x14e */
 L_0148:
    KG_T(0x0148) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x62acUL))&0xffUL); /* mov dl, bds:[0x62ac] */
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
    KG_T(0x0197) R[0]=(R[0]&0xffff0000UL)|((0x4b36UL)&0xffffUL); /* mov ax, 0x4b36 */
    KG_T(0x019a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x019b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x019c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57c0UL))&0xffffUL); /* mov ax, wds:[0x57c0] */
    KG_T(0x019f) ; /* nop  */
    KG_T(0x01a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x01a1) PUSH16(0x01a4UL); { IP=0x200e; return 1; } /* call 0x200e */
  case 0x01a4:
    KG_T(0x01a4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b37UL))&0xffffUL); /* mov ax, wds:[0x4b37] */
    KG_T(0x01a7) WW(SB[3]+0x57ccUL,(R[0]&0xffffUL)); /* mov wds:[0x57cc], ax */
    KG_T(0x01aa) R[0]=(R[0]&0xffff0000UL)|((0x4b2cUL)&0xffffUL); /* mov ax, 0x4b2c */
    KG_T(0x01ad) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01ae) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x01af) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x01b2) ; /* nop  */
    KG_T(0x01b3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x01b4) PUSH16(0x01b7UL); { IP=0x1fb2; return 1; } /* call 0x1fb2 */
  case 0x01b7:
    KG_T(0x01b7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x01b9) WB(SB[3]+0x2a6aUL,(R[0]&0xffUL)); /* mov bds:[0x2a6a], al */
    KG_T(0x01bc) WB(SB[3]+0x4b36UL,(R[0]&0xffUL)); /* mov bds:[0x4b36], al */
    KG_T(0x01bf) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x01c1) WW(SB[3]+0x2a56UL,(R[0]&0xffffUL)); /* mov wds:[0x2a56], ax */
    KG_T(0x01c4) WW(SB[3]+0x2a6bUL,(R[0]&0xffffUL)); /* mov wds:[0x2a6b], ax */
    KG_T(0x01c7) WW(SB[3]+0x4b37UL,(R[0]&0xffffUL)); /* mov wds:[0x4b37], ax */
    KG_T(0x01ca) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x01cd) t=RW(SB[3]+0x57ccUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x57cc], ax */
    KG_T(0x01d1) if ((!ZF&&(SF==OF))) goto L_01d6; /* jcc 0x1d6 */
    KG_T(0x01d3) { IP=0x02ba; return 1; } /* jmp 0x2ba */
 L_01d6:
    KG_T(0x01d6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b2dUL))&0xffffUL); /* mov ax, wds:[0x4b2d] */
    KG_T(0x01d9) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x01dc) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x01dd) if (!ZF) goto L_01f6; /* jcc 0x1f6 */
    KG_T(0x01df) R[7]=(R[7]&0xffff0000UL)|((0x4b36UL)&0xffffUL); /* mov di, 0x4b36 */
    KG_T(0x01e2) R[6]=(R[6]&0xffff0000UL)|((0x4b2cUL)&0xffffUL); /* mov si, 0x4b2c */
    KG_T(0x01e5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01e6) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x01e7) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x01e8) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x01e9) R[0]=(R[0]&0xffff0000UL)|((0x4b2cUL)&0xffffUL); /* mov ax, 0x4b2c */
    KG_T(0x01ec) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01ed) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x01ee) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x01f1) ; /* nop  */
    KG_T(0x01f2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x01f3) PUSH16(0x01f6UL); { IP=0x1fb2; return 1; } /* call 0x1fb2 */
  case 0x01f6: L_01f6:
    KG_T(0x01f6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a56UL))&0xffffUL); /* mov ax, wds:[0x2a56] */
    KG_T(0x01f9) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x01fc) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x01fd) if (!ZF) goto L_0216; /* jcc 0x216 */
    KG_T(0x01ff) R[7]=(R[7]&0xffff0000UL)|((0x2a6aUL)&0xffffUL); /* mov di, 0x2a6a */
    KG_T(0x0202) R[6]=(R[6]&0xffff0000UL)|((0x2a55UL)&0xffffUL); /* mov si, 0x2a55 */
    KG_T(0x0205) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0206) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0207) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0208) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0209) R[0]=(R[0]&0xffff0000UL)|((0x2a55UL)&0xffffUL); /* mov ax, 0x2a55 */
    KG_T(0x020c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x020d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x020e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x0211) ; /* nop  */
    KG_T(0x0212) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0213) PUSH16(0x0216UL); { IP=0x1f14; return 1; } /* call 0x1f14 */
  case 0x0216: L_0216:
    KG_T(0x0216) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x0219) t=RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x62a2], 0x7c */
    KG_T(0x021e) if (!ZF) goto L_0227; /* jcc 0x227 */
    KG_T(0x0220) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x6UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x6 */
    KG_T(0x0224) goto L_02ac; /* jmp 0x2ac */
 L_0227:
    KG_T(0x0227) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62a2] */
    KG_T(0x022b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x022d) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x4 */
    KG_T(0x0232) if (ZF) goto L_02ac; /* jcc 0x2ac */
    KG_T(0x0234) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x0237) t=RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x62a2], 0x48 */
    KG_T(0x023c) if (ZF) goto L_02ac; /* jcc 0x2ac */
    KG_T(0x023e) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
    KG_T(0x0241) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x0244) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0245) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0247) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x0249) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x024b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62a2] */
    KG_T(0x024f) t=(R[0]&0xffUL); v=0x3dUL; u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3d */
    KG_T(0x0251) WB(SB[2]+((R[5]+R[6]+0xfefaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfefa], al */
    KG_T(0x0255) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a6bUL))&0xffffUL); /* mov ax, wds:[0x2a6b] */
    KG_T(0x0258) t=RW(SB[3]+0x4b37UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4b37], ax */
    KG_T(0x025c) if (SF!=OF) goto L_0261; /* jcc 0x261 */
    KG_T(0x025e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b37UL))&0xffffUL); /* mov ax, wds:[0x4b37] */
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
    KG_T(0x027b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a6bUL))&0xffffUL); /* mov ax, wds:[0x2a6b] */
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
    KG_T(0x02ac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57ccUL))&0xffffUL); /* mov ax, wds:[0x57cc] */
    KG_T(0x02af) u=(RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* inc wss:[bp+0xfffa] */
    KG_T(0x02b2) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffa], ax */
    KG_T(0x02b5) if (SF==OF) { IP=0x02ba; return 1; } /* jcc 0x2ba */
    KG_T(0x02b7) goto L_01d6; /* jmp 0x1d6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_1(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x02ba:
    KG_T(0x02ba) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x57ccUL))&0xffffUL); /* mov bx, wds:[0x57cc] */
    KG_T(0x02be) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a5UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62a5] */
    KG_T(0x02c2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x02c4) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x4 */
    KG_T(0x02c9) if (ZF) goto L_02e8; /* jcc 0x2e8 */
    KG_T(0x02cb) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
    KG_T(0x02ce) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x02d1) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x02d2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x02d4) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x02d6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x57ccUL))&0xffffUL); /* mov bx, wds:[0x57cc] */
    KG_T(0x02da) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x02dc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a5UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62a5] */
    KG_T(0x02e0) t=(R[0]&0xffUL); v=0x3dUL; u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3d */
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
    KG_T(0x0304) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57ccUL))&0xffffUL); /* mov ax, wds:[0x57cc] */
    KG_T(0x0307) WW(SB[2]+((R[5]+R[6]+0xfef8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+si+0xfef8], ax */
    KG_T(0x030b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfef8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfef8] */
    KG_T(0x030f) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfefcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xfefc] */
    KG_T(0x0313) if (SF==OF) goto L_0332; /* jcc 0x332 */
 L_0315:
    KG_T(0x0315) t=RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x62a2], 0x7c */
    KG_T(0x031a) if (!ZF) goto L_032b; /* jcc 0x32b */
    KG_T(0x031c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x031e) t=(R[0]&0xffffUL); v=0x62a3UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x62a3 */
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
    KG_T(0x0343) t=(R[0]&0xffffUL); v=RW(SB[3]+0x2a56UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x2a56] */
    KG_T(0x0347) if (!ZF) goto L_0355; /* jcc 0x355 */
    KG_T(0x0349) R[0]=(R[0]&0xffff0000UL)|((0x2a55UL)&0xffffUL); /* mov ax, 0x2a55 */
    KG_T(0x034c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x034d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x034e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x0350) ; /* nop  */
    KG_T(0x0351) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0352) PUSH16(0x0355UL); { IP=0x1f14; return 1; } /* call 0x1f14 */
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
    KG_T(0x0389) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x62a2] */
    KG_T(0x038d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x038f) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x8 */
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
    KG_T(0x03ad) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62a2] */
    KG_T(0x03b1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x03b3) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x8 */
    KG_T(0x03b8) if (ZF) goto L_03ed; /* jcc 0x3ed */
    KG_T(0x03ba) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x03bb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x03bd) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x03bf) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x03c1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfef8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xfef8] */
    KG_T(0x03c5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62a2] */
    KG_T(0x03c9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x03cb) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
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
    KG_T(0x03fb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62a2] */
    KG_T(0x03ff) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0401) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x0406) if (!ZF) goto L_040b; /* jcc 0x40b */
    KG_T(0x0408) { IP=0x05a3; return 1; } /* jmp 0x5a3 */
 L_040b:
    KG_T(0x040b) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x040d) if (!ZF) goto L_047a; /* jcc 0x47a */
    KG_T(0x040f) R[0]=(R[0]&0xffff0000UL)|((0x2a55UL)&0xffffUL); /* mov ax, 0x2a55 */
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
    KG_T(0x0428) PUSH16(0x042bUL); { IP=0x1f14; return 1; } /* call 0x1f14 */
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
    KG_T(0x0446) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62a2] */
    KG_T(0x044a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x044c) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x8 */
    KG_T(0x0451) if (ZF) goto L_0475; /* jcc 0x475 */
    KG_T(0x0453) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x0455) if (!ZF) goto L_0475; /* jcc 0x475 */
    KG_T(0x0457) t=RB(SB[3]+0x2a55UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x2a55], bh */
    KG_T(0x045b) if (ZF) goto L_0470; /* jcc 0x470 */
    KG_T(0x045d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x0460) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0461) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0463) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x0465) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x0467) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a56UL))&0xffffUL); /* mov ax, wds:[0x2a56] */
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
    KG_T(0x0492) t=RB(SB[3]+0x5a48UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a48], 0x0 */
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
    KG_T(0x0508) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62a2] */
    KG_T(0x050c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x050e) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x0513) if (ZF) { IP=0x0520; return 1; } /* jcc 0x520 */
 L_0515:
    KG_T(0x0515) ; /* nop  */
    KG_T(0x0516) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0517) PUSH16(0x051aUL); { IP=0x0abc; return 1; } /* call 0xabc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_2(void)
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
    KG_T(0x0545) PUSH16(0x0548UL); { IP=0x386e; return 1; } /* call 0x386e */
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
    KG_T(0x0572) t=RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x62a2], 0x7c */
    KG_T(0x0577) if (!ZF) goto L_0588; /* jcc 0x588 */
    KG_T(0x0579) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x057b) t=(R[0]&0xffffUL); v=0x62a3UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x62a3 */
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
    KG_T(0x05a8) PUSH16(0x05abUL); { IP=0x38dc; return 1; } /* call 0x38dc */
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
    KG_T(0x05de) PUSH16(0x05e1UL); { IP=0x386e; return 1; } /* call 0x386e */
  case 0x05e1: L_05e1:
    KG_T(0x05e1) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x05e3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x05e4) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x05e6) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x05e9) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x05eb) ; /* nop  */
    KG_T(0x05ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x05ed) PUSH16(0x05f0UL); { IP=0x386e; return 1; } /* call 0x386e */
  case 0x05f0: L_05f0:
    KG_T(0x05f0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x05f1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x05f2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x05f4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x05f5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x05f8: L_05f8:
    KG_T(0x05f8) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x05fa) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x05fc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xef8] */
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
    KG_T(0x0611) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62a2] */
    KG_T(0x0615) ; /* nop  */
    KG_T(0x0616) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0617) PUSH16(0x061aUL); goto L_05f8; /* call 0x5f8 */
  case 0x061a:
    KG_T(0x061a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x061c) if (ZF) goto L_062c; /* jcc 0x62c */
 L_061e:
    KG_T(0x061e) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x061f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62a2] */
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
    KG_T(0x06dc) PUSH16(0x06dfUL); { IP=0x1eac; return 1; } /* call 0x1eac */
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
    KG_T(0x06f7) PUSH16(0x06faUL); { IP=0x1eac; return 1; } /* call 0x1eac */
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
    KG_T(0x0717) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62a2] */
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
    KG_T(0x072e) PUSH16(0x0731UL); { IP=0x1e48; return 1; } /* call 0x1e48 */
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

int kg_c00e0_3(void)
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
    KG_T(0x0768) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4dd4UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x4dd4] */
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
    KG_T(0x07d5) PUSH16(0x07d8UL); { IP=0x37a2; return 1; } /* call 0x37a2 */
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
    KG_T(0x0855) WB(SB[3]+0x5a48UL,(R[0]&0xffUL)); /* mov bds:[0x5a48], al */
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
    KG_T(0x0888) WW(SB[3]+0x57feUL,(R[6]&0xffffUL)); /* mov wds:[0x57fe], si */
    KG_T(0x088c) goto L_0898; /* jmp 0x898 */
 L_088e:
    KG_T(0x088e) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x0890) if (!ZF) goto L_0898; /* jcc 0x898 */
    KG_T(0x0892) WW(SB[3]+0x57feUL,0x1UL); /* mov wds:[0x57fe], 0x1 */
 L_0898:
    KG_T(0x0898) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x089a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x089b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x57feUL))&0xffffUL); /* mov bx, wds:[0x57fe] */
    KG_T(0x089f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x08a1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x3a9cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x3a9c] */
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
    KG_T(0x08ca) WW(SB[3]+0x4dceUL,(R[7]&0xffffUL)); /* mov wds:[0x4dce], di */
    KG_T(0x08ce) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x08d1) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x08d3) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x08d5) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x08d6) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x08d6; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x08d8) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0x08da) WW(SB[3]+0x4dd0UL,(R[7]&0xffffUL)); /* mov wds:[0x4dd0], di */
    KG_T(0x08de) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0x08e0) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, ax */
    KG_T(0x08e2) WW(SB[3]+0x4dd2UL,(R[3]&0xffffUL)); /* mov wds:[0x4dd2], bx */
    KG_T(0x08e6) WW(SB[3]+0x4dd4UL,(R[1]&0xffffUL)); /* mov wds:[0x4dd4], cx */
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
    KG_T(0x0902) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4dd4UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4dd4] */
    KG_T(0x0906) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x0908) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x090a) WW(SB[3]+((R[3]+0x4dceUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x4dce], ax */
    KG_T(0x090e) ; /* nop  */
    KG_T(0x090f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0910) PUSH16(0x0913UL); { IP=0xd6c0; return 1; } /* call 0xd6c0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_4(void)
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
    KG_T(0x094b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x57feUL))&0xffffUL); /* mov bx, wds:[0x57fe] */
    KG_T(0x094f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x0951) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x3a9cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x3a9c] */
 L_0955:
    KG_T(0x0955) WW(SB[3]+0x4e33UL,(R[0]&0xffffUL)); /* mov wds:[0x4e33], ax */
 L_0958:
    KG_T(0x0958) t=(R[2]&0xffffUL); v=0xff95UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, 0xff95 */
    KG_T(0x095b) if (ZF) goto L_09ae; /* jcc 0x9ae */
    KG_T(0x095d) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x095f) if (!ZF) goto L_0971; /* jcc 0x971 */
    KG_T(0x0961) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e33UL))&0xffffUL); /* mov ax, wds:[0x4e33] */
    KG_T(0x0964) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x0966) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x0968) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e33UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4e33] */
    KG_T(0x096c) WW(SB[3]+0x4e35UL,(R[0]&0xffffUL)); /* mov wds:[0x4e35], ax */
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
    KG_T(0x0988) IMUL1(16,RW(SB[3]+0x4e33UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x4e33] */
    KG_T(0x098c) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x098d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x098e) ; /* nop  */
    KG_T(0x098f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0990) PUSH16(0x0993UL); { IP=0xdc40; return 1; } /* call 0xdc40 */
  case 0x0993:
    KG_T(0x0993) WW(SB[3]+0x4e35UL,(R[0]&0xffffUL)); /* mov wds:[0x4e35], ax */
    KG_T(0x0996) t=(R[0]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2b */
    KG_T(0x0999) if (SF==OF) goto L_09a3; /* jcc 0x9a3 */
    KG_T(0x099b) WW(SB[3]+0x4e35UL,0x2bUL); /* mov wds:[0x4e35], 0x2b */
    KG_T(0x09a1) goto L_09ae; /* jmp 0x9ae */
 L_09a3:
    KG_T(0x09a3) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x258 */
    KG_T(0x09a6) if ((ZF||(SF!=OF))) goto L_09ae; /* jcc 0x9ae */
    KG_T(0x09a8) WW(SB[3]+0x4e35UL,0x258UL); /* mov wds:[0x4e35], 0x258 */
 L_09ae:
    KG_T(0x09ae) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x95UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x95 */
    KG_T(0x09b2) if (ZF) goto L_09cd; /* jcc 0x9cd */
    KG_T(0x09b4) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xfffc], 0xfd */
    KG_T(0x09b8) if (SF!=OF) goto L_09c8; /* jcc 0x9c8 */
    KG_T(0x09ba) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xfffc], 0xa */
    KG_T(0x09be) if ((!ZF&&(SF==OF))) goto L_09c8; /* jcc 0x9c8 */
    KG_T(0x09c0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x09c3) WB(SB[3]+0x4e37UL,(R[0]&0xffUL)); /* mov bds:[0x4e37], al */
    KG_T(0x09c6) goto L_09cd; /* jmp 0x9cd */
 L_09c8:
    KG_T(0x09c8) WB(SB[3]+0x4e37UL,0x3UL); /* mov bds:[0x4e37], 0x3 */
 L_09cd:
    KG_T(0x09cd) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0xff95UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0x6], 0xff95 */
    KG_T(0x09d1) if (ZF) goto L_0a1b; /* jcc 0xa1b */
    KG_T(0x09d3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0x6], 0x0 */
    KG_T(0x09d7) if (!ZF) goto L_09e3; /* jcc 0x9e3 */
    KG_T(0x09d9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e33UL))&0xffffUL); /* mov ax, wds:[0x4e33] */
    KG_T(0x09dc) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x09de) WW(SB[3]+0x4e38UL,(R[0]&0xffffUL)); /* mov wds:[0x4e38], ax */
    KG_T(0x09e1) goto L_0a15; /* jmp 0xa15 */
 L_09e3:
    KG_T(0x09e3) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x09e6) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x09e7) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x09e8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x09e9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x09ec) t=(R[0]&0xffffUL); v=0xc8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xc8 */
    KG_T(0x09ef) IMUL1(16,RW(SB[3]+0x4e33UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x4e33] */
    KG_T(0x09f3) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x09f4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x09f5) ; /* nop  */
    KG_T(0x09f6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x09f7) PUSH16(0x09faUL); { IP=0xdc40; return 1; } /* call 0xdc40 */
  case 0x09fa:
    KG_T(0x09fa) WW(SB[3]+0x4e38UL,(R[0]&0xffffUL)); /* mov wds:[0x4e38], ax */
    KG_T(0x09fd) t=(R[0]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2b */
    KG_T(0x0a00) if (SF==OF) goto L_0a0a; /* jcc 0xa0a */
    KG_T(0x0a02) WW(SB[3]+0x4e38UL,0x2bUL); /* mov wds:[0x4e38], 0x2b */
    KG_T(0x0a08) goto L_0a15; /* jmp 0xa15 */
 L_0a0a:
    KG_T(0x0a0a) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x258 */
    KG_T(0x0a0d) if ((ZF||(SF!=OF))) goto L_0a15; /* jcc 0xa15 */
    KG_T(0x0a0f) WW(SB[3]+0x4e38UL,0x258UL); /* mov wds:[0x4e38], 0x258 */
 L_0a15:
    KG_T(0x0a15) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov ax, wds:[0x4e38] */
    KG_T(0x0a18) WW(SB[3]+0x5a30UL,(R[0]&0xffffUL)); /* mov wds:[0x5a30], ax */
 L_0a1b:
    KG_T(0x0a1b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e33UL))&0xffffUL); /* mov ax, wds:[0x4e33] */
    KG_T(0x0a1e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e35UL))&0xffffUL); /* mov dx, wds:[0x4e35] */
    KG_T(0x0a22) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov bx, wds:[0x4e38] */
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
    KG_T(0x0a3f) IMUL1(16,RW(SB[3]+0x4e33UL)); /* imul wds:[0x4e33] */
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
    KG_T(0x0a5b) t=(R[3]&0xffffUL); v=RW(SB[3]+0x4e33UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, wds:[0x4e33] */
    KG_T(0x0a5f) if (SF==OF) goto L_0a65; /* jcc 0xa65 */
    KG_T(0x0a61) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4e33UL))&0xffffUL); /* mov bx, wds:[0x4e33] */
 L_0a65:
    KG_T(0x0a65) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
    KG_T(0x0a68) t=(R[3]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp bx, 0x258 */
    KG_T(0x0a6c) if ((ZF||(SF!=OF))) goto L_0a73; /* jcc 0xa73 */
    KG_T(0x0a6e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x258UL); /* mov wss:[bp+0xfffe], 0x258 */
 L_0a73:
    KG_T(0x0a73) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x64UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x64] */
    KG_T(0x0a76) IMUL1(16,RW(SB[3]+0x5a30UL)); /* imul wds:[0x5a30] */
    KG_T(0x0a7a) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0a7b) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0a7b; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0a7d) WW(SB[3]+0x4e38UL,(R[0]&0xffffUL)); /* mov wds:[0x4e38], ax */
    KG_T(0x0a80) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, wss:[bp+0xfffc] */
    KG_T(0x0a83) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x0a85) R[1]=(R[1]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov cx, 0x64 */
    KG_T(0x0a88) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0a89) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0a89; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0a8b) WW(SB[3]+0x4e38UL,(R[0]&0xffffUL)); /* mov wds:[0x4e38], ax */
    KG_T(0x0a8e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, wss:[bp+0xfffe] */
    KG_T(0x0a91) if (SF==OF) goto L_0a99; /* jcc 0xa99 */
    KG_T(0x0a93) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0a96) WW(SB[3]+0x4e38UL,(R[0]&0xffffUL)); /* mov wds:[0x4e38], ax */
 L_0a99:
    KG_T(0x0a99) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x258 */
    KG_T(0x0a9c) if ((ZF||(SF!=OF))) goto L_0aa4; /* jcc 0xaa4 */
    KG_T(0x0a9e) WW(SB[3]+0x4e38UL,0x258UL); /* mov wds:[0x4e38], 0x258 */
 L_0aa4:
    KG_T(0x0aa4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x0aa7) WW(SB[3]+0x4e35UL,(R[2]&0xffffUL)); /* mov wds:[0x4e35], dx */
    KG_T(0x0aab) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e33UL))&0xffffUL); /* mov ax, wds:[0x4e33] */
    KG_T(0x0aae) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov bx, wds:[0x4e38] */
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
    KG_T(0x0ac4) t=RB(SB[3]+0x5a48UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a48], 0x1 */
    KG_T(0x0ac9) if (!ZF) goto L_0ad0; /* jcc 0xad0 */
    KG_T(0x0acb) R[7]=(R[7]&0xffff0000UL)|((0x57UL)&0xffffUL); /* mov di, 0x57 */
    KG_T(0x0ace) goto L_0ad6; /* jmp 0xad6 */
 L_0ad0:
    KG_T(0x0ad0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a48UL))&0xffUL); /* mov al, bds:[0x5a48] */
    KG_T(0x0ad3) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0ad4) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_0ad6:
    KG_T(0x0ad6) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x0ad9) IMUL1(16,RW(SB[3]+0x4e38UL)); /* imul wds:[0x4e38] */
    KG_T(0x0add) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0ade) if (!DIVS(16,RW(SB[3]+0x4e35UL))) { IP=0x0ade; FAULT(IP,"divide error"); return 0; } /* idiv wds:[0x4e35] */
    KG_T(0x0ae2) t=(R[0]&0xffffUL); v=0x6eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6e */
    KG_T(0x0ae5) if (SF!=OF) { IP=0x0b61; return 1; } /* jcc 0xb61 */
    KG_T(0x0ae7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e37UL))&0xffUL); /* mov al, bds:[0x4e37] */
    KG_T(0x0aea) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0aeb) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x0aed) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0aef) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4dd4UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x4dd4] */
    KG_T(0x0af3) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x0af6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov ax, wds:[0x4e38] */
    KG_T(0x0af9) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e35UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e35] */
    KG_T(0x0afd) IMUL1(16,(R[7]&0xffffUL)); /* imul di */
    KG_T(0x0aff) R[1]=(R[1]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov cx, 0x64 */
    KG_T(0x0b02) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0b03) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0b03; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0b05) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e35UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4e35] */
    KG_T(0x0b09) WW(SB[3]+0x4e38UL,(R[0]&0xffffUL)); /* mov wds:[0x4e38], ax */
    KG_T(0x0b0c) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e35UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e35] */
    KG_T(0x0b10) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x0b13) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x4e35UL))&0xffffUL); /* mov cx, wds:[0x4e35] */
    KG_T(0x0b17) WW(SB[3]+0x4dd4UL,(R[1]&0xffffUL)); /* mov wds:[0x4dd4], cx */
    KG_T(0x0b1b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0b1d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x4dd6UL); /* mov wss:[bp+0xfffe], 0x4dd6 */
    KG_T(0x0b22) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
  case 0x0b25:
    KG_T(0x0b25) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x0b27) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x0b2a) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0b2b) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0b2b; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0b2d) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4dd4UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4dd4] */
    KG_T(0x0b31) WW(SB[3]+((R[7])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di], ax */
    KG_T(0x0b33) ; /* nop  */
    KG_T(0x0b34) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0b35) PUSH16(0x0b38UL); { IP=0xd6c0; return 1; } /* call 0xd6c0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_5(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0b38:
    KG_T(0x0b38) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, wss:[bp+0xfffc] */
    KG_T(0x0b3b) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x0b3c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x0b3d) t=(R[7]&0xffffUL); v=0x4de8UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x4de8 */
    KG_T(0x0b41) if ((CF||ZF)) { IP=0x0b25; return 1; } /* jcc 0xb25 */
    KG_T(0x0b43) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0x0b46) t=RW(SB[3]+0x4ddeUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4dde], dx */
    KG_T(0x0b4a) if (SF!=OF) goto L_0b50; /* jcc 0xb50 */
    KG_T(0x0b4c) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x0b4e) goto L_0b53; /* jmp 0xb53 */
 L_0b50:
    KG_T(0x0b50) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4ddeUL))&0xffffUL); /* mov ax, wds:[0x4dde] */
 L_0b53:
    KG_T(0x0b53) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x0b55) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e37UL))&0xffUL); /* mov al, bds:[0x4e37] */
    KG_T(0x0b58) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0b59) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x0b5b) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0b5d) WW(SB[3]+((R[3]+0x4dd4UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[bx+0x4dd4], cx */
  case 0x0b61:
    KG_T(0x0b61) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0b62) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0b63) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0b65) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0b66) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0b68:
    KG_T(0x0b68) t=(R[0]&0xffUL); v=0x76UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x76 */
    KG_T(0x0b6a) if (CF) goto L_0b74; /* jcc 0xb74 */
    KG_T(0x0b6c) t=(R[0]&0xffUL); v=0x7bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x7b */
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
    KG_T(0x0b7c) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x0b81) if (!ZF) goto L_0b93; /* jcc 0xb93 */
    KG_T(0x0b83) t=(R[0]&0xffUL); v=0x8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x8 */
    KG_T(0x0b85) if (ZF) goto L_0b93; /* jcc 0xb93 */
    KG_T(0x0b87) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x9 */
    KG_T(0x0b89) if (ZF) goto L_0b93; /* jcc 0xb93 */
    KG_T(0x0b8b) t=(R[0]&0xffUL); v=0x12UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x12 */
    KG_T(0x0b8d) if (ZF) goto L_0b93; /* jcc 0xb93 */
    KG_T(0x0b8f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x0b91) goto L_0b95; /* jmp 0xb95 */
 L_0b93:
    KG_T(0x0b93) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_0b95:
    KG_T(0x0b95) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0b96:
    KG_T(0x0b96) t=(R[0]&0xffUL); v=0x2fUL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x2f */
    KG_T(0x0b98) if (CF) goto L_0ba2; /* jcc 0xba2 */
    KG_T(0x0b9a) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x30 */
    KG_T(0x0b9c) if ((!CF&&!ZF)) goto L_0ba2; /* jcc 0xba2 */
    KG_T(0x0b9e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0ba0) goto L_0ba4; /* jmp 0xba4 */
 L_0ba2:
    KG_T(0x0ba2) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0ba4:
    KG_T(0x0ba4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0ba6:
    KG_T(0x0ba6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0ba7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0ba9) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x0bac) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0bad) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0baf) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x0bb0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62a2] */
    KG_T(0x0bb4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x0bb7) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x0bb9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0bbb) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x8 */
    KG_T(0x0bc0) if (!ZF) goto L_0bfe; /* jcc 0xbfe */
 L_0bc2:
    KG_T(0x0bc2) t=RW(SB[3]+0x57c0UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x57c0], si */
    KG_T(0x0bc6) if ((ZF||(SF!=OF))) goto L_0bfe; /* jcc 0xbfe */
    KG_T(0x0bc8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7c */
    KG_T(0x0bcc) if (!ZF) goto L_0bd3; /* jcc 0xbd3 */
    KG_T(0x0bce) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x0bd1) goto L_0be5; /* jmp 0xbe5 */
 L_0bd3:
    KG_T(0x0bd3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4f */
    KG_T(0x0bd7) if (ZF) goto L_0bfa; /* jcc 0xbfa */
    KG_T(0x0bd9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x50UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x50 */
    KG_T(0x0bdd) if (ZF) goto L_0bfa; /* jcc 0xbfa */
    KG_T(0x0bdf) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x51UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x51 */
    KG_T(0x0be3) if (ZF) goto L_0bfa; /* jcc 0xbfa */
 L_0be5:
    KG_T(0x0be5) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x0be6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62a2] */
    KG_T(0x0bea) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x0bed) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x0bef) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0bf1) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x8 */
    KG_T(0x0bf6) if (ZF) goto L_0bc2; /* jcc 0xbc2 */
    KG_T(0x0bf8) goto L_0bfe; /* jmp 0xbfe */
 L_0bfa:
    KG_T(0x0bfa) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0bfc) goto L_0c00; /* jmp 0xc00 */
 L_0bfe:
    KG_T(0x0bfe) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0c00:
    KG_T(0x0c00) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0c01) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0c03) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0c04) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0c06:
    KG_T(0x0c06) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x0c08) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b1dUL))&0xffUL); /* mov al, bds:[0x4b1d] */
    KG_T(0x0c0b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0c0d) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c0e) if (ZF) goto L_0c13; /* jcc 0xc13 */
    KG_T(0x0c10) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c11) goto L_0c1c; /* jmp 0xc1c */
 L_0c13:
    KG_T(0x0c13) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x0c16) if (!ZF) goto L_0c21; /* jcc 0xc21 */
 L_0c18:
    KG_T(0x0c18) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0c1a) goto L_0c23; /* jmp 0xc23 */
 L_0c1c:
    KG_T(0x0c1c) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
    KG_T(0x0c1f) if (ZF) goto L_0c18; /* jcc 0xc18 */
 L_0c21:
    KG_T(0x0c21) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0c23:
    KG_T(0x0c23) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0c24:
    KG_T(0x0c24) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0c25) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0c27) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0c28) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b1dUL))&0xffUL); /* mov al, bds:[0x4b1d] */
    KG_T(0x0c2b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0c2d) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c2e) if (ZF) goto L_0c33; /* jcc 0xc33 */
    KG_T(0x0c30) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c31) goto L_0c3d; /* jmp 0xc3d */
 L_0c33:
    KG_T(0x0c33) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x3aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x3a */
    KG_T(0x0c37) if (!ZF) goto L_0c43; /* jcc 0xc43 */
 L_0c39:
    KG_T(0x0c39) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0c3b) goto L_0c45; /* jmp 0xc45 */
 L_0c3d:
    KG_T(0x0c3d) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2e */
    KG_T(0x0c41) if (ZF) goto L_0c39; /* jcc 0xc39 */
 L_0c43:
    KG_T(0x0c43) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0c45:
    KG_T(0x0c45) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0c47) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0c48) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0c7c:
    KG_T(0x0c7c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0c7d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0c7f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0c80) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b1dUL))&0xffUL); /* mov al, bds:[0x4b1d] */
    KG_T(0x0c83) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0c85) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c86) if (ZF) goto L_0c95; /* jcc 0xc95 */
    KG_T(0x0c88) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0c89) if (ZF) goto L_0ca1; /* jcc 0xca1 */
    KG_T(0x0c8b) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2e */
 L_0c8f:
    KG_T(0x0c8f) if (ZF) goto L_0cb3; /* jcc 0xcb3 */
 L_0c91:
    KG_T(0x0c91) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x0c93) goto L_0cb5; /* jmp 0xcb5 */
 L_0c95:
    KG_T(0x0c95) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2c */
    KG_T(0x0c99) if (ZF) goto L_0cb3; /* jcc 0xcb3 */
    KG_T(0x0c9b) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x27 */
    KG_T(0x0c9f) goto L_0c8f; /* jmp 0xc8f */
 L_0ca1:
    KG_T(0x0ca1) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x20 */
    KG_T(0x0ca5) if (ZF) goto L_0cb3; /* jcc 0xcb3 */
    KG_T(0x0ca7) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2e */
    KG_T(0x0cab) if (ZF) goto L_0cb3; /* jcc 0xcb3 */
    KG_T(0x0cad) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x27 */
    KG_T(0x0cb1) if (!ZF) goto L_0c91; /* jcc 0xc91 */
 L_0cb3:
    KG_T(0x0cb3) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_0cb5:
    KG_T(0x0cb5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0cb7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0cb8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0cec:
    KG_T(0x0cec) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0ced) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0cef) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x0cf2) WW(SB[3]+0x57feUL,0x1UL); /* mov wds:[0x57fe], 0x1 */
    KG_T(0x0cf8) WW(SB[3]+0x3a92UL,0x0UL); /* mov wds:[0x3a92], 0x0 */
    KG_T(0x0cfe) WB(SB[3]+0x5a98UL,0x0UL); /* mov bds:[0x5a98], 0x0 */
    KG_T(0x0d03) WB(SB[3]+0x629fUL,0x30UL); /* mov bds:[0x629f], 0x30 */
    KG_T(0x0d08) WW(SB[3]+0x4e10UL,0x0UL); /* mov wds:[0x4e10], 0x0 */
    KG_T(0x0d0e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_0d12:
    KG_T(0x0d12) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x0d15) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0d17) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x0d19) WW(SB[3]+((R[3]+0x3a9cUL)&0xffffUL),0x50UL); /* mov wds:[bx+0x3a9c], 0x50 */
    KG_T(0x0d1f) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x0d22) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x4 */
    KG_T(0x0d26) if (CF) goto L_0d12; /* jcc 0xd12 */
    KG_T(0x0d28) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0d2a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0d2b) R[0]=(R[0]&0xffff0000UL)|((0x50UL)&0xffffUL); /* mov ax, 0x50 */
    KG_T(0x0d2e) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0d2f) R[3]=(R[3]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov bl, 0x3 */
    KG_T(0x0d31) ; /* nop  */
    KG_T(0x0d32) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d33) PUSH16(0x0d36UL); { IP=0x0922; return 1; } /* call 0x922 */
  case 0x0d36:
    KG_T(0x0d36) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0d38) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0d39) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0d3a:
    KG_T(0x0d3a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0d3b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0d3d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x0d40) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d41) if (ZF) { IP=0x0d6e; return 1; } /* jcc 0xd6e */
    KG_T(0x0d43) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d44) if (ZF) { IP=0x0d75; return 1; } /* jcc 0xd75 */
    KG_T(0x0d46) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d47) if (ZF) { IP=0x0d7a; return 1; } /* jcc 0xd7a */
    KG_T(0x0d49) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d4a) if (ZF) { IP=0x0d7f; return 1; } /* jcc 0xd7f */
    KG_T(0x0d4c) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d4d) if (ZF) { IP=0x0d84; return 1; } /* jcc 0xd84 */
    KG_T(0x0d4f) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d50) if (ZF) { IP=0x0d89; return 1; } /* jcc 0xd89 */
    KG_T(0x0d52) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d53) if (ZF) { IP=0x0d8e; return 1; } /* jcc 0xd8e */
    KG_T(0x0d55) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d56) if (ZF) { IP=0x0d93; return 1; } /* jcc 0xd93 */
    KG_T(0x0d58) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d59) if (ZF) { IP=0x0d98; return 1; } /* jcc 0xd98 */
    KG_T(0x0d5b) t=(R[0]&0xffffUL); v=0xf8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xf8 */
    KG_T(0x0d5e) if (ZF) { IP=0x0d9d; return 1; } /* jcc 0xd9d */
    KG_T(0x0d60) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d61) if (ZF) { IP=0x0da2; return 1; } /* jcc 0xda2 */
    KG_T(0x0d63) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d64) if (ZF) { IP=0x0daa; return 1; } /* jcc 0xdaa */
    KG_T(0x0d66) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d67) if (ZF) { IP=0x0db2; return 1; } /* jcc 0xdb2 */
    KG_T(0x0d69) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x0d6c) { IP=0x0db5; return 1; } /* jmp 0xdb5 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_6(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0d6e:
    KG_T(0x0d6e) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
 L_0d71:
    KG_T(0x0d71) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x0d73) goto L_0db6; /* jmp 0xdb6 */
  case 0x0d75:
    KG_T(0x0d75) R[0]=(R[0]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov ax, 0x9 */
    KG_T(0x0d78) goto L_0d71; /* jmp 0xd71 */
  case 0x0d7a:
    KG_T(0x0d7a) R[0]=(R[0]&0xffff0000UL)|((0x38UL)&0xffffUL); /* mov ax, 0x38 */
    KG_T(0x0d7d) goto L_0d71; /* jmp 0xd71 */
  case 0x0d7f:
    KG_T(0x0d7f) R[0]=(R[0]&0xffff0000UL)|((0x5bUL)&0xffffUL); /* mov ax, 0x5b */
    KG_T(0x0d82) goto L_0d71; /* jmp 0xd71 */
  case 0x0d84:
    KG_T(0x0d84) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x0d87) goto L_0d71; /* jmp 0xd71 */
  case 0x0d89:
    KG_T(0x0d89) R[0]=(R[0]&0xffff0000UL)|((0x134UL)&0xffffUL); /* mov ax, 0x134 */
    KG_T(0x0d8c) goto L_0d71; /* jmp 0xd71 */
  case 0x0d8e:
    KG_T(0x0d8e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x50UL))&0xffffUL); /* mov ax, wds:[0x50] */
    KG_T(0x0d91) goto L_0db5; /* jmp 0xdb5 */
  case 0x0d93:
    KG_T(0x0d93) R[0]=(R[0]&0xffff0000UL)|((0x2b11UL)&0xffffUL); /* mov ax, 0x2b11 */
    KG_T(0x0d96) goto L_0d71; /* jmp 0xd71 */
  case 0x0d98:
    KG_T(0x0d98) R[0]=(R[0]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov ax, 0x8 */
    KG_T(0x0d9b) goto L_0d71; /* jmp 0xd71 */
  case 0x0d9d:
    KG_T(0x0d9d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e06UL))&0xffffUL); /* mov ax, wds:[0x4e06] */
    KG_T(0x0da0) goto L_0db5; /* jmp 0xdb5 */
  case 0x0da2:
    KG_T(0x0da2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4dccUL))&0xffffUL); /* mov ax, wds:[0x4dcc] */
    KG_T(0x0da5) t=(R[0]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x10 */
    KG_T(0x0da8) goto L_0db5; /* jmp 0xdb5 */
  case 0x0daa:
    KG_T(0x0daa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4db6UL))&0xffffUL); /* mov ax, wds:[0x4db6] */
    KG_T(0x0dad) t=(R[0]&0xffffUL); v=0x12UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x12 */
    KG_T(0x0db0) goto L_0db5; /* jmp 0xdb5 */
  case 0x0db2:
    KG_T(0x0db2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4dceUL))&0xffffUL); /* mov ax, wds:[0x4dce] */
  case 0x0db5: L_0db5:
    KG_T(0x0db5) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_0db6:
    KG_T(0x0db6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0db8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0db9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0e2e:
    KG_T(0x0e2e) ; /* nop  */
    KG_T(0x0e2f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e30) PUSH16(0x0e33UL); { IP=0x71b2; return 1; } /* call 0x71b2 */
  case 0x0e33:
    KG_T(0x0e33) ; /* nop  */
    KG_T(0x0e34) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e35) PUSH16(0x0e38UL); goto L_0e60; /* call 0xe60 */
  case 0x0e38:
    KG_T(0x0e38) ; /* nop  */
    KG_T(0x0e39) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e3a) PUSH16(0x0e3dUL); { IP=0x3746; return 1; } /* call 0x3746 */
  case 0x0e3d:
    KG_T(0x0e3d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0e3e:
    KG_T(0x0e3e) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0e40) WB(SB[3]+0x57d0UL,(R[0]&0xffUL)); /* mov bds:[0x57d0], al */
    KG_T(0x0e43) WW(SB[3]+0x4b2aUL,(R[0]&0xffffUL)); /* mov wds:[0x4b2a], ax */
    KG_T(0x0e46) WW(SB[3]+0x6648UL,(R[0]&0xffffUL)); /* mov wds:[0x6648], ax */
    KG_T(0x0e49) WW(SB[3]+0x4e02UL,(R[0]&0xffffUL)); /* mov wds:[0x4e02], ax */
    KG_T(0x0e4c) WW(SB[3]+0x57f8UL,(R[0]&0xffffUL)); /* mov wds:[0x57f8], ax */
    KG_T(0x0e4f) ; /* nop  */
    KG_T(0x0e50) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e51) PUSH16(0x0e54UL); { IP=0x718e; return 1; } /* call 0x718e */
  case 0x0e54:
    KG_T(0x0e54) ; /* nop  */
    KG_T(0x0e55) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e56) PUSH16(0x0e59UL); { IP=0x0cec; return 1; } /* call 0xcec */
  case 0x0e59:
    KG_T(0x0e59) ; /* nop  */
    KG_T(0x0e5a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e5b) PUSH16(0x0e5eUL); { IP=0x3714; return 1; } /* call 0x3714 */
  case 0x0e5e:
    KG_T(0x0e5e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0e60: L_0e60:
    KG_T(0x0e60) ; /* nop  */
    KG_T(0x0e61) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e62) PUSH16(0x0e65UL); goto L_0e66; /* call 0xe66 */
  case 0x0e65:
    KG_T(0x0e65) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0e66: L_0e66:
    KG_T(0x0e66) ; /* nop  */
    KG_T(0x0e67) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e68) PUSH16(0x0e6bUL); { IP=0x38c0; return 1; } /* call 0x38c0 */
  case 0x0e6b:
    KG_T(0x0e6b) WB(SB[3]+0x4deaUL,0x0UL); /* mov bds:[0x4dea], 0x0 */
    KG_T(0x0e70) WW(SB[3]+0x4bacUL,0x0UL); /* mov wds:[0x4bac], 0x0 */
    KG_T(0x0e76) R[0]=(R[0]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov ax, 0x7f */
    KG_T(0x0e79) WW(SB[3]+0x3a70UL,(R[0]&0xffffUL)); /* mov wds:[0x3a70], ax */
    KG_T(0x0e7c) WW(SB[3]+0x3a72UL,(R[0]&0xffffUL)); /* mov wds:[0x3a72], ax */
    KG_T(0x0e7f) WW(SB[3]+0x3a74UL,(R[0]&0xffffUL)); /* mov wds:[0x3a74], ax */
    KG_T(0x0e82) WW(SB[3]+0x3a80UL,0x0UL); /* mov wds:[0x3a80], 0x0 */
    KG_T(0x0e88) WB(SB[3]+0x3a8aUL,((R[0]>>8)&0xffUL)); /* mov bds:[0x3a8a], ah */
    KG_T(0x0e8c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0e8e:
    KG_T(0x0e8e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0e8f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0e91) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x0e94) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0e95) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0e96) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x629fUL))&0xffUL); /* mov al, bds:[0x629f] */
    KG_T(0x0e99) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x0e9c) R[0]=(R[0]&0xffff0000UL)|((0x4b36UL)&0xffffUL); /* mov ax, 0x4b36 */
    KG_T(0x0e9f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0ea0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0ea1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57c0UL))&0xffffUL); /* mov ax, wds:[0x57c0] */
    KG_T(0x0ea4) ; /* nop  */
    KG_T(0x0ea5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ea6) PUSH16(0x0ea9UL); { IP=0x200e; return 1; } /* call 0x200e */
  case 0x0ea9:
    KG_T(0x0ea9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b37UL))&0xffffUL); /* mov ax, wds:[0x4b37] */
    KG_T(0x0eac) WW(SB[3]+0x57ccUL,(R[0]&0xffffUL)); /* mov wds:[0x57cc], ax */
    KG_T(0x0eaf) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0eb1) WW(SB[2]+((R[5]+0xfff1UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff1], ax */
    KG_T(0x0eb4) WW(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff5], ax */
    KG_T(0x0eb7) WW(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff9], ax */
    KG_T(0x0eba) WW(SB[3]+0x2a56UL,(R[0]&0xffffUL)); /* mov wds:[0x2a56], ax */
    KG_T(0x0ebd) WW(SB[3]+0x5a33UL,(R[0]&0xffffUL)); /* mov wds:[0x5a33], ax */
    KG_T(0x0ec0) R[1]=(R[1]&0xffff0000UL)|((0x4b2cUL)&0xffffUL); /* mov cx, 0x4b2c */
    KG_T(0x0ec3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0ec4) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x0ec5) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x0ec8) ; /* nop  */
    KG_T(0x0ec9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0eca) PUSH16(0x0ecdUL); { IP=0x1fb2; return 1; } /* call 0x1fb2 */
  case 0x0ecd:
    KG_T(0x0ecd) R[0]=(R[0]&0xffff0000UL)|((0x4e24UL)&0xffffUL); /* mov ax, 0x4e24 */
    KG_T(0x0ed0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0ed1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0ed2) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0ed4) ; /* nop  */
    KG_T(0x0ed5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ed6) PUSH16(0x0ed9UL); { IP=0x1eac; return 1; } /* call 0x1eac */
  case 0x0ed9:
    KG_T(0x0ed9) R[0]=(R[0]&0xffff0000UL)|((0x5888UL)&0xffffUL); /* mov ax, 0x5888 */
    KG_T(0x0edc) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0edd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0ede) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e25UL))&0xffffUL); /* mov ax, wds:[0x4e25] */
    KG_T(0x0ee1) ; /* nop  */
    KG_T(0x0ee2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ee3) PUSH16(0x0ee6UL); { IP=0x1eac; return 1; } /* call 0x1eac */
  case 0x0ee6:
    KG_T(0x0ee6) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x0ee8) WB(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff0], al */
    KG_T(0x0eeb) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
    KG_T(0x0eee) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
    KG_T(0x0ef1) WB(SB[3]+0x2a6aUL,(R[0]&0xffUL)); /* mov bds:[0x2a6a], al */
    KG_T(0x0ef4) WB(SB[3]+0x5a68UL,(R[0]&0xffUL)); /* mov bds:[0x5a68], al */
    KG_T(0x0ef7) WB(SB[3]+0x4b36UL,(R[0]&0xffUL)); /* mov bds:[0x4b36], al */
    KG_T(0x0efa) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0efc) WW(SB[3]+0x2a6bUL,(R[0]&0xffffUL)); /* mov wds:[0x2a6b], ax */
    KG_T(0x0eff) WW(SB[3]+0x5a69UL,(R[0]&0xffffUL)); /* mov wds:[0x5a69], ax */
    KG_T(0x0f02) WW(SB[3]+0x4b37UL,(R[0]&0xffffUL)); /* mov wds:[0x4b37], ax */
    KG_T(0x0f05) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x0f08) t=RW(SB[3]+0x57ccUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x57cc], ax */
    KG_T(0x0f0c) if (SF==OF) goto L_0f11; /* jcc 0xf11 */
    KG_T(0x0f0e) { IP=0x1191; return 1; } /* jmp 0x1191 */
  case 0x0f11: L_0f11:
    KG_T(0x0f11) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a33UL))&0xffffUL); /* mov ax, wds:[0x5a33] */
    KG_T(0x0f14) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0f17) if (!ZF) goto L_0f26; /* jcc 0xf26 */
    KG_T(0x0f19) R[0]=(R[0]&0xffff0000UL)|((0x5a32UL)&0xffffUL); /* mov ax, 0x5a32 */
    KG_T(0x0f1c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f1d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0f1e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0f21) ; /* nop  */
    KG_T(0x0f22) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f23) PUSH16(0x0f26UL); { IP=0x1f52; return 1; } /* call 0x1f52 */
  case 0x0f26: L_0f26:
    KG_T(0x0f26) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff9UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff9] */
    KG_T(0x0f29) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x0f2c) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x0f2d) if (!ZF) goto L_0f39; /* jcc 0xf39 */
    KG_T(0x0f2f) R[7]=(R[7]&0xffff0000UL)|((0x5a68UL)&0xffffUL); /* mov di, 0x5a68 */
    KG_T(0x0f32) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff8] */
    KG_T(0x0f35) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f36) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0f37) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0f38) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_0f39:
    KG_T(0x0f39) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e25UL))&0xffffUL); /* mov ax, wds:[0x4e25] */
    KG_T(0x0f3c) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0f3f) if (!ZF) goto L_0f64; /* jcc 0xf64 */
    KG_T(0x0f41) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff8] */
    KG_T(0x0f44) R[6]=(R[6]&0xffff0000UL)|((0x4e24UL)&0xffffUL); /* mov si, 0x4e24 */
    KG_T(0x0f47) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0f48) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0f49) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0f4a) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0f4b) R[0]=(R[0]&0xffff0000UL)|((0x4e24UL)&0xffffUL); /* mov ax, 0x4e24 */
    KG_T(0x0f4e) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x0f50) R[6]=(R[6]&0xffff0000UL)|((0x5888UL)&0xffffUL); /* mov si, 0x5888 */
    KG_T(0x0f53) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f54) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0f55) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0f56) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0f57) R[0]=(R[0]&0xffff0000UL)|((0x5888UL)&0xffffUL); /* mov ax, 0x5888 */
    KG_T(0x0f5a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f5b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0f5c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e25UL))&0xffffUL); /* mov ax, wds:[0x4e25] */
    KG_T(0x0f5f) ; /* nop  */
    KG_T(0x0f60) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f61) PUSH16(0x0f64UL); { IP=0x1eac; return 1; } /* call 0x1eac */
  case 0x0f64: L_0f64:
    KG_T(0x0f64) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff1UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff1] */
    KG_T(0x0f67) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x0f6a) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x0f6b) if (!ZF) goto L_0f77; /* jcc 0xf77 */
    KG_T(0x0f6d) R[7]=(R[7]&0xffff0000UL)|((0x4b36UL)&0xffffUL); /* mov di, 0x4b36 */
    KG_T(0x0f70) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff0] */
    KG_T(0x0f73) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f74) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0f75) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0f76) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_0f77:
    KG_T(0x0f77) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b2dUL))&0xffffUL); /* mov ax, wds:[0x4b2d] */
    KG_T(0x0f7a) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0f7d) if (!ZF) { IP=0x0f96; return 1; } /* jcc 0xf96 */
    KG_T(0x0f7f) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff0] */
    KG_T(0x0f82) R[6]=(R[6]&0xffff0000UL)|((0x4b2cUL)&0xffffUL); /* mov si, 0x4b2c */
    KG_T(0x0f85) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0f86) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0f87) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0f88) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0f89) R[0]=(R[0]&0xffff0000UL)|((0x4b2cUL)&0xffffUL); /* mov ax, 0x4b2c */
    KG_T(0x0f8c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f8d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0f8e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0f91) ; /* nop  */
    KG_T(0x0f92) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f93) PUSH16(0x0f96UL); { IP=0x1fb2; return 1; } /* call 0x1fb2 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_7(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0f96:
    KG_T(0x0f96) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff5] */
    KG_T(0x0f99) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x0f9c) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x0f9d) if (!ZF) goto L_0fa9; /* jcc 0xfa9 */
    KG_T(0x0f9f) R[7]=(R[7]&0xffff0000UL)|((0x2a6aUL)&0xffffUL); /* mov di, 0x2a6a */
    KG_T(0x0fa2) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff4] */
    KG_T(0x0fa5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0fa6) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0fa7) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0fa8) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_0fa9:
    KG_T(0x0fa9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a56UL))&0xffffUL); /* mov ax, wds:[0x2a56] */
    KG_T(0x0fac) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0faf) if (!ZF) goto L_0fc8; /* jcc 0xfc8 */
    KG_T(0x0fb1) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff4] */
    KG_T(0x0fb4) R[6]=(R[6]&0xffff0000UL)|((0x2a55UL)&0xffffUL); /* mov si, 0x2a55 */
    KG_T(0x0fb7) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0fb8) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0fb9) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0fba) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0fbb) R[0]=(R[0]&0xffff0000UL)|((0x2a55UL)&0xffffUL); /* mov ax, 0x2a55 */
    KG_T(0x0fbe) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0fbf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0fc0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0fc3) ; /* nop  */
    KG_T(0x0fc4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0fc5) PUSH16(0x0fc8UL); { IP=0x1f14; return 1; } /* call 0x1f14 */
  case 0x0fc8: L_0fc8:
    KG_T(0x0fc8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x0fcb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62a2] */
    KG_T(0x0fcf) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0fd1) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xf76], 0x1 */
    KG_T(0x0fd6) if (ZF) goto L_0ff0; /* jcc 0xff0 */
    KG_T(0x0fd8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b2dUL))&0xffffUL); /* mov ax, wds:[0x4b2d] */
    KG_T(0x0fdb) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0fde) if ((!ZF&&(SF==OF))) goto L_0ff0; /* jcc 0xff0 */
    KG_T(0x0fe0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e25UL))&0xffffUL); /* mov ax, wds:[0x4e25] */
    KG_T(0x0fe3) t=RW(SB[3]+0x4b2dUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b2d], ax */
    KG_T(0x0fe7) if (SF==OF) goto L_0ff0; /* jcc 0xff0 */
    KG_T(0x0fe9) WB(SB[3]+0x3a7eUL,0x1UL); /* mov bds:[0x3a7e], 0x1 */
    KG_T(0x0fee) goto L_0ff5; /* jmp 0xff5 */
 L_0ff0:
    KG_T(0x0ff0) WB(SB[3]+0x3a7eUL,0x0UL); /* mov bds:[0x3a7e], 0x0 */
 L_0ff5:
    KG_T(0x0ff5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5889UL))&0xffffUL); /* mov ax, wds:[0x5889] */
    KG_T(0x0ff8) ; /* nop  */
    KG_T(0x0ff9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ffa) PUSH16(0x0ffdUL); { IP=0x2068; return 1; } /* call 0x2068 */
  case 0x0ffd:
    KG_T(0x0ffd) WB(SB[3]+0x4e00UL,(R[0]&0xffUL)); /* mov bds:[0x4e00], al */
    KG_T(0x1000) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x1003) t=RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)); v=0x7cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x62a2], 0x7c */
    KG_T(0x1008) if (!ZF) goto L_102c; /* jcc 0x102c */
    KG_T(0x100a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a6UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62a6] */
    KG_T(0x100e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x100f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a7UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62a7] */
    KG_T(0x1013) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1014) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a3UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62a3] */
    KG_T(0x1018) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a4UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[bx+0x62a4] */
    KG_T(0x101c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a5UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62a5] */
    KG_T(0x1020) ; /* nop  */
    KG_T(0x1021) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1022) PUSH16(0x1025UL); { IP=0x076e; return 1; } /* call 0x76e */
  case 0x1025:
    KG_T(0x1025) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x6UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x6 */
    KG_T(0x1029) goto L_1183; /* jmp 0x1183 */
 L_102c:
    KG_T(0x102c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62a2] */
    KG_T(0x1030) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1032) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x10 */
    KG_T(0x1037) if (ZF) goto L_1058; /* jcc 0x1058 */
    KG_T(0x1039) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x103c) t=RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)); v=0x4fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x62a2], 0x4f */
    KG_T(0x1041) if (ZF) goto L_1051; /* jcc 0x1051 */
    KG_T(0x1043) t=RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)); v=0x50UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x62a2], 0x50 */
    KG_T(0x1048) if (ZF) goto L_1051; /* jcc 0x1051 */
    KG_T(0x104a) t=RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x62a2], 0x1 */
    KG_T(0x104f) if (!ZF) goto L_1058; /* jcc 0x1058 */
 L_1051:
    KG_T(0x1051) WB(SB[3]+0x5a98UL,0x1UL); /* mov bds:[0x5a98], 0x1 */
    KG_T(0x1056) goto L_106c; /* jmp 0x106c */
 L_1058:
    KG_T(0x1058) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x105b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62a2] */
    KG_T(0x105f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1061) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x8 */
    KG_T(0x1066) if (ZF) goto L_106c; /* jcc 0x106c */
    KG_T(0x1068) WB(SB[3]+0x5a98UL,((R[3]>>8)&0xffUL)); /* mov bds:[0x5a98], bh */
 L_106c:
    KG_T(0x106c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x106f) t=RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[bx+0x62a2], 0x1 */
    KG_T(0x1074) if (!CF) goto L_1079; /* jcc 0x1079 */
    KG_T(0x1076) goto L_1183; /* jmp 0x1183 */
 L_1079:
    KG_T(0x1079) t=RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[bx+0x62a2], 0x30 */
    KG_T(0x107e) if ((!CF&&!ZF)) goto L_1095; /* jcc 0x1095 */
    KG_T(0x1080) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x1083) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x1086) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62a2] */
    KG_T(0x108a) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x108d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x108f) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1090) t=(R[0]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x2f */
    KG_T(0x1093) if ((CF||ZF)) goto L_1098; /* jcc 0x1098 */
 L_1095:
    KG_T(0x1095) goto L_1183; /* jmp 0x1183 */
 L_1098:
    KG_T(0x1098) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x109a) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x109b) IP=(unsigned)RW(SB[1]+((R[3]+0x10a0UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x10a0] */
  case 0x1100:
    KG_T(0x1100) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x1103) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x1106) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x1108) ; /* nop  */
    KG_T(0x1109) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x110a) PUSH16(0x110dUL); { IP=0x122a; return 1; } /* call 0x122a */
  case 0x110d:
    KG_T(0x110d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x1110) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x1113) ; /* nop  */
    KG_T(0x1114) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1115) PUSH16(0x1118UL); { IP=0x11f6; return 1; } /* call 0x11f6 */
  case 0x1118:
    KG_T(0x1118) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
 L_111b:
    KG_T(0x111b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x111e) R[3]=(R[3]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov bl, 0x1 */
    KG_T(0x1120) ; /* nop  */
    KG_T(0x1121) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1122) PUSH16(0x1125UL); { IP=0x122a; return 1; } /* call 0x122a */
  case 0x1125:
    KG_T(0x1125) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x1128) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x112b) R[3]=(R[3]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov bl, 0x2 */
 L_112d:
    KG_T(0x112d) ; /* nop  */
    KG_T(0x112e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x112f) PUSH16(0x1132UL); { IP=0x122a; return 1; } /* call 0x122a */
  case 0x1132:
    KG_T(0x1132) goto L_1183; /* jmp 0x1183 */
  case 0x1134:
    KG_T(0x1134) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x1137) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x113a) ; /* nop  */
    KG_T(0x113b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x113c) PUSH16(0x113fUL); { IP=0x11f6; return 1; } /* call 0x11f6 */
  case 0x113f:
    KG_T(0x113f) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x1142) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x1145) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x1147) goto L_112d; /* jmp 0x112d */
  case 0x1149:
    KG_T(0x1149) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x114c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x114f) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x1151) ; /* nop  */
    KG_T(0x1152) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1153) PUSH16(0x1156UL); { IP=0x122a; return 1; } /* call 0x122a */
  case 0x1156:
    KG_T(0x1156) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x1159) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x115c) ; /* nop  */
    KG_T(0x115d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x115e) PUSH16(0x1161UL); { IP=0x11f6; return 1; } /* call 0x11f6 */
  case 0x1161:
    KG_T(0x1161) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x1164) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x1167) R[3]=(R[3]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov bl, 0x1 */
    KG_T(0x1169) goto L_112d; /* jmp 0x112d */
  case 0x116b:
    KG_T(0x116b) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x116e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x1171) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x1173) ; /* nop  */
    KG_T(0x1174) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1175) PUSH16(0x1178UL); { IP=0x122a; return 1; } /* call 0x122a */
  case 0x1178:
    KG_T(0x1178) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x117b) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x117e) ; /* nop  */
    KG_T(0x117f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1180) PUSH16(0x1183UL); { IP=0x11f6; return 1; } /* call 0x11f6 */
  case 0x1183: L_1183:
    KG_T(0x1183) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57ccUL))&0xffffUL); /* mov ax, wds:[0x57cc] */
    KG_T(0x1186) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
    KG_T(0x1189) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x118c) if ((!ZF&&(SF==OF))) goto L_1191; /* jcc 0x1191 */
    KG_T(0x118e) { IP=0x0f11; return 1; } /* jmp 0xf11 */
  case 0x1191: L_1191:
    KG_T(0x1191) R[0]=(R[0]&0xffff0000UL)|((0x4e24UL)&0xffffUL); /* mov ax, 0x4e24 */
    KG_T(0x1194) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1195) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1196) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57ccUL))&0xffffUL); /* mov ax, wds:[0x57cc] */
    KG_T(0x1199) ; /* nop  */
    KG_T(0x119a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x119b) PUSH16(0x119eUL); { IP=0x1eac; return 1; } /* call 0x1eac */
  case 0x119e:
    KG_T(0x119e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x57ccUL))&0xffffUL); /* mov bx, wds:[0x57cc] */
    KG_T(0x11a2) t=RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)); v=0x4eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x62a2], 0x4e */
    KG_T(0x11a7) if (ZF) goto L_11da; /* jcc 0x11da */
    KG_T(0x11a9) t=RB(SB[3]+0x4e24UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e24], 0x0 */
    KG_T(0x11ae) if (ZF) goto L_11da; /* jcc 0x11da */
    KG_T(0x11b0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x11b3) goto L_11df; /* jmp 0x11df */
  case 0x11b5:
    KG_T(0x11b5) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x11b8) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x11bb) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x11bd) ; /* nop  */
    KG_T(0x11be) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11bf) PUSH16(0x11c2UL); { IP=0x122a; return 1; } /* call 0x122a */
  case 0x11c2:
    KG_T(0x11c2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x11c5) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x11c8) ; /* nop  */
    KG_T(0x11c9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11ca) PUSH16(0x11cdUL); { IP=0x11f6; return 1; } /* call 0x11f6 */
  case 0x11cd:
    KG_T(0x11cd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x11d0) R[2]=(R[2]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov dl, 0x1 */
    KG_T(0x11d2) ; /* nop  */
    KG_T(0x11d3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11d4) PUSH16(0x11d7UL); { IP=0x1c46; return 1; } /* call 0x1c46 */
  case 0x11d7:
    KG_T(0x11d7) goto L_111b; /* jmp 0x111b */
 L_11da:
    KG_T(0x11da) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
    KG_T(0x11dc) WB(SB[3]+0x4e24UL,(R[0]&0xffUL)); /* mov bds:[0x4e24], al */
 L_11df:
    KG_T(0x11df) WB(SB[3]+0x629fUL,(R[0]&0xffUL)); /* mov bds:[0x629f], al */
    KG_T(0x11e2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x11e5) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x4e24UL))&0xffUL); /* mov dl, bds:[0x4e24] */
    KG_T(0x11e9) ; /* nop  */
    KG_T(0x11ea) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11eb) PUSH16(0x11eeUL); { IP=0x11f6; return 1; } /* call 0x11f6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_8(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x11ee:
    KG_T(0x11ee) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x11ef) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x11f0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x11f2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x11f3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x11f6:
    KG_T(0x11f6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x11f7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x11f9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x11fa) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x11fc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x11fd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x1200) ; /* nop  */
    KG_T(0x1201) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1202) PUSH16(0x1205UL); { IP=0x146a; return 1; } /* call 0x146a */
  case 0x1205:
    KG_T(0x1205) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x1207) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x3a8aUL))&0xffUL); /* mov al, bds:[0x3a8a] */
    KG_T(0x120a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x120c) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x120e) ; /* nop  */
    KG_T(0x120f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1210) PUSH16(0x1213UL); { IP=0x37a2; return 1; } /* call 0x37a2 */
  case 0x1213:
    KG_T(0x1213) t=RW(SB[3]+0x3a80UL); v=0xa0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3a80], 0xa0 */
    KG_T(0x1219) if (!ZF) goto L_1221; /* jcc 0x1221 */
    KG_T(0x121b) t=RW(SB[3]+0x3a80UL); v=0xa0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x3a80UL,u); /* sub wds:[0x3a80], 0xa0 */
 L_1221:
    KG_T(0x1221) WB(SB[3]+0x3a8aUL,0x0UL); /* mov bds:[0x3a8a], 0x0 */
    KG_T(0x1226) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1228) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1229) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x122a:
    KG_T(0x122a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x122b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x122d) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x1230) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x1231) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1232) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1233) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1234) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x1236) u=(RB(SB[3]+0x3a8aUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[3]+0x3a8aUL,u); /* inc bds:[0x3a8a] */
    KG_T(0x123a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[di+0x62a2] */
    KG_T(0x123e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1241) ; /* nop  */
    KG_T(0x1242) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1243) PUSH16(0x1246UL); { IP=0x1dbe; return 1; } /* call 0x1dbe */
  case 0x1246:
    KG_T(0x1246) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x64UL); /* mov wss:[bp+0xfffa], 0x64 */
    KG_T(0x124b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
    KG_T(0x124e) t=RW(SB[3]+0x4e10UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4e10], 0x0 */
    KG_T(0x1253) if (ZF) goto L_126b; /* jcc 0x126b */
    KG_T(0x1255) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x1258) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x125a) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x2 */
    KG_T(0x125f) if (ZF) goto L_126b; /* jcc 0x126b */
    KG_T(0x1261) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff8], 0x2 */
    KG_T(0x1265) if (!ZF) goto L_126b; /* jcc 0x126b */
    KG_T(0x1267) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
    KG_T(0x1269) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
 L_126b:
    KG_T(0x126b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x126e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1270) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x1275) if (ZF) goto L_128f; /* jcc 0x128f */
    KG_T(0x1277) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff8], 0x2 */
    KG_T(0x127b) if (!ZF) goto L_1286; /* jcc 0x1286 */
    KG_T(0x127d) ; /* nop  */
    KG_T(0x127e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x127f) PUSH16(0x1282UL); { IP=0x1dec; return 1; } /* call 0x1dec */
  case 0x1282:
    KG_T(0x1282) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1284) if (!ZF) goto L_1289; /* jcc 0x1289 */
 L_1286:
    KG_T(0x1286) goto L_136f; /* jmp 0x136f */
 L_1289:
    KG_T(0x1289) R[6]=(R[6]&0xffff0000UL)|((0x3cUL)&0xffffUL); /* mov si, 0x3c */
    KG_T(0x128c) goto L_136f; /* jmp 0x136f */
 L_128f:
    KG_T(0x128f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x1292) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1294) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x22UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x22 */
    KG_T(0x1299) if (ZF) goto L_12a0; /* jcc 0x12a0 */
    KG_T(0x129b) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff8], bh */
    KG_T(0x129e) if (ZF) goto L_12ea; /* jcc 0x12ea */
 L_12a0:
    KG_T(0x12a0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x12a3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x12a5) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x10 */
    KG_T(0x12aa) if (ZF) goto L_12b1; /* jcc 0x12b1 */
    KG_T(0x12ac) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff8], bh */
    KG_T(0x12af) if (ZF) goto L_12ea; /* jcc 0x12ea */
 L_12b1:
    KG_T(0x12b1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x12b4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x12b6) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x32UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xef8], 0x32 */
    KG_T(0x12bb) if (ZF) goto L_12ea; /* jcc 0x12ea */
    KG_T(0x12bd) t=(R[3]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x4 */
    KG_T(0x12c0) if (ZF) goto L_12d4; /* jcc 0x12d4 */
    KG_T(0x12c2) t=(R[3]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x5 */
    KG_T(0x12c5) if (ZF) goto L_12d4; /* jcc 0x12d4 */
    KG_T(0x12c7) t=(R[3]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x6 */
    KG_T(0x12ca) if (ZF) goto L_12d4; /* jcc 0x12d4 */
    KG_T(0x12cc) t=(R[3]&0xffUL); v=0x7UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x7 */
    KG_T(0x12cf) if (ZF) goto L_12d4; /* jcc 0x12d4 */
    KG_T(0x12d1) goto L_136f; /* jmp 0x136f */
 L_12d4:
    KG_T(0x12d4) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff8], 0x1 */
    KG_T(0x12d8) if (ZF) goto L_12e5; /* jcc 0x12e5 */
    KG_T(0x12da) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x12dc) ; /* nop  */
    KG_T(0x12dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x12de) PUSH16(0x12e1UL); { IP=0x1960; return 1; } /* call 0x1960 */
  case 0x12e1:
    KG_T(0x12e1) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x12e3) if (!ZF) goto L_12e8; /* jcc 0x12e8 */
 L_12e5:
    KG_T(0x12e5) goto L_136f; /* jmp 0x136f */
 L_12e8:
    KG_T(0x12e8) goto L_132e; /* jmp 0x132e */
 L_12ea:
    KG_T(0x12ea) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x12ec) ; /* nop  */
    KG_T(0x12ed) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x12ee) PUSH16(0x12f1UL); { IP=0x1960; return 1; } /* call 0x1960 */
  case 0x12f1:
    KG_T(0x12f1) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x12f3) if (ZF) goto L_1323; /* jcc 0x1323 */
    KG_T(0x12f5) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
    KG_T(0x12f7) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x12fa) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x12fc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xef8] */
    KG_T(0x1300) u=((R[0]&0xffUL))&(0x44UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x44 */
    KG_T(0x1302) t=(R[0]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x40 */
    KG_T(0x1304) if (!ZF) goto L_136f; /* jcc 0x136f */
    KG_T(0x1306) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4e24UL))&0xffUL); /* mov bl, bds:[0x4e24] */
    KG_T(0x130a) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x130f) if (ZF) goto L_136f; /* jcc 0x136f */
    KG_T(0x1311) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a68UL))&0xffUL); /* mov bl, bds:[0x5a68] */
    KG_T(0x1315) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x131a) if (ZF) goto L_136f; /* jcc 0x136f */
    KG_T(0x131c) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x91UL); /* mov wss:[bp+0xfffa], 0x91 */
    KG_T(0x1321) goto L_136f; /* jmp 0x136f */
 L_1323:
    KG_T(0x1323) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x1325) ; /* nop  */
    KG_T(0x1326) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1327) PUSH16(0x132aUL); { IP=0x1b88; return 1; } /* call 0x1b88 */
  case 0x132a:
    KG_T(0x132a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x132c) if (ZF) goto L_1333; /* jcc 0x1333 */
 L_132e:
    KG_T(0x132e) R[1]=(R[1]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov cx, 0x7 */
    KG_T(0x1331) goto L_1363; /* jmp 0x1363 */
 L_1333:
    KG_T(0x1333) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x1335) ; /* nop  */
    KG_T(0x1336) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1337) PUSH16(0x133aUL); { IP=0x1b38; return 1; } /* call 0x1b38 */
  case 0x133a:
    KG_T(0x133a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x133c) if (ZF) goto L_136f; /* jcc 0x136f */
    KG_T(0x133e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x1341) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1343) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x12UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x12 */
    KG_T(0x1348) if (ZF) goto L_1360; /* jcc 0x1360 */
    KG_T(0x134a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4e24UL))&0xffUL); /* mov bl, bds:[0x4e24] */
    KG_T(0x134e) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x12UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x12 */
    KG_T(0x1353) if (!ZF) goto L_136f; /* jcc 0x136f */
    KG_T(0x1355) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a68UL))&0xffUL); /* mov bl, bds:[0x5a68] */
    KG_T(0x1359) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x12UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x12 */
    KG_T(0x135e) if (!ZF) goto L_136f; /* jcc 0x136f */
 L_1360:
    KG_T(0x1360) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
 L_1363:
    KG_T(0x1363) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x1365) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x1367) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x136a) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x136b) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x136b; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x136d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_136f:
    KG_T(0x136f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x1372) t=(R[6]&0xffffUL); v=0xfcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xfc */
    KG_T(0x1376) if ((ZF||(SF!=OF))) goto L_137d; /* jcc 0x137d */
    KG_T(0x1378) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0xfcUL); /* mov wss:[bp+0xfffc], 0xfc */
 L_137d:
    KG_T(0x137d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4e24UL))&0xffUL); /* mov bl, bds:[0x4e24] */
    KG_T(0x1381) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1383) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xef8] */
    KG_T(0x1387) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0x1389) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x138b) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x138d) v=(R[0]&0xffUL); u=(0-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x138f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1391) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xffff] */
    KG_T(0x1394) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x1396) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0x1398) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x139a) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x139d) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x139f) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x13a1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x13a4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x13a6) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x13a8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1ecUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1ec] */
    KG_T(0x13ac) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x13ad) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x13af) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x13b1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1efUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1ef] */
    KG_T(0x13b5) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x13b6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x13b8) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x13bb) if (ZF) goto L_13cb; /* jcc 0x13cb */
    KG_T(0x13bd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x13c0) t=(R[0]&0xffffUL); v=0x64UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x64 */
    KG_T(0x13c3) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x13c6) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x13c7) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x13c7; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x13c9) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
 L_13cb:
    KG_T(0x13cb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x13ce) ; /* nop  */
    KG_T(0x13cf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x13d0) PUSH16(0x13d3UL); { IP=0x0b78; return 1; } /* call 0xb78 */
  case 0x13d3:
    KG_T(0x13d3) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x13d5) if (ZF) { IP=0x142c; return 1; } /* jcc 0x142c */
    KG_T(0x13d7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a68UL))&0xffUL); /* mov al, bds:[0x5a68] */
    KG_T(0x13da) ; /* nop  */
    KG_T(0x13db) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x13dc) PUSH16(0x13dfUL); { IP=0x0b78; return 1; } /* call 0xb78 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_9(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x13df:
    KG_T(0x13df) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x13e1) if (ZF) goto L_13ea; /* jcc 0x13ea */
    KG_T(0x13e3) t=RB(SB[3]+0x5a68UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a68], 0x0 */
    KG_T(0x13e8) if (!ZF) goto L_13f5; /* jcc 0x13f5 */
 L_13ea:
    KG_T(0x13ea) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff8], 0x0 */
    KG_T(0x13ee) if (!ZF) goto L_13f5; /* jcc 0x13f5 */
    KG_T(0x13f0) t=(R[7]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, 0x5 */
    KG_T(0x13f3) goto L_142c; /* jmp 0x142c */
 L_13f5:
    KG_T(0x13f5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e24UL))&0xffUL); /* mov al, bds:[0x4e24] */
    KG_T(0x13f8) ; /* nop  */
    KG_T(0x13f9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x13fa) PUSH16(0x13fdUL); { IP=0x0b78; return 1; } /* call 0xb78 */
  case 0x13fd:
    KG_T(0x13fd) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x13ff) if (ZF) goto L_1408; /* jcc 0x1408 */
    KG_T(0x1401) t=RB(SB[3]+0x5a68UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a68], 0x0 */
    KG_T(0x1406) if (!ZF) goto L_1416; /* jcc 0x1416 */
 L_1408:
    KG_T(0x1408) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff8], 0x2 */
    KG_T(0x140c) if (!ZF) goto L_1416; /* jcc 0x1416 */
    KG_T(0x140e) R[7]=(R[7]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov di, 0x7f */
    KG_T(0x1411) t=(R[6]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x5 */
    KG_T(0x1414) goto L_142c; /* jmp 0x142c */
 L_1416:
    KG_T(0x1416) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff8], 0x0 */
    KG_T(0x141a) if (ZF) goto L_1427; /* jcc 0x1427 */
    KG_T(0x141c) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff8], 0x2 */
    KG_T(0x1420) if (ZF) goto L_1427; /* jcc 0x1427 */
    KG_T(0x1422) R[7]=(R[7]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov di, 0x7f */
    KG_T(0x1425) goto L_142c; /* jmp 0x142c */
 L_1427:
    KG_T(0x1427) R[7]=(R[7]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov di, 0x7f */
    KG_T(0x142a) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
  case 0x142c: L_142c:
    KG_T(0x142c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x142e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x142f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1430) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1431) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1434) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfff8] */
    KG_T(0x1437) ; /* nop  */
    KG_T(0x1438) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1439) PUSH16(0x143cUL); goto L_145a; /* call 0x145a */
  case 0x143c:
    KG_T(0x143c) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x143e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffc] */
    KG_T(0x1441) t=(R[2]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  } /* sar dx, cl */
    KG_T(0x1443) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* sub wss:[bp+0xfffc], dx */
    KG_T(0x1446) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffc] */
    KG_T(0x1449) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* sar dx, 0x1 */
    KG_T(0x144b) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x144d) ; /* nop  */
    KG_T(0x144e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x144f) PUSH16(0x1452UL); { IP=0x3816; return 1; } /* call 0x3816 */
  case 0x1452:
    KG_T(0x1452) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1453) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1454) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1456) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1457) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x145a: L_145a:
    KG_T(0x145a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x145c) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x145d) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x145f) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x1461) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x1463) R[1]=(R[1]&0xffffff00UL)|(((R[2]&0xffUL))&0xffUL); /* mov cl, dl */
    KG_T(0x1465) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x1467) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x1469) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x146a:
    KG_T(0x146a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x146b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x146d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x146e) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
    KG_T(0x1470) MUL1(8,RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mul bss:[bp+0xfffe] */
    KG_T(0x1473) R[1]=(R[1]&0xffffff00UL)|(((R[2]&0xffUL))&0xffUL); /* mov cl, dl */
    KG_T(0x1475) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x1477) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x1479) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x147b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x147c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x147e:
    KG_T(0x147e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x147f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1481) t=(R[4]&0xffffUL); v=0x18UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x18 */
    KG_T(0x1484) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1485) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1486) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x1488) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0x148b) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
    KG_T(0x148e) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
    KG_T(0x1491) WB(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffec], al */
    KG_T(0x1494) WB(SB[3]+0x5a68UL,(R[0]&0xffUL)); /* mov bds:[0x5a68], al */
    KG_T(0x1497) WB(SB[3]+0x4b36UL,(R[0]&0xffUL)); /* mov bds:[0x4b36], al */
    KG_T(0x149a) WB(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffe8], al */
    KG_T(0x149d) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0x149f) WW(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff5], cx */
    KG_T(0x14a2) WW(SB[2]+((R[5]+0xffedUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xffed], cx */
    KG_T(0x14a5) WW(SB[3]+0x5a69UL,(R[1]&0xffffUL)); /* mov wds:[0x5a69], cx */
    KG_T(0x14a9) WW(SB[3]+0x4b37UL,(R[1]&0xffffUL)); /* mov wds:[0x4b37], cx */
    KG_T(0x14ad) WW(SB[2]+((R[5]+0xffe9UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xffe9], cx */
    KG_T(0x14b0) WW(SB[3]+0x5a33UL,(R[1]&0xffffUL)); /* mov wds:[0x5a33], cx */
    KG_T(0x14b4) R[2]=(R[2]&0xffff0000UL)|((0x4b2cUL)&0xffffUL); /* mov dx, 0x4b2c */
    KG_T(0x14b7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x14b8) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x14b9) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x14bc) ; /* nop  */
    KG_T(0x14bd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x14be) PUSH16(0x14c1UL); { IP=0x1fb2; return 1; } /* call 0x1fb2 */
  case 0x14c1:
    KG_T(0x14c1) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x14c5) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffd], 0x0 */
    KG_T(0x14c9) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x14ce) t=RW(SB[3]+0x57ccUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x57cc], 0x0 */
    KG_T(0x14d3) if ((!ZF&&(SF==OF))) goto L_14d8; /* jcc 0x14d8 */
    KG_T(0x14d5) { IP=0x1959; return 1; } /* jmp 0x1959 */
  case 0x14d8: L_14d8:
    KG_T(0x14d8) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x14dc) if (ZF) goto L_14fc; /* jcc 0x14fc */
    KG_T(0x14de) R[0]=(R[0]&0xffff0000UL)|((0x4e24UL)&0xffffUL); /* mov ax, 0x4e24 */
    KG_T(0x14e1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x14e2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x14e3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x14e6) ; /* nop  */
    KG_T(0x14e7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x14e8) PUSH16(0x14ebUL); { IP=0x1eac; return 1; } /* call 0x1eac */
  case 0x14eb:
    KG_T(0x14eb) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff0] */
    KG_T(0x14ee) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x14ef) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x14f0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e25UL))&0xffffUL); /* mov ax, wds:[0x4e25] */
    KG_T(0x14f3) ; /* nop  */
    KG_T(0x14f4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x14f5) PUSH16(0x14f8UL); { IP=0x1eac; return 1; } /* call 0x1eac */
  case 0x14f8:
    KG_T(0x14f8) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
 L_14fc:
    KG_T(0x14fc) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0x1500) if (ZF) goto L_153c; /* jcc 0x153c */
    KG_T(0x1502) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x1505) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1507) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], ax */
    KG_T(0x150a) t=RW(SB[2]+((R[5]+0xfff5UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff5UL)&0xffffUL),u); /* add wss:[bp+0xfff5], ax */
    KG_T(0x150d) t=RW(SB[3]+0x4e25UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4e25UL,u); /* add wds:[0x4e25], ax */
    KG_T(0x1511) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4e25UL))&0xffffUL); /* mov bx, wds:[0x4e25] */
    KG_T(0x1515) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov cl, bds:[bx+0x62a2] */
    KG_T(0x1519) WB(SB[3]+0x4e24UL,(R[1]&0xffUL)); /* mov bds:[0x4e24], cl */
    KG_T(0x151d) t=RW(SB[2]+((R[5]+0xfff1UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff1UL)&0xffffUL),u); /* add wss:[bp+0xfff1], ax */
    KG_T(0x1520) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff1UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff1] */
    KG_T(0x1523) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov cl, bds:[bx+0x62a2] */
    KG_T(0x1527) WB(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfff0], cl */
    KG_T(0x152a) t=RW(SB[3]+0x5a33UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a33UL,u); /* add wds:[0x5a33], ax */
    KG_T(0x152e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5a33UL))&0xffffUL); /* mov bx, wds:[0x5a33] */
    KG_T(0x1532) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62a2] */
    KG_T(0x1536) WB(SB[3]+0x5a32UL,(R[0]&0xffUL)); /* mov bds:[0x5a32], al */
    KG_T(0x1539) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),((R[0]>>8)&0xffUL)); /* mov bss:[bp+0xfffd], ah */
 L_153c:
    KG_T(0x153c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a33UL))&0xffffUL); /* mov ax, wds:[0x5a33] */
    KG_T(0x153f) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x1542) if (!ZF) goto L_1551; /* jcc 0x1551 */
    KG_T(0x1544) R[0]=(R[0]&0xffff0000UL)|((0x5a32UL)&0xffffUL); /* mov ax, 0x5a32 */
    KG_T(0x1547) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1548) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1549) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x154c) ; /* nop  */
    KG_T(0x154d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x154e) PUSH16(0x1551UL); { IP=0x1f52; return 1; } /* call 0x1f52 */
  case 0x1551: L_1551:
    KG_T(0x1551) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff5] */
    KG_T(0x1554) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x1557) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x1558) if (!ZF) goto L_1564; /* jcc 0x1564 */
    KG_T(0x155a) R[7]=(R[7]&0xffff0000UL)|((0x5a68UL)&0xffffUL); /* mov di, 0x5a68 */
    KG_T(0x155d) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff4] */
    KG_T(0x1560) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1561) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1562) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1563) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_1564:
    KG_T(0x1564) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e25UL))&0xffffUL); /* mov ax, wds:[0x4e25] */
    KG_T(0x1567) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x156a) if (!ZF) goto L_158f; /* jcc 0x158f */
    KG_T(0x156c) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff4] */
    KG_T(0x156f) R[6]=(R[6]&0xffff0000UL)|((0x4e24UL)&0xffffUL); /* mov si, 0x4e24 */
    KG_T(0x1572) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1573) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1574) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1575) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x1576) R[0]=(R[0]&0xffff0000UL)|((0x4e24UL)&0xffffUL); /* mov ax, 0x4e24 */
    KG_T(0x1579) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x157b) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff0] */
    KG_T(0x157e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x157f) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1580) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1581) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x1582) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff0] */
    KG_T(0x1585) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1586) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1587) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e25UL))&0xffffUL); /* mov ax, wds:[0x4e25] */
    KG_T(0x158a) ; /* nop  */
    KG_T(0x158b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x158c) PUSH16(0x158fUL); { IP=0x1eac; return 1; } /* call 0x1eac */
  case 0x158f: L_158f:
    KG_T(0x158f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffedUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffed] */
    KG_T(0x1592) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x1595) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x1596) if (!ZF) goto L_15ae; /* jcc 0x15ae */
    KG_T(0x1598) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xffe8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xffe8] */
    KG_T(0x159b) R[6]=(R[6]&0xffff0000UL)|((0x4b36UL)&0xffffUL); /* mov si, 0x4b36 */
    KG_T(0x159e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x159f) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x15a0) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x15a1) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x15a2) R[0]=(R[0]&0xffff0000UL)|((0x4b36UL)&0xffffUL); /* mov ax, 0x4b36 */
    KG_T(0x15a5) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x15a7) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffec] */
    KG_T(0x15aa) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x15ab) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x15ac) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x15ad) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_15ae:
    KG_T(0x15ae) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b2dUL))&0xffffUL); /* mov ax, wds:[0x4b2d] */
    KG_T(0x15b1) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x15b4) if (!ZF) { IP=0x15cd; return 1; } /* jcc 0x15cd */
    KG_T(0x15b6) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xffec] */
    KG_T(0x15b9) R[6]=(R[6]&0xffff0000UL)|((0x4b2cUL)&0xffffUL); /* mov si, 0x4b2c */
    KG_T(0x15bc) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x15bd) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x15be) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x15bf) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x15c0) R[0]=(R[0]&0xffff0000UL)|((0x4b2cUL)&0xffffUL); /* mov ax, 0x4b2c */
    KG_T(0x15c3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x15c4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x15c5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x15c8) ; /* nop  */
    KG_T(0x15c9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x15ca) PUSH16(0x15cdUL); { IP=0x1fb2; return 1; } /* call 0x1fb2 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_10(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x15cd:
    KG_T(0x15cd) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x15d0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62a2] */
    KG_T(0x15d4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x15d6) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x1 */
    KG_T(0x15db) if (ZF) goto L_15f4; /* jcc 0x15f4 */
    KG_T(0x15dd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b2dUL))&0xffffUL); /* mov ax, wds:[0x4b2d] */
    KG_T(0x15e0) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x15e3) if ((!ZF&&(SF==OF))) goto L_15f4; /* jcc 0x15f4 */
    KG_T(0x15e5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e25UL))&0xffffUL); /* mov ax, wds:[0x4e25] */
    KG_T(0x15e8) t=RW(SB[3]+0x4b2dUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4b2d], ax */
    KG_T(0x15ec) if (SF==OF) goto L_15f4; /* jcc 0x15f4 */
    KG_T(0x15ee) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffc], 0x1 */
    KG_T(0x15f2) goto L_15f8; /* jmp 0x15f8 */
 L_15f4:
    KG_T(0x15f4) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffc], 0x0 */
 L_15f8:
    KG_T(0x15f8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x15fb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62a2] */
    KG_T(0x15ff) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1601) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x1 */
    KG_T(0x1606) if (ZF) goto L_1617; /* jcc 0x1617 */
    KG_T(0x1608) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a69UL))&0xffffUL); /* mov ax, wds:[0x5a69] */
    KG_T(0x160b) t=RW(SB[3]+0x4b37UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4b37], ax */
    KG_T(0x160f) if (SF!=OF) goto L_1617; /* jcc 0x1617 */
    KG_T(0x1611) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0x1615) goto L_161b; /* jmp 0x161b */
 L_1617:
    KG_T(0x1617) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_161b:
    KG_T(0x161b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x161e) t=RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x62a2], 0x7c */
    KG_T(0x1623) if (!ZF) goto L_165f; /* jcc 0x165f */
    KG_T(0x1625) t=RB(SB[3]+((R[3]+0x62a3UL)&0xffffUL)); v=0x71UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x62a3], 0x71 */
    KG_T(0x162a) if (!ZF) goto L_1658; /* jcc 0x1658 */
    KG_T(0x162c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x162e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a4UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62a4] */
    KG_T(0x1632) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a5UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[bx+0x62a5] */
    KG_T(0x1636) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x1638) ; /* nop  */
    KG_T(0x1639) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x163a) PUSH16(0x163dUL); { IP=0x07e0; return 1; } /* call 0x7e0 */
  case 0x163d:
    KG_T(0x163d) WW(SB[3]+0x3a92UL,(R[0]&0xffffUL)); /* mov wds:[0x3a92], ax */
    KG_T(0x1640) t=(R[0]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0xa */
    KG_T(0x1643) if ((ZF||(SF!=OF))) goto L_164d; /* jcc 0x164d */
    KG_T(0x1645) WW(SB[3]+0x3a92UL,0xaUL); /* mov wds:[0x3a92], 0xa */
    KG_T(0x164b) goto L_1658; /* jmp 0x1658 */
 L_164d:
    KG_T(0x164d) t=(R[0]&0xffffUL); v=0xfff6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0xfff6 */
    KG_T(0x1650) if (SF==OF) goto L_1658; /* jcc 0x1658 */
    KG_T(0x1652) WW(SB[3]+0x3a92UL,0xfff6UL); /* mov wds:[0x3a92], 0xfff6 */
 L_1658:
    KG_T(0x1658) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x6UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x6 */
    KG_T(0x165c) { IP=0x194b; return 1; } /* jmp 0x194b */
 L_165f:
    KG_T(0x165f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x62a2] */
    KG_T(0x1663) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x1666) t=(R[0]&0xffUL); v=0x4fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x4f */
    KG_T(0x1668) if (!ZF) goto L_167e; /* jcc 0x167e */
    KG_T(0x166a) t=RB(SB[3]+0x5a32UL); v=0x5UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x5a32], 0x5 */
    KG_T(0x166f) if (!CF) goto L_167e; /* jcc 0x167e */
    KG_T(0x1671) t=RB(SB[3]+0x4b2cUL); v=0x4eUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x4b2c], 0x4e */
    KG_T(0x1676) if (!CF) goto L_167e; /* jcc 0x167e */
    KG_T(0x1678) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff7], 0x1 */
    KG_T(0x167c) goto L_16ac; /* jmp 0x16ac */
 L_167e:
    KG_T(0x167e) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x50UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x50 */
    KG_T(0x1682) if (!ZF) goto L_1698; /* jcc 0x1698 */
    KG_T(0x1684) t=RB(SB[3]+0x5a32UL); v=0x5UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x5a32], 0x5 */
    KG_T(0x1689) if (!CF) goto L_1698; /* jcc 0x1698 */
    KG_T(0x168b) t=RB(SB[3]+0x4b2cUL); v=0x4eUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x4b2c], 0x4e */
    KG_T(0x1690) if (!CF) goto L_1698; /* jcc 0x1698 */
    KG_T(0x1692) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff8], 0x1 */
    KG_T(0x1696) goto L_16ac; /* jmp 0x16ac */
 L_1698:
    KG_T(0x1698) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffa] */
    KG_T(0x169b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x169d) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x8 */
    KG_T(0x16a2) if (ZF) goto L_16ac; /* jcc 0x16ac */
    KG_T(0x16a4) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x16a6) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
 L_16a9:
    KG_T(0x16a9) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
 L_16ac:
    KG_T(0x16ac) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffa], 0x1 */
    goto L_16b0;
  case 0x16ad:
    KG_T(0x16ad) if ((ZF||(SF!=OF))) goto L_16a9; /* jcc 0x16a9 */
    KG_T(0x16af) t=RW(SB[2]+((R[5]+R[6]+0x6UL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+R[6]+0x6UL)&0xffffUL),u); /* add wss:[bp+si+0x6], si */
    goto L_16b2;
 L_16b0:
    KG_T(0x16b0) if (CF) goto L_16b8; /* jcc 0x16b8 */
 L_16b2:
    KG_T(0x16b2) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfffa], 0x30 */
    KG_T(0x16b6) if ((CF||ZF)) goto L_16bb; /* jcc 0x16bb */
 L_16b8:
    KG_T(0x16b8) { IP=0x194b; return 1; } /* jmp 0x194b */
 L_16bb:
    KG_T(0x16bb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffa] */
    KG_T(0x16be) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x16c0) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x16c5) if (!ZF) goto L_16ca; /* jcc 0x16ca */
    KG_T(0x16c7) goto L_1756; /* jmp 0x1756 */
 L_16ca:
    KG_T(0x16ca) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff7], bh */
    KG_T(0x16cd) if (ZF) goto L_16d6; /* jcc 0x16d6 */
    KG_T(0x16cf) t=RW(SB[3]+0x3a92UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3a92], 0x0 */
    KG_T(0x16d4) if (SF==OF) goto L_1709; /* jcc 0x1709 */
 L_16d6:
    KG_T(0x16d6) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff8], 0x0 */
    KG_T(0x16da) if (ZF) goto L_1756; /* jcc 0x1756 */
    KG_T(0x16dc) t=RW(SB[3]+0x3a92UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3a92], 0x0 */
    KG_T(0x16e1) if ((ZF||(SF!=OF))) goto L_1756; /* jcc 0x1756 */
    KG_T(0x16e3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe9UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe9] */
    KG_T(0x16e6) ; /* nop  */
    KG_T(0x16e7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x16e8) PUSH16(0x16ebUL); { IP=0x0ba6; return 1; } /* call 0xba6 */
  case 0x16eb:
    KG_T(0x16eb) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x16ed) if (!ZF) goto L_1756; /* jcc 0x1756 */
    KG_T(0x16ef) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b2dUL))&0xffffUL); /* mov ax, wds:[0x4b2d] */
    KG_T(0x16f2) ; /* nop  */
    KG_T(0x16f3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x16f4) PUSH16(0x16f7UL); { IP=0x0ba6; return 1; } /* call 0xba6 */
  case 0x16f7:
    KG_T(0x16f7) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x16f9) if (!ZF) goto L_1756; /* jcc 0x1756 */
    KG_T(0x16fb) t=RB(SB[3]+0x4b36UL); v=0x4eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b36], 0x4e */
    KG_T(0x1700) if (ZF) goto L_1756; /* jcc 0x1756 */
    KG_T(0x1702) t=RB(SB[3]+0x4b2cUL); v=0x4eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b2c], 0x4e */
    KG_T(0x1707) if (ZF) goto L_1756; /* jcc 0x1756 */
 L_1709:
    KG_T(0x1709) t=RB(SB[3]+0x4e24UL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e24], 0x12 */
    KG_T(0x170e) if (!ZF) goto L_1733; /* jcc 0x1733 */
    KG_T(0x1710) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e25UL))&0xffffUL); /* mov ax, wds:[0x4e25] */
    KG_T(0x1713) t=RW(SB[3]+0x4b2dUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b2d], ax */
    KG_T(0x1717) if ((ZF||(SF!=OF))) goto L_1733; /* jcc 0x1733 */
    KG_T(0x1719) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x171c) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0x171e) WB(SB[3]+((R[3]+0x62a2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a2], al */
    KG_T(0x1722) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x1725) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e25UL))&0xffffUL); /* mov ax, wds:[0x4e25] */
    KG_T(0x1728) ; /* nop  */
    KG_T(0x1729) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x172a) PUSH16(0x172dUL); { IP=0x20f2; return 1; } /* call 0x20f2 */
  case 0x172d:
    KG_T(0x172d) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x1731) goto L_1756; /* jmp 0x1756 */
 L_1733:
    KG_T(0x1733) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x2c */
    KG_T(0x1737) if (!ZF) goto L_173d; /* jcc 0x173d */
    KG_T(0x1739) R[0]=(R[0]&0xffffff00UL)|((0x2aUL)&0xffUL); /* mov al, 0x2a */
    KG_T(0x173b) goto L_174c; /* jmp 0x174c */
 L_173d:
    KG_T(0x173d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4e24UL))&0xffUL); /* mov bl, bds:[0x4e24] */
    KG_T(0x1741) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1743) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x1748) if (!ZF) goto L_1756; /* jcc 0x1756 */
    KG_T(0x174a) R[0]=(R[0]&0xffffff00UL)|((0x24UL)&0xffUL); /* mov al, 0x24 */
 L_174c:
    KG_T(0x174c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x174f) WB(SB[3]+((R[3]+0x62a2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a2], al */
    KG_T(0x1753) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
 L_1756:
    KG_T(0x1756) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x175a) if (ZF) goto L_17a3; /* jcc 0x17a3 */
    KG_T(0x175c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a68UL))&0xffUL); /* mov bl, bds:[0x5a68] */
    KG_T(0x1760) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1762) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x1 */
    KG_T(0x1767) if (ZF) goto L_17a3; /* jcc 0x17a3 */
    KG_T(0x1769) t=(R[3]&0xffUL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x12 */
    KG_T(0x176c) if (ZF) goto L_17a3; /* jcc 0x17a3 */
    KG_T(0x176e) t=(R[3]&0xffUL); v=0x11UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x11 */
    KG_T(0x1771) if (ZF) goto L_17a3; /* jcc 0x17a3 */
    KG_T(0x1773) t=(R[3]&0xffUL); v=0x8UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x8 */
    KG_T(0x1776) if (ZF) goto L_17a3; /* jcc 0x17a3 */
    KG_T(0x1778) t=(R[3]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x9 */
    KG_T(0x177b) if (ZF) goto L_17a3; /* jcc 0x17a3 */
    KG_T(0x177d) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x12UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x12 */
    KG_T(0x1781) if (ZF) goto L_1795; /* jcc 0x1795 */
    KG_T(0x1783) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x11UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x11 */
    KG_T(0x1787) if (ZF) goto L_1795; /* jcc 0x1795 */
    KG_T(0x1789) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x8 */
    KG_T(0x178d) if (ZF) goto L_1795; /* jcc 0x1795 */
    KG_T(0x178f) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x9 */
    KG_T(0x1793) if (!ZF) goto L_17a3; /* jcc 0x17a3 */
 L_1795:
    KG_T(0x1795) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
    KG_T(0x1797) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x179a) ; /* nop  */
    KG_T(0x179b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x179c) PUSH16(0x179fUL); { IP=0x20b4; return 1; } /* call 0x20b4 */
  case 0x179f:
    KG_T(0x179f) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffd], 0x1 */
 L_17a3:
    KG_T(0x17a3) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x18UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x18 */
    KG_T(0x17a7) if (ZF) goto L_17b2; /* jcc 0x17b2 */
    KG_T(0x17a9) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x14UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x14 */
    KG_T(0x17ad) if (ZF) goto L_17b2; /* jcc 0x17b2 */
    KG_T(0x17af) { IP=0x1832; return 1; } /* jmp 0x1832 */
 L_17b2:
    KG_T(0x17b2) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x17b6) if (!ZF) { IP=0x1832; return 1; } /* jcc 0x1832 */
    KG_T(0x17b8) t=RB(SB[3]+0x5a32UL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x5a32], 0x2 */
    KG_T(0x17bd) if ((CF||ZF)) goto L_17c5; /* jcc 0x17c5 */
    KG_T(0x17bf) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x0 */
    KG_T(0x17c3) if (ZF) { IP=0x1832; return 1; } /* jcc 0x1832 */
 L_17c5:
    KG_T(0x17c5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a68UL))&0xffUL); /* mov bl, bds:[0x5a68] */
    KG_T(0x17c9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x17cb) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x17d0) if (!ZF) goto L_17d7; /* jcc 0x17d7 */
    KG_T(0x17d2) t=(R[3]&0xffUL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x12 */
    KG_T(0x17d5) if (!ZF) { IP=0x1832; return 1; } /* jcc 0x1832 */
 L_17d7:
    KG_T(0x17d7) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4e24UL))&0xffUL); /* mov bl, bds:[0x4e24] */
    KG_T(0x17db) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x17dd) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x17e2) if (ZF) { IP=0x1832; return 1; } /* jcc 0x1832 */
    KG_T(0x17e4) t=RW(SB[3]+0x3a92UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3a92], 0x0 */
    KG_T(0x17e9) if (SF!=OF) { IP=0x1832; return 1; } /* jcc 0x1832 */
    KG_T(0x17eb) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x18UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x18 */
    KG_T(0x17ef) if (!ZF) { IP=0x1818; return 1; } /* jcc 0x1818 */
    KG_T(0x17f1) t=(R[3]&0xffUL); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x24 */
    KG_T(0x17f4) if (ZF) goto L_17fb; /* jcc 0x17fb */
    KG_T(0x17f6) t=(R[3]&0xffUL); v=0x25UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x25 */
    KG_T(0x17f9) if (!ZF) { IP=0x1818; return 1; } /* jcc 0x1818 */
 L_17fb:
    KG_T(0x17fb) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x0 */
    KG_T(0x17ff) if (!ZF) { IP=0x1818; return 1; } /* jcc 0x1818 */
    KG_T(0x1801) t=RB(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff0], 0xf */
    KG_T(0x1805) if (!ZF) { IP=0x1818; return 1; } /* jcc 0x1818 */
    KG_T(0x1807) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b2dUL))&0xffffUL); /* mov ax, wds:[0x4b2d] */
    KG_T(0x180a) t=RW(SB[2]+((R[5]+0xfff1UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfff1], ax */
    KG_T(0x180d) if (SF==OF) { IP=0x1818; return 1; } /* jcc 0x1818 */
    KG_T(0x180f) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x18UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x18 */
    KG_T(0x1813) if (!ZF) { IP=0x1832; return 1; } /* jcc 0x1832 */
    KG_T(0x1815) { IP=0x194b; return 1; } /* jmp 0x194b */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_11(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1818:
    KG_T(0x1818) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x181b) t=RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)); v=0x18UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x62a2], 0x18 */
    KG_T(0x1820) if (ZF) goto L_1829; /* jcc 0x1829 */
    KG_T(0x1822) t=RB(SB[3]+((R[3]+0x62a2UL)&0xffffUL)); v=0x14UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x62a2], 0x14 */
    KG_T(0x1827) if (!ZF) goto L_1832; /* jcc 0x1832 */
 L_1829:
    KG_T(0x1829) R[0]=(R[0]&0xffffff00UL)|((0x19UL)&0xffUL); /* mov al, 0x19 */
    KG_T(0x182b) WB(SB[3]+((R[3]+0x62a2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a2], al */
    KG_T(0x182f) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
  case 0x1832: L_1832:
    KG_T(0x1832) t=RB(SB[3]+0x4e24UL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e24], 0xd */
    KG_T(0x1837) if (ZF) goto L_1840; /* jcc 0x1840 */
    KG_T(0x1839) t=RB(SB[3]+0x4e24UL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e24], 0x2 */
    KG_T(0x183e) if (!ZF) goto L_1842; /* jcc 0x1842 */
 L_1840:
    KG_T(0x1840) goto L_18b1; /* jmp 0x18b1 */
 L_1842:
    KG_T(0x1842) t=RB(SB[3]+0x4b2cUL); v=0x4eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b2c], 0x4e */
    KG_T(0x1847) if (!ZF) goto L_1850; /* jcc 0x1850 */
    KG_T(0x1849) t=RB(SB[3]+0x4e24UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e24], 0x0 */
    KG_T(0x184e) if (ZF) goto L_18b1; /* jcc 0x18b1 */
 L_1850:
    KG_T(0x1850) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffa] */
    KG_T(0x1853) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1855) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xef8] */
    KG_T(0x1859) u=((R[0]&0xffUL))&(0x6UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x6 */
    KG_T(0x185b) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x2 */
    KG_T(0x185d) if (ZF) goto L_1862; /* jcc 0x1862 */
    KG_T(0x185f) goto L_18e2; /* jmp 0x18e2 */
 L_1862:
    KG_T(0x1862) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], bh */
    KG_T(0x1865) if (!ZF) goto L_18e2; /* jcc 0x18e2 */
    KG_T(0x1867) t=RB(SB[3]+0x5a32UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x5a32], al */
    KG_T(0x186b) if ((!CF&&!ZF)) goto L_1879; /* jcc 0x1879 */
    KG_T(0x186d) t=(R[3]&0xffUL); v=0x18UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x18 */
    KG_T(0x1870) if (!ZF) goto L_18b1; /* jcc 0x18b1 */
    KG_T(0x1872) t=RB(SB[3]+0x4e24UL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e24], 0x12 */
    KG_T(0x1877) if (!ZF) goto L_18b1; /* jcc 0x18b1 */
 L_1879:
    KG_T(0x1879) t=RB(SB[3]+0x5a68UL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a68], 0xd */
    KG_T(0x187e) if (ZF) goto L_18b1; /* jcc 0x18b1 */
    KG_T(0x1880) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x0 */
    KG_T(0x1884) if (!ZF) goto L_18b1; /* jcc 0x18b1 */
    KG_T(0x1886) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4e24UL))&0xffUL); /* mov bl, bds:[0x4e24] */
    KG_T(0x188a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x188c) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x1891) if (!ZF) goto L_18e2; /* jcc 0x18e2 */
    KG_T(0x1893) t=(R[3]&0xffUL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x12 */
    KG_T(0x1896) if (ZF) goto L_18e2; /* jcc 0x18e2 */
    KG_T(0x1898) t=(R[3]&0xffUL); v=0x11UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x11 */
    KG_T(0x189b) if (!ZF) goto L_18a3; /* jcc 0x18a3 */
    KG_T(0x189d) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x18UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x18 */
    KG_T(0x18a1) if (!ZF) goto L_18e2; /* jcc 0x18e2 */
 L_18a3:
    KG_T(0x18a3) t=RB(SB[3]+0x4e24UL); v=0x9UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e24], 0x9 */
    KG_T(0x18a8) if (ZF) goto L_18e2; /* jcc 0x18e2 */
    KG_T(0x18aa) t=RB(SB[3]+0x4e24UL); v=0x8UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e24], 0x8 */
    KG_T(0x18af) if (ZF) goto L_18e2; /* jcc 0x18e2 */
 L_18b1:
    KG_T(0x18b1) t=RW(SB[3]+0x3a92UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3a92], 0x0 */
    KG_T(0x18b6) if (SF!=OF) goto L_18e2; /* jcc 0x18e2 */
    KG_T(0x18b8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x18bb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x18bd) t=(R[0]&0xffffUL); v=0x1cUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x1c */
    KG_T(0x18c0) if (ZF) goto L_18d6; /* jcc 0x18d6 */
    KG_T(0x18c2) if ((!CF&&!ZF)) goto L_18e2; /* jcc 0x18e2 */
    KG_T(0x18c4) t=(R[0]&0xffUL); v=0x16UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x16 */
    KG_T(0x18c6) if (ZF) goto L_18ce; /* jcc 0x18ce */
    KG_T(0x18c8) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x18ca) if (ZF) goto L_18d2; /* jcc 0x18d2 */
    KG_T(0x18cc) goto L_18e2; /* jmp 0x18e2 */
 L_18ce:
    KG_T(0x18ce) R[0]=(R[0]&0xffffff00UL)|((0x17UL)&0xffUL); /* mov al, 0x17 */
    KG_T(0x18d0) goto L_18d8; /* jmp 0x18d8 */
 L_18d2:
    KG_T(0x18d2) R[0]=(R[0]&0xffffff00UL)|((0x1bUL)&0xffUL); /* mov al, 0x1b */
    KG_T(0x18d4) goto L_18d8; /* jmp 0x18d8 */
 L_18d6:
    KG_T(0x18d6) R[0]=(R[0]&0xffffff00UL)|((0x1dUL)&0xffUL); /* mov al, 0x1d */
 L_18d8:
    KG_T(0x18d8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x18db) WB(SB[3]+((R[3]+0x62a2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a2], al */
    KG_T(0x18df) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
 L_18e2:
    KG_T(0x18e2) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x24 */
    KG_T(0x18e6) if (!ZF) goto L_1945; /* jcc 0x1945 */
    KG_T(0x18e8) t=RB(SB[3]+0x4e24UL); v=0x11UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e24], 0x11 */
    KG_T(0x18ed) if (!ZF) goto L_18fb; /* jcc 0x18fb */
    KG_T(0x18ef) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x18f2) R[0]=(R[0]&0xffffff00UL)|((0x25UL)&0xffUL); /* mov al, 0x25 */
    KG_T(0x18f4) WB(SB[3]+((R[3]+0x62a2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a2], al */
    KG_T(0x18f8) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
 L_18fb:
    KG_T(0x18fb) t=RW(SB[3]+0x3a92UL); v=0x9UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3a92], 0x9 */
    KG_T(0x1900) if ((ZF||(SF!=OF))) goto L_191d; /* jcc 0x191d */
    KG_T(0x1902) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x1905) ; /* nop  */
    KG_T(0x1906) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1907) PUSH16(0x190aUL); { IP=0x20f2; return 1; } /* call 0x20f2 */
  case 0x190a:
    KG_T(0x190a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x190d) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x190e) ; /* nop  */
    KG_T(0x190f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1910) PUSH16(0x1913UL); { IP=0x20f2; return 1; } /* call 0x20f2 */
  case 0x1913:
    KG_T(0x1913) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff4] */
    KG_T(0x1916) R[6]=(R[6]&0xffff0000UL)|((0x4e24UL)&0xffffUL); /* mov si, 0x4e24 */
    KG_T(0x1919) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x191a) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x191b) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x191c) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_191d:
    KG_T(0x191d) t=RB(SB[3]+0x5a68UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a68], 0x0 */
    KG_T(0x1922) if (ZF) goto L_1939; /* jcc 0x1939 */
    KG_T(0x1924) t=RB(SB[3]+0x4e24UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e24], 0x0 */
    KG_T(0x1929) if (ZF) goto L_1939; /* jcc 0x1939 */
    KG_T(0x192b) t=RB(SB[3]+0x5a68UL); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a68], 0x2f */
    KG_T(0x1930) if (ZF) goto L_1939; /* jcc 0x1939 */
    KG_T(0x1932) t=RB(SB[3]+0x4e24UL); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e24], 0x2f */
    KG_T(0x1937) if (!ZF) goto L_1945; /* jcc 0x1945 */
 L_1939:
    KG_T(0x1939) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x193c) R[0]=(R[0]&0xffffff00UL)|((0x2bUL)&0xffUL); /* mov al, 0x2b */
    KG_T(0x193e) WB(SB[3]+((R[3]+0x62a2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a2], al */
    KG_T(0x1942) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
 L_1945:
    KG_T(0x1945) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x1948) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
  case 0x194b:
    KG_T(0x194b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57ccUL))&0xffffUL); /* mov ax, wds:[0x57cc] */
    KG_T(0x194e) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
    KG_T(0x1951) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x1954) if (SF==OF) goto L_1959; /* jcc 0x1959 */
    KG_T(0x1956) { IP=0x14d8; return 1; } /* jmp 0x14d8 */
  case 0x1959: L_1959:
    KG_T(0x1959) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x195a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x195b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x195d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x195e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1960:
    KG_T(0x1960) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1961) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1963) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1966) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1967) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1969) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62a2] */
    KG_T(0x196d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1970) t=RB(SB[3]+0x5a32UL); v=0x3UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x5a32], 0x3 */
    KG_T(0x1975) if (!CF) goto L_198b; /* jcc 0x198b */
    KG_T(0x1977) t=RB(SB[3]+0x5a32UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a32], 0x0 */
    KG_T(0x197c) if (ZF) goto L_198b; /* jcc 0x198b */
    KG_T(0x197e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4e24UL))&0xffUL); /* mov bl, bds:[0x4e24] */
    KG_T(0x1982) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1984) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x1989) if (!ZF) goto L_199f; /* jcc 0x199f */
 L_198b:
    KG_T(0x198b) t=RB(SB[3]+0x3a7eUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3a7e], 0x0 */
    KG_T(0x1990) if (ZF) goto L_19c8; /* jcc 0x19c8 */
    KG_T(0x1992) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4e24UL))&0xffUL); /* mov bl, bds:[0x4e24] */
    KG_T(0x1996) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1998) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x199d) if (ZF) goto L_19c8; /* jcc 0x19c8 */
 L_199f:
    KG_T(0x199f) t=RB(SB[3]+0x5a68UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a68], 0x0 */
    KG_T(0x19a4) if (ZF) goto L_19c8; /* jcc 0x19c8 */
    KG_T(0x19a6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x8UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x8 */
    KG_T(0x19aa) if (ZF) goto L_19c8; /* jcc 0x19c8 */
    KG_T(0x19ac) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xa */
    KG_T(0x19b0) if (ZF) goto L_19c8; /* jcc 0x19c8 */
    KG_T(0x19b2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x12 */
    KG_T(0x19b6) if (ZF) goto L_19c8; /* jcc 0x19c8 */
    KG_T(0x19b8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x9UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x9 */
    KG_T(0x19bc) if (ZF) goto L_19c8; /* jcc 0x19c8 */
    KG_T(0x19be) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x19UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x19 */
    KG_T(0x19c2) if (ZF) goto L_19c8; /* jcc 0x19c8 */
    KG_T(0x19c4) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x19c6) goto L_19ca; /* jmp 0x19ca */
 L_19c8:
    KG_T(0x19c8) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_19ca:
    KG_T(0x19ca) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x19cb) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x19cd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x19ce) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x19d0:
    KG_T(0x19d0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x19d1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x19d3) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x19d6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e00UL))&0xffUL); /* mov al, bds:[0x4e00] */
    KG_T(0x19d9) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x19dc) t=RB(SB[3]+0x4e24UL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e24], 0x12 */
    KG_T(0x19e1) if (!ZF) goto L_1a0e; /* jcc 0x1a0e */
    KG_T(0x19e3) t=RB(SB[3]+0x5888UL); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5888], 0xf */
    KG_T(0x19e8) if (ZF) goto L_19f1; /* jcc 0x19f1 */
    KG_T(0x19ea) t=RB(SB[3]+0x5888UL); v=0xeUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5888], 0xe */
    KG_T(0x19ef) if (!ZF) goto L_1a0e; /* jcc 0x1a0e */
 L_19f1:
    KG_T(0x19f1) WB(SB[3]+0x4e24UL,0xfUL); /* mov bds:[0x4e24], 0xf */
    KG_T(0x19f6) R[0]=(R[0]&0xffff0000UL)|((0x5888UL)&0xffffUL); /* mov ax, 0x5888 */
    KG_T(0x19f9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x19fa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x19fb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5889UL))&0xffffUL); /* mov ax, wds:[0x5889] */
    KG_T(0x19fe) ; /* nop  */
    KG_T(0x19ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1a00) PUSH16(0x1a03UL); { IP=0x1eac; return 1; } /* call 0x1eac */
  case 0x1a03:
    KG_T(0x1a03) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5889UL))&0xffffUL); /* mov ax, wds:[0x5889] */
    KG_T(0x1a06) ; /* nop  */
    KG_T(0x1a07) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1a08) PUSH16(0x1a0bUL); { IP=0x2068; return 1; } /* call 0x2068 */
  case 0x1a0b:
    KG_T(0x1a0b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_1a0e:
    KG_T(0x1a0e) t=RB(SB[3]+0x3a7eUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3a7e], 0x0 */
    KG_T(0x1a13) if (ZF) goto L_1a18; /* jcc 0x1a18 */
    KG_T(0x1a15) { IP=0x1b30; return 1; } /* jmp 0x1b30 */
 L_1a18:
    KG_T(0x1a18) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x1a1c) if (!ZF) goto L_1a2b; /* jcc 0x1a2b */
    KG_T(0x1a1e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5888UL))&0xffUL); /* mov bl, bds:[0x5888] */
    KG_T(0x1a22) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1a24) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x4 */
    KG_T(0x1a29) if (ZF) goto L_1a2e; /* jcc 0x1a2e */
 L_1a2b:
    KG_T(0x1a2b) { IP=0x1b30; return 1; } /* jmp 0x1b30 */
 L_1a2e:
    KG_T(0x1a2e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e24UL))&0xffUL); /* mov al, bds:[0x4e24] */
    KG_T(0x1a31) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1a33) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xe */
    KG_T(0x1a36) if (ZF) { IP=0x1a51; return 1; } /* jcc 0x1a51 */
    KG_T(0x1a38) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1a39) if (ZF) { IP=0x1a6c; return 1; } /* jcc 0x1a6c */
    KG_T(0x1a3b) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1a3c) if (ZF) { IP=0x1a99; return 1; } /* jcc 0x1a99 */
    KG_T(0x1a3e) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1a3f) if (ZF) { IP=0x1aaf; return 1; } /* jcc 0x1aaf */
    KG_T(0x1a41) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1a42) if (!ZF) { IP=0x1a47; return 1; } /* jcc 0x1a47 */
    KG_T(0x1a44) { IP=0x1ad7; return 1; } /* jmp 0x1ad7 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

