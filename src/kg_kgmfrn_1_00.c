/* Generated from the original Keynote Gold Multimedia machine code of KGMFRN.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMFRN code segment 1, chunks 0-11 */

int kg_c01c0_0(void)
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
    KG_T(0x007b) PUSH16(0x007eUL); { IP=0xc60e; return 1; } /* call 0xc60e */
  case 0x007e:
    KG_T(0x007e) ; /* nop  */
    KG_T(0x007f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0080) PUSH16(0x0083UL); { IP=0x0edc; return 1; } /* call 0xedc */
  case 0x0083: L_0083:
    KG_T(0x0083) ; /* nop  */
    KG_T(0x0084) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0085) PUSH16(0x0088UL); { IP=0x61a4; return 1; } /* call 0x61a4 */
  case 0x0088:
    KG_T(0x0088) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x008a) if (ZF) goto L_00b7; /* jcc 0xb7 */
    KG_T(0x008c) t=RB(SB[3]+0x533cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x533c], 0x0 */
    KG_T(0x0091) if (!ZF) goto L_00b7; /* jcc 0xb7 */
    KG_T(0x0093) ; /* nop  */
    KG_T(0x0094) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0095) PUSH16(0x0098UL); { IP=0x3c3e; return 1; } /* call 0x3c3e */
  case 0x0098:
    KG_T(0x0098) u=(RB(SB[3]+0x496eUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x496e], 0x1 */
    KG_T(0x009d) if (!ZF) goto L_00ab; /* jcc 0xab */
    KG_T(0x009f) t=RB(SB[3]+0x533cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x533c], 0x0 */
    KG_T(0x00a4) if (!ZF) goto L_00b7; /* jcc 0xb7 */
    KG_T(0x00a6) ; /* nop  */
    KG_T(0x00a7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x00a8) PUSH16(0x00abUL); { IP=0x1daa; return 1; } /* call 0x1daa */
  case 0x00ab: L_00ab:
    KG_T(0x00ab) ; /* nop  */
    KG_T(0x00ac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x00ad) PUSH16(0x00b0UL); { IP=0xc6dc; return 1; } /* call 0xc6dc */
  case 0x00b0:
    KG_T(0x00b0) t=RB(SB[3]+0x533cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x533c], 0x0 */
    KG_T(0x00b5) if (ZF) goto L_0083; /* jcc 0x83 */
 L_00b7:
    KG_T(0x00b7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x00b9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x00ba) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0116:
    KG_T(0x0116) ; /* nop  */
    KG_T(0x0117) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0118) PUSH16(0x011bUL); { IP=0x0f3c; return 1; } /* call 0xf3c */
  case 0x011b:
    KG_T(0x011b) ; /* nop  */
    KG_T(0x011c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x011d) PUSH16(0x0120UL); goto L_0122; /* call 0x122 */
  case 0x0120:
    KG_T(0x0120) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0122: L_0122:
    KG_T(0x0122) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0123) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0125) t=(R[4]&0xffffUL); v=0x10cUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10c */
    KG_T(0x0129) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x012a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x012b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x012d) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff8], 0x0 */
    KG_T(0x0132) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x0135) WB(SB[3]+0x55b4UL,(R[0]&0xffUL)); /* mov bds:[0x55b4], al */
    KG_T(0x0138) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0xffUL); /* mov bss:[bp+0xfffd], 0xff */
    KG_T(0x013c) t=RB(SB[3]+0x5e14UL); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5e14], 0x49 */
    KG_T(0x0141) if (ZF) goto L_0148; /* jcc 0x148 */
    KG_T(0x0143) R[2]=(R[2]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov dx, 0x3 */
    KG_T(0x0146) goto L_014e; /* jmp 0x14e */
 L_0148:
    KG_T(0x0148) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x5e18UL))&0xffUL); /* mov dl, bds:[0x5e18] */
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
    KG_T(0x0194) PUSH16(0x0197UL); { IP=0x0a40; return 1; } /* call 0xa40 */
  case 0x0197:
    KG_T(0x0197) R[0]=(R[0]&0xffff0000UL)|((0x4696UL)&0xffffUL); /* mov ax, 0x4696 */
    KG_T(0x019a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x019b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x019c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x532cUL))&0xffffUL); /* mov ax, wds:[0x532c] */
    KG_T(0x019f) ; /* nop  */
    KG_T(0x01a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x01a1) PUSH16(0x01a4UL); { IP=0x1cbe; return 1; } /* call 0x1cbe */
  case 0x01a4:
    KG_T(0x01a4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4697UL))&0xffffUL); /* mov ax, wds:[0x4697] */
    KG_T(0x01a7) WW(SB[3]+0x5338UL,(R[0]&0xffffUL)); /* mov wds:[0x5338], ax */
    KG_T(0x01aa) R[0]=(R[0]&0xffff0000UL)|((0x468cUL)&0xffffUL); /* mov ax, 0x468c */
    KG_T(0x01ad) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01ae) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x01af) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x01b2) ; /* nop  */
    KG_T(0x01b3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x01b4) PUSH16(0x01b7UL); { IP=0x1c62; return 1; } /* call 0x1c62 */
  case 0x01b7:
    KG_T(0x01b7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x01b9) WB(SB[3]+0x25caUL,(R[0]&0xffUL)); /* mov bds:[0x25ca], al */
    KG_T(0x01bc) WB(SB[3]+0x4696UL,(R[0]&0xffUL)); /* mov bds:[0x4696], al */
    KG_T(0x01bf) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x01c1) WW(SB[3]+0x25b6UL,(R[0]&0xffffUL)); /* mov wds:[0x25b6], ax */
    KG_T(0x01c4) WW(SB[3]+0x25cbUL,(R[0]&0xffffUL)); /* mov wds:[0x25cb], ax */
    KG_T(0x01c7) WW(SB[3]+0x4697UL,(R[0]&0xffffUL)); /* mov wds:[0x4697], ax */
    KG_T(0x01ca) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x01cd) t=RW(SB[3]+0x5338UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x5338], ax */
    KG_T(0x01d1) if ((!ZF&&(SF==OF))) goto L_01d6; /* jcc 0x1d6 */
    KG_T(0x01d3) { IP=0x02ba; return 1; } /* jmp 0x2ba */
 L_01d6:
    KG_T(0x01d6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x468dUL))&0xffffUL); /* mov ax, wds:[0x468d] */
    KG_T(0x01d9) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x01dc) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x01dd) if (!ZF) goto L_01f6; /* jcc 0x1f6 */
    KG_T(0x01df) R[7]=(R[7]&0xffff0000UL)|((0x4696UL)&0xffffUL); /* mov di, 0x4696 */
    KG_T(0x01e2) R[6]=(R[6]&0xffff0000UL)|((0x468cUL)&0xffffUL); /* mov si, 0x468c */
    KG_T(0x01e5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01e6) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x01e7) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x01e8) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x01e9) R[0]=(R[0]&0xffff0000UL)|((0x468cUL)&0xffffUL); /* mov ax, 0x468c */
    KG_T(0x01ec) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01ed) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x01ee) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x01f1) ; /* nop  */
    KG_T(0x01f2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x01f3) PUSH16(0x01f6UL); { IP=0x1c62; return 1; } /* call 0x1c62 */
  case 0x01f6: L_01f6:
    KG_T(0x01f6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25b6UL))&0xffffUL); /* mov ax, wds:[0x25b6] */
    KG_T(0x01f9) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x01fc) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x01fd) if (!ZF) goto L_0216; /* jcc 0x216 */
    KG_T(0x01ff) R[7]=(R[7]&0xffff0000UL)|((0x25caUL)&0xffffUL); /* mov di, 0x25ca */
    KG_T(0x0202) R[6]=(R[6]&0xffff0000UL)|((0x25b5UL)&0xffffUL); /* mov si, 0x25b5 */
    KG_T(0x0205) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0206) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0207) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0208) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0209) R[0]=(R[0]&0xffff0000UL)|((0x25b5UL)&0xffffUL); /* mov ax, 0x25b5 */
    KG_T(0x020c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x020d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x020e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x0211) ; /* nop  */
    KG_T(0x0212) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0213) PUSH16(0x0216UL); { IP=0x1bc4; return 1; } /* call 0x1bc4 */
  case 0x0216: L_0216:
    KG_T(0x0216) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x0219) t=RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x5e0e], 0x6e */
    KG_T(0x021e) if (!ZF) goto L_0227; /* jcc 0x227 */
    KG_T(0x0220) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x6UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x6 */
    KG_T(0x0224) goto L_02ac; /* jmp 0x2ac */
 L_0227:
    KG_T(0x0227) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x5e0e] */
    KG_T(0x022b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x022d) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x4 */
    KG_T(0x0232) if (ZF) goto L_02ac; /* jcc 0x2ac */
    KG_T(0x0234) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x0237) t=RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x5e0e], 0x40 */
    KG_T(0x023c) if (ZF) goto L_02ac; /* jcc 0x2ac */
    KG_T(0x023e) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
    KG_T(0x0241) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x0244) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0245) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0247) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x0249) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x024b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x5e0e] */
    KG_T(0x024f) t=(R[0]&0xffUL); v=0x35UL; u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x35 */
    KG_T(0x0251) WB(SB[2]+((R[5]+R[6]+0xfefaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfefa], al */
    KG_T(0x0255) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25cbUL))&0xffffUL); /* mov ax, wds:[0x25cb] */
    KG_T(0x0258) t=RW(SB[3]+0x4697UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4697], ax */
    KG_T(0x025c) if (SF!=OF) goto L_0261; /* jcc 0x261 */
    KG_T(0x025e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4697UL))&0xffffUL); /* mov ax, wds:[0x4697] */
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
    KG_T(0x027b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25cbUL))&0xffffUL); /* mov ax, wds:[0x25cb] */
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
    KG_T(0x02ac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5338UL))&0xffffUL); /* mov ax, wds:[0x5338] */
    KG_T(0x02af) u=(RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* inc wss:[bp+0xfffa] */
    KG_T(0x02b2) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffa], ax */
    KG_T(0x02b5) if (SF==OF) { IP=0x02ba; return 1; } /* jcc 0x2ba */
    KG_T(0x02b7) goto L_01d6; /* jmp 0x1d6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_1(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x02ba:
    KG_T(0x02ba) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5338UL))&0xffffUL); /* mov bx, wds:[0x5338] */
    KG_T(0x02be) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e11UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x5e11] */
    KG_T(0x02c2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x02c4) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x4 */
    KG_T(0x02c9) if (ZF) goto L_02e8; /* jcc 0x2e8 */
    KG_T(0x02cb) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
    KG_T(0x02ce) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x02d1) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x02d2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x02d4) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x02d6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5338UL))&0xffffUL); /* mov bx, wds:[0x5338] */
    KG_T(0x02da) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x02dc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e11UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x5e11] */
    KG_T(0x02e0) t=(R[0]&0xffUL); v=0x35UL; u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x35 */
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
    KG_T(0x0304) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5338UL))&0xffffUL); /* mov ax, wds:[0x5338] */
    KG_T(0x0307) WW(SB[2]+((R[5]+R[6]+0xfef8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+si+0xfef8], ax */
    KG_T(0x030b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfef8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfef8] */
    KG_T(0x030f) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfefcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xfefc] */
    KG_T(0x0313) if (SF==OF) goto L_0332; /* jcc 0x332 */
 L_0315:
    KG_T(0x0315) t=RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x5e0e], 0x6e */
    KG_T(0x031a) if (!ZF) goto L_032b; /* jcc 0x32b */
    KG_T(0x031c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x031e) t=(R[0]&0xffffUL); v=0x5e0fUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5e0f */
    KG_T(0x0321) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0322) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0323) ; /* nop  */
    KG_T(0x0324) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0325) PUSH16(0x0328UL); { IP=0x07f6; return 1; } /* call 0x7f6 */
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
    KG_T(0x033c) { IP=0x05b8; return 1; } /* jmp 0x5b8 */
  case 0x033f: L_033f:
    KG_T(0x033f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x0342) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0343) t=(R[0]&0xffffUL); v=RW(SB[3]+0x25b6UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x25b6] */
    KG_T(0x0347) if (!ZF) goto L_0355; /* jcc 0x355 */
    KG_T(0x0349) R[0]=(R[0]&0xffff0000UL)|((0x25b5UL)&0xffffUL); /* mov ax, 0x25b5 */
    KG_T(0x034c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x034d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x034e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x0350) ; /* nop  */
    KG_T(0x0351) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0352) PUSH16(0x0355UL); { IP=0x1bc4; return 1; } /* call 0x1bc4 */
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
    KG_T(0x0383) PUSH16(0x0386UL); { IP=0x06d2; return 1; } /* call 0x6d2 */
  case 0x0386:
    KG_T(0x0386) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x0388) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x0389) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x5e0e] */
    KG_T(0x038d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x038f) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x8 */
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
    KG_T(0x03ad) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x5e0e] */
    KG_T(0x03b1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x03b3) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x8 */
    KG_T(0x03b8) if (ZF) goto L_03d5; /* jcc 0x3d5 */
    KG_T(0x03ba) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x03bb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x03bd) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x03bf) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x03c1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfefcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xfefc] */
    KG_T(0x03c5) ; /* nop  */
    KG_T(0x03c6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x03c7) PUSH16(0x03caUL); { IP=0x0716; return 1; } /* call 0x716 */
  case 0x03ca:
    KG_T(0x03ca) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x03cd) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, ax */
    KG_T(0x03cf) R[6]=(R[6]&0xffff0000UL)|((0x55UL)&0xffffUL); /* mov si, 0x55 */
    KG_T(0x03d2) goto L_049d; /* jmp 0x49d */
 L_03d5:
    KG_T(0x03d5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x03d8) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x03d9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x03db) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x03dd) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x03df) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfefcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xfefc] */
    KG_T(0x03e3) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x5e0e] */
    KG_T(0x03e7) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x03e9) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe1e], 0x80 */
    KG_T(0x03ee) if (!ZF) goto L_03f3; /* jcc 0x3f3 */
    KG_T(0x03f0) { IP=0x05ae; return 1; } /* jmp 0x5ae */
 L_03f3:
    KG_T(0x03f3) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x03f5) if (ZF) goto L_03fa; /* jcc 0x3fa */
    KG_T(0x03f7) goto L_0485; /* jmp 0x485 */
 L_03fa:
    KG_T(0x03fa) R[0]=(R[0]&0xffff0000UL)|((0x25b5UL)&0xffffUL); /* mov ax, 0x25b5 */
    KG_T(0x03fd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x03fe) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x03ff) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x0402) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0403) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0405) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x0407) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x0409) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfef8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xfef8] */
    KG_T(0x040d) ; /* nop  */
    KG_T(0x040e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x040f) PUSH16(0x0412UL); { IP=0x1bc4; return 1; } /* call 0x1bc4 */
  case 0x0412:
    KG_T(0x0412) t=RB(SB[3]+0x25b5UL); v=0x26UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x25b5], 0x26 */
    KG_T(0x0417) if (!ZF) goto L_0426; /* jcc 0x426 */
    KG_T(0x0419) R[0]=(R[0]&0xffff0000UL)|((0x25b5UL)&0xffffUL); /* mov ax, 0x25b5 */
    KG_T(0x041c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x041d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x041e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25b6UL))&0xffffUL); /* mov ax, wds:[0x25b6] */
    KG_T(0x0421) ; /* nop  */
    KG_T(0x0422) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0423) PUSH16(0x0426UL); { IP=0x1bc4; return 1; } /* call 0x1bc4 */
  case 0x0426: L_0426:
    KG_T(0x0426) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x0429) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x042a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x042c) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x042e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x0430) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfef8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfef8] */
    KG_T(0x0434) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0x0436) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0438) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x043a) WW(SB[2]+((R[5]+0xfef6UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfef6], cx */
    KG_T(0x043e) ; /* nop  */
    KG_T(0x043f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0440) PUSH16(0x0443UL); { IP=0x0618; return 1; } /* call 0x618 */
  case 0x0443:
    KG_T(0x0443) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0445) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfef6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfef6] */
    KG_T(0x0449) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff00UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff00] */
    KG_T(0x044d) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x044f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x0451) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x5e0e] */
    KG_T(0x0455) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0457) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x8 */
    KG_T(0x045c) if (ZF) goto L_0480; /* jcc 0x480 */
    KG_T(0x045e) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x0460) if (!ZF) goto L_0480; /* jcc 0x480 */
    KG_T(0x0462) t=RB(SB[3]+0x25b5UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x25b5], bh */
    KG_T(0x0466) if (ZF) goto L_047b; /* jcc 0x47b */
    KG_T(0x0468) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x046b) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x046c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x046e) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x0470) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x0472) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25b6UL))&0xffffUL); /* mov ax, wds:[0x25b6] */
    KG_T(0x0475) t=RW(SB[2]+((R[5]+R[6]+0xff00UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+si+0xff00], ax */
    KG_T(0x0479) if (SF==OF) goto L_0480; /* jcc 0x480 */
 L_047b:
    KG_T(0x047b) R[6]=(R[6]&0xffff0000UL)|((0x2dUL)&0xffffUL); /* mov si, 0x2d */
    KG_T(0x047e) goto L_049d; /* jmp 0x49d */
 L_0480:
    KG_T(0x0480) R[6]=(R[6]&0xffff0000UL)|((0x50UL)&0xffffUL); /* mov si, 0x50 */
    KG_T(0x0483) goto L_049d; /* jmp 0x49d */
 L_0485:
    KG_T(0x0485) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x0488) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0489) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x048b) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x048d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x048f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfeffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfeff] */
    KG_T(0x0493) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0495) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x2 */
    KG_T(0x0498) if (ZF) goto L_0480; /* jcc 0x480 */
    KG_T(0x049a) R[6]=(R[6]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov si, 0x5 */
 L_049d:
    KG_T(0x049d) t=RB(SB[3]+0x55b4UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x55b4], 0x0 */
    KG_T(0x04a2) if (!ZF) { IP=0x04a7; return 1; } /* jcc 0x4a7 */
    KG_T(0x04a4) { IP=0x052b; return 1; } /* jmp 0x52b */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_2(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x04a7:
    KG_T(0x04a7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x04aa) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x04ab) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x04ad) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x04af) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x04b1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfefaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfefa] */
    KG_T(0x04b5) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x04b7) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; /* cmp bds:[bx], 0x5 */
    KG_T(0x04ba) if (SF!=OF) goto L_052b; /* jcc 0x52b */
    KG_T(0x04bc) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x04c0) if (ZF) goto L_0527; /* jcc 0x527 */
    KG_T(0x04c2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x04c5) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x04c6) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x04c8) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x04ca) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x04cc) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfefbUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfefb] */
    KG_T(0x04d0) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x04d2) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx], 0x1 */
    KG_T(0x04d5) if (ZF) goto L_0520; /* jcc 0x520 */
    KG_T(0x04d7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x04da) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x04db) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x04dd) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x04df) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x04e1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfefbUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfefb] */
    KG_T(0x04e5) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x04e7) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x2 */
    KG_T(0x04ea) if (!ZF) goto L_052b; /* jcc 0x52b */
    KG_T(0x04ec) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x04ef) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x04f0) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x04f2) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x04f4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x04f6) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfef6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfef6] */
    KG_T(0x04fa) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x04fc) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; /* cmp bds:[bx], 0x0 */
    KG_T(0x04ff) if ((!ZF&&(SF==OF))) goto L_052b; /* jcc 0x52b */
    KG_T(0x0501) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x0504) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0505) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x0507) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0509) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x050b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfef8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfef8] */
    KG_T(0x050f) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0511) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x0513) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x5e0e] */
    KG_T(0x0517) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0519) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe1e], 0x80 */
    KG_T(0x051e) if (ZF) goto L_052b; /* jcc 0x52b */
 L_0520:
    KG_T(0x0520) ; /* nop  */
    KG_T(0x0521) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0522) PUSH16(0x0525UL); { IP=0x0aca; return 1; } /* call 0xaca */
  case 0x0525:
    KG_T(0x0525) goto L_052b; /* jmp 0x52b */
 L_0527:
    KG_T(0x0527) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffe], 0x1 */
  case 0x052b: L_052b:
    KG_T(0x052b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x052c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x052f) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0530) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0532) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x0534) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x0536) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+R[6]+0xfefaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+si+0xfefa] */
    KG_T(0x053a) ; /* nop  */
    KG_T(0x053b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x053c) PUSH16(0x053fUL); { IP=0x0754; return 1; } /* call 0x754 */
  case 0x053f:
    KG_T(0x053f) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x0541) R[0]=(R[0]&0xffff0000UL)|((0x2b11UL)&0xffffUL); /* mov ax, 0x2b11 */
    KG_T(0x0544) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0545) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0545; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0547) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x0549) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x054b) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x054e) ; /* nop  */
    KG_T(0x054f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0550) PUSH16(0x0553UL); { IP=0x351e; return 1; } /* call 0x351e */
  case 0x0553:
    KG_T(0x0553) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfef8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xfef8] */
    KG_T(0x0557) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x055a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x055e) if ((ZF||(SF!=OF))) goto L_05aa; /* jcc 0x5aa */
    KG_T(0x0560) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x0563) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0564) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0566) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x0568) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x056a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xfefcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xfefc] */
    KG_T(0x056e) WW(SB[2]+((R[5]+0xfef4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfef4], ax */
    KG_T(0x0572) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
 L_0575:
    KG_T(0x0575) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfef4UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfef4] */
    KG_T(0x0579) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x057b) if ((ZF||(SF!=OF))) goto L_059a; /* jcc 0x59a */
    KG_T(0x057d) t=RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x5e0e], 0x6e */
    KG_T(0x0582) if (!ZF) goto L_0593; /* jcc 0x593 */
    KG_T(0x0584) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x0586) t=(R[0]&0xffffUL); v=0x5e0fUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5e0f */
    KG_T(0x0589) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x058a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x058b) ; /* nop  */
    KG_T(0x058c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x058d) PUSH16(0x0590UL); { IP=0x07f6; return 1; } /* call 0x7f6 */
  case 0x0590:
    KG_T(0x0590) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
 L_0593:
    KG_T(0x0593) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x0594) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x0598) if ((!ZF&&(SF==OF))) goto L_0575; /* jcc 0x575 */
 L_059a:
    KG_T(0x059a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x059d) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x05a0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xffff], al */
    KG_T(0x05a3) if (SF==OF) goto L_05a8; /* jcc 0x5a8 */
    KG_T(0x05a5) { IP=0x033f; return 1; } /* jmp 0x33f */
 L_05a8:
    KG_T(0x05a8) goto L_05b8; /* jmp 0x5b8 */
 L_05aa:
    KG_T(0x05aa) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x05ac) goto L_059a; /* jmp 0x59a */
  case 0x05ae:
    KG_T(0x05ae) R[0]=(R[0]&0xffff0000UL)|((0x30UL)&0xffffUL); /* mov ax, 0x30 */
    KG_T(0x05b1) ; /* nop  */
    KG_T(0x05b2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x05b3) PUSH16(0x05b6UL); { IP=0x358c; return 1; } /* call 0x358c */
  case 0x05b6:
    KG_T(0x05b6) goto L_05fb; /* jmp 0x5fb */
  case 0x05b8: L_05b8:
    KG_T(0x05b8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x05bb) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x05bc) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x05be) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x05c0) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x05c2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+R[6]+0xfefaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+si+0xfefa] */
    KG_T(0x05c6) ; /* nop  */
    KG_T(0x05c7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x05c8) PUSH16(0x05cbUL); { IP=0x0754; return 1; } /* call 0x754 */
  case 0x05cb:
    KG_T(0x05cb) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x05cd) R[0]=(R[0]&0xffff0000UL)|((0x2b11UL)&0xffffUL); /* mov ax, 0x2b11 */
    KG_T(0x05d0) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x05d1) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x05d1; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x05d3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x05d5) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x05d9) if (ZF) goto L_05ec; /* jcc 0x5ec */
    KG_T(0x05db) R[0]=(R[0]&0xffff0000UL)|((0x55UL)&0xffffUL); /* mov ax, 0x55 */
    KG_T(0x05de) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x05df) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x05e2) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x05e4) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0x05e7) ; /* nop  */
    KG_T(0x05e8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x05e9) PUSH16(0x05ecUL); { IP=0x351e; return 1; } /* call 0x351e */
  case 0x05ec: L_05ec:
    KG_T(0x05ec) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x05ee) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x05ef) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x05f1) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x05f4) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x05f6) ; /* nop  */
    KG_T(0x05f7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x05f8) PUSH16(0x05fbUL); { IP=0x351e; return 1; } /* call 0x351e */
  case 0x05fb: L_05fb:
    KG_T(0x05fb) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x05fc) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x05fd) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x05ff) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0600) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0602: L_0602:
    KG_T(0x0602) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x0604) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0606) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x80 */
    KG_T(0x060b) if (ZF) goto L_0615; /* jcc 0x615 */
    KG_T(0x060d) t=(R[0]&0xffUL); v=0x26UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x26 */
    KG_T(0x060f) if (ZF) goto L_0615; /* jcc 0x615 */
    KG_T(0x0611) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0613) goto L_0617; /* jmp 0x617 */
 L_0615:
    KG_T(0x0615) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0617:
    KG_T(0x0617) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0618:
    KG_T(0x0618) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0619) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x061a) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x061c) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x061d) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x061f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e0e] */
    KG_T(0x0623) ; /* nop  */
    KG_T(0x0624) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0625) PUSH16(0x0628UL); goto L_0602; /* call 0x602 */
  case 0x0628:
    KG_T(0x0628) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x062a) if (ZF) goto L_063a; /* jcc 0x63a */
 L_062c:
    KG_T(0x062c) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x062d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e0e] */
    KG_T(0x0631) ; /* nop  */
    KG_T(0x0632) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0633) PUSH16(0x0636UL); goto L_0602; /* call 0x602 */
  case 0x0636:
    KG_T(0x0636) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x0638) if (!ZF) goto L_062c; /* jcc 0x62c */
 L_063a:
    KG_T(0x063a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x063c) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x063e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x063f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0640) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x06d2:
    KG_T(0x06d2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x06d3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x06d5) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x06d8) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x06d9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x06da) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x06db) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x06dc) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x06de) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); CF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x06e0) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x06e3) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x06e4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x06e5) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x06e7) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x06e8) ; /* nop  */
    KG_T(0x06e9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x06ea) PUSH16(0x06edUL); { IP=0x1b5c; return 1; } /* call 0x1b5c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_3(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x06ed:
    KG_T(0x06ed) t=RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffd], si */
    KG_T(0x06f0) if (ZF) goto L_070e; /* jcc 0x70e */
    KG_T(0x06f2) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_06f5:
    KG_T(0x06f5) t=RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffd], di */
    KG_T(0x06f8) if ((!ZF&&(SF==OF))) goto L_070e; /* jcc 0x70e */
    KG_T(0x06fa) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x06fb) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x06fe) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x06ff) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0700) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffd] */
    KG_T(0x0703) ; /* nop  */
    KG_T(0x0704) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0705) PUSH16(0x0708UL); { IP=0x1b5c; return 1; } /* call 0x1b5c */
  case 0x0708:
    KG_T(0x0708) t=RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffd], 0x0 */
    KG_T(0x070c) if (!ZF) goto L_06f5; /* jcc 0x6f5 */
 L_070e:
    KG_T(0x070e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x0710) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0711) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0712) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0714) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0715) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0716:
    KG_T(0x0716) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0717) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0719) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x071c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x071d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x071e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x071f) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x0721) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0723) goto L_0733; /* jmp 0x733 */
 L_0725:
    KG_T(0x0725) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e0e] */
    KG_T(0x0729) ; /* nop  */
    KG_T(0x072a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x072b) PUSH16(0x072eUL); { IP=0x0602; return 1; } /* call 0x602 */
  case 0x072e:
    KG_T(0x072e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x0730) if (!ZF) goto L_074c; /* jcc 0x74c */
    KG_T(0x0732) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_0733:
    KG_T(0x0733) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x0736) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0737) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0738) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x073a) ; /* nop  */
    KG_T(0x073b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x073c) PUSH16(0x073fUL); { IP=0x1af8; return 1; } /* call 0x1af8 */
  case 0x073f:
    KG_T(0x073f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffb] */
    KG_T(0x0742) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x0746) if (!ZF) goto L_0725; /* jcc 0x725 */
    KG_T(0x0748) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x074a) goto L_074e; /* jmp 0x74e */
 L_074c:
    KG_T(0x074c) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
 L_074e:
    KG_T(0x074e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x074f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0750) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0752) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0753) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0754:
    KG_T(0x0754) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0755) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0757) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0758) t=(R[0]&0xffUL); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; /* cmp al, 0xfd */
    KG_T(0x075a) if (SF==OF) goto L_0762; /* jcc 0x762 */
    KG_T(0x075c) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0xfdUL); /* mov bss:[bp+0xfffe], 0xfd */
    KG_T(0x0760) goto L_076c; /* jmp 0x76c */
 L_0762:
    KG_T(0x0762) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xfffe], 0xa */
    KG_T(0x0766) if ((ZF||(SF!=OF))) goto L_076c; /* jcc 0x76c */
    KG_T(0x0768) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0xaUL); /* mov bss:[bp+0xfffe], 0xa */
 L_076c:
    KG_T(0x076c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x076f) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0770) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x0772) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0774) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0776) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4934UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x4934] */
    KG_T(0x077a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x077b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x077c:
    KG_T(0x077c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x077d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x077f) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x0780) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0781) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0782) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0783) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0784) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0786) t=(R[0]&0xffffUL); v=0x6cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6c */
    KG_T(0x0789) if (ZF) goto L_07e6; /* jcc 0x7e6 */
    KG_T(0x078b) if ((!CF&&!ZF)) goto L_07a5; /* jcc 0x7a5 */
    KG_T(0x078d) t=(R[0]&0xffUL); v=0x44UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x44 */
    KG_T(0x078f) if (ZF) goto L_07e6; /* jcc 0x7e6 */
    KG_T(0x0791) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x0793) if (ZF) goto L_07e6; /* jcc 0x7e6 */
    KG_T(0x0795) t=(R[0]&0xffUL); v=0x7UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x7 */
    KG_T(0x0797) if (ZF) goto L_07e6; /* jcc 0x7e6 */
    KG_T(0x0799) t=(R[0]&0xffUL); v=0x12UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x12 */
    KG_T(0x079b) if (ZF) goto L_07e6; /* jcc 0x7e6 */
    KG_T(0x079d) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x079f) if (ZF) goto L_07e6; /* jcc 0x7e6 */
    KG_T(0x07a1) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x07a3) if (ZF) goto L_07e6; /* jcc 0x7e6 */
 L_07a5:
    KG_T(0x07a5) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffa] */
    KG_T(0x07a8) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x07aa) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x07ac) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x07ae) ; /* nop  */
    KG_T(0x07af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x07b0) PUSH16(0x07b3UL); goto L_07ee; /* call 0x7ee */
  case 0x07b3:
    KG_T(0x07b3) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x07b5) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffe] */
    KG_T(0x07b8) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x07ba) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x07bd) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x07bf) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x07c1) ; /* nop  */
    KG_T(0x07c2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x07c3) PUSH16(0x07c6UL); goto L_07ee; /* call 0x7ee */
  case 0x07c6:
    KG_T(0x07c6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x07c8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x8] */
    KG_T(0x07cb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x07cd) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0x6] */
    KG_T(0x07d0) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x07d2) ; /* nop  */
    KG_T(0x07d3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x07d4) PUSH16(0x07d7UL); goto L_07ee; /* call 0x7ee */
  case 0x07d7:
    KG_T(0x07d7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x07d8) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x07da) u=(((R[2]>>8)&0xffUL))|(0xf0UL); R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* or dh, 0xf0 */
    KG_T(0x07dd) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x07df) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x07e1) ; /* nop  */
    KG_T(0x07e2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x07e3) PUSH16(0x07e6UL); { IP=0x3452; return 1; } /* call 0x3452 */
  case 0x07e6: L_07e6:
    KG_T(0x07e6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x07e7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x07e8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x07ea) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x07eb) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x07ee: L_07ee:
    KG_T(0x07ee) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x07f0) R[0]=(R[0]&0xffffff00UL)|(((R[2]&0xffUL))&0xffUL); /* mov al, dl */
    KG_T(0x07f2) R[0]=(R[0]&0xffff00ffUL)|((((R[3]&0xffUL))&0xffUL)<<8); /* mov ah, bl */
    KG_T(0x07f4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x07f6:
    KG_T(0x07f6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x07f7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x07f9) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x07fc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x07fd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x07fe) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x0801) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x0804) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[di+0x2] */
    KG_T(0x0808) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x1] */
    KG_T(0x080c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x080e) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x0810) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x0813) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0x0816) ; /* nop  */
    KG_T(0x0817) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0818) PUSH16(0x081bUL); goto L_07ee; /* call 0x7ee */
  case 0x081b:
    KG_T(0x081b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x081d) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffa] */
    KG_T(0x0820) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0822) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x3] */
    KG_T(0x0826) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x4] */
    KG_T(0x082a) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x082c) ; /* nop  */
    KG_T(0x082d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x082e) PUSH16(0x0831UL); goto L_07ee; /* call 0x7ee */
  case 0x0831:
    KG_T(0x0831) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x0834) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffa] */
    KG_T(0x0837) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0839) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x083c) t=(R[0]&0xffffUL); v=0x76UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x76 */
    KG_T(0x083f) if (ZF) { IP=0x088d; return 1; } /* jcc 0x88d */
    KG_T(0x0841) if ((!CF&&!ZF)) { IP=0x08bc; return 1; } /* jcc 0x8bc */
    KG_T(0x0843) t=(R[0]&0xffUL); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x44 */
    KG_T(0x0845) if (ZF) goto L_0859; /* jcc 0x859 */
    goto L_0847;
  case 0x0846:
    KG_T(0x0846) t=((R[1]>>8)&0xffUL); v=RB(SB[3]+((R[6])&0xffffUL)); u=(t+v+CF)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* adc ch, bds:[si] */
    goto L_0848;
 L_0847:
    KG_T(0x0847) t=(R[0]&0xffUL); v=0xcUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xc */
    goto L_0849;
 L_0848:
    KG_T(0x0848) u=((R[0]&0xffUL))|(0x74UL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0x74 */
    goto L_084a;
 L_0849:
    KG_T(0x0849) if (ZF) goto L_0868; /* jcc 0x868 */
    goto L_084b;
 L_084a:
    KG_T(0x084a) t=(R[0]&0xffffUL); v=0x162cUL; u=(t-v-CF)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0x162c */
    goto L_084d;
 L_084b:
    KG_T(0x084b) t=(R[0]&0xffUL); v=0x16UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x16 */
 L_084d:
    KG_T(0x084d) if (ZF) goto L_0874; /* jcc 0x874 */
    KG_T(0x084f) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x0851) if (ZF) { IP=0x087b; return 1; } /* jcc 0x87b */
    KG_T(0x0853) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x0855) if (ZF) { IP=0x0883; return 1; } /* jcc 0x883 */
    KG_T(0x0857) { IP=0x08bc; return 1; } /* jmp 0x8bc */
 L_0859:
    KG_T(0x0859) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x085b) if (!ZF) goto L_0861; /* jcc 0x861 */
    KG_T(0x085d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x085f) goto L_0863; /* jmp 0x863 */
 L_0861:
    KG_T(0x0861) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_0863:
    KG_T(0x0863) WB(SB[3]+0x55b4UL,(R[0]&0xffUL)); /* mov bds:[0x55b4], al */
    KG_T(0x0866) { IP=0x08bc; return 1; } /* jmp 0x8bc */
 L_0868:
    KG_T(0x0868) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x086a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x086d) ; /* nop  */
    KG_T(0x086e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x086f) PUSH16(0x0872UL); { IP=0x0a40; return 1; } /* call 0xa40 */
  case 0x0872:
    KG_T(0x0872) { IP=0x08bc; return 1; } /* jmp 0x8bc */
 L_0874:
    KG_T(0x0874) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0876) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0877) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x0879) { IP=0x08b3; return 1; } /* jmp 0x8b3 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_4(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x087b:
    KG_T(0x087b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x087c) R[2]=(R[2]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov dx, 0xff95 */
    KG_T(0x087f) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x0881) goto L_0889; /* jmp 0x889 */
  case 0x0883:
    KG_T(0x0883) R[0]=(R[0]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov ax, 0xff95 */
    KG_T(0x0886) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0887) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
 L_0889:
    KG_T(0x0889) R[3]=(R[3]&0xffffff00UL)|((0x95UL)&0xffUL); /* mov bl, 0x95 */
    KG_T(0x088b) goto L_08b7; /* jmp 0x8b7 */
  case 0x088d:
    KG_T(0x088d) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x088f) if ((ZF||(SF!=OF))) goto L_089c; /* jcc 0x89c */
    KG_T(0x0891) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x3 */
    KG_T(0x0894) if ((!ZF&&(SF==OF))) goto L_089c; /* jcc 0x89c */
    KG_T(0x0896) WW(SB[3]+0x536aUL,(R[6]&0xffffUL)); /* mov wds:[0x536a], si */
    KG_T(0x089a) goto L_08a6; /* jmp 0x8a6 */
 L_089c:
    KG_T(0x089c) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x089e) if (!ZF) goto L_08a6; /* jcc 0x8a6 */
    KG_T(0x08a0) WW(SB[3]+0x536aUL,0x1UL); /* mov wds:[0x536a], 0x1 */
 L_08a6:
    KG_T(0x08a6) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x08a8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x08a9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x536aUL))&0xffffUL); /* mov bx, wds:[0x536a] */
    KG_T(0x08ad) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x08af) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x35fcUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x35fc] */
  case 0x08b3:
    KG_T(0x08b3) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x08b5) R[3]=(R[3]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov bl, 0x3 */
 L_08b7:
    KG_T(0x08b7) ; /* nop  */
    KG_T(0x08b8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x08b9) PUSH16(0x08bcUL); goto L_0930; /* call 0x930 */
  case 0x08bc:
    KG_T(0x08bc) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x08bd) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x08be) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x08c0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x08c1) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x08c6: L_08c6:
    KG_T(0x08c6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x08c7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x08c9) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x08cc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x08cd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x08ce) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x08d0) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x08d2) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x08d4) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, bx */
    KG_T(0x08d6) v=(R[6]&0xffffUL); u=(0-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* neg si */
    KG_T(0x08d8) WW(SB[3]+0x492eUL,(R[7]&0xffffUL)); /* mov wds:[0x492e], di */
    KG_T(0x08dc) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x08df) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x08e1) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x08e3) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x08e4) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x08e4; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x08e6) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0x08e8) WW(SB[3]+0x4930UL,(R[7]&0xffffUL)); /* mov wds:[0x4930], di */
    KG_T(0x08ec) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0x08ee) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, ax */
    KG_T(0x08f0) WW(SB[3]+0x4932UL,(R[3]&0xffffUL)); /* mov wds:[0x4932], bx */
    KG_T(0x08f4) WW(SB[3]+0x4934UL,(R[1]&0xffffUL)); /* mov wds:[0x4934], cx */
    KG_T(0x08f8) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x4UL); /* mov bss:[bp+0xffff], 0x4 */
 L_08fc:
    KG_T(0x08fc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x08ff) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0901) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x0903) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x3 */
    KG_T(0x0906) IMUL1(16,(R[6]&0xffffUL)); /* imul si */
    KG_T(0x0908) R[2]=(R[2]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov dx, 0xa */
    KG_T(0x090b) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x090d) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x090e) if (!DIVS(16,(R[3]&0xffffUL))) { IP=0x090e; FAULT(IP,"divide error"); return 0; } /* idiv bx */
    KG_T(0x0910) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4934UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4934] */
    KG_T(0x0914) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x0916) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x0918) WW(SB[3]+((R[3]+0x492eUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x492e], ax */
    KG_T(0x091c) ; /* nop  */
    KG_T(0x091d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x091e) PUSH16(0x0921UL); { IP=0xc69a; return 1; } /* call 0xc69a */
  case 0x0921:
    KG_T(0x0921) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x0924) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xd */
    KG_T(0x0928) if ((CF||ZF)) goto L_08fc; /* jcc 0x8fc */
    KG_T(0x092a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x092b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x092c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x092e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x092f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0930: L_0930:
    KG_T(0x0930) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0931) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0933) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x0936) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x0937) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0938) t=(R[0]&0xffffUL); v=0xff95UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0xff95 */
    KG_T(0x093b) if (ZF) goto L_0966; /* jcc 0x966 */
    KG_T(0x093d) t=(R[0]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2b */
    KG_T(0x0940) if (SF==OF) goto L_0947; /* jcc 0x947 */
    KG_T(0x0942) R[0]=(R[0]&0xffff0000UL)|((0x2bUL)&0xffffUL); /* mov ax, 0x2b */
    KG_T(0x0945) goto L_094f; /* jmp 0x94f */
 L_0947:
    KG_T(0x0947) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x258 */
    KG_T(0x094a) if ((ZF||(SF!=OF))) goto L_094f; /* jcc 0x94f */
    KG_T(0x094c) R[0]=(R[0]&0xffff0000UL)|((0x258UL)&0xffffUL); /* mov ax, 0x258 */
 L_094f:
    KG_T(0x094f) t=(R[0]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2b */
    KG_T(0x0952) if (SF!=OF) goto L_0959; /* jcc 0x959 */
    KG_T(0x0954) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x258 */
    KG_T(0x0957) if ((ZF||(SF!=OF))) goto L_0963; /* jcc 0x963 */
 L_0959:
    KG_T(0x0959) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x536aUL))&0xffffUL); /* mov bx, wds:[0x536a] */
    KG_T(0x095d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x095f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x35fcUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x35fc] */
 L_0963:
    KG_T(0x0963) WW(SB[3]+0x499fUL,(R[0]&0xffffUL)); /* mov wds:[0x499f], ax */
 L_0966:
    KG_T(0x0966) t=(R[2]&0xffffUL); v=0xff95UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, 0xff95 */
    KG_T(0x0969) if (ZF) goto L_09bc; /* jcc 0x9bc */
    KG_T(0x096b) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x096d) if (!ZF) goto L_097f; /* jcc 0x97f */
    KG_T(0x096f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x499fUL))&0xffffUL); /* mov ax, wds:[0x499f] */
    KG_T(0x0972) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x0974) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x0976) t=(R[0]&0xffffUL); v=RW(SB[3]+0x499fUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x499f] */
    KG_T(0x097a) WW(SB[3]+0x49a1UL,(R[0]&0xffffUL)); /* mov wds:[0x49a1], ax */
    KG_T(0x097d) goto L_09bc; /* jmp 0x9bc */
 L_097f:
    KG_T(0x097f) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x0981) R[0]=(R[0]&0xffff0000UL)|((0x50UL)&0xffffUL); /* mov ax, 0x50 */
    KG_T(0x0984) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0985) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0986) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0987) R[1]=(R[1]&0xffff0000UL)|((0x14UL)&0xffffUL); /* mov cx, 0x14 */
    KG_T(0x098a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x098c) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x098e) R[1]=(R[1]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov cx, 0x64 */
    KG_T(0x0991) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0992) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0992; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0994) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x0996) IMUL1(16,RW(SB[3]+0x499fUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x499f] */
    KG_T(0x099a) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x099b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x099c) ; /* nop  */
    KG_T(0x099d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x099e) PUSH16(0x09a1UL); { IP=0xcc1a; return 1; } /* call 0xcc1a */
  case 0x09a1:
    KG_T(0x09a1) WW(SB[3]+0x49a1UL,(R[0]&0xffffUL)); /* mov wds:[0x49a1], ax */
    KG_T(0x09a4) t=(R[0]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2b */
    KG_T(0x09a7) if (SF==OF) goto L_09b1; /* jcc 0x9b1 */
    KG_T(0x09a9) WW(SB[3]+0x49a1UL,0x2bUL); /* mov wds:[0x49a1], 0x2b */
    KG_T(0x09af) goto L_09bc; /* jmp 0x9bc */
 L_09b1:
    KG_T(0x09b1) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x258 */
    KG_T(0x09b4) if ((ZF||(SF!=OF))) goto L_09bc; /* jcc 0x9bc */
    KG_T(0x09b6) WW(SB[3]+0x49a1UL,0x258UL); /* mov wds:[0x49a1], 0x258 */
 L_09bc:
    KG_T(0x09bc) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x95UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x95 */
    KG_T(0x09c0) if (ZF) goto L_09db; /* jcc 0x9db */
    KG_T(0x09c2) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xfffc], 0xfd */
    KG_T(0x09c6) if (SF!=OF) goto L_09d6; /* jcc 0x9d6 */
    KG_T(0x09c8) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; /* cmp bss:[bp+0xfffc], 0xa */
    KG_T(0x09cc) if ((!ZF&&(SF==OF))) goto L_09d6; /* jcc 0x9d6 */
    KG_T(0x09ce) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x09d1) WB(SB[3]+0x49a3UL,(R[0]&0xffUL)); /* mov bds:[0x49a3], al */
    KG_T(0x09d4) goto L_09db; /* jmp 0x9db */
 L_09d6:
    KG_T(0x09d6) WB(SB[3]+0x49a3UL,0x3UL); /* mov bds:[0x49a3], 0x3 */
 L_09db:
    KG_T(0x09db) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0xff95UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0x6], 0xff95 */
    KG_T(0x09df) if (ZF) goto L_0a29; /* jcc 0xa29 */
    KG_T(0x09e1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0x6], 0x0 */
    KG_T(0x09e5) if (!ZF) goto L_09f1; /* jcc 0x9f1 */
    KG_T(0x09e7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x499fUL))&0xffffUL); /* mov ax, wds:[0x499f] */
    KG_T(0x09ea) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x09ec) WW(SB[3]+0x49a4UL,(R[0]&0xffffUL)); /* mov wds:[0x49a4], ax */
    KG_T(0x09ef) goto L_0a23; /* jmp 0xa23 */
 L_09f1:
    KG_T(0x09f1) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x09f4) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x09f5) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x09f6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x09f7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x09fa) t=(R[0]&0xffffUL); v=0xc8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xc8 */
    KG_T(0x09fd) IMUL1(16,RW(SB[3]+0x499fUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x499f] */
    KG_T(0x0a01) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0a02) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0a03) ; /* nop  */
    KG_T(0x0a04) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0a05) PUSH16(0x0a08UL); { IP=0xcc1a; return 1; } /* call 0xcc1a */
  case 0x0a08:
    KG_T(0x0a08) WW(SB[3]+0x49a4UL,(R[0]&0xffffUL)); /* mov wds:[0x49a4], ax */
    KG_T(0x0a0b) t=(R[0]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2b */
    KG_T(0x0a0e) if (SF==OF) goto L_0a18; /* jcc 0xa18 */
    KG_T(0x0a10) WW(SB[3]+0x49a4UL,0x2bUL); /* mov wds:[0x49a4], 0x2b */
    KG_T(0x0a16) goto L_0a23; /* jmp 0xa23 */
 L_0a18:
    KG_T(0x0a18) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x258 */
    KG_T(0x0a1b) if ((ZF||(SF!=OF))) goto L_0a23; /* jcc 0xa23 */
    KG_T(0x0a1d) WW(SB[3]+0x49a4UL,0x258UL); /* mov wds:[0x49a4], 0x258 */
 L_0a23:
    KG_T(0x0a23) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x49a4UL))&0xffffUL); /* mov ax, wds:[0x49a4] */
    KG_T(0x0a26) WW(SB[3]+0x559cUL,(R[0]&0xffffUL)); /* mov wds:[0x559c], ax */
 L_0a29:
    KG_T(0x0a29) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x499fUL))&0xffffUL); /* mov ax, wds:[0x499f] */
    KG_T(0x0a2c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x49a1UL))&0xffffUL); /* mov dx, wds:[0x49a1] */
    KG_T(0x0a30) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x49a4UL))&0xffffUL); /* mov bx, wds:[0x49a4] */
    KG_T(0x0a34) ; /* nop  */
    KG_T(0x0a35) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0a36) PUSH16(0x0a39UL); goto L_08c6; /* call 0x8c6 */
  case 0x0a39:
    KG_T(0x0a39) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0a3a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0a3c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0a3d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x0a40:
    KG_T(0x0a40) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0a41) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0a43) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x0a46) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0a47) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0a48) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x0a4a) R[0]=(R[0]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov ax, 0xa */
    KG_T(0x0a4d) IMUL1(16,RW(SB[3]+0x499fUL)); /* imul wds:[0x499f] */
    KG_T(0x0a51) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0a52) u=((R[2]&0xffffUL))&(0x7UL); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, 0x7 */
    KG_T(0x0a55) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x0a57) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x0a5a) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* sar ax, cl */
    KG_T(0x0a5c) R[1]=(R[1]&0xffff0000UL)|((((R[7]+0x64UL)&0xffffUL))&0xffffUL); /* lea cx, wds:[di+0x64] */
    KG_T(0x0a5f) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x0a61) R[1]=(R[1]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov cx, 0x64 */
    KG_T(0x0a64) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0a65) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0a65; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0a67) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x0a69) t=(R[3]&0xffffUL); v=RW(SB[3]+0x499fUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, wds:[0x499f] */
    KG_T(0x0a6d) if (SF==OF) goto L_0a73; /* jcc 0xa73 */
    KG_T(0x0a6f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x499fUL))&0xffffUL); /* mov bx, wds:[0x499f] */
 L_0a73:
    KG_T(0x0a73) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
    KG_T(0x0a76) t=(R[3]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp bx, 0x258 */
    KG_T(0x0a7a) if ((ZF||(SF!=OF))) goto L_0a81; /* jcc 0xa81 */
    KG_T(0x0a7c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x258UL); /* mov wss:[bp+0xfffe], 0x258 */
 L_0a81:
    KG_T(0x0a81) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x64UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x64] */
    KG_T(0x0a84) IMUL1(16,RW(SB[3]+0x559cUL)); /* imul wds:[0x559c] */
    KG_T(0x0a88) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0a89) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0a89; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0a8b) WW(SB[3]+0x49a4UL,(R[0]&0xffffUL)); /* mov wds:[0x49a4], ax */
    KG_T(0x0a8e) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, wss:[bp+0xfffc] */
    KG_T(0x0a91) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x0a93) R[1]=(R[1]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov cx, 0x64 */
    KG_T(0x0a96) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0a97) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0a97; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0a99) WW(SB[3]+0x49a4UL,(R[0]&0xffffUL)); /* mov wds:[0x49a4], ax */
    KG_T(0x0a9c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, wss:[bp+0xfffe] */
    KG_T(0x0a9f) if (SF==OF) goto L_0aa7; /* jcc 0xaa7 */
    KG_T(0x0aa1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0aa4) WW(SB[3]+0x49a4UL,(R[0]&0xffffUL)); /* mov wds:[0x49a4], ax */
 L_0aa7:
    KG_T(0x0aa7) t=(R[0]&0xffffUL); v=0x258UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x258 */
    KG_T(0x0aaa) if ((ZF||(SF!=OF))) goto L_0ab2; /* jcc 0xab2 */
    KG_T(0x0aac) WW(SB[3]+0x49a4UL,0x258UL); /* mov wds:[0x49a4], 0x258 */
 L_0ab2:
    KG_T(0x0ab2) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x0ab5) WW(SB[3]+0x49a1UL,(R[2]&0xffffUL)); /* mov wds:[0x49a1], dx */
    KG_T(0x0ab9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x499fUL))&0xffffUL); /* mov ax, wds:[0x499f] */
    KG_T(0x0abc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x49a4UL))&0xffffUL); /* mov bx, wds:[0x49a4] */
    KG_T(0x0ac0) ; /* nop  */
    KG_T(0x0ac1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ac2) PUSH16(0x0ac5UL); goto L_08c6; /* call 0x8c6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_5(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0ac5:
    KG_T(0x0ac5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0ac6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0ac8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0ac9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0aca:
    KG_T(0x0aca) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0acb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0acd) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x0ad0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0ad1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0ad2) t=RB(SB[3]+0x55b4UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x55b4], 0x1 */
    KG_T(0x0ad7) if (!ZF) goto L_0ade; /* jcc 0xade */
    KG_T(0x0ad9) R[7]=(R[7]&0xffff0000UL)|((0x57UL)&0xffffUL); /* mov di, 0x57 */
    KG_T(0x0adc) goto L_0ae4; /* jmp 0xae4 */
 L_0ade:
    KG_T(0x0ade) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x55b4UL))&0xffUL); /* mov al, bds:[0x55b4] */
    KG_T(0x0ae1) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0ae2) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_0ae4:
    KG_T(0x0ae4) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x0ae7) IMUL1(16,RW(SB[3]+0x49a4UL)); /* imul wds:[0x49a4] */
    KG_T(0x0aeb) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0aec) if (!DIVS(16,RW(SB[3]+0x49a1UL))) { IP=0x0aec; FAULT(IP,"divide error"); return 0; } /* idiv wds:[0x49a1] */
    KG_T(0x0af0) t=(R[0]&0xffffUL); v=0x6eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6e */
    KG_T(0x0af3) if (SF!=OF) goto L_0b6f; /* jcc 0xb6f */
    KG_T(0x0af5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x49a3UL))&0xffUL); /* mov al, bds:[0x49a3] */
    KG_T(0x0af8) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0af9) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x0afb) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0afd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4934UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x4934] */
    KG_T(0x0b01) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x0b04) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x49a4UL))&0xffffUL); /* mov ax, wds:[0x49a4] */
    KG_T(0x0b07) t=(R[0]&0xffffUL); v=RW(SB[3]+0x49a1UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x49a1] */
    KG_T(0x0b0b) IMUL1(16,(R[7]&0xffffUL)); /* imul di */
    KG_T(0x0b0d) R[1]=(R[1]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov cx, 0x64 */
    KG_T(0x0b10) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0b11) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0b11; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0b13) t=(R[0]&0xffffUL); v=RW(SB[3]+0x49a1UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x49a1] */
    KG_T(0x0b17) WW(SB[3]+0x49a4UL,(R[0]&0xffffUL)); /* mov wds:[0x49a4], ax */
    KG_T(0x0b1a) t=(R[0]&0xffffUL); v=RW(SB[3]+0x49a1UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x49a1] */
    KG_T(0x0b1e) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x0b21) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x49a1UL))&0xffffUL); /* mov cx, wds:[0x49a1] */
    KG_T(0x0b25) WW(SB[3]+0x4934UL,(R[1]&0xffffUL)); /* mov wds:[0x4934], cx */
    KG_T(0x0b29) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0b2b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x4936UL); /* mov wss:[bp+0xfffe], 0x4936 */
    KG_T(0x0b30) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
 L_0b33:
    KG_T(0x0b33) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x0b35) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x0b38) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0b39) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0b39; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0b3b) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4934UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4934] */
    KG_T(0x0b3f) WW(SB[3]+((R[7])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di], ax */
    KG_T(0x0b41) ; /* nop  */
    KG_T(0x0b42) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0b43) PUSH16(0x0b46UL); { IP=0xc69a; return 1; } /* call 0xc69a */
  case 0x0b46:
    KG_T(0x0b46) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, wss:[bp+0xfffc] */
    KG_T(0x0b49) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x0b4a) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x0b4b) t=(R[7]&0xffffUL); v=0x4948UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x4948 */
    KG_T(0x0b4f) if ((CF||ZF)) goto L_0b33; /* jcc 0xb33 */
    KG_T(0x0b51) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0x0b54) t=RW(SB[3]+0x493eUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x493e], dx */
    KG_T(0x0b58) if (SF!=OF) goto L_0b5e; /* jcc 0xb5e */
    KG_T(0x0b5a) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x0b5c) goto L_0b61; /* jmp 0xb61 */
 L_0b5e:
    KG_T(0x0b5e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x493eUL))&0xffffUL); /* mov ax, wds:[0x493e] */
 L_0b61:
    KG_T(0x0b61) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x0b63) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x49a3UL))&0xffUL); /* mov al, bds:[0x49a3] */
    KG_T(0x0b66) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x0b67) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x0b69) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0b6b) WW(SB[3]+((R[3]+0x4934UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[bx+0x4934], cx */
 L_0b6f:
    KG_T(0x0b6f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0b70) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0b71) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0b73) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0b74) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0b76:
    KG_T(0x0b76) t=(R[0]&0xffUL); v=0x6eUL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x6e */
    KG_T(0x0b78) if (CF) goto L_0b82; /* jcc 0xb82 */
    KG_T(0x0b7a) t=(R[0]&0xffUL); v=0x6dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x6d */
    KG_T(0x0b7c) if ((!CF&&!ZF)) goto L_0b82; /* jcc 0xb82 */
    KG_T(0x0b7e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0b80) goto L_0b84; /* jmp 0xb84 */
 L_0b82:
    KG_T(0x0b82) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0b84:
    KG_T(0x0b84) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0b86:
    KG_T(0x0b86) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x0b88) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0b8a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xe1e] */
    KG_T(0x0b8e) u=((R[0]&0xffUL))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0x0b90) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0b92:
    KG_T(0x0b92) t=(R[0]&0xffUL); v=0x27UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x27 */
    KG_T(0x0b94) if (CF) goto L_0b9e; /* jcc 0xb9e */
    KG_T(0x0b96) t=(R[0]&0xffUL); v=0x28UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x28 */
    KG_T(0x0b98) if ((!CF&&!ZF)) goto L_0b9e; /* jcc 0xb9e */
    KG_T(0x0b9a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0b9c) goto L_0ba0; /* jmp 0xba0 */
 L_0b9e:
    KG_T(0x0b9e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0ba0:
    KG_T(0x0ba0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0ba2:
    KG_T(0x0ba2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0ba3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0ba5) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x0ba8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0ba9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0bab) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x0bac) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e0e] */
    KG_T(0x0bb0) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x0bb3) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x0bb5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0bb7) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x8 */
    KG_T(0x0bbc) if (!ZF) goto L_0bee; /* jcc 0xbee */
 L_0bbe:
    KG_T(0x0bbe) t=RW(SB[3]+0x532cUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x532c], si */
    KG_T(0x0bc2) if ((ZF||(SF!=OF))) goto L_0bee; /* jcc 0xbee */
    KG_T(0x0bc4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x6e */
    KG_T(0x0bc8) if (!ZF) goto L_0bcf; /* jcc 0xbcf */
    KG_T(0x0bca) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x0bcd) goto L_0bd5; /* jmp 0xbd5 */
 L_0bcf:
    KG_T(0x0bcf) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x49UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x49 */
    KG_T(0x0bd3) if (ZF) goto L_0bea; /* jcc 0xbea */
 L_0bd5:
    KG_T(0x0bd5) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x0bd6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e0e] */
    KG_T(0x0bda) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x0bdd) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x0bdf) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0be1) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x8 */
    KG_T(0x0be6) if (ZF) goto L_0bbe; /* jcc 0xbbe */
    KG_T(0x0be8) goto L_0bee; /* jmp 0xbee */
 L_0bea:
    KG_T(0x0bea) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0bec) goto L_0bf0; /* jmp 0xbf0 */
 L_0bee:
    KG_T(0x0bee) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0bf0:
    KG_T(0x0bf0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0bf1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0bf3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0bf4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0bf6:
    KG_T(0x0bf6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0bf7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0bf9) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x0bfc) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0bfd) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0bff) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x0c00) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e0e] */
    KG_T(0x0c04) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x0c07) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x0c09) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0c0b) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x8 */
    KG_T(0x0c10) if (!ZF) goto L_0c49; /* jcc 0xc49 */
 L_0c12:
    KG_T(0x0c12) t=RW(SB[3]+0x532cUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x532c], si */
    KG_T(0x0c16) if ((ZF||(SF!=OF))) goto L_0c49; /* jcc 0xc49 */
    KG_T(0x0c18) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x6e */
    KG_T(0x0c1c) if (!ZF) goto L_0c2a; /* jcc 0xc2a */
    KG_T(0x0c1e) t=RB(SB[3]+((R[6]+0x5e0fUL)&0xffffUL)); v=0x64UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[si+0x5e0f], 0x64 */
    KG_T(0x0c23) if (ZF) goto L_0c45; /* jcc 0xc45 */
    KG_T(0x0c25) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x0c28) goto L_0c30; /* jmp 0xc30 */
 L_0c2a:
    KG_T(0x0c2a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x52UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x52 */
    KG_T(0x0c2e) if (ZF) goto L_0c45; /* jcc 0xc45 */
 L_0c30:
    KG_T(0x0c30) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x0c31) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e0e] */
    KG_T(0x0c35) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x0c38) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x0c3a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0c3c) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x8 */
    KG_T(0x0c41) if (ZF) goto L_0c12; /* jcc 0xc12 */
    KG_T(0x0c43) goto L_0c49; /* jmp 0xc49 */
 L_0c45:
    KG_T(0x0c45) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0c47) goto L_0c4b; /* jmp 0xc4b */
 L_0c49:
    KG_T(0x0c49) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0c4b:
    KG_T(0x0c4b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0c4c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0c4e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0c4f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0c50:
    KG_T(0x0c50) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0c51) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0c53) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x0c56) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0c57) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x0c59) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x0c5a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e0e] */
    KG_T(0x0c5e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x0c61) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x0c63) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0c65) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x8 */
    KG_T(0x0c6a) if (!ZF) goto L_0ca0; /* jcc 0xca0 */
 L_0c6c:
    KG_T(0x0c6c) t=RW(SB[3]+0x532cUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x532c], si */
    KG_T(0x0c70) if ((ZF||(SF!=OF))) goto L_0ca0; /* jcc 0xca0 */
    KG_T(0x0c72) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x6e */
    KG_T(0x0c76) if (!ZF) goto L_0c8a; /* jcc 0xc8a */
    KG_T(0x0c78) t=RB(SB[3]+((R[6]+0x5e0fUL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x5e0f], 0x7e */
    KG_T(0x0c7d) if (!ZF) goto L_0c8d; /* jcc 0xc8d */
    KG_T(0x0c7f) t=RB(SB[3]+((R[6]+0x5e11UL)&0xffffUL)); v=0x18UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[si+0x5e11], 0x18 */
    KG_T(0x0c84) if (!ZF) goto L_0c8d; /* jcc 0xc8d */
    KG_T(0x0c86) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0c88) goto L_0ca2; /* jmp 0xca2 */
 L_0c8a:
    KG_T(0x0c8a) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
 L_0c8d:
    KG_T(0x0c8d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x0c8e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e0e] */
    KG_T(0x0c92) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x0c95) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x0c97) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0c99) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x8 */
    KG_T(0x0c9e) if (ZF) goto L_0c6c; /* jcc 0xc6c */
 L_0ca0:
    KG_T(0x0ca0) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0ca2:
    KG_T(0x0ca2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0ca3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0ca5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0ca6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_6(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0ca8:
    KG_T(0x0ca8) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x0caa) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x467dUL))&0xffUL); /* mov al, bds:[0x467d] */
    KG_T(0x0cad) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0caf) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0cb0) if (ZF) goto L_0cb5; /* jcc 0xcb5 */
    KG_T(0x0cb2) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0cb3) goto L_0cbe; /* jmp 0xcbe */
 L_0cb5:
    KG_T(0x0cb5) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x0cb8) if (!ZF) goto L_0cc3; /* jcc 0xcc3 */
 L_0cba:
    KG_T(0x0cba) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x0cbc) goto L_0cc5; /* jmp 0xcc5 */
 L_0cbe:
    KG_T(0x0cbe) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
    KG_T(0x0cc1) if (ZF) goto L_0cba; /* jcc 0xcba */
 L_0cc3:
    KG_T(0x0cc3) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_0cc5:
    KG_T(0x0cc5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0cc6:
    KG_T(0x0cc6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0cc7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0cc9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0cca) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x467dUL))&0xffUL); /* mov al, bds:[0x467d] */
    KG_T(0x0ccd) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0ccf) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0cd0) if (ZF) goto L_0cdf; /* jcc 0xcdf */
    KG_T(0x0cd2) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0cd3) if (ZF) goto L_0ce5; /* jcc 0xce5 */
    KG_T(0x0cd5) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2e */
    KG_T(0x0cd9) if (ZF) goto L_0cf1; /* jcc 0xcf1 */
 L_0cdb:
    KG_T(0x0cdb) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x0cdd) goto L_0cf3; /* jmp 0xcf3 */
 L_0cdf:
    KG_T(0x0cdf) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x3aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x3a */
    KG_T(0x0ce3) goto L_0cef; /* jmp 0xcef */
 L_0ce5:
    KG_T(0x0ce5) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2e */
    KG_T(0x0ce9) if (ZF) goto L_0cf1; /* jcc 0xcf1 */
    KG_T(0x0ceb) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x68UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x68 */
 L_0cef:
    KG_T(0x0cef) if (!ZF) goto L_0cdb; /* jcc 0xcdb */
 L_0cf1:
    KG_T(0x0cf1) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_0cf3:
    KG_T(0x0cf3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0cf5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0cf6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0d2a:
    KG_T(0x0d2a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0d2b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0d2d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0d2e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x467dUL))&0xffUL); /* mov al, bds:[0x467d] */
    KG_T(0x0d31) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x0d33) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d34) if (ZF) goto L_0d43; /* jcc 0xd43 */
    KG_T(0x0d36) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0d37) if (ZF) goto L_0d4f; /* jcc 0xd4f */
    KG_T(0x0d39) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2e */
 L_0d3d:
    KG_T(0x0d3d) if (ZF) goto L_0d61; /* jcc 0xd61 */
 L_0d3f:
    KG_T(0x0d3f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x0d41) goto L_0d63; /* jmp 0xd63 */
 L_0d43:
    KG_T(0x0d43) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2c */
    KG_T(0x0d47) if (ZF) goto L_0d61; /* jcc 0xd61 */
    KG_T(0x0d49) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x27 */
    KG_T(0x0d4d) goto L_0d3d; /* jmp 0xd3d */
 L_0d4f:
    KG_T(0x0d4f) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x20 */
    KG_T(0x0d53) if (ZF) goto L_0d61; /* jcc 0xd61 */
    KG_T(0x0d55) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2e */
    KG_T(0x0d59) if (ZF) goto L_0d61; /* jcc 0xd61 */
    KG_T(0x0d5b) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x27 */
    KG_T(0x0d5f) if (!ZF) goto L_0d3f; /* jcc 0xd3f */
 L_0d61:
    KG_T(0x0d61) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_0d63:
    KG_T(0x0d63) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0d65) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0d66) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0d9a: L_0d9a:
    KG_T(0x0d9a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0d9b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0d9d) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x0da0) WW(SB[3]+0x536aUL,0x1UL); /* mov wds:[0x536a], 0x1 */
    KG_T(0x0da6) WW(SB[3]+0x35f2UL,0x0UL); /* mov wds:[0x35f2], 0x0 */
    KG_T(0x0dac) WB(SB[3]+0x5604UL,0x0UL); /* mov bds:[0x5604], 0x0 */
    KG_T(0x0db1) WB(SB[3]+0x5e0bUL,0x28UL); /* mov bds:[0x5e0b], 0x28 */
    KG_T(0x0db6) WW(SB[3]+0x497cUL,0x0UL); /* mov wds:[0x497c], 0x0 */
    KG_T(0x0dbc) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_0dc0:
    KG_T(0x0dc0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x0dc3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x0dc5) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x0dc7) WW(SB[3]+((R[3]+0x35fcUL)&0xffffUL),0x50UL); /* mov wds:[bx+0x35fc], 0x50 */
    KG_T(0x0dcd) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x0dd0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x4 */
    KG_T(0x0dd4) if (CF) goto L_0dc0; /* jcc 0xdc0 */
    KG_T(0x0dd6) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0dd8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0dd9) R[0]=(R[0]&0xffff0000UL)|((0x50UL)&0xffffUL); /* mov ax, 0x50 */
    KG_T(0x0ddc) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0ddd) R[3]=(R[3]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov bl, 0x3 */
    KG_T(0x0ddf) ; /* nop  */
    KG_T(0x0de0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0de1) PUSH16(0x0de4UL); { IP=0x0930; return 1; } /* call 0x930 */
  case 0x0de4:
    KG_T(0x0de4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0de6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0de7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0de8:
    KG_T(0x0de8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0de9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0deb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x0dee) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0def) if (ZF) goto L_0e1c; /* jcc 0xe1c */
    KG_T(0x0df1) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0df2) if (ZF) goto L_0e23; /* jcc 0xe23 */
    KG_T(0x0df4) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0df5) if (ZF) goto L_0e28; /* jcc 0xe28 */
    KG_T(0x0df7) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0df8) if (ZF) goto L_0e2d; /* jcc 0xe2d */
    KG_T(0x0dfa) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0dfb) if (ZF) goto L_0e32; /* jcc 0xe32 */
    KG_T(0x0dfd) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0dfe) if (ZF) goto L_0e37; /* jcc 0xe37 */
    KG_T(0x0e00) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0e01) if (ZF) goto L_0e3c; /* jcc 0xe3c */
    KG_T(0x0e03) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0e04) if (ZF) goto L_0e41; /* jcc 0xe41 */
    KG_T(0x0e06) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0e07) if (ZF) goto L_0e46; /* jcc 0xe46 */
    KG_T(0x0e09) t=(R[0]&0xffffUL); v=0xf8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xf8 */
    KG_T(0x0e0c) if (ZF) goto L_0e4b; /* jcc 0xe4b */
    KG_T(0x0e0e) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0e0f) if (ZF) goto L_0e50; /* jcc 0xe50 */
    KG_T(0x0e11) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0e12) if (ZF) goto L_0e58; /* jcc 0xe58 */
    KG_T(0x0e14) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0e15) if (ZF) goto L_0e60; /* jcc 0xe60 */
    KG_T(0x0e17) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x0e1a) goto L_0e63; /* jmp 0xe63 */
 L_0e1c:
    KG_T(0x0e1c) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
 L_0e1f:
    KG_T(0x0e1f) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x0e21) goto L_0e64; /* jmp 0xe64 */
 L_0e23:
    KG_T(0x0e23) R[0]=(R[0]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov ax, 0x9 */
    KG_T(0x0e26) goto L_0e1f; /* jmp 0xe1f */
 L_0e28:
    KG_T(0x0e28) R[0]=(R[0]&0xffff0000UL)|((0x38UL)&0xffffUL); /* mov ax, 0x38 */
    KG_T(0x0e2b) goto L_0e1f; /* jmp 0xe1f */
 L_0e2d:
    KG_T(0x0e2d) R[0]=(R[0]&0xffff0000UL)|((0x5bUL)&0xffffUL); /* mov ax, 0x5b */
    KG_T(0x0e30) goto L_0e1f; /* jmp 0xe1f */
 L_0e32:
    KG_T(0x0e32) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x0e35) goto L_0e1f; /* jmp 0xe1f */
 L_0e37:
    KG_T(0x0e37) R[0]=(R[0]&0xffff0000UL)|((0x134UL)&0xffffUL); /* mov ax, 0x134 */
    KG_T(0x0e3a) goto L_0e1f; /* jmp 0xe1f */
 L_0e3c:
    KG_T(0x0e3c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x50UL))&0xffffUL); /* mov ax, wds:[0x50] */
    KG_T(0x0e3f) goto L_0e63; /* jmp 0xe63 */
 L_0e41:
    KG_T(0x0e41) R[0]=(R[0]&0xffff0000UL)|((0x2b11UL)&0xffffUL); /* mov ax, 0x2b11 */
    KG_T(0x0e44) goto L_0e1f; /* jmp 0xe1f */
 L_0e46:
    KG_T(0x0e46) R[0]=(R[0]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov ax, 0x8 */
    KG_T(0x0e49) goto L_0e1f; /* jmp 0xe1f */
 L_0e4b:
    KG_T(0x0e4b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4972UL))&0xffffUL); /* mov ax, wds:[0x4972] */
    KG_T(0x0e4e) goto L_0e63; /* jmp 0xe63 */
 L_0e50:
    KG_T(0x0e50) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x492cUL))&0xffffUL); /* mov ax, wds:[0x492c] */
    KG_T(0x0e53) t=(R[0]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x10 */
    KG_T(0x0e56) goto L_0e63; /* jmp 0xe63 */
 L_0e58:
    KG_T(0x0e58) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4916UL))&0xffffUL); /* mov ax, wds:[0x4916] */
    KG_T(0x0e5b) t=(R[0]&0xffffUL); v=0x12UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x12 */
    KG_T(0x0e5e) goto L_0e63; /* jmp 0xe63 */
 L_0e60:
    KG_T(0x0e60) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x492eUL))&0xffffUL); /* mov ax, wds:[0x492e] */
 L_0e63:
    KG_T(0x0e63) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_0e64:
    KG_T(0x0e64) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x0e66) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0e67) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0edc:
    KG_T(0x0edc) ; /* nop  */
    KG_T(0x0edd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ede) PUSH16(0x0ee1UL); { IP=0x6186; return 1; } /* call 0x6186 */
  case 0x0ee1:
    KG_T(0x0ee1) ; /* nop  */
    KG_T(0x0ee2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ee3) PUSH16(0x0ee6UL); goto L_0f0e; /* call 0xf0e */
  case 0x0ee6:
    KG_T(0x0ee6) ; /* nop  */
    KG_T(0x0ee7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ee8) PUSH16(0x0eebUL); { IP=0x33f6; return 1; } /* call 0x33f6 */
  case 0x0eeb:
    KG_T(0x0eeb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0eec:
    KG_T(0x0eec) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0eee) WB(SB[3]+0x533cUL,(R[0]&0xffUL)); /* mov bds:[0x533c], al */
    KG_T(0x0ef1) WW(SB[3]+0x468aUL,(R[0]&0xffffUL)); /* mov wds:[0x468a], ax */
    KG_T(0x0ef4) WW(SB[3]+0x61b4UL,(R[0]&0xffffUL)); /* mov wds:[0x61b4], ax */
    KG_T(0x0ef7) WW(SB[3]+0x496eUL,(R[0]&0xffffUL)); /* mov wds:[0x496e], ax */
    KG_T(0x0efa) WW(SB[3]+0x5364UL,(R[0]&0xffffUL)); /* mov wds:[0x5364], ax */
    KG_T(0x0efd) ; /* nop  */
    KG_T(0x0efe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0eff) PUSH16(0x0f02UL); { IP=0x6162; return 1; } /* call 0x6162 */
  case 0x0f02:
    KG_T(0x0f02) ; /* nop  */
    KG_T(0x0f03) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f04) PUSH16(0x0f07UL); goto L_0d9a; /* call 0xd9a */
  case 0x0f07:
    KG_T(0x0f07) ; /* nop  */
    KG_T(0x0f08) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f09) PUSH16(0x0f0cUL); { IP=0x33c4; return 1; } /* call 0x33c4 */
  case 0x0f0c:
    KG_T(0x0f0c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0f0e: L_0f0e:
    KG_T(0x0f0e) ; /* nop  */
    KG_T(0x0f0f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f10) PUSH16(0x0f13UL); goto L_0f14; /* call 0xf14 */
  case 0x0f13:
    KG_T(0x0f13) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0f14: L_0f14:
    KG_T(0x0f14) ; /* nop  */
    KG_T(0x0f15) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f16) PUSH16(0x0f19UL); { IP=0x3570; return 1; } /* call 0x3570 */
  case 0x0f19:
    KG_T(0x0f19) WB(SB[3]+0x494aUL,0x0UL); /* mov bds:[0x494a], 0x0 */
    KG_T(0x0f1e) WW(SB[3]+0x470cUL,0x0UL); /* mov wds:[0x470c], 0x0 */
    KG_T(0x0f24) R[0]=(R[0]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov ax, 0x7f */
    KG_T(0x0f27) WW(SB[3]+0x35d0UL,(R[0]&0xffffUL)); /* mov wds:[0x35d0], ax */
    KG_T(0x0f2a) WW(SB[3]+0x35d2UL,(R[0]&0xffffUL)); /* mov wds:[0x35d2], ax */
    KG_T(0x0f2d) WW(SB[3]+0x35d4UL,(R[0]&0xffffUL)); /* mov wds:[0x35d4], ax */
    KG_T(0x0f30) WW(SB[3]+0x35e0UL,0x0UL); /* mov wds:[0x35e0], 0x0 */
    KG_T(0x0f36) WB(SB[3]+0x35eaUL,((R[0]>>8)&0xffUL)); /* mov bds:[0x35ea], ah */
    KG_T(0x0f3a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0f3c:
    KG_T(0x0f3c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0f3d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0f3f) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x0f42) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0f43) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0f44) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5e0bUL))&0xffUL); /* mov al, bds:[0x5e0b] */
    KG_T(0x0f47) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x0f4a) R[0]=(R[0]&0xffff0000UL)|((0x4696UL)&0xffffUL); /* mov ax, 0x4696 */
    KG_T(0x0f4d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f4e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0f4f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x532cUL))&0xffffUL); /* mov ax, wds:[0x532c] */
    KG_T(0x0f52) ; /* nop  */
    KG_T(0x0f53) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f54) PUSH16(0x0f57UL); { IP=0x1cbe; return 1; } /* call 0x1cbe */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_7(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0f57:
    KG_T(0x0f57) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4697UL))&0xffffUL); /* mov ax, wds:[0x4697] */
    KG_T(0x0f5a) WW(SB[3]+0x5338UL,(R[0]&0xffffUL)); /* mov wds:[0x5338], ax */
    KG_T(0x0f5d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0f5f) WW(SB[2]+((R[5]+0xfff1UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff1], ax */
    KG_T(0x0f62) WW(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff5], ax */
    KG_T(0x0f65) WW(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff9], ax */
    KG_T(0x0f68) WW(SB[3]+0x25b6UL,(R[0]&0xffffUL)); /* mov wds:[0x25b6], ax */
    KG_T(0x0f6b) WW(SB[3]+0x559fUL,(R[0]&0xffffUL)); /* mov wds:[0x559f], ax */
    KG_T(0x0f6e) R[1]=(R[1]&0xffff0000UL)|((0x468cUL)&0xffffUL); /* mov cx, 0x468c */
    KG_T(0x0f71) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f72) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x0f73) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x0f76) ; /* nop  */
    KG_T(0x0f77) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f78) PUSH16(0x0f7bUL); { IP=0x1c62; return 1; } /* call 0x1c62 */
  case 0x0f7b:
    KG_T(0x0f7b) R[0]=(R[0]&0xffff0000UL)|((0x4990UL)&0xffffUL); /* mov ax, 0x4990 */
    KG_T(0x0f7e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f7f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0f80) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0f82) ; /* nop  */
    KG_T(0x0f83) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f84) PUSH16(0x0f87UL); { IP=0x1b5c; return 1; } /* call 0x1b5c */
  case 0x0f87:
    KG_T(0x0f87) R[0]=(R[0]&0xffff0000UL)|((0x53f4UL)&0xffffUL); /* mov ax, 0x53f4 */
    KG_T(0x0f8a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f8b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0f8c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4991UL))&0xffffUL); /* mov ax, wds:[0x4991] */
    KG_T(0x0f8f) ; /* nop  */
    KG_T(0x0f90) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f91) PUSH16(0x0f94UL); { IP=0x1b5c; return 1; } /* call 0x1b5c */
  case 0x0f94:
    KG_T(0x0f94) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x0f96) WB(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff0], al */
    KG_T(0x0f99) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
    KG_T(0x0f9c) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
    KG_T(0x0f9f) WB(SB[3]+0x25caUL,(R[0]&0xffUL)); /* mov bds:[0x25ca], al */
    KG_T(0x0fa2) WB(SB[3]+0x55d4UL,(R[0]&0xffUL)); /* mov bds:[0x55d4], al */
    KG_T(0x0fa5) WB(SB[3]+0x4696UL,(R[0]&0xffUL)); /* mov bds:[0x4696], al */
    KG_T(0x0fa8) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0faa) WW(SB[3]+0x25cbUL,(R[0]&0xffffUL)); /* mov wds:[0x25cb], ax */
    KG_T(0x0fad) WW(SB[3]+0x55d5UL,(R[0]&0xffffUL)); /* mov wds:[0x55d5], ax */
    KG_T(0x0fb0) WW(SB[3]+0x4697UL,(R[0]&0xffffUL)); /* mov wds:[0x4697], ax */
    KG_T(0x0fb3) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x0fb6) t=RW(SB[3]+0x5338UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5338], ax */
    KG_T(0x0fba) if (SF==OF) goto L_0fbf; /* jcc 0xfbf */
    KG_T(0x0fbc) { IP=0x1235; return 1; } /* jmp 0x1235 */
  case 0x0fbf: L_0fbf:
    KG_T(0x0fbf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x559fUL))&0xffffUL); /* mov ax, wds:[0x559f] */
    KG_T(0x0fc2) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0fc5) if (!ZF) goto L_0fd4; /* jcc 0xfd4 */
    KG_T(0x0fc7) R[0]=(R[0]&0xffff0000UL)|((0x559eUL)&0xffffUL); /* mov ax, 0x559e */
    KG_T(0x0fca) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0fcb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0fcc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0fcf) ; /* nop  */
    KG_T(0x0fd0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0fd1) PUSH16(0x0fd4UL); { IP=0x1c02; return 1; } /* call 0x1c02 */
  case 0x0fd4: L_0fd4:
    KG_T(0x0fd4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff9UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff9] */
    KG_T(0x0fd7) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x0fda) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x0fdb) if (!ZF) goto L_0fe7; /* jcc 0xfe7 */
    KG_T(0x0fdd) R[7]=(R[7]&0xffff0000UL)|((0x55d4UL)&0xffffUL); /* mov di, 0x55d4 */
    KG_T(0x0fe0) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff8] */
    KG_T(0x0fe3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0fe4) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0fe5) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0fe6) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_0fe7:
    KG_T(0x0fe7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4991UL))&0xffffUL); /* mov ax, wds:[0x4991] */
    KG_T(0x0fea) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x0fed) if (!ZF) goto L_1012; /* jcc 0x1012 */
    KG_T(0x0fef) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff8] */
    KG_T(0x0ff2) R[6]=(R[6]&0xffff0000UL)|((0x4990UL)&0xffffUL); /* mov si, 0x4990 */
    KG_T(0x0ff5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0ff6) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0ff7) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0ff8) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0ff9) R[0]=(R[0]&0xffff0000UL)|((0x4990UL)&0xffffUL); /* mov ax, 0x4990 */
    KG_T(0x0ffc) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x0ffe) R[6]=(R[6]&0xffff0000UL)|((0x53f4UL)&0xffffUL); /* mov si, 0x53f4 */
    KG_T(0x1001) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1002) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1003) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1004) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x1005) R[0]=(R[0]&0xffff0000UL)|((0x53f4UL)&0xffffUL); /* mov ax, 0x53f4 */
    KG_T(0x1008) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1009) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x100a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4991UL))&0xffffUL); /* mov ax, wds:[0x4991] */
    KG_T(0x100d) ; /* nop  */
    KG_T(0x100e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x100f) PUSH16(0x1012UL); { IP=0x1b5c; return 1; } /* call 0x1b5c */
  case 0x1012: L_1012:
    KG_T(0x1012) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff1UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff1] */
    KG_T(0x1015) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x1018) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x1019) if (!ZF) goto L_1025; /* jcc 0x1025 */
    KG_T(0x101b) R[7]=(R[7]&0xffff0000UL)|((0x4696UL)&0xffffUL); /* mov di, 0x4696 */
    KG_T(0x101e) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff0] */
    KG_T(0x1021) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1022) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1023) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1024) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_1025:
    KG_T(0x1025) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x468dUL))&0xffffUL); /* mov ax, wds:[0x468d] */
    KG_T(0x1028) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x102b) if (!ZF) goto L_1044; /* jcc 0x1044 */
    KG_T(0x102d) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff0] */
    KG_T(0x1030) R[6]=(R[6]&0xffff0000UL)|((0x468cUL)&0xffffUL); /* mov si, 0x468c */
    KG_T(0x1033) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1034) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1035) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1036) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x1037) R[0]=(R[0]&0xffff0000UL)|((0x468cUL)&0xffffUL); /* mov ax, 0x468c */
    KG_T(0x103a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x103b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x103c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x103f) ; /* nop  */
    KG_T(0x1040) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1041) PUSH16(0x1044UL); { IP=0x1c62; return 1; } /* call 0x1c62 */
  case 0x1044: L_1044:
    KG_T(0x1044) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff5] */
    KG_T(0x1047) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x104a) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x104b) if (!ZF) goto L_1057; /* jcc 0x1057 */
    KG_T(0x104d) R[7]=(R[7]&0xffff0000UL)|((0x25caUL)&0xffffUL); /* mov di, 0x25ca */
    KG_T(0x1050) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff4] */
    KG_T(0x1053) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1054) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1055) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1056) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_1057:
    KG_T(0x1057) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25b6UL))&0xffffUL); /* mov ax, wds:[0x25b6] */
    KG_T(0x105a) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x105d) if (!ZF) goto L_1076; /* jcc 0x1076 */
    KG_T(0x105f) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff4] */
    KG_T(0x1062) R[6]=(R[6]&0xffff0000UL)|((0x25b5UL)&0xffffUL); /* mov si, 0x25b5 */
    KG_T(0x1065) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1066) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1067) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1068) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x1069) R[0]=(R[0]&0xffff0000UL)|((0x25b5UL)&0xffffUL); /* mov ax, 0x25b5 */
    KG_T(0x106c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x106d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x106e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x1071) ; /* nop  */
    KG_T(0x1072) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1073) PUSH16(0x1076UL); { IP=0x1bc4; return 1; } /* call 0x1bc4 */
  case 0x1076: L_1076:
    KG_T(0x1076) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x1079) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x5e0e] */
    KG_T(0x107d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x107f) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe8e], 0x1 */
    KG_T(0x1084) if (ZF) goto L_109e; /* jcc 0x109e */
    KG_T(0x1086) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x468dUL))&0xffffUL); /* mov ax, wds:[0x468d] */
    KG_T(0x1089) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x108c) if ((!ZF&&(SF==OF))) goto L_109e; /* jcc 0x109e */
    KG_T(0x108e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4991UL))&0xffffUL); /* mov ax, wds:[0x4991] */
    KG_T(0x1091) t=RW(SB[3]+0x468dUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x468d], ax */
    KG_T(0x1095) if (SF==OF) goto L_109e; /* jcc 0x109e */
    KG_T(0x1097) WB(SB[3]+0x35deUL,0x1UL); /* mov bds:[0x35de], 0x1 */
    KG_T(0x109c) goto L_10a3; /* jmp 0x10a3 */
 L_109e:
    KG_T(0x109e) WB(SB[3]+0x35deUL,0x0UL); /* mov bds:[0x35de], 0x0 */
 L_10a3:
    KG_T(0x10a3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x53f5UL))&0xffffUL); /* mov ax, wds:[0x53f5] */
    KG_T(0x10a6) ; /* nop  */
    KG_T(0x10a7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10a8) PUSH16(0x10abUL); { IP=0x1d18; return 1; } /* call 0x1d18 */
  case 0x10ab:
    KG_T(0x10ab) WB(SB[3]+0x496cUL,(R[0]&0xffUL)); /* mov bds:[0x496c], al */
    KG_T(0x10ae) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x10b1) t=RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)); v=0x6eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x5e0e], 0x6e */
    KG_T(0x10b6) if (!ZF) goto L_10da; /* jcc 0x10da */
    KG_T(0x10b8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e12UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x5e12] */
    KG_T(0x10bc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x10bd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e13UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x5e13] */
    KG_T(0x10c1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x10c2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e0fUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x5e0f] */
    KG_T(0x10c6) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e10UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[bx+0x5e10] */
    KG_T(0x10ca) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e11UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x5e11] */
    KG_T(0x10ce) ; /* nop  */
    KG_T(0x10cf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10d0) PUSH16(0x10d3UL); { IP=0x077c; return 1; } /* call 0x77c */
  case 0x10d3:
    KG_T(0x10d3) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x6UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x6 */
    KG_T(0x10d7) { IP=0x1227; return 1; } /* jmp 0x1227 */
 L_10da:
    KG_T(0x10da) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x5e0e] */
    KG_T(0x10de) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x10e0) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x10 */
    KG_T(0x10e5) if (ZF) goto L_10f8; /* jcc 0x10f8 */
    KG_T(0x10e7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x10ea) t=RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x5e0e], 0x1 */
    KG_T(0x10ef) if (!ZF) goto L_10f8; /* jcc 0x10f8 */
    KG_T(0x10f1) WB(SB[3]+0x5604UL,0x1UL); /* mov bds:[0x5604], 0x1 */
    KG_T(0x10f6) goto L_110c; /* jmp 0x110c */
 L_10f8:
    KG_T(0x10f8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x10fb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x5e0e] */
    KG_T(0x10ff) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1101) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x8 */
    KG_T(0x1106) if (ZF) goto L_110c; /* jcc 0x110c */
    KG_T(0x1108) WB(SB[3]+0x5604UL,((R[3]>>8)&0xffUL)); /* mov bds:[0x5604], bh */
 L_110c:
    KG_T(0x110c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x110f) t=RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[bx+0x5e0e], 0x1 */
    KG_T(0x1114) if (CF) goto L_1132; /* jcc 0x1132 */
    KG_T(0x1116) t=RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[bx+0x5e0e], 0x28 */
    KG_T(0x111b) if ((!CF&&!ZF)) goto L_1132; /* jcc 0x1132 */
    KG_T(0x111d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x1120) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x1123) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x5e0e] */
    KG_T(0x1127) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x112a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x112c) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x112d) t=(R[0]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x27 */
    KG_T(0x1130) if ((CF||ZF)) { IP=0x1135; return 1; } /* jcc 0x1135 */
 L_1132:
    KG_T(0x1132) { IP=0x1227; return 1; } /* jmp 0x1227 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_8(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1135:
    KG_T(0x1135) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x1137) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x1138) IP=(unsigned)RW(SB[1]+((R[3]+0x113dUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x113d] */
  case 0x118d:
    KG_T(0x118d) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x1190) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x1193) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x1195) ; /* nop  */
    KG_T(0x1196) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1197) PUSH16(0x119aUL); goto L_12aa; /* call 0x12aa */
  case 0x119a:
    KG_T(0x119a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x119d) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x11a0) ; /* nop  */
    KG_T(0x11a1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11a2) PUSH16(0x11a5UL); goto L_1276; /* call 0x1276 */
  case 0x11a5:
    KG_T(0x11a5) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
 L_11a8:
    KG_T(0x11a8) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x11ab) R[3]=(R[3]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov bl, 0x1 */
    KG_T(0x11ad) ; /* nop  */
    KG_T(0x11ae) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11af) PUSH16(0x11b2UL); goto L_12aa; /* call 0x12aa */
  case 0x11b2:
    KG_T(0x11b2) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x11b5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x11b8) R[3]=(R[3]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov bl, 0x2 */
 L_11ba:
    KG_T(0x11ba) ; /* nop  */
    KG_T(0x11bb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11bc) PUSH16(0x11bfUL); goto L_12aa; /* call 0x12aa */
  case 0x11bf:
    KG_T(0x11bf) goto L_1227; /* jmp 0x1227 */
  case 0x11c1:
    KG_T(0x11c1) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x11c4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x11c7) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x11c9) ; /* nop  */
    KG_T(0x11ca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11cb) PUSH16(0x11ceUL); goto L_12aa; /* call 0x12aa */
  case 0x11ce:
    KG_T(0x11ce) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x11d1) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x11d4) ; /* nop  */
    KG_T(0x11d5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11d6) PUSH16(0x11d9UL); goto L_1276; /* call 0x1276 */
  case 0x11d9:
    KG_T(0x11d9) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x11dc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x11df) R[3]=(R[3]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov bl, 0x1 */
    KG_T(0x11e1) goto L_11ba; /* jmp 0x11ba */
  case 0x11e3:
    KG_T(0x11e3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x11e6) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x11e9) ; /* nop  */
    KG_T(0x11ea) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11eb) PUSH16(0x11eeUL); goto L_1276; /* call 0x1276 */
  case 0x11ee:
    KG_T(0x11ee) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x11f1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x11f4) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x11f6) goto L_11ba; /* jmp 0x11ba */
  case 0x11f8:
    KG_T(0x11f8) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x11fb) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x11fe) u=((R[3]&0xffUL))^((R[3]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* xor bl, bl */
    KG_T(0x1200) ; /* nop  */
    KG_T(0x1201) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1202) PUSH16(0x1205UL); goto L_12aa; /* call 0x12aa */
  case 0x1205:
    KG_T(0x1205) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x1208) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x120b) ; /* nop  */
    KG_T(0x120c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x120d) PUSH16(0x1210UL); goto L_1276; /* call 0x1276 */
  case 0x1210:
    KG_T(0x1210) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x1213) R[2]=(R[2]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov dl, 0x1 */
    KG_T(0x1215) ; /* nop  */
    KG_T(0x1216) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1217) PUSH16(0x121aUL); { IP=0x196a; return 1; } /* call 0x196a */
  case 0x121a:
    KG_T(0x121a) goto L_11a8; /* jmp 0x11a8 */
  case 0x121c:
    KG_T(0x121c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x121f) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0x1222) ; /* nop  */
    KG_T(0x1223) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1224) PUSH16(0x1227UL); goto L_1276; /* call 0x1276 */
  case 0x1227: L_1227:
    KG_T(0x1227) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5338UL))&0xffffUL); /* mov ax, wds:[0x5338] */
    KG_T(0x122a) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
    KG_T(0x122d) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x1230) if ((!ZF&&(SF==OF))) goto L_1235; /* jcc 0x1235 */
    KG_T(0x1232) { IP=0x0fbf; return 1; } /* jmp 0xfbf */
  case 0x1235: L_1235:
    KG_T(0x1235) R[0]=(R[0]&0xffff0000UL)|((0x4990UL)&0xffffUL); /* mov ax, 0x4990 */
    KG_T(0x1238) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1239) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x123a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5338UL))&0xffffUL); /* mov ax, wds:[0x5338] */
    KG_T(0x123d) ; /* nop  */
    KG_T(0x123e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x123f) PUSH16(0x1242UL); { IP=0x1b5c; return 1; } /* call 0x1b5c */
  case 0x1242:
    KG_T(0x1242) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5338UL))&0xffffUL); /* mov bx, wds:[0x5338] */
    KG_T(0x1246) t=RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)); v=0x46UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x5e0e], 0x46 */
    KG_T(0x124b) if (ZF) goto L_1259; /* jcc 0x1259 */
    KG_T(0x124d) t=RB(SB[3]+0x4990UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4990], 0x0 */
    KG_T(0x1252) if (ZF) goto L_1259; /* jcc 0x1259 */
    KG_T(0x1254) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x1257) goto L_125e; /* jmp 0x125e */
 L_1259:
    KG_T(0x1259) R[0]=(R[0]&0xffffff00UL)|((0x28UL)&0xffUL); /* mov al, 0x28 */
    KG_T(0x125b) WB(SB[3]+0x4990UL,(R[0]&0xffUL)); /* mov bds:[0x4990], al */
 L_125e:
    KG_T(0x125e) WB(SB[3]+0x5e0bUL,(R[0]&0xffUL)); /* mov bds:[0x5e0b], al */
    KG_T(0x1261) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x1264) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x4990UL))&0xffUL); /* mov dl, bds:[0x4990] */
    KG_T(0x1268) ; /* nop  */
    KG_T(0x1269) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x126a) PUSH16(0x126dUL); goto L_1276; /* call 0x1276 */
  case 0x126d:
    KG_T(0x126d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x126e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x126f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1271) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1272) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1276: L_1276:
    KG_T(0x1276) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1277) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1279) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x127a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x127c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x127d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x1280) ; /* nop  */
    KG_T(0x1281) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1282) PUSH16(0x1285UL); { IP=0x1440; return 1; } /* call 0x1440 */
  case 0x1285:
    KG_T(0x1285) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x1287) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x35eaUL))&0xffUL); /* mov al, bds:[0x35ea] */
    KG_T(0x128a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x128c) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x128e) ; /* nop  */
    KG_T(0x128f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1290) PUSH16(0x1293UL); { IP=0x3452; return 1; } /* call 0x3452 */
  case 0x1293:
    KG_T(0x1293) t=RW(SB[3]+0x35e0UL); v=0xa0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x35e0], 0xa0 */
    KG_T(0x1299) if (!ZF) goto L_12a1; /* jcc 0x12a1 */
    KG_T(0x129b) t=RW(SB[3]+0x35e0UL); v=0xa0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x35e0UL,u); /* sub wds:[0x35e0], 0xa0 */
 L_12a1:
    KG_T(0x12a1) WB(SB[3]+0x35eaUL,0x0UL); /* mov bds:[0x35ea], 0x0 */
    KG_T(0x12a6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x12a8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x12a9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x12aa: L_12aa:
    KG_T(0x12aa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x12ab) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x12ad) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x12b0) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x12b1) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x12b2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x12b3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x12b4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x12b5) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x12b7) u=(RB(SB[3]+0x35eaUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[3]+0x35eaUL,u); /* inc bds:[0x35ea] */
    KG_T(0x12bb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x5e0e] */
    KG_T(0x12bf) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x12c2) ; /* nop  */
    KG_T(0x12c3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x12c4) PUSH16(0x12c7UL); { IP=0x1a6e; return 1; } /* call 0x1a6e */
  case 0x12c7:
    KG_T(0x12c7) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x64UL); /* mov wss:[bp+0xfffc], 0x64 */
    KG_T(0x12cc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
    KG_T(0x12cf) t=RW(SB[3]+0x497cUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x497c], 0x0 */
    KG_T(0x12d4) if (ZF) goto L_12ec; /* jcc 0x12ec */
    KG_T(0x12d6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x12d9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x12db) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe1e], 0x2 */
    KG_T(0x12e0) if (ZF) goto L_12ec; /* jcc 0x12ec */
    KG_T(0x12e2) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x2 */
    KG_T(0x12e6) if (!ZF) goto L_12ec; /* jcc 0x12ec */
    KG_T(0x12e8) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
    KG_T(0x12ea) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* sar si, 0x1 */
 L_12ec:
    KG_T(0x12ec) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x12ef) ; /* nop  */
    KG_T(0x12f0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x12f1) PUSH16(0x12f4UL); { IP=0x18c6; return 1; } /* call 0x18c6 */
  case 0x12f4:
    KG_T(0x12f4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x12f6) if (ZF) goto L_1328; /* jcc 0x1328 */
    KG_T(0x12f8) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x12fb) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x12fd) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x2 */
    KG_T(0x1302) if (ZF) goto L_1309; /* jcc 0x1309 */
    KG_T(0x1304) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], bh */
    KG_T(0x1307) if (ZF) goto L_131b; /* jcc 0x131b */
 L_1309:
    KG_T(0x1309) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x130c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x130e) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe1e], 0x2 */
    KG_T(0x1313) if (!ZF) goto L_1328; /* jcc 0x1328 */
    KG_T(0x1315) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x1 */
    KG_T(0x1319) if (!ZF) goto L_1328; /* jcc 0x1328 */
 L_131b:
    KG_T(0x131b) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0x131e) IMUL1(16,(R[6]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul si */
    KG_T(0x1320) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x1323) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1324) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x1324; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x1326) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1328:
    KG_T(0x1328) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x132b) ; /* nop  */
    KG_T(0x132c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x132d) PUSH16(0x1330UL); { IP=0x1916; return 1; } /* call 0x1916 */
  case 0x1330:
    KG_T(0x1330) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1332) if (ZF) goto L_133e; /* jcc 0x133e */
    KG_T(0x1334) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
    KG_T(0x1336) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x1338) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x133a) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x133c) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
 L_133e:
    KG_T(0x133e) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x2 */
    KG_T(0x1342) if (!ZF) goto L_135a; /* jcc 0x135a */
    KG_T(0x1344) ; /* nop  */
    KG_T(0x1345) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1346) PUSH16(0x1349UL); { IP=0x1a9c; return 1; } /* call 0x1a9c */
  case 0x1349:
    KG_T(0x1349) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x134b) if (ZF) goto L_135a; /* jcc 0x135a */
    KG_T(0x134d) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0x1350) IMUL1(16,(R[6]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul si */
    KG_T(0x1352) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x1355) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1356) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x1356; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x1358) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_135a:
    KG_T(0x135a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x135d) ; /* nop  */
    KG_T(0x135e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x135f) PUSH16(0x1362UL); { IP=0x1916; return 1; } /* call 0x1916 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_9(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1362:
    KG_T(0x1362) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4990UL))&0xffUL); /* mov bl, bds:[0x4990] */
    KG_T(0x1366) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1368) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xe1e] */
    KG_T(0x136c) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0x136e) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x1370) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x1372) v=(R[0]&0xffUL); u=(0-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x1374) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1376) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xffff] */
    KG_T(0x1379) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x137b) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0x137d) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x137f) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x1382) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x1384) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x1386) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x1389) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x138b) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x138d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1feUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1fe] */
    KG_T(0x1391) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x1392) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x1394) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x201UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x201] */
    KG_T(0x1398) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x1399) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x139c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x139f) ; /* nop  */
    KG_T(0x13a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x13a1) PUSH16(0x13a4UL); { IP=0x0b86; return 1; } /* call 0xb86 */
  case 0x13a4:
    KG_T(0x13a4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x13a6) if (ZF) goto L_13ff; /* jcc 0x13ff */
    KG_T(0x13a8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x55d4UL))&0xffUL); /* mov al, bds:[0x55d4] */
    KG_T(0x13ab) ; /* nop  */
    KG_T(0x13ac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x13ad) PUSH16(0x13b0UL); { IP=0x0b86; return 1; } /* call 0xb86 */
  case 0x13b0:
    KG_T(0x13b0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x13b2) if (ZF) goto L_13bb; /* jcc 0x13bb */
    KG_T(0x13b4) t=RB(SB[3]+0x55d4UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x55d4], 0x0 */
    KG_T(0x13b9) if (!ZF) goto L_13c6; /* jcc 0x13c6 */
 L_13bb:
    KG_T(0x13bb) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x13bf) if (!ZF) goto L_13c6; /* jcc 0x13c6 */
    KG_T(0x13c1) t=(R[7]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, 0x5 */
    KG_T(0x13c4) goto L_13ff; /* jmp 0x13ff */
 L_13c6:
    KG_T(0x13c6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4990UL))&0xffUL); /* mov al, bds:[0x4990] */
    KG_T(0x13c9) ; /* nop  */
    KG_T(0x13ca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x13cb) PUSH16(0x13ceUL); { IP=0x0b86; return 1; } /* call 0xb86 */
  case 0x13ce:
    KG_T(0x13ce) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x13d0) if (ZF) goto L_13d9; /* jcc 0x13d9 */
    KG_T(0x13d2) t=RB(SB[3]+0x55d4UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x55d4], 0x0 */
    KG_T(0x13d7) if (!ZF) goto L_13e8; /* jcc 0x13e8 */
 L_13d9:
    KG_T(0x13d9) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x2 */
    KG_T(0x13dd) if (!ZF) goto L_13e8; /* jcc 0x13e8 */
    KG_T(0x13df) R[7]=(R[7]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov di, 0x7f */
    KG_T(0x13e2) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x5UL; u=(t-v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* sub wss:[bp+0xfffc], 0x5 */
    KG_T(0x13e6) goto L_13ff; /* jmp 0x13ff */
 L_13e8:
    KG_T(0x13e8) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x13ec) if (ZF) goto L_13f9; /* jcc 0x13f9 */
    KG_T(0x13ee) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x2 */
    KG_T(0x13f2) if (ZF) goto L_13f9; /* jcc 0x13f9 */
    KG_T(0x13f4) R[7]=(R[7]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov di, 0x7f */
    KG_T(0x13f7) goto L_13ff; /* jmp 0x13ff */
 L_13f9:
    KG_T(0x13f9) R[7]=(R[7]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov di, 0x7f */
    KG_T(0x13fc) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
 L_13ff:
    KG_T(0x13ff) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1401) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1402) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1403) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x1406) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x1408) R[1]=(R[1]&0xffff0000UL)|((0xfffbUL)&0xffffUL); /* mov cx, 0xfffb */
    KG_T(0x140b) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x140c) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x140c; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x140e) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x1410) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x1412) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* sar dx, 0x1 */
    KG_T(0x1414) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1417) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x1419) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffa] */
    KG_T(0x141c) ; /* nop  */
    KG_T(0x141d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x141e) PUSH16(0x1421UL); goto L_1430; /* call 0x1430 */
  case 0x1421:
    KG_T(0x1421) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x1423) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x1425) ; /* nop  */
    KG_T(0x1426) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1427) PUSH16(0x142aUL); { IP=0x34c6; return 1; } /* call 0x34c6 */
  case 0x142a:
    KG_T(0x142a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x142b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x142c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x142e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x142f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1430: L_1430:
    KG_T(0x1430) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1432) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1433) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x1435) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x1437) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x1439) R[1]=(R[1]&0xffffff00UL)|(((R[2]&0xffUL))&0xffUL); /* mov cl, dl */
    KG_T(0x143b) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x143d) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x143f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1440:
    KG_T(0x1440) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1441) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1443) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1444) R[0]=(R[0]&0xffffff00UL)|((0x28UL)&0xffUL); /* mov al, 0x28 */
    KG_T(0x1446) MUL1(8,RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mul bss:[bp+0xfffe] */
    KG_T(0x1449) R[1]=(R[1]&0xffffff00UL)|(((R[2]&0xffUL))&0xffUL); /* mov cl, dl */
    KG_T(0x144b) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x144d) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x144f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1451) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1452) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1454:
    KG_T(0x1454) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1455) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1457) t=(R[4]&0xffffUL); v=0x1aUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x1a */
    KG_T(0x145a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x145b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x145c) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x145e) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0x1461) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x1464) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
    KG_T(0x1467) WB(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffee], al */
    KG_T(0x146a) WB(SB[3]+0x55d4UL,(R[0]&0xffUL)); /* mov bds:[0x55d4], al */
    KG_T(0x146d) WB(SB[3]+0x4696UL,(R[0]&0xffUL)); /* mov bds:[0x4696], al */
    KG_T(0x1470) WB(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffea], al */
    KG_T(0x1473) WB(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff2], al */
    KG_T(0x1476) WB(SB[3]+0x25caUL,(R[0]&0xffUL)); /* mov bds:[0x25ca], al */
    KG_T(0x1479) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0x147b) WW(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff7], cx */
    KG_T(0x147e) WW(SB[2]+((R[5]+0xffefUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xffef], cx */
    KG_T(0x1481) WW(SB[3]+0x55d5UL,(R[1]&0xffffUL)); /* mov wds:[0x55d5], cx */
    KG_T(0x1485) WW(SB[3]+0x4697UL,(R[1]&0xffffUL)); /* mov wds:[0x4697], cx */
    KG_T(0x1489) WW(SB[2]+((R[5]+0xffebUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xffeb], cx */
    KG_T(0x148c) WW(SB[2]+((R[5]+0xfff3UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff3], cx */
    KG_T(0x148f) WW(SB[3]+0x25cbUL,(R[1]&0xffffUL)); /* mov wds:[0x25cb], cx */
    KG_T(0x1493) WW(SB[3]+0x25b6UL,(R[1]&0xffffUL)); /* mov wds:[0x25b6], cx */
    KG_T(0x1497) WW(SB[3]+0x559fUL,(R[1]&0xffffUL)); /* mov wds:[0x559f], cx */
    KG_T(0x149b) R[2]=(R[2]&0xffff0000UL)|((0x468cUL)&0xffffUL); /* mov dx, 0x468c */
    KG_T(0x149e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x149f) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x14a0) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x14a3) ; /* nop  */
    KG_T(0x14a4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x14a5) PUSH16(0x14a8UL); { IP=0x1c62; return 1; } /* call 0x1c62 */
  case 0x14a8:
    KG_T(0x14a8) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffc], 0x1 */
    KG_T(0x14ac) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffd], 0x0 */
    KG_T(0x14b0) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x14b5) t=RW(SB[3]+0x5338UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5338], 0x0 */
    KG_T(0x14ba) if ((!ZF&&(SF==OF))) goto L_14bf; /* jcc 0x14bf */
    KG_T(0x14bc) { IP=0x18bd; return 1; } /* jmp 0x18bd */
  case 0x14bf: L_14bf:
    KG_T(0x14bf) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffc], 0x0 */
    KG_T(0x14c3) if (ZF) goto L_14e3; /* jcc 0x14e3 */
    KG_T(0x14c5) R[0]=(R[0]&0xffff0000UL)|((0x4990UL)&0xffffUL); /* mov ax, 0x4990 */
    KG_T(0x14c8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x14c9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x14ca) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x14cd) ; /* nop  */
    KG_T(0x14ce) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x14cf) PUSH16(0x14d2UL); { IP=0x1b5c; return 1; } /* call 0x1b5c */
  case 0x14d2:
    KG_T(0x14d2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe6] */
    KG_T(0x14d5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x14d6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x14d7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4991UL))&0xffffUL); /* mov ax, wds:[0x4991] */
    KG_T(0x14da) ; /* nop  */
    KG_T(0x14db) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x14dc) PUSH16(0x14dfUL); { IP=0x1b5c; return 1; } /* call 0x1b5c */
  case 0x14df:
    KG_T(0x14df) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffc], 0x0 */
 L_14e3:
    KG_T(0x14e3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x559fUL))&0xffffUL); /* mov ax, wds:[0x559f] */
    KG_T(0x14e6) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x14e9) if (!ZF) goto L_14f8; /* jcc 0x14f8 */
    KG_T(0x14eb) R[0]=(R[0]&0xffff0000UL)|((0x559eUL)&0xffffUL); /* mov ax, 0x559e */
    KG_T(0x14ee) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x14ef) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x14f0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x14f3) ; /* nop  */
    KG_T(0x14f4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x14f5) PUSH16(0x14f8UL); { IP=0x1c02; return 1; } /* call 0x1c02 */
  case 0x14f8: L_14f8:
    KG_T(0x14f8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff7UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff7] */
    KG_T(0x14fb) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x14fe) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x14ff) if (!ZF) goto L_1517; /* jcc 0x1517 */
    KG_T(0x1501) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xffeaUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xffea] */
    KG_T(0x1504) R[6]=(R[6]&0xffff0000UL)|((0x55d4UL)&0xffffUL); /* mov si, 0x55d4 */
    KG_T(0x1507) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1508) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1509) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x150a) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x150b) R[0]=(R[0]&0xffff0000UL)|((0x55d4UL)&0xffffUL); /* mov ax, 0x55d4 */
    KG_T(0x150e) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x1510) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff6] */
    KG_T(0x1513) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1514) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1515) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1516) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_1517:
    KG_T(0x1517) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4991UL))&0xffffUL); /* mov ax, wds:[0x4991] */
    KG_T(0x151a) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x151d) if (!ZF) { IP=0x1542; return 1; } /* jcc 0x1542 */
    KG_T(0x151f) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff6] */
    KG_T(0x1522) R[6]=(R[6]&0xffff0000UL)|((0x4990UL)&0xffffUL); /* mov si, 0x4990 */
    KG_T(0x1525) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1526) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1527) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1528) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x1529) R[0]=(R[0]&0xffff0000UL)|((0x4990UL)&0xffffUL); /* mov ax, 0x4990 */
    KG_T(0x152c) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x152e) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffe6UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffe6] */
    KG_T(0x1531) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1532) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1533) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1534) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x1535) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe6] */
    KG_T(0x1538) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1539) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x153a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4991UL))&0xffffUL); /* mov ax, wds:[0x4991] */
    KG_T(0x153d) ; /* nop  */
    KG_T(0x153e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x153f) PUSH16(0x1542UL); { IP=0x1b5c; return 1; } /* call 0x1b5c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_10(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1542:
    KG_T(0x1542) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffefUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffef] */
    KG_T(0x1545) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x1548) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x1549) if (!ZF) goto L_1555; /* jcc 0x1555 */
    KG_T(0x154b) R[7]=(R[7]&0xffff0000UL)|((0x4696UL)&0xffffUL); /* mov di, 0x4696 */
    KG_T(0x154e) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffee] */
    KG_T(0x1551) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1552) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1553) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1554) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_1555:
    KG_T(0x1555) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x468dUL))&0xffffUL); /* mov ax, wds:[0x468d] */
    KG_T(0x1558) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x155b) if (!ZF) goto L_1574; /* jcc 0x1574 */
    KG_T(0x155d) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xffee] */
    KG_T(0x1560) R[6]=(R[6]&0xffff0000UL)|((0x468cUL)&0xffffUL); /* mov si, 0x468c */
    KG_T(0x1563) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1564) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1565) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1566) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x1567) R[0]=(R[0]&0xffff0000UL)|((0x468cUL)&0xffffUL); /* mov ax, 0x468c */
    KG_T(0x156a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x156b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x156c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x156f) ; /* nop  */
    KG_T(0x1570) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1571) PUSH16(0x1574UL); { IP=0x1c62; return 1; } /* call 0x1c62 */
  case 0x1574: L_1574:
    KG_T(0x1574) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff3UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff3] */
    KG_T(0x1577) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffe] */
    KG_T(0x157a) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x157b) if (!ZF) goto L_1587; /* jcc 0x1587 */
    KG_T(0x157d) R[7]=(R[7]&0xffff0000UL)|((0x25caUL)&0xffffUL); /* mov di, 0x25ca */
    KG_T(0x1580) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff2] */
    KG_T(0x1583) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1584) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1585) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1586) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_1587:
    KG_T(0x1587) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25b6UL))&0xffffUL); /* mov ax, wds:[0x25b6] */
    KG_T(0x158a) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x158d) if (!ZF) goto L_15a6; /* jcc 0x15a6 */
    KG_T(0x158f) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff2] */
    KG_T(0x1592) R[6]=(R[6]&0xffff0000UL)|((0x25b5UL)&0xffffUL); /* mov si, 0x25b5 */
    KG_T(0x1595) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1596) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1597) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1598) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x1599) R[0]=(R[0]&0xffff0000UL)|((0x25b5UL)&0xffffUL); /* mov ax, 0x25b5 */
    KG_T(0x159c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x159d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x159e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x15a1) ; /* nop  */
    KG_T(0x15a2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x15a3) PUSH16(0x15a6UL); { IP=0x1bc4; return 1; } /* call 0x1bc4 */
  case 0x15a6: L_15a6:
    KG_T(0x15a6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x15a9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x5e0e] */
    KG_T(0x15ad) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x15af) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x1 */
    KG_T(0x15b4) if (ZF) goto L_15cd; /* jcc 0x15cd */
    KG_T(0x15b6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x468dUL))&0xffffUL); /* mov ax, wds:[0x468d] */
    KG_T(0x15b9) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x15bc) if ((!ZF&&(SF==OF))) goto L_15cd; /* jcc 0x15cd */
    KG_T(0x15be) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4991UL))&0xffffUL); /* mov ax, wds:[0x4991] */
    KG_T(0x15c1) t=RW(SB[3]+0x468dUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x468d], ax */
    KG_T(0x15c5) if (SF==OF) goto L_15cd; /* jcc 0x15cd */
    KG_T(0x15c7) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0x15cb) goto L_15d1; /* jmp 0x15d1 */
 L_15cd:
    KG_T(0x15cd) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_15d1:
    KG_T(0x15d1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x15d4) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x5e0e] */
    KG_T(0x15d8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x15da) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x1 */
    KG_T(0x15df) if (ZF) goto L_15e1; /* jcc 0x15e1 */
 L_15e1:
    KG_T(0x15e1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x15e4) t=RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x5e0e], 0x6e */
    KG_T(0x15e9) if (!ZF) goto L_1625; /* jcc 0x1625 */
    KG_T(0x15eb) t=RB(SB[3]+((R[3]+0x5e0fUL)&0xffffUL)); v=0x71UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x5e0f], 0x71 */
    KG_T(0x15f0) if (!ZF) goto L_161e; /* jcc 0x161e */
    KG_T(0x15f2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x15f4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e10UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x5e10] */
    KG_T(0x15f8) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e11UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[bx+0x5e11] */
    KG_T(0x15fc) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x15fe) ; /* nop  */
    KG_T(0x15ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1600) PUSH16(0x1603UL); { IP=0x07ee; return 1; } /* call 0x7ee */
  case 0x1603:
    KG_T(0x1603) WW(SB[3]+0x35f2UL,(R[0]&0xffffUL)); /* mov wds:[0x35f2], ax */
    KG_T(0x1606) t=(R[0]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0xa */
    KG_T(0x1609) if ((ZF||(SF!=OF))) goto L_1613; /* jcc 0x1613 */
    KG_T(0x160b) WW(SB[3]+0x35f2UL,0xaUL); /* mov wds:[0x35f2], 0xa */
    KG_T(0x1611) goto L_161e; /* jmp 0x161e */
 L_1613:
    KG_T(0x1613) t=(R[0]&0xffffUL); v=0xfff6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0xfff6 */
    KG_T(0x1616) if (SF==OF) goto L_161e; /* jcc 0x161e */
    KG_T(0x1618) WW(SB[3]+0x35f2UL,0xfff6UL); /* mov wds:[0x35f2], 0xfff6 */
 L_161e:
    KG_T(0x161e) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x6UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x6 */
    KG_T(0x1622) { IP=0x18af; return 1; } /* jmp 0x18af */
 L_1625:
    KG_T(0x1625) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x5e0e] */
    KG_T(0x1629) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x162c) t=(R[0]&0xffUL); v=0x51UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x51 */
    KG_T(0x162e) if (!ZF) goto L_1636; /* jcc 0x1636 */
    KG_T(0x1630) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x1634) goto L_1678; /* jmp 0x1678 */
 L_1636:
    KG_T(0x1636) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x53UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x53 */
    KG_T(0x163a) if (!ZF) goto L_1642; /* jcc 0x1642 */
    KG_T(0x163c) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffa], 0x1 */
    KG_T(0x1640) goto L_1678; /* jmp 0x1678 */
 L_1642:
    KG_T(0x1642) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x1645) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1647) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x8 */
    KG_T(0x164c) if (ZF) goto L_1678; /* jcc 0x1678 */
    KG_T(0x164e) t=(R[3]&0xffUL); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x44 */
    KG_T(0x1651) if (!ZF) goto L_1670; /* jcc 0x1670 */
    KG_T(0x1653) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25cbUL))&0xffffUL); /* mov ax, wds:[0x25cb] */
    KG_T(0x1656) t=RW(SB[3]+0x4697UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4697], ax */
    KG_T(0x165a) if (SF!=OF) goto L_1670; /* jcc 0x1670 */
    KG_T(0x165c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x165f) ; /* nop  */
    KG_T(0x1660) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1661) PUSH16(0x1664UL); { IP=0x1da2; return 1; } /* call 0x1da2 */
  case 0x1664:
    KG_T(0x1664) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xffee] */
    KG_T(0x1667) R[6]=(R[6]&0xffff0000UL)|((0x468cUL)&0xffffUL); /* mov si, 0x468c */
    KG_T(0x166a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x166b) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x166c) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x166d) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x166e) goto L_1678; /* jmp 0x1678 */
 L_1670:
    KG_T(0x1670) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x1672) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x1675) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
 L_1678:
    KG_T(0x1678) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x167c) if (!CF) goto L_1681; /* jcc 0x1681 */
    KG_T(0x167e) { IP=0x18af; return 1; } /* jmp 0x18af */
 L_1681:
    KG_T(0x1681) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfffd], 0x28 */
    KG_T(0x1685) if ((CF||ZF)) goto L_168a; /* jcc 0x168a */
    KG_T(0x1687) { IP=0x18af; return 1; } /* jmp 0x18af */
 L_168a:
    KG_T(0x168a) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x12 */
    KG_T(0x168e) if (!ZF) goto L_16c9; /* jcc 0x16c9 */
    KG_T(0x1690) t=RB(SB[3]+0x55d4UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x55d4], 0x0 */
    KG_T(0x1695) if (ZF) goto L_16a4; /* jcc 0x16a4 */
    KG_T(0x1697) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x55d4UL))&0xffUL); /* mov bl, bds:[0x55d4] */
    KG_T(0x169b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x169d) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x4 */
    KG_T(0x16a2) if (ZF) goto L_16bd; /* jcc 0x16bd */
 L_16a4:
    KG_T(0x16a4) t=RB(SB[3]+0x4990UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4990], 0x0 */
    KG_T(0x16a9) if (ZF) goto L_16c9; /* jcc 0x16c9 */
    KG_T(0x16ab) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4990UL))&0xffUL); /* mov bl, bds:[0x4990] */
    KG_T(0x16af) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x16b1) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x4 */
    KG_T(0x16b6) if (!ZF) goto L_16c9; /* jcc 0x16c9 */
    KG_T(0x16b8) t=(R[3]&0xffUL); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x27 */
    KG_T(0x16bb) if (ZF) goto L_16c9; /* jcc 0x16c9 */
 L_16bd:
    KG_T(0x16bd) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x16c0) R[0]=(R[0]&0xffffff00UL)|((0x13UL)&0xffUL); /* mov al, 0x13 */
    KG_T(0x16c2) WB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5e0e], al */
    KG_T(0x16c6) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
 L_16c9:
    KG_T(0x16c9) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x16cd) if (!ZF) goto L_16d2; /* jcc 0x16d2 */
    KG_T(0x16cf) { IP=0x177b; return 1; } /* jmp 0x177b */
 L_16d2:
    KG_T(0x16d2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x16d5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x16d7) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x1 */
    KG_T(0x16dc) if (!ZF) goto L_16e1; /* jcc 0x16e1 */
    KG_T(0x16de) { IP=0x177b; return 1; } /* jmp 0x177b */
 L_16e1:
    KG_T(0x16e1) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], bh */
    KG_T(0x16e4) if (!ZF) goto L_16f6; /* jcc 0x16f6 */
    KG_T(0x16e6) t=RB(SB[3]+0x4990UL); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4990], 0x27 */
    KG_T(0x16eb) if (ZF) goto L_16f6; /* jcc 0x16f6 */
    KG_T(0x16ed) t=RB(SB[3]+0x4990UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4990], bh */
    KG_T(0x16f1) if (ZF) goto L_16f6; /* jcc 0x16f6 */
    KG_T(0x16f3) { IP=0x177b; return 1; } /* jmp 0x177b */
 L_16f6:
    KG_T(0x16f6) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x16fa) if (ZF) goto L_171b; /* jcc 0x171b */
    KG_T(0x16fc) t=RB(SB[3]+0x468cUL); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x468c], 0x44 */
    KG_T(0x1701) if ((CF||ZF)) goto L_171b; /* jcc 0x171b */
    KG_T(0x1703) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0xf */
    KG_T(0x1707) if (ZF) goto L_170c; /* jcc 0x170c */
    KG_T(0x1709) { IP=0x18a9; return 1; } /* jmp 0x18a9 */
 L_170c:
    KG_T(0x170c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x170f) R[0]=(R[0]&0xffffff00UL)|((0xcUL)&0xffUL); /* mov al, 0xc */
    KG_T(0x1711) WB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5e0e], al */
    KG_T(0x1715) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x1718) { IP=0x18a9; return 1; } /* jmp 0x18a9 */
 L_171b:
    KG_T(0x171b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4990UL))&0xffUL); /* mov bl, bds:[0x4990] */
    KG_T(0x171f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1721) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe1e], 0x80 */
    KG_T(0x1726) if (!ZF) goto L_1737; /* jcc 0x1737 */
    KG_T(0x1728) t=(R[3]&0xffUL); v=0x16UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bl, 0x16 */
    KG_T(0x172b) if (ZF) goto L_1737; /* jcc 0x1737 */
    KG_T(0x172d) t=(R[3]&0xffUL); v=0x14UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bl, 0x14 */
    KG_T(0x1730) if (ZF) goto L_1737; /* jcc 0x1737 */
    KG_T(0x1732) t=(R[3]&0xffUL); v=0x15UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bl, 0x15 */
    KG_T(0x1735) if (!ZF) { IP=0x176a; return 1; } /* jcc 0x176a */
 L_1737:
    KG_T(0x1737) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x468dUL))&0xffffUL); /* mov ax, wds:[0x468d] */
    KG_T(0x173a) ; /* nop  */
    KG_T(0x173b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x173c) PUSH16(0x173fUL); { IP=0x0bf6; return 1; } /* call 0xbf6 */
  case 0x173f:
    KG_T(0x173f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1741) if (ZF) goto L_174f; /* jcc 0x174f */
    KG_T(0x1743) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x1747) if (ZF) { IP=0x176a; return 1; } /* jcc 0x176a */
    KG_T(0x1749) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x174d) if (!ZF) { IP=0x176a; return 1; } /* jcc 0x176a */
 L_174f:
    KG_T(0x174f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4697UL))&0xffffUL); /* mov ax, wds:[0x4697] */
    KG_T(0x1752) ; /* nop  */
    KG_T(0x1753) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1754) PUSH16(0x1757UL); { IP=0x0c50; return 1; } /* call 0xc50 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_11(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1757:
    KG_T(0x1757) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1759) if (!ZF) goto L_175e; /* jcc 0x175e */
    KG_T(0x175b) goto L_18a9; /* jmp 0x18a9 */
 L_175e:
    KG_T(0x175e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x468dUL))&0xffffUL); /* mov ax, wds:[0x468d] */
    KG_T(0x1761) ; /* nop  */
    KG_T(0x1762) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1763) PUSH16(0x1766UL); { IP=0x0c50; return 1; } /* call 0xc50 */
  case 0x1766:
    KG_T(0x1766) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1768) if (!ZF) goto L_1781; /* jcc 0x1781 */
  case 0x176a:
    KG_T(0x176a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x176d) ; /* nop  */
    KG_T(0x176e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x176f) PUSH16(0x1772UL); { IP=0x1da2; return 1; } /* call 0x1da2 */
  case 0x1772:
    KG_T(0x1772) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff6] */
    KG_T(0x1775) R[6]=(R[6]&0xffff0000UL)|((0x4990UL)&0xffffUL); /* mov si, 0x4990 */
    KG_T(0x1778) goto L_18a5; /* jmp 0x18a5 */
  case 0x177b:
    KG_T(0x177b) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x26UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x26 */
    KG_T(0x177f) if (ZF) goto L_1784; /* jcc 0x1784 */
 L_1781:
    KG_T(0x1781) goto L_18a9; /* jmp 0x18a9 */
 L_1784:
    KG_T(0x1784) t=RW(SB[3]+0x35f2UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x35f2], 0x0 */
    KG_T(0x1789) if ((!ZF&&(SF==OF))) goto L_17c8; /* jcc 0x17c8 */
    KG_T(0x178b) t=RB(SB[3]+0x468cUL); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x468c], 0x44 */
    KG_T(0x1790) if ((CF||ZF)) goto L_1799; /* jcc 0x1799 */
    KG_T(0x1792) t=RB(SB[3]+0x4990UL); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4990], 0x27 */
    KG_T(0x1797) if (ZF) goto L_17bc; /* jcc 0x17bc */
 L_1799:
    KG_T(0x1799) t=RB(SB[3]+0x4990UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4990], 0x0 */
    KG_T(0x179e) if (ZF) goto L_17bc; /* jcc 0x17bc */
    KG_T(0x17a0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4990UL))&0xffUL); /* mov bl, bds:[0x4990] */
    KG_T(0x17a4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x17a6) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe1e], 0x80 */
    KG_T(0x17ab) if (!ZF) goto L_17b0; /* jcc 0x17b0 */
    KG_T(0x17ad) goto L_18a9; /* jmp 0x18a9 */
 L_17b0:
    KG_T(0x17b0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x468dUL))&0xffffUL); /* mov ax, wds:[0x468d] */
    KG_T(0x17b3) ; /* nop  */
    KG_T(0x17b4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x17b5) PUSH16(0x17b8UL); { IP=0x0bf6; return 1; } /* call 0xbf6 */
  case 0x17b8:
    KG_T(0x17b8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x17ba) if (!ZF) goto L_17d4; /* jcc 0x17d4 */
 L_17bc:
    KG_T(0x17bc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25cbUL))&0xffffUL); /* mov ax, wds:[0x25cb] */
    KG_T(0x17bf) t=RW(SB[3]+0x4697UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4697], ax */
    KG_T(0x17c3) if (SF==OF) goto L_17d4; /* jcc 0x17d4 */
    KG_T(0x17c5) goto L_1884; /* jmp 0x1884 */
 L_17c8:
    KG_T(0x17c8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4697UL))&0xffffUL); /* mov ax, wds:[0x4697] */
    KG_T(0x17cb) ; /* nop  */
    KG_T(0x17cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x17cd) PUSH16(0x17d0UL); { IP=0x0ba2; return 1; } /* call 0xba2 */
  case 0x17d0:
    KG_T(0x17d0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x17d2) if (ZF) goto L_17d7; /* jcc 0x17d7 */
 L_17d4:
    KG_T(0x17d4) goto L_18a9; /* jmp 0x18a9 */
 L_17d7:
    KG_T(0x17d7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x468dUL))&0xffffUL); /* mov ax, wds:[0x468d] */
    KG_T(0x17da) ; /* nop  */
    KG_T(0x17db) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x17dc) PUSH16(0x17dfUL); { IP=0x0bf6; return 1; } /* call 0xbf6 */
  case 0x17df:
    KG_T(0x17df) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x17e1) if (ZF) goto L_17ec; /* jcc 0x17ec */
    KG_T(0x17e3) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x17e7) if (ZF) goto L_17ec; /* jcc 0x17ec */
    KG_T(0x17e9) goto L_18a9; /* jmp 0x18a9 */
 L_17ec:
    KG_T(0x17ec) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x55d4UL))&0xffUL); /* mov bl, bds:[0x55d4] */
    KG_T(0x17f0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x17f2) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x1 */
    KG_T(0x17f7) if (ZF) goto L_183a; /* jcc 0x183a */
    KG_T(0x17f9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffea] */
    KG_T(0x17fc) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x1 */
    KG_T(0x1801) if (ZF) goto L_181c; /* jcc 0x181c */
    KG_T(0x1803) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], bh */
    KG_T(0x1806) if (!ZF) goto L_180f; /* jcc 0x180f */
    KG_T(0x1808) t=RB(SB[3]+0x468cUL); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x468c], 0x44 */
    KG_T(0x180d) if ((CF||ZF)) goto L_1823; /* jcc 0x1823 */
 L_180f:
    KG_T(0x180f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4990UL))&0xffUL); /* mov bl, bds:[0x4990] */
    KG_T(0x1813) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1815) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x1 */
    KG_T(0x181a) if (!ZF) goto L_1823; /* jcc 0x1823 */
 L_181c:
    KG_T(0x181c) t=RB(SB[3]+0x25caUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x25ca], 0x0 */
    KG_T(0x1821) if (!ZF) goto L_1826; /* jcc 0x1826 */
 L_1823:
    KG_T(0x1823) goto L_18a9; /* jmp 0x18a9 */
 L_1826:
    KG_T(0x1826) t=RB(SB[3]+0x4990UL); v=0x11UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4990], 0x11 */
    KG_T(0x182b) if (ZF) goto L_1834; /* jcc 0x1834 */
    KG_T(0x182d) t=RB(SB[3]+0x4990UL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4990], 0x12 */
    KG_T(0x1832) if (!ZF) goto L_183a; /* jcc 0x183a */
 L_1834:
    KG_T(0x1834) t=RB(SB[2]+((R[5]+0xffe6UL)&0xffffUL)); v=0x14UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffe6], 0x14 */
    KG_T(0x1838) if (ZF) goto L_18a9; /* jcc 0x18a9 */
 L_183a:
    KG_T(0x183a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4990UL))&0xffUL); /* mov bl, bds:[0x4990] */
    KG_T(0x183e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1840) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x1 */
    KG_T(0x1845) if (ZF) goto L_1851; /* jcc 0x1851 */
    KG_T(0x1847) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffe6] */
    KG_T(0x184a) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x1 */
    KG_T(0x184f) if (!ZF) goto L_18a9; /* jcc 0x18a9 */
 L_1851:
    KG_T(0x1851) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffea] */
    KG_T(0x1854) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1856) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe1e], 0x1 */
    KG_T(0x185b) if (ZF) goto L_1884; /* jcc 0x1884 */
    KG_T(0x185d) t=RB(SB[3]+0x55d4UL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x55d4], 0x12 */
    KG_T(0x1862) if (ZF) goto L_1872; /* jcc 0x1872 */
    KG_T(0x1864) t=RB(SB[3]+0x55d4UL); v=0x13UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x55d4], 0x13 */
    KG_T(0x1869) if (ZF) goto L_1872; /* jcc 0x1872 */
    KG_T(0x186b) t=RB(SB[3]+0x55d4UL); v=0x11UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x55d4], 0x11 */
    KG_T(0x1870) if (!ZF) goto L_1884; /* jcc 0x1884 */
 L_1872:
    KG_T(0x1872) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4990UL))&0xffUL); /* mov bl, bds:[0x4990] */
    KG_T(0x1876) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1878) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe1e], 0x1 */
    KG_T(0x187d) if (ZF) goto L_1884; /* jcc 0x1884 */
    KG_T(0x187f) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], bh */
    KG_T(0x1882) if (!ZF) goto L_18a9; /* jcc 0x18a9 */
 L_1884:
    KG_T(0x1884) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x1887) ; /* nop  */
    KG_T(0x1888) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1889) PUSH16(0x188cUL); { IP=0x1da2; return 1; } /* call 0x1da2 */
  case 0x188c:
    KG_T(0x188c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x188f) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x1890) ; /* nop  */
    KG_T(0x1891) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1892) PUSH16(0x1895UL); { IP=0x1da2; return 1; } /* call 0x1da2 */
  case 0x1895:
    KG_T(0x1895) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff6] */
    KG_T(0x1898) R[6]=(R[6]&0xffff0000UL)|((0x4990UL)&0xffffUL); /* mov si, 0x4990 */
    KG_T(0x189b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x189c) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x189d) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x189e) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x189f) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff2] */
    KG_T(0x18a2) R[6]=(R[6]&0xffff0000UL)|((0x25b5UL)&0xffffUL); /* mov si, 0x25b5 */
 L_18a5:
    KG_T(0x18a5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x18a6) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x18a7) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x18a8) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
  case 0x18a9: L_18a9:
    KG_T(0x18a9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x18ac) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
  case 0x18af:
    KG_T(0x18af) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5338UL))&0xffffUL); /* mov ax, wds:[0x5338] */
    KG_T(0x18b2) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
    KG_T(0x18b5) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x18b8) if (SF==OF) goto L_18bd; /* jcc 0x18bd */
    KG_T(0x18ba) { IP=0x14bf; return 1; } /* jmp 0x14bf */
  case 0x18bd: L_18bd:
    KG_T(0x18bd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x18be) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x18bf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x18c1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x18c2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x18c6:
    KG_T(0x18c6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x18c7) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x18c9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x18cb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x5e0e] */
    KG_T(0x18cf) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x1 */
    KG_T(0x18d4) if (ZF) goto L_1911; /* jcc 0x1911 */
    KG_T(0x18d6) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x1 */
    KG_T(0x18db) if (ZF) goto L_18e6; /* jcc 0x18e6 */
    KG_T(0x18dd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55d5UL))&0xffffUL); /* mov ax, wds:[0x55d5] */
    KG_T(0x18e0) t=RW(SB[3]+0x4697UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4697], ax */
    KG_T(0x18e4) if (SF==OF) goto L_18f3; /* jcc 0x18f3 */
 L_18e6:
    KG_T(0x18e6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x55d4UL))&0xffUL); /* mov bl, bds:[0x55d4] */
    KG_T(0x18ea) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x18ec) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe1e], 0x1 */
    KG_T(0x18f1) if (!ZF) goto L_190d; /* jcc 0x190d */
 L_18f3:
    KG_T(0x18f3) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4990UL))&0xffUL); /* mov bl, bds:[0x4990] */
    KG_T(0x18f7) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x18f9) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x1 */
    KG_T(0x18fe) if (ZF) goto L_1911; /* jcc 0x1911 */
    KG_T(0x1900) t=RB(SB[3]+0x35deUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x35de], bh */
    KG_T(0x1904) if (ZF) goto L_190d; /* jcc 0x190d */
    KG_T(0x1906) t=RB(SB[3]+0x559eUL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x559e], 0x5 */
    KG_T(0x190b) if (!CF) goto L_1911; /* jcc 0x1911 */
 L_190d:
    KG_T(0x190d) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x190f) goto L_1913; /* jmp 0x1913 */
 L_1911:
    KG_T(0x1911) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_1913:
    KG_T(0x1913) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1914) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1916:
    KG_T(0x1916) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1917) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1919) t=RB(SB[3]+0x55d4UL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x55d4], 0x1 */
    KG_T(0x191e) if (CF) goto L_1965; /* jcc 0x1965 */
    KG_T(0x1920) t=RB(SB[3]+0x55d4UL); v=0x26UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x55d4], 0x26 */
    KG_T(0x1925) if ((!CF&&!ZF)) goto L_1965; /* jcc 0x1965 */
    KG_T(0x1927) t=RB(SB[3]+0x4990UL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x4990], 0x1 */
    KG_T(0x192c) if (CF) goto L_1965; /* jcc 0x1965 */
    KG_T(0x192e) t=RB(SB[3]+0x4990UL); v=0x26UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x4990], 0x26 */
    KG_T(0x1933) if ((!CF&&!ZF)) goto L_1965; /* jcc 0x1965 */
    KG_T(0x1935) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x5e0e] */
    KG_T(0x1939) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x193b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xe1e] */
    KG_T(0x193f) u=((R[0]&0xffUL))&(0x44UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x44 */
    KG_T(0x1941) t=(R[0]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x40 */
    KG_T(0x1943) if (!ZF) goto L_1965; /* jcc 0x1965 */
    KG_T(0x1945) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x55d4UL))&0xffUL); /* mov bl, bds:[0x55d4] */
    KG_T(0x1949) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xe1e] */
    KG_T(0x194d) u=((R[0]&0xffUL))&(0x44UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x44 */
    KG_T(0x194f) t=(R[0]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x40 */
    KG_T(0x1951) if (ZF) goto L_1961; /* jcc 0x1961 */
    KG_T(0x1953) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4990UL))&0xffUL); /* mov bl, bds:[0x4990] */
    KG_T(0x1957) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xe1e] */
    KG_T(0x195b) u=((R[0]&0xffUL))&(0x44UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x44 */
    KG_T(0x195d) t=(R[0]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x40 */
    KG_T(0x195f) if (!ZF) goto L_1965; /* jcc 0x1965 */
 L_1961:
    KG_T(0x1961) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x1963) goto L_1967; /* jmp 0x1967 */
 L_1965:
    KG_T(0x1965) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_1967:
    KG_T(0x1967) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1968) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x196a:
    KG_T(0x196a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x196b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x196d) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x1970) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1971) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1972) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x1974) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[di+0x5e0e] */
    KG_T(0x1978) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x197b) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x4990UL))&0xffUL); /* mov cl, bds:[0x4990] */
    KG_T(0x197f) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfffe], cl */
    KG_T(0x1982) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1984) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1986) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x1988) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x198a) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x198c) R[0]=(R[0]&0xffffff00UL)|(((R[2]&0xffUL))&0xffUL); /* mov al, dl */
    KG_T(0x198e) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x1990) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1992) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x3eaUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x3ea] */
    KG_T(0x1996) ; /* nop  */
    KG_T(0x1997) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1998) PUSH16(0x199bUL); { IP=0x1a6e; return 1; } /* call 0x1a6e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

