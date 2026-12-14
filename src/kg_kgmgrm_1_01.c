/* Generated from the original Keynote Gold Multimedia machine code of KGMGRM.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMGRM code segment 1, chunks 12-23 */

int kg_c0218_12(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1bdd:
    KG_T(0x1bdd) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2f */
    KG_T(0x1be1) if (!ZF) goto L_1be9; /* jcc 0x1be9 */
    KG_T(0x1be3) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x30 */
    KG_T(0x1be7) if (ZF) goto L_1c08; /* jcc 0x1c08 */
 L_1be9:
    KG_T(0x1be9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+0x6622UL))&0xffUL); /* mov bl, bss:[0x6622] */
    KG_T(0x1bee) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1bf0) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1bf2) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1bf4) R[0]=(R[0]&0xffff0000UL)|((0x260UL)&0xffffUL); /* mov ax, 0x260 */
    KG_T(0x1bf7) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x1bf9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x366UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x366] */
    KG_T(0x1bfe) IMUL1(16,(R[6]&0xffffUL)); /* imul si */
    KG_T(0x1c00) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1c01) if (!DIVS(16,RW(SB[0]+((R[3]+0x368UL)&0xffffUL)))) { IP=0x1c01; FAULT(IP,"divide error"); return 0; } /* idiv wes:[bx+0x368] */
  case 0x1c06:
    KG_T(0x1c06) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1c08:
    KG_T(0x1c08) t=RB(SB[2]+0x466eUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[0x466e], 0x0 */
    KG_T(0x1c0e) if (ZF) goto L_1c2d; /* jcc 0x1c2d */
    KG_T(0x1c10) t=(R[6]&0xffffUL); v=0x32UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x32 */
    KG_T(0x1c13) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+0x5a14UL))&0xffUL); /* mov bl, bss:[0x5a14] */
    KG_T(0x1c18) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1c1a) u=(RB(SB[2]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bss:[bx+0x1156], 0x80 */
    KG_T(0x1c20) if (ZF) goto L_1c2d; /* jcc 0x1c2d */
    KG_T(0x1c22) t=RB(SB[2]+0x6622UL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[0x6622], 0x3 */
    KG_T(0x1c28) if ((CF||ZF)) goto L_1c2d; /* jcc 0x1c2d */
    KG_T(0x1c2a) t=(R[6]&0xffffUL); v=0x1eUL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x1e */
 L_1c2d:
    KG_T(0x1c2d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[7]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov bl, bss:[di+0x6e92] */
    KG_T(0x1c32) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1c34) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1c36) R[0]=(R[0]&0xffff0000UL)|((0x260UL)&0xffffUL); /* mov ax, 0x260 */
    KG_T(0x1c39) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x1c3b) t=(R[6]&0xffffUL); v=RW(SB[0]+((R[3]+0x2e2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, wes:[bx+0x2e2] */
    KG_T(0x1c40) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2f */
    KG_T(0x1c44) if (ZF) goto L_1c51; /* jcc 0x1c51 */
    KG_T(0x1c46) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x30 */
    KG_T(0x1c4a) if (ZF) goto L_1c51; /* jcc 0x1c51 */
    KG_T(0x1c4c) t=(R[6]&0xffffUL); v=0x3cUL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x3c */
    KG_T(0x1c4f) goto L_1c54; /* jmp 0x1c54 */
 L_1c51:
    KG_T(0x1c51) t=(R[6]&0xffffUL); v=0x28UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x28 */
 L_1c54:
    KG_T(0x1c54) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x31 */
    KG_T(0x1c58) if (ZF) goto L_1c66; /* jcc 0x1c66 */
    KG_T(0x1c5a) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x33UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x33 */
    KG_T(0x1c5e) if (ZF) goto L_1c66; /* jcc 0x1c66 */
    KG_T(0x1c60) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x32UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x32 */
    KG_T(0x1c64) if (!ZF) goto L_1c70; /* jcc 0x1c70 */
 L_1c66:
    KG_T(0x1c66) t=(R[6]&0xffffUL); v=0x37UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x37 */
    KG_T(0x1c69) if (SF==OF) goto L_1c70; /* jcc 0x1c70 */
    KG_T(0x1c6b) R[6]=(R[6]&0xffff0000UL)|((0x37UL)&0xffffUL); /* mov si, 0x37 */
    KG_T(0x1c6e) goto L_1c8e; /* jmp 0x1c8e */
 L_1c70:
    KG_T(0x1c70) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2f */
    KG_T(0x1c74) if (ZF) goto L_1c7c; /* jcc 0x1c7c */
    KG_T(0x1c76) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x30 */
    KG_T(0x1c7a) if (!ZF) goto L_1c86; /* jcc 0x1c86 */
 L_1c7c:
    KG_T(0x1c7c) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xa */
    KG_T(0x1c7f) if (SF==OF) goto L_1c86; /* jcc 0x1c86 */
    KG_T(0x1c81) R[6]=(R[6]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov si, 0xa */
    KG_T(0x1c84) goto L_1c8e; /* jmp 0x1c8e */
 L_1c86:
    KG_T(0x1c86) t=(R[6]&0xffffUL); v=0x1eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x1e */
    KG_T(0x1c89) if (SF==OF) goto L_1c8e; /* jcc 0x1c8e */
    KG_T(0x1c8b) R[6]=(R[6]&0xffff0000UL)|((0x1eUL)&0xffffUL); /* mov si, 0x1e */
 L_1c8e:
    KG_T(0x1c8e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x1c90) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* sar ax, 0x1 */
    KG_T(0x1c92) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1c93) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1c94) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1c95) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1c96) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1c98) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1c99) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1c9a:
    KG_T(0x1c9a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1c9b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1c9d) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1ca0) t=RB(SB[3]+0x3645UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3645], 0x0 */
    KG_T(0x1ca5) if (!ZF) goto L_1cb4; /* jcc 0x1cb4 */
    KG_T(0x1ca7) t=RB(SB[3]+0x571cUL); v=0x56UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x571c], 0x56 */
    KG_T(0x1cac) if (!ZF) goto L_1cb4; /* jcc 0x1cb4 */
    KG_T(0x1cae) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x2UL); /* mov bss:[bp+0xffff], 0x2 */
    KG_T(0x1cb2) goto L_1cc0; /* jmp 0x1cc0 */
 L_1cb4:
    KG_T(0x1cb4) t=RB(SB[3]+0x365aUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x365a], 0x1 */
    KG_T(0x1cb9) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x1cbb) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0x1cbd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_1cc0:
    KG_T(0x1cc0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1cc3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1cc5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1cc6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1cc8:
    KG_T(0x1cc8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1cc9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a14UL))&0xffUL); /* mov bl, bds:[0x5a14] */
    KG_T(0x1ccd) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1ccf) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x1 */
    KG_T(0x1cd4) if (ZF) goto L_1d24; /* jcc 0x1d24 */
    KG_T(0x1cd6) t=(R[3]&0xffUL); v=0x1dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x1d */
    KG_T(0x1cd9) if (ZF) goto L_1d24; /* jcc 0x1d24 */
    KG_T(0x1cdb) t=(R[3]&0xffUL); v=0x1cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x1c */
    KG_T(0x1cde) if (ZF) goto L_1d24; /* jcc 0x1d24 */
    KG_T(0x1ce0) t=(R[3]&0xffUL); v=0x1bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x1b */
    KG_T(0x1ce3) if (ZF) goto L_1d24; /* jcc 0x1d24 */
    KG_T(0x1ce5) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x4 */
    KG_T(0x1cea) if (ZF) goto L_1d24; /* jcc 0x1d24 */
    KG_T(0x1cec) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5a15UL))&0xffffUL); /* mov si, wds:[0x5a15] */
    KG_T(0x1cf0) t=(R[6]&0xffffUL); v=RW(SB[3]+0x571dUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, wds:[0x571d] */
    KG_T(0x1cf4) if ((!ZF&&(SF==OF))) goto L_1d24; /* jcc 0x1d24 */
 L_1cf6:
    KG_T(0x1cf6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x6e92] */
    KG_T(0x1cfa) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1cfc) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x1 */
    KG_T(0x1d01) if (ZF) goto L_1d0a; /* jcc 0x1d0a */
    KG_T(0x1d03) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1156], 0x4 */
    KG_T(0x1d08) if (ZF) goto L_1d20; /* jcc 0x1d20 */
 L_1d0a:
    KG_T(0x1d0a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x6e92] */
    KG_T(0x1d0e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1d10) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x1d15) if (!ZF) goto L_1d20; /* jcc 0x1d20 */
    KG_T(0x1d17) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1d18) t=(R[6]&0xffffUL); v=RW(SB[3]+0x571dUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, wds:[0x571d] */
    KG_T(0x1d1c) if ((ZF||(SF!=OF))) goto L_1cf6; /* jcc 0x1cf6 */
    KG_T(0x1d1e) goto L_1d24; /* jmp 0x1d24 */
 L_1d20:
    KG_T(0x1d20) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x1d22) goto L_1d26; /* jmp 0x1d26 */
 L_1d24:
    KG_T(0x1d24) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_1d26:
    KG_T(0x1d26) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1d27) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1d28:
    KG_T(0x1d28) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1d29) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1d2b) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1d2e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1d2f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1d30) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1d32:
    KG_T(0x1d32) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x1d33) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x6e92] */
    KG_T(0x1d37) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1d3a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1d3c) if (ZF) goto L_1d32; /* jcc 0x1d32 */
    KG_T(0x1d3e) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1d40) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1d42) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x11dc], 0x1 */
    KG_T(0x1d47) if (!ZF) goto L_1d64; /* jcc 0x1d64 */
    KG_T(0x1d49) t=(R[0]&0xffUL); v=0x84UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x84 */
    KG_T(0x1d4b) if (!ZF) goto L_1d52; /* jcc 0x1d52 */
    KG_T(0x1d4d) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x1d50) goto L_1d32; /* jmp 0x1d32 */
 L_1d52:
    KG_T(0x1d52) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x1d54) if ((ZF||(SF!=OF))) goto L_1d76; /* jcc 0x1d76 */
    KG_T(0x1d56) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x55UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x55 */
    KG_T(0x1d5a) if (ZF) goto L_1d76; /* jcc 0x1d76 */
    KG_T(0x1d5c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x56UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x56 */
    KG_T(0x1d60) if (!ZF) goto L_1d32; /* jcc 0x1d32 */
    KG_T(0x1d62) goto L_1d76; /* jmp 0x1d76 */
 L_1d64:
    KG_T(0x1d64) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1d67) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1d6a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1d6d) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1d70) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1d74) goto L_1d83; /* jmp 0x1d83 */
 L_1d76:
    KG_T(0x1d76) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x1d79) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1d7d) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_1d83:
    KG_T(0x1d83) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1d84) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1d85) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1d87) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1d88) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1d8c:
    KG_T(0x1d8c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1d8d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1d8f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1d92) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1d93) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1d94) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1d96:
    KG_T(0x1d96) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1d97) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x6e92] */
    KG_T(0x1d9b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1d9e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1da0) if (ZF) goto L_1d96; /* jcc 0x1d96 */
    KG_T(0x1da2) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1da4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1da6) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x11dc], 0x1 */
    KG_T(0x1dab) if (!ZF) goto L_1dcc; /* jcc 0x1dcc */
    KG_T(0x1dad) t=(R[0]&0xffUL); v=0x84UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x84 */
    KG_T(0x1daf) if (!ZF) goto L_1db6; /* jcc 0x1db6 */
    KG_T(0x1db1) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x1db4) goto L_1d96; /* jmp 0x1d96 */
 L_1db6:
    KG_T(0x1db6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x63b0UL))&0xffffUL); /* mov ax, wds:[0x63b0] */
    KG_T(0x1db9) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1dba) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0x1dbc) if ((ZF||(SF!=OF))) goto L_1dde; /* jcc 0x1dde */
    KG_T(0x1dbe) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x55UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x55 */
    KG_T(0x1dc2) if (ZF) goto L_1dde; /* jcc 0x1dde */
    KG_T(0x1dc4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x56UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x56 */
    KG_T(0x1dc8) if (!ZF) goto L_1d96; /* jcc 0x1d96 */
    KG_T(0x1dca) goto L_1dde; /* jmp 0x1dde */
 L_1dcc:
    KG_T(0x1dcc) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1dcf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1dd2) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1dd5) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1dd8) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1ddc) goto L_1deb; /* jmp 0x1deb */
 L_1dde:
    KG_T(0x1dde) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x1de1) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1de5) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_1deb:
    KG_T(0x1deb) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1dec) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1ded) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1def) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1df0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_13(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1df4:
    KG_T(0x1df4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1df5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1df7) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x1dfa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1dfb) WW(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffd], ax */
 L_1dfe:
    KG_T(0x1dfe) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x1e01) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1e02) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1e03) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffd] */
    KG_T(0x1e06) ; /* nop  */
    KG_T(0x1e07) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1e08) PUSH16(0x1e0bUL); { IP=0x1d8c; return 1; } /* call 0x1d8c */
  case 0x1e0b:
    KG_T(0x1e0b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x1e0e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1e10) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x1e15) if (!ZF) goto L_1e1b; /* jcc 0x1e1b */
    KG_T(0x1e17) t=(R[3]&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bl, bh */
    KG_T(0x1e19) if (!ZF) goto L_1dfe; /* jcc 0x1dfe */
 L_1e1b:
    KG_T(0x1e1b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x1e1e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x1e21) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x1e24) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffd] */
    KG_T(0x1e27) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx+0x1], ax */
    KG_T(0x1e2b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1e2d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1e2e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1e32:
    KG_T(0x1e32) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1e33) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1e35) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1e38) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1e39) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1e3a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1e3c:
    KG_T(0x1e3c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1e3d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x6e92] */
    KG_T(0x1e41) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1e44) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1e46) if (ZF) goto L_1e3c; /* jcc 0x1e3c */
    KG_T(0x1e48) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1e4a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1e4c) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x2 */
    KG_T(0x1e51) if (!ZF) goto L_1e66; /* jcc 0x1e66 */
    KG_T(0x1e53) t=(R[0]&0xffUL); v=0x84UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x84 */
    KG_T(0x1e55) if (!ZF) goto L_1e5c; /* jcc 0x1e5c */
    KG_T(0x1e57) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x1e5a) goto L_1e3c; /* jmp 0x1e3c */
 L_1e5c:
    KG_T(0x1e5c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x63b0UL))&0xffffUL); /* mov ax, wds:[0x63b0] */
    KG_T(0x1e5f) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1e60) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0x1e62) if ((!ZF&&(SF==OF))) goto L_1e3c; /* jcc 0x1e3c */
    KG_T(0x1e64) goto L_1e7a; /* jmp 0x1e7a */
 L_1e66:
    KG_T(0x1e66) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1e69) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1e6c) t=(R[0]&0xffUL); v=0x38UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x38 */
    KG_T(0x1e6e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1e71) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1e74) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1e78) goto L_1e8a; /* jmp 0x1e8a */
 L_1e7a:
    KG_T(0x1e7a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x1e7d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1e80) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1e84) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_1e8a:
    KG_T(0x1e8a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1e8b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1e8c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1e8e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1e8f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1e92:
    KG_T(0x1e92) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1e93) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1e95) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1e98) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1e99) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1e9a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1e9c:
    KG_T(0x1e9c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1e9d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x6e92] */
    KG_T(0x1ea1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1ea4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1ea6) if (ZF) goto L_1e9c; /* jcc 0x1e9c */
    KG_T(0x1ea8) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1eaa) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1eac) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x11dc], 0x8 */
    KG_T(0x1eb1) if (!ZF) goto L_1ec4; /* jcc 0x1ec4 */
    KG_T(0x1eb3) t=(R[0]&0xffUL); v=0x84UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x84 */
    KG_T(0x1eb5) if (!ZF) goto L_1ebc; /* jcc 0x1ebc */
    KG_T(0x1eb7) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x1eba) goto L_1e9c; /* jmp 0x1e9c */
 L_1ebc:
    KG_T(0x1ebc) t=RW(SB[3]+0x63b0UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x63b0], si */
    KG_T(0x1ec0) if ((!ZF&&(SF==OF))) goto L_1e9c; /* jcc 0x1e9c */
    KG_T(0x1ec2) goto L_1ed6; /* jmp 0x1ed6 */
 L_1ec4:
    KG_T(0x1ec4) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1ec7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1eca) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1ecd) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1ed0) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1ed4) goto L_1ee6; /* jmp 0x1ee6 */
 L_1ed6:
    KG_T(0x1ed6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x1ed9) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1edc) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1ee0) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_1ee6:
    KG_T(0x1ee6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1ee7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1ee8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1eea) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1eeb) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1eee:
    KG_T(0x1eee) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1eef) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1ef1) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1ef4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1ef5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1ef6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1ef8:
    KG_T(0x1ef8) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x1ef9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x6e92] */
    KG_T(0x1efd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1f00) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1f02) if (ZF) goto L_1ef8; /* jcc 0x1ef8 */
    KG_T(0x1f04) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1f06) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1f08) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x11dc], 0x8 */
    KG_T(0x1f0d) if (!ZF) goto L_1f1e; /* jcc 0x1f1e */
    KG_T(0x1f0f) t=(R[0]&0xffUL); v=0x84UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x84 */
    KG_T(0x1f11) if (!ZF) goto L_1f18; /* jcc 0x1f18 */
    KG_T(0x1f13) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x1f16) goto L_1ef8; /* jmp 0x1ef8 */
 L_1f18:
    KG_T(0x1f18) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x1f1a) if (SF==OF) goto L_1ef8; /* jcc 0x1ef8 */
    KG_T(0x1f1c) goto L_1f30; /* jmp 0x1f30 */
 L_1f1e:
    KG_T(0x1f1e) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1f21) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1f24) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1f27) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1f2a) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1f2e) goto L_1f40; /* jmp 0x1f40 */
 L_1f30:
    KG_T(0x1f30) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x1f33) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1f36) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1f3a) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_1f40:
    KG_T(0x1f40) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1f41) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1f42) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1f44) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1f45) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1f48:
    KG_T(0x1f48) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1f49) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1f4b) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1f4e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1f4f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1f51) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1f53) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x6e92] */
    KG_T(0x1f57) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x11dc], 0x1 */
    KG_T(0x1f5c) if (!ZF) goto L_1f62; /* jcc 0x1f62 */
 L_1f5e:
    KG_T(0x1f5e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x1f60) goto L_1f8e; /* jmp 0x1f8e */
 L_1f62:
    KG_T(0x1f62) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x1f63) if (ZF) goto L_1f8c; /* jcc 0x1f8c */
    KG_T(0x1f65) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e92UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x6e92] */
    KG_T(0x1f69) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1f6c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1f6e) if (ZF) goto L_1f62; /* jcc 0x1f62 */
    KG_T(0x1f70) t=(R[0]&0xffUL); v=0x84UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x84 */
    KG_T(0x1f72) if (!ZF) goto L_1f79; /* jcc 0x1f79 */
    KG_T(0x1f74) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x1f77) goto L_1f62; /* jmp 0x1f62 */
 L_1f79:
    KG_T(0x1f79) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x1f7c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1f7e) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x1 */
    KG_T(0x1f83) if (!ZF) goto L_1f5e; /* jcc 0x1f5e */
    KG_T(0x1f85) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x11dc], 0x8 */
    KG_T(0x1f8a) if (ZF) goto L_1f62; /* jcc 0x1f62 */
 L_1f8c:
    KG_T(0x1f8c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_1f8e:
    KG_T(0x1f8e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1f8f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1f91) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1f92) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1f94:
    KG_T(0x1f94) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1f95) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1f97) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1f9a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1f9b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1f9c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x63b0UL))&0xffffUL); /* mov si, wds:[0x63b0] */
    KG_T(0x1fa0) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, dx */
    KG_T(0x1fa2) if ((ZF||(SF!=OF))) goto L_1fb1; /* jcc 0x1fb1 */
 L_1fa4:
    KG_T(0x1fa4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x6e91UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x6e91] */
    KG_T(0x1fa8) WB(SB[3]+((R[6]+0x6e92UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[si+0x6e92], al */
    KG_T(0x1fac) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x1fad) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, dx */
    KG_T(0x1faf) if ((!ZF&&(SF==OF))) goto L_1fa4; /* jcc 0x1fa4 */
 L_1fb1:
    KG_T(0x1fb1) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x1fb3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x1fb6) WB(SB[3]+((R[3]+0x6e92UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x6e92], al */
    KG_T(0x1fba) u=(RW(SB[3]+0x63b0UL)+1)&0xffffUL; WW(SB[3]+0x63b0UL,u); /* inc wds:[0x63b0] */
    KG_T(0x1fbe) t=(R[3]&0xffffUL); v=RW(SB[3]+0x63bcUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; CF=t<v; /* cmp bx, wds:[0x63bc] */
    KG_T(0x1fc2) if ((!ZF&&(SF==OF))) goto L_1fc8; /* jcc 0x1fc8 */
    KG_T(0x1fc4) u=(RW(SB[3]+0x63bcUL)+1)&0xffffUL; WW(SB[3]+0x63bcUL,u); /* inc wds:[0x63bc] */
 L_1fc8:
    KG_T(0x1fc8) u=(RW(SB[3]+0x59a0UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x59a0UL,u); /* inc wds:[0x59a0] */
    KG_T(0x1fcc) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1fcd) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1fcf) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1fd0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1fda:
    KG_T(0x1fda) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1fdb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1fdd) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x1fe0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1fe1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1fe2) ; /* nop  */
    KG_T(0x1fe3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1fe4) PUSH16(0x1fe7UL); { IP=0x0e78; return 1; } /* call 0xe78 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_14(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1fe7:
    KG_T(0x1fe7) ; /* nop  */
    KG_T(0x1fe8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1fe9) PUSH16(0x1fecUL); { IP=0x3646; return 1; } /* call 0x3646 */
  case 0x1fec:
    KG_T(0x1fec) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x80UL); /* mov bss:[bp+0xfffd], 0x80 */
    KG_T(0x1ff0) WW(SB[3]+0x63eaUL,0x0UL); /* mov wds:[0x63ea], 0x0 */
    KG_T(0x1ff6) ; /* nop  */
    KG_T(0x1ff7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1ff8) PUSH16(0x1ffbUL); { IP=0x0116; return 1; } /* call 0x116 */
  case 0x1ffb:
    KG_T(0x1ffb) R[0]=(R[0]&0xffff0000UL)|((0x59e2UL)&0xffffUL); /* mov ax, 0x59e2 */
    KG_T(0x1ffe) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1fff) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2000) ; /* nop  */
    KG_T(0x2001) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2002) PUSH16(0x2005UL); { IP=0x3118; return 1; } /* call 0x3118 */
  case 0x2005:
    KG_T(0x2005) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x2008) if (ZF) goto L_2015; /* jcc 0x2015 */
    KG_T(0x200a) R[0]=(R[0]&0xffff0000UL)|((0x16UL)&0xffffUL); /* mov ax, 0x16 */
  case 0x200d: L_200d:
    KG_T(0x200d) ; /* nop  */
    KG_T(0x200e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x200f) PUSH16(0x2012UL); { IP=0x37bc; return 1; } /* call 0x37bc */
  case 0x2012:
    KG_T(0x2012) { IP=0x22ec; return 1; } /* jmp 0x22ec */
 L_2015:
    KG_T(0x2015) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffdUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffd] */
    KG_T(0x2018) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x201b) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfff4], ss */
    KG_T(0x201e) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x2020) WW(SB[3]+0x4674UL,(R[0]&0xffffUL)); /* mov wds:[0x4674], ax */
    KG_T(0x2023) WW(SB[3]+0x4672UL,(R[0]&0xffffUL)); /* mov wds:[0x4672], ax */
    KG_T(0x2026) WW(SB[3]+0x365eUL,(R[0]&0xffffUL)); /* mov wds:[0x365e], ax */
    KG_T(0x2029) WW(SB[3]+0x4676UL,(R[0]&0xffffUL)); /* mov wds:[0x4676], ax */
    KG_T(0x202c) WW(SB[3]+0x4696UL,(R[0]&0xffffUL)); /* mov wds:[0x4696], ax */
    KG_T(0x202f) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
  case 0x2032:
    KG_T(0x2032) t=RW(SB[3]+0x4676UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4676], 0x0 */
    KG_T(0x2037) if ((ZF||(SF!=OF))) goto L_203c; /* jcc 0x203c */
    KG_T(0x2039) goto L_20e4; /* jmp 0x20e4 */
 L_203c:
    KG_T(0x203c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
 L_203f:
    KG_T(0x203f) ; /* nop  */
    KG_T(0x2040) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2041) PUSH16(0x2044UL); { IP=0x3226; return 1; } /* call 0x3226 */
  case 0x2044:
    KG_T(0x2044) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2046) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x2049) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x204b) if (!ZF) goto L_2050; /* jcc 0x2050 */
    KG_T(0x204d) { IP=0x22ec; return 1; } /* jmp 0x22ec */
 L_2050:
    KG_T(0x2050) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x2053) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x2055) if (!ZF) goto L_205a; /* jcc 0x205a */
    KG_T(0x2057) { IP=0x22b3; return 1; } /* jmp 0x22b3 */
 L_205a:
    KG_T(0x205a) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x205d) u=(RB(SB[0]+((R[7]+0x7UL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[di+0x7], 0xf0 */
    KG_T(0x2062) if (ZF) goto L_207f; /* jcc 0x207f */
    KG_T(0x2064) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x2065) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2066) ; /* nop  */
    KG_T(0x2067) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2068) PUSH16(0x206bUL); { IP=0x2724; return 1; } /* call 0x2724 */
  case 0x206b:
    KG_T(0x206b) u=(RW(SB[3]+0x5a1eUL)+1)&0xffffUL; WW(SB[3]+0x5a1eUL,u); /* inc wds:[0x5a1e] */
    KG_T(0x206f) t=RW(SB[3]+0x5a1eUL); v=0xa0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x5a1e], 0xa0 */
    KG_T(0x2075) if (SF!=OF) goto L_20d7; /* jcc 0x20d7 */
    KG_T(0x2077) t=RW(SB[3]+0x5a1eUL); v=0xa0UL; u=(t-v)&0xffffUL; WW(SB[3]+0x5a1eUL,u); /* sub wds:[0x5a1e], 0xa0 */
    KG_T(0x207d) goto L_20d7; /* jmp 0x20d7 */
 L_207f:
    KG_T(0x207f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x59aeUL))&0xffffUL); /* mov di, wds:[0x59ae] */
    KG_T(0x2083) R[0]=(R[0]&0xffff0000UL)|((0x59aeUL)&0xffffUL); /* mov ax, 0x59ae */
    KG_T(0x2086) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2087) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2088) ; /* nop  */
    KG_T(0x2089) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x208a) PUSH16(0x208dUL); { IP=0x3154; return 1; } /* call 0x3154 */
  case 0x208d:
    KG_T(0x208d) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x2090) if (ZF) goto L_2095; /* jcc 0x2095 */
    KG_T(0x2092) { IP=0x22b9; return 1; } /* jmp 0x22b9 */
 L_2095:
    KG_T(0x2095) t=RB(SB[3]+0x59e2UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x59e2], 0x1 */
    KG_T(0x209a) if (!ZF) goto L_20bd; /* jcc 0x20bd */
    KG_T(0x209c) t=RW(SB[3]+0x4674UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4674], 0x0 */
    KG_T(0x20a1) if ((!ZF&&(SF==OF))) goto L_20bd; /* jcc 0x20bd */
    KG_T(0x20a3) if (SF!=OF) goto L_20ac; /* jcc 0x20ac */
    KG_T(0x20a5) t=RW(SB[3]+0x4672UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4672], 0x0 */
    KG_T(0x20aa) if (!ZF) goto L_20bd; /* jcc 0x20bd */
 L_20ac:
    KG_T(0x20ac) t=RW(SB[3]+0x4676UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4676], 0x0 */
    KG_T(0x20b1) if ((!ZF&&(SF==OF))) goto L_20bd; /* jcc 0x20bd */
    KG_T(0x20b3) t=RW(SB[3]+0x365eUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x365e], 0x0 */
    KG_T(0x20b8) if ((!ZF&&(SF==OF))) goto L_20bd; /* jcc 0x20bd */
    KG_T(0x20ba) { IP=0x22bf; return 1; } /* jmp 0x22bf */
 L_20bd:
    KG_T(0x20bd) t=RW(SB[3]+0x59aeUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x59aeUL,u); /* add wds:[0x59ae], di */
    KG_T(0x20c1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59b2UL))&0xffffUL); /* mov ax, wds:[0x59b2] */
    KG_T(0x20c4) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4676UL); u=(t+v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4676] */
    KG_T(0x20c8) if (!SF) goto L_20cc; /* jcc 0x20cc */
    KG_T(0x20ca) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
 L_20cc:
    KG_T(0x20cc) WW(SB[3]+0x4696UL,(R[0]&0xffffUL)); /* mov wds:[0x4696], ax */
    KG_T(0x20cf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59b0UL))&0xffffUL); /* mov ax, wds:[0x59b0] */
    KG_T(0x20d2) t=RW(SB[3]+0x4676UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4676UL,u); /* add wds:[0x4676], ax */
    KG_T(0x20d6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_20d7:
    KG_T(0x20d7) t=RW(SB[3]+0x4676UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4676], 0x0 */
    KG_T(0x20dc) if ((!ZF&&(SF==OF))) goto L_20e1; /* jcc 0x20e1 */
    KG_T(0x20de) goto L_203f; /* jmp 0x203f */
 L_20e1:
    KG_T(0x20e1) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
 L_20e4:
    KG_T(0x20e4) t=RW(SB[3]+0x4674UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4674], 0x0 */
    KG_T(0x20e9) if ((!ZF&&(SF==OF))) goto L_2148; /* jcc 0x2148 */
    KG_T(0x20eb) if (SF!=OF) goto L_20f4; /* jcc 0x20f4 */
    KG_T(0x20ed) t=RW(SB[3]+0x4672UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4672], 0x0 */
    KG_T(0x20f2) if (!ZF) goto L_2148; /* jcc 0x2148 */
 L_20f4:
    KG_T(0x20f4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59e4UL))&0xffffUL); /* mov ax, wds:[0x59e4] */
    KG_T(0x20f7) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x20fa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59aaUL))&0xffffUL); /* mov ax, wds:[0x59aa] */
    KG_T(0x20fd) t=RW(SB[3]+0x59e4UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x59e4UL,u); /* add wds:[0x59e4], ax */
    KG_T(0x2101) R[7]=(R[7]&0xffff0000UL)|((0x59a8UL)&0xffffUL); /* mov di, 0x59a8 */
    KG_T(0x2104) R[6]=(R[6]&0xffff0000UL)|((0x59e2UL)&0xffffUL); /* mov si, 0x59e2 */
    KG_T(0x2107) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2108) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2109) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x210a) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x210b) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x210c) t=RB(SB[3]+0x59a8UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x59a8], 0x1 */
    KG_T(0x2111) if (ZF) goto L_2125; /* jcc 0x2125 */
    KG_T(0x2113) R[0]=(R[0]&0xffff0000UL)|((0x59e2UL)&0xffffUL); /* mov ax, 0x59e2 */
    KG_T(0x2116) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2117) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2118) ; /* nop  */
    KG_T(0x2119) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x211a) PUSH16(0x211dUL); { IP=0x3118; return 1; } /* call 0x3118 */
  case 0x211d:
    KG_T(0x211d) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x2120) if (ZF) goto L_2125; /* jcc 0x2125 */
    KG_T(0x2122) { IP=0x22c5; return 1; } /* jmp 0x22c5 */
 L_2125:
    KG_T(0x2125) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x2129) if (!ZF) goto L_2139; /* jcc 0x2139 */
    KG_T(0x212b) t=RW(SB[3]+0x59acUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59ac], 0x0 */
    KG_T(0x2130) if (!ZF) goto L_2139; /* jcc 0x2139 */
    KG_T(0x2132) t=RB(SB[3]+0x59a8UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x59a8], 0x1 */
    KG_T(0x2137) if (!ZF) goto L_20f4; /* jcc 0x20f4 */
 L_2139:
    KG_T(0x2139) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x59a9UL))&0xffUL); /* mov al, bds:[0x59a9] */
    KG_T(0x213c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x213e) WW(SB[3]+0x7240UL,(R[0]&0xffffUL)); /* mov wds:[0x7240], ax */
    KG_T(0x2141) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x2143) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2145) WW(SB[3]+0x5a0aUL,(R[0]&0xffffUL)); /* mov wds:[0x5a0a], ax */
 L_2148:
    KG_T(0x2148) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0x214c) if (ZF) goto L_2174; /* jcc 0x2174 */
    KG_T(0x214e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x2151) t=RW(SB[3]+0x59aaUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x59aaUL,u); /* sub wds:[0x59aa], ax */
    KG_T(0x2155) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff6], 0x0 */
    KG_T(0x215a) t=RW(SB[3]+0x59aaUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x59aa], 0xffff */
    KG_T(0x215f) if (SF==OF) goto L_216f; /* jcc 0x216f */
    KG_T(0x2161) WW(SB[3]+0x59aaUL,0xffffUL); /* mov wds:[0x59aa], 0xffff */
    KG_T(0x2167) R[0]=(R[0]&0xffff0000UL)|((0x1bUL)&0xffffUL); /* mov ax, 0x1b */
    KG_T(0x216a) ; /* nop  */
    KG_T(0x216b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x216c) PUSH16(0x216fUL); { IP=0x37bc; return 1; } /* call 0x37bc */
  case 0x216f: L_216f:
    KG_T(0x216f) ; /* nop  */
    KG_T(0x2170) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2171) PUSH16(0x2174UL); { IP=0x22f2; return 1; } /* call 0x22f2 */
  case 0x2174: L_2174:
    KG_T(0x2174) t=RW(SB[3]+0x4674UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4674], 0x0 */
    KG_T(0x2179) if ((!ZF&&(SF==OF))) goto L_2191; /* jcc 0x2191 */
    KG_T(0x217b) if (SF!=OF) goto L_2184; /* jcc 0x2184 */
    KG_T(0x217d) t=RW(SB[3]+0x4672UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4672], 0x0 */
    KG_T(0x2182) if (!ZF) goto L_2191; /* jcc 0x2191 */
 L_2184:
    KG_T(0x2184) ; /* nop  */
    KG_T(0x2185) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2186) PUSH16(0x2189UL); { IP=0x22f2; return 1; } /* call 0x22f2 */
  case 0x2189:
    KG_T(0x2189) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x218c) if (!ZF) goto L_2191; /* jcc 0x2191 */
    KG_T(0x218e) { IP=0x22cb; return 1; } /* jmp 0x22cb */
 L_2191:
    KG_T(0x2191) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
 L_2194:
    KG_T(0x2194) t=RW(SB[3]+0x365eUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x365e], 0x0 */
    KG_T(0x2199) if ((!ZF&&(SF==OF))) goto L_21c4; /* jcc 0x21c4 */
    KG_T(0x219b) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x219e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x219f) ; /* nop  */
    KG_T(0x21a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x21a1) PUSH16(0x21a4UL); { IP=0x35ba; return 1; } /* call 0x35ba */
  case 0x21a4:
    KG_T(0x21a4) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x21a6) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x21a9) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x21ab) if (!ZF) goto L_21b0; /* jcc 0x21b0 */
    KG_T(0x21ad) { IP=0x22d1; return 1; } /* jmp 0x22d1 */
 L_21b0:
    KG_T(0x21b0) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x21b3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x21b4) ; /* nop  */
    KG_T(0x21b5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x21b6) PUSH16(0x21b9UL); { IP=0x3274; return 1; } /* call 0x3274 */
  case 0x21b9:
    KG_T(0x21b9) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x21bc) if (!ZF) goto L_2194; /* jcc 0x2194 */
    KG_T(0x21be) R[0]=(R[0]&0xffff0000UL)|((0x1eUL)&0xffffUL); /* mov ax, 0x1e */
    KG_T(0x21c1) goto L_200d; /* jmp 0x200d */
 L_21c4:
    KG_T(0x21c4) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x21c7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x21c8) ; /* nop  */
    KG_T(0x21c9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x21ca) PUSH16(0x21cdUL); { IP=0x2966; return 1; } /* call 0x2966 */
  case 0x21cd:
    KG_T(0x21cd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x365eUL))&0xffffUL); /* mov ax, wds:[0x365e] */
    KG_T(0x21d0) t=RW(SB[3]+0x5ceaUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x5cea], ax */
    KG_T(0x21d4) if ((ZF||(SF!=OF))) goto L_2200; /* jcc 0x2200 */
    KG_T(0x21d6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5ceaUL))&0xffffUL); /* mov bx, wds:[0x5cea] */
    KG_T(0x21da) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, ax */
    KG_T(0x21dc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5ceaUL))&0xffffUL); /* mov ax, wds:[0x5cea] */
    KG_T(0x21df) WW(SB[3]+0x365eUL,(R[0]&0xffffUL)); /* mov wds:[0x365e], ax */
    KG_T(0x21e2) t=RW(SB[3]+0x4676UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4676UL,u); /* add wds:[0x4676], bx */
    KG_T(0x21e6) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x21e8) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x21e9) t=RW(SB[3]+0x4672UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; WW(SB[3]+0x4672UL,u); /* add wds:[0x4672], ax */
    KG_T(0x21ed) t=RW(SB[3]+0x4674UL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; WW(SB[3]+0x4674UL,u); /* adc wds:[0x4674], dx */
    KG_T(0x21f1) t=RW(SB[3]+0x4678UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4678UL,u); /* add wds:[0x4678], bx */
    KG_T(0x21f5) t=RW(SB[3]+0x63eaUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x63ea], 0x0 */
    KG_T(0x21fa) if (ZF) goto L_2200; /* jcc 0x2200 */
    KG_T(0x21fc) t=RW(SB[3]+0x4696UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4696UL,u); /* add wds:[0x4696], bx */
 L_2200:
    KG_T(0x2200) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5ceaUL))&0xffffUL); /* mov ax, wds:[0x5cea] */
    KG_T(0x2203) t=RW(SB[3]+0x365eUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x365eUL,u); /* sub wds:[0x365e], ax */
    KG_T(0x2207) t=RW(SB[3]+0x63eaUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x63ea], 0x0 */
    KG_T(0x220c) if (ZF) goto L_2212; /* jcc 0x2212 */
    KG_T(0x220e) t=RW(SB[3]+0x4696UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x4696UL,u); /* sub wds:[0x4696], ax */
 L_2212:
    KG_T(0x2212) t=RW(SB[3]+0x4678UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x4678UL,u); /* sub wds:[0x4678], ax */
    KG_T(0x2216) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2218) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2219) t=RW(SB[3]+0x4672UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; WW(SB[3]+0x4672UL,u); /* sub wds:[0x4672], ax */
    KG_T(0x221d) t=RW(SB[3]+0x4674UL); v=(R[2]&0xffffUL); u=(t-v-CF)&0xffffUL; WW(SB[3]+0x4674UL,u); /* sbb wds:[0x4674], dx */
    KG_T(0x2221) t=RW(SB[3]+0x4676UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x4676UL,u); /* sub wds:[0x4676], ax */
    KG_T(0x2225) t=(R[1]&0xffffUL); v=0x37UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, 0x37 */
    KG_T(0x2228) if (!CF) goto L_226b; /* jcc 0x226b */
    KG_T(0x222a) t=RW(SB[3]+0x63eaUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x63ea], 0x0 */
    KG_T(0x222f) if (ZF) goto L_226b; /* jcc 0x226b */
    KG_T(0x2231) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2233) t=(R[3]&0xffffUL); v=0x37UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, 0x37 */
    KG_T(0x2236) if (!CF) goto L_226b; /* jcc 0x226b */
    KG_T(0x2238) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
 L_223b:
    KG_T(0x223b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x365eUL))&0xffffUL); /* mov ax, wds:[0x365e] */
    KG_T(0x223e) t=RW(SB[3]+0x5ceaUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x5cea], ax */
    KG_T(0x2242) if (SF==OF) goto L_226b; /* jcc 0x226b */
    KG_T(0x2244) u=(RB(SB[3]+0x3648UL)+1)&0xffUL; WB(SB[3]+0x3648UL,u); /* inc bds:[0x3648] */
    KG_T(0x2248) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5ceaUL))&0xffffUL); /* mov ax, wds:[0x5cea] */
    KG_T(0x224b) t=RW(SB[3]+0x4678UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x4678UL,u); /* sub wds:[0x4678], ax */
    KG_T(0x224f) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2250) t=RW(SB[3]+0x4672UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; WW(SB[3]+0x4672UL,u); /* sub wds:[0x4672], ax */
    KG_T(0x2254) t=RW(SB[3]+0x4674UL); v=(R[2]&0xffffUL); u=(t-v-CF)&0xffffUL; WW(SB[3]+0x4674UL,u); /* sbb wds:[0x4674], dx */
    KG_T(0x2258) t=RW(SB[3]+0x4676UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x4676UL,u); /* sub wds:[0x4676], ax */
    KG_T(0x225c) t=RW(SB[3]+0x4696UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x4696UL,u); /* sub wds:[0x4696], ax */
    KG_T(0x2260) t=RW(SB[3]+0x365eUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x365eUL,u); /* sub wds:[0x365e], ax */
    KG_T(0x2264) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x2266) t=(R[3]&0xffffUL); v=0x37UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, 0x37 */
    KG_T(0x2269) if (CF) goto L_223b; /* jcc 0x223b */
 L_226b:
    KG_T(0x226b) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x226e) t=RW(SB[3]+0x4674UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4674], 0x0 */
    KG_T(0x2273) if ((!ZF&&(SF==OF))) { IP=0x229f; return 1; } /* jcc 0x229f */
    KG_T(0x2275) if (SF!=OF) goto L_227e; /* jcc 0x227e */
    KG_T(0x2277) t=RW(SB[3]+0x4672UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4672], 0x0 */
    KG_T(0x227c) if (!ZF) { IP=0x229f; return 1; } /* jcc 0x229f */
 L_227e:
    KG_T(0x227e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4696UL))&0xffffUL); /* mov ax, wds:[0x4696] */
    KG_T(0x2281) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2282) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4672UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4672] */
    KG_T(0x2286) if (!ZF) { IP=0x229f; return 1; } /* jcc 0x229f */
    KG_T(0x2288) t=(R[2]&0xffffUL); v=RW(SB[3]+0x4674UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, wds:[0x4674] */
    KG_T(0x228c) if (!ZF) { IP=0x229f; return 1; } /* jcc 0x229f */
    KG_T(0x228e) t=RW(SB[3]+0x4676UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4676], 0x0 */
    KG_T(0x2293) if ((ZF||(SF!=OF))) { IP=0x229f; return 1; } /* jcc 0x229f */
    KG_T(0x2295) ; /* nop  */
    KG_T(0x2296) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2297) PUSH16(0x229aUL); { IP=0x22f2; return 1; } /* call 0x22f2 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_15(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x229a:
    KG_T(0x229a) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x229d) if (ZF) goto L_22d7; /* jcc 0x22d7 */
  case 0x229f:
    KG_T(0x229f) t=RB(SB[3]+0x63c0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63c0], 0x0 */
    KG_T(0x22a4) if (!ZF) goto L_22dd; /* jcc 0x22dd */
    KG_T(0x22a6) R[0]=(R[0]&0xffff0000UL)|((0x3648UL)&0xffffUL); /* mov ax, 0x3648 */
    KG_T(0x22a9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x22aa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x22ab) ; /* nop  */
    KG_T(0x22ac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x22ad) PUSH16(0x22b0UL); { IP=0x3442; return 1; } /* call 0x3442 */
  case 0x22b0:
    KG_T(0x22b0) { IP=0x2032; return 1; } /* jmp 0x2032 */
  case 0x22b3:
    KG_T(0x22b3) R[0]=(R[0]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov ax, 0x17 */
    KG_T(0x22b6) { IP=0x200d; return 1; } /* jmp 0x200d */
  case 0x22b9:
    KG_T(0x22b9) R[0]=(R[0]&0xffff0000UL)|((0x18UL)&0xffffUL); /* mov ax, 0x18 */
    KG_T(0x22bc) { IP=0x200d; return 1; } /* jmp 0x200d */
  case 0x22bf:
    KG_T(0x22bf) R[0]=(R[0]&0xffff0000UL)|((0x19UL)&0xffffUL); /* mov ax, 0x19 */
    KG_T(0x22c2) { IP=0x200d; return 1; } /* jmp 0x200d */
  case 0x22c5:
    KG_T(0x22c5) R[0]=(R[0]&0xffff0000UL)|((0x1aUL)&0xffffUL); /* mov ax, 0x1a */
    KG_T(0x22c8) { IP=0x200d; return 1; } /* jmp 0x200d */
  case 0x22cb:
    KG_T(0x22cb) R[0]=(R[0]&0xffff0000UL)|((0x1cUL)&0xffffUL); /* mov ax, 0x1c */
    KG_T(0x22ce) { IP=0x200d; return 1; } /* jmp 0x200d */
  case 0x22d1:
    KG_T(0x22d1) R[0]=(R[0]&0xffff0000UL)|((0x1dUL)&0xffffUL); /* mov ax, 0x1d */
    KG_T(0x22d4) { IP=0x200d; return 1; } /* jmp 0x200d */
 L_22d7:
    KG_T(0x22d7) R[0]=(R[0]&0xffff0000UL)|((0x1fUL)&0xffffUL); /* mov ax, 0x1f */
    KG_T(0x22da) { IP=0x200d; return 1; } /* jmp 0x200d */
 L_22dd:
    KG_T(0x22dd) R[0]=(R[0]&0xffff0000UL)|((0x59a8UL)&0xffffUL); /* mov ax, 0x59a8 */
    KG_T(0x22e0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x22e1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x22e2) ; /* nop  */
    KG_T(0x22e3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x22e4) PUSH16(0x22e7UL); { IP=0x3118; return 1; } /* call 0x3118 */
  case 0x22e7:
    KG_T(0x22e7) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x22ea) if (ZF) goto L_22dd; /* jcc 0x22dd */
  case 0x22ec:
    KG_T(0x22ec) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x22ed) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x22ee) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x22f0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x22f1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x22f2:
    KG_T(0x22f2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x22f3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x22f5) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x22f8) t=RW(SB[3]+0x59aaUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59aa], 0xffff */
    KG_T(0x22fd) if (!ZF) goto L_2331; /* jcc 0x2331 */
    KG_T(0x22ff) t=RW(SB[3]+0x4696UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4696], 0x0 */
    KG_T(0x2304) if ((ZF||(SF!=OF))) goto L_2315; /* jcc 0x2315 */
    KG_T(0x2306) R[0]=(R[0]&0xffff0000UL)|((0x55UL)&0xffffUL); /* mov ax, 0x55 */
    KG_T(0x2309) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x230a) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x230b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x230c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59acUL))&0xffffUL); /* mov ax, wds:[0x59ac] */
    KG_T(0x230f) IMUL1(16,RW(SB[3]+0x4696UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x4696] */
    KG_T(0x2313) goto L_2322; /* jmp 0x2322 */
 L_2315:
    KG_T(0x2315) R[0]=(R[0]&0xffff0000UL)|((0x55UL)&0xffffUL); /* mov ax, 0x55 */
    KG_T(0x2318) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2319) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x231a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x231b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59acUL))&0xffffUL); /* mov ax, wds:[0x59ac] */
    KG_T(0x231e) IMUL1(16,RW(SB[3]+0x4676UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x4676] */
 L_2322:
    KG_T(0x2322) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2323) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2324) ; /* nop  */
    KG_T(0x2325) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2326) PUSH16(0x2329UL); { IP=0xd86c; return 1; } /* call 0xd86c */
  case 0x2329: L_2329:
    KG_T(0x2329) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x232c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x232f) goto L_2380; /* jmp 0x2380 */
 L_2331:
    KG_T(0x2331) t=RW(SB[3]+0x59aaUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x59aa], 0x0 */
    KG_T(0x2336) if (SF==OF) goto L_233b; /* jcc 0x233b */
    KG_T(0x2338) goto L_23d0; /* jmp 0x23d0 */
 L_233b:
    KG_T(0x233b) t=RW(SB[3]+0x59acUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59ac], 0x0 */
    KG_T(0x2340) if (!ZF) goto L_2356; /* jcc 0x2356 */
    KG_T(0x2342) t=RW(SB[3]+0x59aaUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59aa], 0x0 */
    KG_T(0x2347) if (!ZF) goto L_2356; /* jcc 0x2356 */
    KG_T(0x2349) t=RW(SB[3]+0x4696UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4696], 0x0 */
    KG_T(0x234e) if ((ZF||(SF!=OF))) goto L_2356; /* jcc 0x2356 */
    KG_T(0x2350) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4696UL))&0xffffUL); /* mov ax, wds:[0x4696] */
    KG_T(0x2353) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2354) goto L_2329; /* jmp 0x2329 */
 L_2356:
    KG_T(0x2356) R[0]=(R[0]&0xffff0000UL)|((0xb1UL)&0xffffUL); /* mov ax, 0xb1 */
    KG_T(0x2359) IMUL1(16,RW(SB[3]+0x59acUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x59ac] */
    KG_T(0x235d) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x235f) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x2361) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x2363) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2365) R[0]=(R[0]&0xffff0000UL)|((0x3acUL)&0xffffUL); /* mov ax, 0x3ac */
    KG_T(0x2368) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x236a) IMUL1(16,RW(SB[3]+0x59aaUL)); /* imul wds:[0x59aa] */
    KG_T(0x236e) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0x2370) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* adc bx, dx */
    KG_T(0x2372) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4676UL))&0xffffUL); /* mov ax, wds:[0x4676] */
    KG_T(0x2375) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2376) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0x2378) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* adc bx, dx */
    KG_T(0x237a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x237d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
 L_2380:
    KG_T(0x2380) ; /* nop  */
    KG_T(0x2381) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2382) PUSH16(0x2385UL); { IP=0xd2b4; return 1; } /* call 0xd2b4 */
  case 0x2385:
    KG_T(0x2385) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x2388) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x238b) WW(SB[3]+0x4672UL,(R[0]&0xffffUL)); /* mov wds:[0x4672], ax */
    KG_T(0x238e) WW(SB[3]+0x4674UL,(R[2]&0xffffUL)); /* mov wds:[0x4674], dx */
    KG_T(0x2392) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x59a8UL))&0xffUL); /* mov al, bds:[0x59a8] */
    KG_T(0x2395) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2397) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2399) if (!ZF) goto L_23b0; /* jcc 0x23b0 */
    KG_T(0x239b) WB(SB[3]+0x59a8UL,0x2UL); /* mov bds:[0x59a8], 0x2 */
    KG_T(0x23a0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x59a9UL))&0xffUL); /* mov al, bds:[0x59a9] */
    KG_T(0x23a3) WW(SB[3]+0x5a0aUL,(R[0]&0xffffUL)); /* mov wds:[0x5a0a], ax */
    KG_T(0x23a6) WW(SB[3]+0x7240UL,(R[0]&0xffffUL)); /* mov wds:[0x7240], ax */
    KG_T(0x23a9) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x23ab) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x23ad) WW(SB[3]+0x5a0aUL,(R[0]&0xffffUL)); /* mov wds:[0x5a0a], ax */
 L_23b0:
    KG_T(0x23b0) t=RB(SB[3]+0x59e2UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x59e2], 0x0 */
    KG_T(0x23b5) if (!ZF) goto L_23bc; /* jcc 0x23bc */
    KG_T(0x23b7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a0aUL))&0xffffUL); /* mov ax, wds:[0x5a0a] */
    KG_T(0x23ba) goto L_23c8; /* jmp 0x23c8 */
 L_23bc:
    KG_T(0x23bc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x59e3UL))&0xffUL); /* mov al, bds:[0x59e3] */
    KG_T(0x23bf) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x23c1) WW(SB[3]+0x63b6UL,(R[0]&0xffffUL)); /* mov wds:[0x63b6], ax */
    KG_T(0x23c4) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x23c6) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
 L_23c8:
    KG_T(0x23c8) WW(SB[3]+0x63b6UL,(R[0]&0xffffUL)); /* mov wds:[0x63b6], ax */
    KG_T(0x23cb) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x23ce) goto L_23d3; /* jmp 0x23d3 */
 L_23d0:
    KG_T(0x23d0) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
 L_23d3:
    KG_T(0x23d3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x23d5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x23d6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x23d8:
    KG_T(0x23d8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x23d9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x23db) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0x23de) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x23df) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x23e0) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x23e3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x23e6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wes:[di+0x6] */
    KG_T(0x23ea) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x23ec) LSEG(0,RW(SB[3]+0x351eUL)); /* mov es, wds:[0x351e] */
    KG_T(0x23f0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x8e94UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x8e94] */
    KG_T(0x23f5) t=(R[0]&0xffffUL); v=0x34bcUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x34bc */
    KG_T(0x23f8) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x23fb) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x258UL); /* mov wss:[bp+0xfff4], 0x258 */
    KG_T(0x2400) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a02UL))&0xffffUL); /* mov ax, wds:[0x5a02] */
    KG_T(0x2403) t=RW(SB[3]+0x59f6UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x59f6], ax */
    KG_T(0x2407) if (ZF) goto L_2414; /* jcc 0x2414 */
    KG_T(0x2409) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59f6UL))&0xffffUL); /* mov ax, wds:[0x59f6] */
    KG_T(0x240c) WW(SB[3]+0x5a02UL,(R[0]&0xffffUL)); /* mov wds:[0x5a02], ax */
    KG_T(0x240f) ; /* nop  */
    KG_T(0x2410) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2411) PUSH16(0x2414UL); { IP=0x2856; return 1; } /* call 0x2856 */
  case 0x2414: L_2414:
    KG_T(0x2414) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2416) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0x2419) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x241c) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x241f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x2422) t=RW(SB[0]+((R[7])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[di], ax */
    KG_T(0x2425) if ((!ZF&&(SF==OF))) goto L_242a; /* jcc 0x242a */
    KG_T(0x2427) { IP=0x2537; return 1; } /* jmp 0x2537 */
  case 0x242a: L_242a:
    KG_T(0x242a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5720UL))&0xffffUL); /* mov ax, wds:[0x5720] */
    KG_T(0x242d) ; /* nop  */
    KG_T(0x242e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x242f) PUSH16(0x2432UL); { IP=0x30b8; return 1; } /* call 0x30b8 */
  case 0x2432:
    KG_T(0x2432) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x2435) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x2438) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x243a) if (!ZF) goto L_243f; /* jcc 0x243f */
    KG_T(0x243c) { IP=0x2525; return 1; } /* jmp 0x2525 */
 L_243f:
    KG_T(0x243f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x2442) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x2445) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
  case 0x2448:
    KG_T(0x2448) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x244b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x244e) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2450) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0x2452) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x2455) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffa] */
    KG_T(0x2458) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x245c) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x245d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x245f) R[3]=(R[3]&0xffffff00UL)|(((R[1]&0xffUL))&0xffUL); /* mov bl, cl */
    KG_T(0x2461) u=((R[3]&0xffffUL))&(0xfUL); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* and bx, 0xf */
    KG_T(0x2464) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2466) IMUL1(16,RW(SB[3]+((R[3]+0x7242UL)&0xffffUL))); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[bx+0x7242] */
    KG_T(0x246a) R[1]=(R[1]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov cl, 0x6 */
    KG_T(0x246c) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x246e) R[1]=(R[1]&0xffff0000UL)|((0x38UL)&0xffffUL); /* mov cx, 0x38 */
    KG_T(0x2471) MUL1(16,(R[1]&0xffffUL)); /* mul cx */
    KG_T(0x2473) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2475) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  /* shr di, 0x1 */
    KG_T(0x2477) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shr di, 0x1 */
    KG_T(0x2479) ; /* nop  */
    KG_T(0x247a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x247b) PUSH16(0x247eUL); { IP=0xd2b4; return 1; } /* call 0xd2b4 */
  case 0x247e:
    KG_T(0x247e) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x2481) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2482) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2484) ; /* nop  */
    KG_T(0x2485) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2486) PUSH16(0x2489UL); { IP=0x2598; return 1; } /* call 0x2598 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_16(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2489:
    KG_T(0x2489) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x248c) if (!ZF) goto L_2491; /* jcc 0x2491 */
    KG_T(0x248e) goto L_2532; /* jmp 0x2532 */
 L_2491:
    KG_T(0x2491) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], di */
    KG_T(0x2494) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x2497) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2498) ; /* nop  */
    KG_T(0x2499) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x249a) PUSH16(0x249dUL); goto L_2550; /* call 0x2550 */
  case 0x249d:
    KG_T(0x249d) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x249f) if (ZF) goto L_24a4; /* jcc 0x24a4 */
    KG_T(0x24a1) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),u); /* add wss:[bp+0xfff0], di */
 L_24a4:
    KG_T(0x24a4) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x24a7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x24aa) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x24ac) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x24ae) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x24b0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x24b2) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x24b5) if ((!CF&&!ZF)) goto L_24d6; /* jcc 0x24d6 */
    KG_T(0x24b7) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x24b9) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x24ba) IP=(unsigned)RW(SB[1]+((R[3]+0x24bfUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x24bf] */
  case 0x24cb:
    KG_T(0x24cb) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x24cc) goto L_24d6; /* jmp 0x24d6 */
  case 0x24ce:
    KG_T(0x24ce) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x24d1) goto L_24d6; /* jmp 0x24d6 */
  case 0x24d3:
    KG_T(0x24d3) t=(R[6]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x5 */
 L_24d6:
    KG_T(0x24d6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x24da) if (!ZF) goto L_24df; /* jcc 0x24df */
    KG_T(0x24dc) { IP=0x2448; return 1; } /* jmp 0x2448 */
 L_24df:
    KG_T(0x24df) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x24e2) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x6626UL))&0xffffUL); /* mov bx, wds:[0x6626] */
    KG_T(0x24e6) t=(R[3]&0xffffUL); v=RW(SB[3]+0x5720UL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wds:[0x5720] */
    KG_T(0x24ea) t=(R[3]&0xffffUL); v=0x190UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, 0x190 */
    KG_T(0x24ee) if (SF!=OF) goto L_24f6; /* jcc 0x24f6 */
    KG_T(0x24f0) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xfe70UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xfe70] */
    KG_T(0x24f4) goto L_24f8; /* jmp 0x24f8 */
 L_24f6:
    KG_T(0x24f6) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_24f8:
    KG_T(0x24f8) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x24fb) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x24fe) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x2500) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2502) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x2505) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff6] */
    KG_T(0x2508) WW(SB[3]+((R[6]+0x3676UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x3676], ax */
    KG_T(0x250c) u=(RW(SB[3]+0x5720UL)+1)&0xffffUL; WW(SB[3]+0x5720UL,u); /* inc wds:[0x5720] */
    KG_T(0x2510) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* inc wss:[bp+0xffee] */
    KG_T(0x2513) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0x2516) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x2519) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x251c) if ((ZF||(SF!=OF))) goto L_2521; /* jcc 0x2521 */
    KG_T(0x251e) { IP=0x242a; return 1; } /* jmp 0x242a */
 L_2521:
    KG_T(0x2521) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x2523) goto L_2537; /* jmp 0x2537 */
  case 0x2525:
    KG_T(0x2525) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2528:
    KG_T(0x2528) ; /* nop  */
    KG_T(0x2529) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x252a) PUSH16(0x252dUL); { IP=0x37bc; return 1; } /* call 0x37bc */
  case 0x252d:
    KG_T(0x252d) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x2530) goto L_2548; /* jmp 0x2548 */
 L_2532:
    KG_T(0x2532) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x2535) goto L_2528; /* jmp 0x2528 */
  case 0x2537: L_2537:
    KG_T(0x2537) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x253a) WW(SB[0]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[di+0x2], ax */
    KG_T(0x253e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x2541) WW(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[di+0x4], ax */
    KG_T(0x2545) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2548:
    KG_T(0x2548) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2549) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x254a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x254c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x254d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2550: L_2550:
    KG_T(0x2550) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2551) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2553) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2554) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2555) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x2558) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x255a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x255d) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x255f) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x2561) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2563) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2565) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0x2567) if (!ZF) goto L_256d; /* jcc 0x256d */
    KG_T(0x2569) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x256b) goto L_258d; /* jmp 0x258d */
 L_256d:
    KG_T(0x256d) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2 */
    KG_T(0x2570) if (!ZF) goto L_2577; /* jcc 0x2577 */
    KG_T(0x2572) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x667eUL))&0xffffUL); /* mov ax, wds:[0x667e] */
    KG_T(0x2575) goto L_2590; /* jmp 0x2590 */
 L_2577:
    KG_T(0x2577) R[3]=(R[3]&0xffff00ffUL)|(((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov bh, bes:[si+0x2] */
    KG_T(0x257b) t=(R[3]&0xffUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* sub bl, bl */
    KG_T(0x257d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x1] */
    KG_T(0x2581) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2583) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x2585) R[1]=(R[1]&0xffffff00UL)|((0x9UL)&0xffUL); /* mov cl, 0x9 */
    KG_T(0x2587) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr bx, cl */
    KG_T(0x2589) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xdaeUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xdae] */
 L_258d:
    KG_T(0x258d) WW(SB[3]+0x667eUL,(R[0]&0xffffUL)); /* mov wds:[0x667e], ax */
 L_2590:
    KG_T(0x2590) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2591) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2592) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2594) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2595) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2598:
    KG_T(0x2598) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2599) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x259b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x259c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x259d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x259e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x25a1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x25a4) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x25a6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x71ceUL))&0xffffUL); /* mov bx, wds:[0x71ce] */
    KG_T(0x25aa) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shl bx, cl */
    KG_T(0x25ac) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x25ad) R[7]=(R[7]&0xffff0000UL)|((((R[3]+0x71d0UL)&0xffffUL))&0xffffUL); /* lea di, wds:[bx+0x71d0] */
    KG_T(0x25b1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x25b3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x25b4) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x25b5) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x25b7) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x25b8) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x25b9) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x25ba) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x25bb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x25be) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x71ceUL))&0xffffUL); /* mov bx, wds:[0x71ce] */
    KG_T(0x25c2) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x25c4) WW(SB[3]+((R[3]+0x71d6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x71d6], ax */
    KG_T(0x25c8) u=(RW(SB[3]+0x71ceUL)+1)&0xffffUL; WW(SB[3]+0x71ceUL,u); /* inc wds:[0x71ce] */
    KG_T(0x25cc) t=RW(SB[3]+0x71ceUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x71ce], 0xc */
    KG_T(0x25d1) if (SF!=OF) goto L_25d9; /* jcc 0x25d9 */
    KG_T(0x25d3) WW(SB[3]+0x71ceUL,0x0UL); /* mov wds:[0x71ce], 0x0 */
 L_25d9:
    KG_T(0x25d9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x71ccUL))&0xffffUL); /* mov ax, wds:[0x71cc] */
    KG_T(0x25dc) t=RW(SB[3]+0x71ceUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x71ce], ax */
    KG_T(0x25e0) if (!ZF) goto L_25ef; /* jcc 0x25ef */
    KG_T(0x25e2) R[0]=(R[0]&0xffff0000UL)|((0x13UL)&0xffffUL); /* mov ax, 0x13 */
    KG_T(0x25e5) ; /* nop  */
    KG_T(0x25e6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x25e7) PUSH16(0x25eaUL); { IP=0x37bc; return 1; } /* call 0x37bc */
  case 0x25ea:
    KG_T(0x25ea) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x25ed) goto L_25f2; /* jmp 0x25f2 */
 L_25ef:
    KG_T(0x25ef) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_25f2:
    KG_T(0x25f2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x25f3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x25f4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x25f6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x25f7) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x25fa:
    KG_T(0x25fa) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x25fb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x25fc) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x25fe) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x2600) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x71ccUL))&0xffffUL); /* mov ax, wds:[0x71cc] */
    KG_T(0x2603) t=RW(SB[3]+0x71ceUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x71ce], ax */
    KG_T(0x2607) if (SF!=OF) goto L_260d; /* jcc 0x260d */
    KG_T(0x2609) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x260b) goto L_2610; /* jmp 0x2610 */
 L_260d:
    KG_T(0x260d) R[0]=(R[0]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov ax, 0xc */
 L_2610:
    KG_T(0x2610) t=(R[0]&0xffffUL); v=RW(SB[3]+0x71ccUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x71cc] */
    KG_T(0x2614) t=(R[0]&0xffffUL); v=RW(SB[3]+0x71ceUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x71ce] */
    KG_T(0x2618) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x261a) if ((!ZF&&(SF==OF))) goto L_2644; /* jcc 0x2644 */
  case 0x261c: L_261c:
    KG_T(0x261c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x261e) ; /* nop  */
    KG_T(0x261f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2620) PUSH16(0x2623UL); { IP=0x31a2; return 1; } /* call 0x31a2 */
  case 0x2623:
    KG_T(0x2623) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x2625) if (ZF) goto L_2654; /* jcc 0x2654 */
    KG_T(0x2627) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2628) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x71ccUL))&0xffffUL); /* mov ax, wds:[0x71cc] */
    KG_T(0x262b) t=RW(SB[3]+0x71ceUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x71ce], ax */
    KG_T(0x262f) if (SF!=OF) goto L_2635; /* jcc 0x2635 */
    KG_T(0x2631) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2633) goto L_2638; /* jmp 0x2638 */
 L_2635:
    KG_T(0x2635) R[0]=(R[0]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov ax, 0xc */
 L_2638:
    KG_T(0x2638) t=(R[0]&0xffffUL); v=RW(SB[3]+0x71ccUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x71cc] */
    KG_T(0x263c) t=(R[0]&0xffffUL); v=RW(SB[3]+0x71ceUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x71ce] */
    KG_T(0x2640) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x2642) if ((ZF||(SF!=OF))) goto L_261c; /* jcc 0x261c */
 L_2644:
    KG_T(0x2644) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x71ccUL))&0xffffUL); /* mov bx, wds:[0x71cc] */
    KG_T(0x2648) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x264a) t=(R[3]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp bx, 0xc */
    KG_T(0x264d) if (SF!=OF) goto L_2661; /* jcc 0x2661 */
    KG_T(0x264f) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xfff4] */
    KG_T(0x2652) goto L_2663; /* jmp 0x2663 */
 L_2654:
    KG_T(0x2654) R[0]=(R[0]&0xffff0000UL)|((0x14UL)&0xffffUL); /* mov ax, 0x14 */
    KG_T(0x2657) ; /* nop  */
    KG_T(0x2658) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2659) PUSH16(0x265cUL); { IP=0x37bc; return 1; } /* call 0x37bc */
  case 0x265c:
    KG_T(0x265c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x265e) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x265f) goto L_266c; /* jmp 0x266c */
 L_2661:
    KG_T(0x2661) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_2663:
    KG_T(0x2663) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2665) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2667) t=(R[0]&0xffffUL); v=0x71d0UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x71d0 */
    KG_T(0x266a) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
 L_266c:
    KG_T(0x266c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x266d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x266e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_17(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2670:
    KG_T(0x2670) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2671) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2673) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x2676) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2677) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x71ccUL))&0xffffUL); /* mov ax, wds:[0x71cc] */
    KG_T(0x267a) t=RW(SB[3]+0x71ceUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x71ce], ax */
    KG_T(0x267e) if (!ZF) goto L_268d; /* jcc 0x268d */
    KG_T(0x2680) R[0]=(R[0]&0xffff0000UL)|((0x15UL)&0xffffUL); /* mov ax, 0x15 */
    KG_T(0x2683) ; /* nop  */
    KG_T(0x2684) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2685) PUSH16(0x2688UL); { IP=0x37bc; return 1; } /* call 0x37bc */
  case 0x2688:
    KG_T(0x2688) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x268a) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x268b) goto L_26e9; /* jmp 0x26e9 */
 L_268d:
    KG_T(0x268d) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x268f) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2691) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x2693) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x71d6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x71d6] */
    KG_T(0x2697) t=RW(SB[3]+0x365eUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x365eUL,u); /* add wds:[0x365e], ax */
    KG_T(0x269b) t=(R[3]&0xffffUL); v=0x71d0UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x71d0 */
    KG_T(0x269f) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x26a1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x26a4) u=(RW(SB[3]+0x71ccUL)+1)&0xffffUL; WW(SB[3]+0x71ccUL,u); /* inc wds:[0x71cc] */
    KG_T(0x26a8) t=RW(SB[3]+0x71ccUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x71cc], 0xc */
    KG_T(0x26ad) if (SF!=OF) goto L_26b5; /* jcc 0x26b5 */
    KG_T(0x26af) WW(SB[3]+0x71ccUL,0x0UL); /* mov wds:[0x71cc], 0x0 */
 L_26b5:
    KG_T(0x26b5) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x26b8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x26bb) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x26bd) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x26bf) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x26c1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x26c3) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x26c4) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x26c5) if (SF!=OF) goto L_26cc; /* jcc 0x26cc */
    KG_T(0x26c7) if (OF) goto L_26cc; /* jcc 0x26cc */
    KG_T(0x26c9) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x26ca) if ((ZF||(SF!=OF))) goto L_26d6; /* jcc 0x26d6 */
 L_26cc:
    KG_T(0x26cc) WW(SB[3]+0x667aUL,(R[3]&0xffffUL)); /* mov wds:[0x667a], bx */
    KG_T(0x26d0) WW(SB[3]+0x667cUL,(unsigned long)SR[0]); /* mov wds:[0x667c], es */
    KG_T(0x26d4) goto L_26e4; /* jmp 0x26e4 */
 L_26d6:
    KG_T(0x26d6) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x26d8) ; /* nop  */
    KG_T(0x26d9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x26da) PUSH16(0x26ddUL); { IP=0x25fa; return 1; } /* call 0x25fa */
  case 0x26dd:
    KG_T(0x26dd) WW(SB[3]+0x667aUL,(R[0]&0xffffUL)); /* mov wds:[0x667a], ax */
    KG_T(0x26e0) WW(SB[3]+0x667cUL,(R[2]&0xffffUL)); /* mov wds:[0x667c], dx */
 L_26e4:
    KG_T(0x26e4) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x26e6) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
 L_26e9:
    KG_T(0x26e9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x26ea) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x26ec) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x26ed) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2724:
    KG_T(0x2724) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2725) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2727) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2728) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x272b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x272e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[bx+0x2] */
    KG_T(0x2732) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x6] */
    KG_T(0x2736) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2738) t=(R[0]&0xffffUL); v=0x76UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x76 */
    KG_T(0x273b) if (!ZF) goto L_2740; /* jcc 0x2740 */
    KG_T(0x273d) goto L_27cd; /* jmp 0x27cd */
 L_2740:
    KG_T(0x2740) if ((!CF&&!ZF)) goto L_2752; /* jcc 0x2752 */
    KG_T(0x2742) t=(R[0]&0xffUL); v=0x65UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x65 */
    KG_T(0x2744) if (ZF) goto L_2764; /* jcc 0x2764 */
    KG_T(0x2746) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x2748) if (ZF) goto L_2790; /* jcc 0x2790 */
    KG_T(0x274a) t=(R[0]&0xffUL); v=0xbUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xb */
    KG_T(0x274c) if (ZF) goto L_27aa; /* jcc 0x27aa */
    KG_T(0x274e) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x2750) if (ZF) goto L_27b3; /* jcc 0x27b3 */
 L_2752:
    KG_T(0x2752) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x6] */
    KG_T(0x2756) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x2758) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffffUL); /* mov bx, wes:[bx+0x4] */
 L_275c:
    KG_T(0x275c) ; /* nop  */
    KG_T(0x275d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x275e) PUSH16(0x2761UL); goto L_27ee; /* call 0x27ee */
  case 0x2761:
    KG_T(0x2761) goto L_27e6; /* jmp 0x27e6 */
 L_2764:
    KG_T(0x2764) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2766) t=(R[6]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  } /* shl si, cl */
    KG_T(0x2768) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x276a) if ((ZF||(SF!=OF))) goto L_2781; /* jcc 0x2781 */
    KG_T(0x276c) WW(SB[3]+0x665eUL,(R[6]&0xffffUL)); /* mov wds:[0x665e], si */
    KG_T(0x2770) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0x2773) if ((ZF||(SF!=OF))) goto L_27e6; /* jcc 0x27e6 */
    KG_T(0x2775) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x6] */
    KG_T(0x2779) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0x2] */
 L_277d:
    KG_T(0x277d) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x277f) goto L_275c; /* jmp 0x275c */
 L_2781:
    KG_T(0x2781) WW(SB[3]+0x665eUL,0x30UL); /* mov wds:[0x665e], 0x30 */
    KG_T(0x2787) R[2]=(R[2]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov dx, 0x3 */
    KG_T(0x278a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x6] */
    KG_T(0x278e) goto L_277d; /* jmp 0x277d */
 L_2790:
    KG_T(0x2790) t=(R[6]&0xffffUL); v=0xffbaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffba */
    KG_T(0x2793) if (SF!=OF) goto L_27a2; /* jcc 0x27a2 */
    KG_T(0x2795) t=(R[6]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x14 */
    KG_T(0x2798) if ((!ZF&&(SF==OF))) goto L_27a2; /* jcc 0x27a2 */
    KG_T(0x279a) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x10UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x10] */
    KG_T(0x279d) WW(SB[3]+0x59bcUL,(R[0]&0xffffUL)); /* mov wds:[0x59bc], ax */
    KG_T(0x27a0) goto L_27e6; /* jmp 0x27e6 */
 L_27a2:
    KG_T(0x27a2) WW(SB[3]+0x59bcUL,0x10UL); /* mov wds:[0x59bc], 0x10 */
    KG_T(0x27a8) goto L_27e6; /* jmp 0x27e6 */
 L_27aa:
    KG_T(0x27aa) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x27ac) ; /* nop  */
    KG_T(0x27ad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x27ae) PUSH16(0x27b1UL); goto L_2856; /* call 0x2856 */
  case 0x27b1:
    KG_T(0x27b1) goto L_27e6; /* jmp 0x27e6 */
 L_27b3:
    KG_T(0x27b3) t=(R[6]&0xffffUL); v=0xffbaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffba */
    KG_T(0x27b6) if (SF!=OF) goto L_27c5; /* jcc 0x27c5 */
    KG_T(0x27b8) t=(R[6]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x14 */
    KG_T(0x27bb) if ((!ZF&&(SF==OF))) goto L_27c5; /* jcc 0x27c5 */
    KG_T(0x27bd) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffee] */
    KG_T(0x27c0) WW(SB[3]+0x59a6UL,(R[0]&0xffffUL)); /* mov wds:[0x59a6], ax */
    KG_T(0x27c3) goto L_27e6; /* jmp 0x27e6 */
 L_27c5:
    KG_T(0x27c5) WW(SB[3]+0x59a6UL,0xffeeUL); /* mov wds:[0x59a6], 0xffee */
    KG_T(0x27cb) goto L_27e6; /* jmp 0x27e6 */
 L_27cd:
    KG_T(0x27cd) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x27cf) if ((ZF||(SF!=OF))) goto L_27dc; /* jcc 0x27dc */
    KG_T(0x27d1) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3 */
    KG_T(0x27d4) if ((!ZF&&(SF==OF))) goto L_27dc; /* jcc 0x27dc */
    KG_T(0x27d6) WW(SB[3]+0x59b6UL,(R[6]&0xffffUL)); /* mov wds:[0x59b6], si */
    KG_T(0x27da) goto L_27e6; /* jmp 0x27e6 */
 L_27dc:
    KG_T(0x27dc) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x27de) if (!ZF) goto L_27e6; /* jcc 0x27e6 */
    KG_T(0x27e0) WW(SB[3]+0x59b6UL,0x1UL); /* mov wds:[0x59b6], 0x1 */
 L_27e6:
    KG_T(0x27e6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x27e7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x27e9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x27ea) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x27ee: L_27ee:
    KG_T(0x27ee) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x27ef) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x27f1) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0x27f4) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x27f5) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x27f6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x27f7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x27f8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x27f9) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xffee] */
    KG_T(0x27fc) R[6]=(R[6]&0xffff0000UL)|((0x3648UL)&0xffffUL); /* mov si, 0x3648 */
    KG_T(0x27ff) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x2800) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2801) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x2804) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x2806) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x2807) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2809) R[3]=(R[3]&0xffff0000UL)|((0x3648UL)&0xffffUL); /* mov bx, 0x3648 */
    KG_T(0x280c) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x280f) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x2811) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2812) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2813) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x2815) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x2816) WB(SB[3]+0x3648UL,0xffUL); /* mov bds:[0x3648], 0xff */
    KG_T(0x281b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffe8] */
    KG_T(0x281e) WB(SB[3]+0x3649UL,(R[0]&0xffUL)); /* mov bds:[0x3649], al */
    KG_T(0x2821) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffebUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffeb] */
    KG_T(0x2824) WB(SB[3]+0x364aUL,(R[0]&0xffUL)); /* mov bds:[0x364a], al */
    KG_T(0x2827) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffea] */
    KG_T(0x282a) WB(SB[3]+0x364bUL,(R[0]&0xffUL)); /* mov bds:[0x364b], al */
    KG_T(0x282d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffedUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffed] */
    KG_T(0x2830) WB(SB[3]+0x364cUL,(R[0]&0xffUL)); /* mov bds:[0x364c], al */
    KG_T(0x2833) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffec] */
    KG_T(0x2836) WB(SB[3]+0x364dUL,(R[0]&0xffUL)); /* mov bds:[0x364d], al */
    KG_T(0x2839) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x283a) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x283b) ; /* nop  */
    KG_T(0x283c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x283d) PUSH16(0x2840UL); { IP=0x3442; return 1; } /* call 0x3442 */
  case 0x2840:
    KG_T(0x2840) R[0]=(R[0]&0xffff0000UL)|((0x3648UL)&0xffffUL); /* mov ax, 0x3648 */
    KG_T(0x2843) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2845) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffee] */
    KG_T(0x2848) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2849) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x284a) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x284d) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x284f) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x2850) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2851) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2852) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2854) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2855) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2856: L_2856:
    KG_T(0x2856) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2857) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2859) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x285c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x285d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x285e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x285f) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2861) R[0]=(R[0]&0xffff0000UL)|((0xd8eUL)&0xffffUL); /* mov ax, 0xd8e */
    KG_T(0x2864) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x2866) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2868) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x286a) R[0]=(R[0]&0xffff0000UL)|((0x7242UL)&0xffffUL); /* mov ax, 0x7242 */
    KG_T(0x286d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x286f) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x2871) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; CF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x2873) if (!ZF) { IP=0x288e; return 1; } /* jcc 0x288e */
    KG_T(0x2875) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x10UL); /* mov bss:[bp+0xffff], 0x10 */
 L_2879:
    KG_T(0x2879) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x287b) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x287c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x287d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x2880) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0x2882) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2883) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2884) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x2887) if (!ZF) goto L_2879; /* jcc 0x2879 */
    KG_T(0x2889) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x288a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x288b) { IP=0x295f; return 1; } /* jmp 0x295f */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_18(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x288e:
    KG_T(0x288e) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff4], ds */
    KG_T(0x2891) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff8], es */
    KG_T(0x2894) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff6], di */
    KG_T(0x2897) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x289a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x289b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x289c) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x289e) t=(R[6]&0xffffUL); v=0xff9cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xff9c */
    KG_T(0x28a1) if (SF==OF) goto L_28a6; /* jcc 0x28a6 */
    KG_T(0x28a3) R[6]=(R[6]&0xffff0000UL)|((0xff9cUL)&0xffffUL); /* mov si, 0xff9c */
 L_28a6:
    KG_T(0x28a6) t=(R[6]&0xffffUL); v=0xffb5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xffb5 */
    KG_T(0x28a9) if ((ZF||(SF!=OF))) goto L_28b0; /* jcc 0x28b0 */
    KG_T(0x28ab) R[7]=(R[7]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov di, 0xc */
    KG_T(0x28ae) goto L_28d7; /* jmp 0x28d7 */
 L_28b0:
    KG_T(0x28b0) t=(R[6]&0xffffUL); v=0xffa6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffa6 */
    KG_T(0x28b3) if (SF==OF) goto L_28ba; /* jcc 0x28ba */
    KG_T(0x28b5) R[7]=(R[7]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov di, 0x8 */
    KG_T(0x28b8) goto L_28d7; /* jmp 0x28d7 */
 L_28ba:
    KG_T(0x28ba) R[0]=(R[0]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov ax, 0xf */
    KG_T(0x28bd) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x28be) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x28bf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x28c0) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x5aUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x5a] */
    KG_T(0x28c3) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x28c4) R[1]=(R[1]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov cl, 0x2 */
    KG_T(0x28c6) ; /* nop  */
    KG_T(0x28c7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x28c8) PUSH16(0x28cbUL); { IP=0xd938; return 1; } /* call 0xd938 */
  case 0x28cb:
    KG_T(0x28cb) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x28cc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x28cd) ; /* nop  */
    KG_T(0x28ce) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x28cf) PUSH16(0x28d2UL); { IP=0xd86c; return 1; } /* call 0xd86c */
  case 0x28d2:
    KG_T(0x28d2) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x28d4) t=(R[7]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x8 */
 L_28d7:
    KG_T(0x28d7) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x28d9) if (SF==OF) goto L_28f1; /* jcc 0x28f1 */
    KG_T(0x28db) R[0]=(R[0]&0xffff0000UL)|((0x4bUL)&0xffffUL); /* mov ax, 0x4b */
    KG_T(0x28de) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x28df) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x28e0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x28e1) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x28e3) R[1]=(R[1]&0xffff0000UL)|((0x5aUL)&0xffffUL); /* mov cx, 0x5a */
    KG_T(0x28e6) IMUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul cx */
    KG_T(0x28e8) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x28e9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x28ea) ; /* nop  */
    KG_T(0x28eb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x28ec) PUSH16(0x28efUL); { IP=0xd86c; return 1; } /* call 0xd86c */
  case 0x28ef:
    KG_T(0x28ef) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_28f1:
    KG_T(0x28f1) t=(R[6]&0xffffUL); v=0xff9cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xff9c */
    KG_T(0x28f4) if (SF==OF) goto L_28f9; /* jcc 0x28f9 */
    KG_T(0x28f6) R[6]=(R[6]&0xffff0000UL)|((0xff9cUL)&0xffffUL); /* mov si, 0xff9c */
 L_28f9:
    KG_T(0x28f9) WW(SB[3]+0x5a0eUL,(R[6]&0xffffUL)); /* mov wds:[0x5a0e], si */
    KG_T(0x28fd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x10UL); /* mov bss:[bp+0xffff], 0x10 */
    KG_T(0x2901) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff0], si */
    KG_T(0x2904) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x2907) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff6] */
    KG_T(0x290a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_290d:
    KG_T(0x290d) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x2910) t=RW(SB[0]+((R[7])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wes:[di], si */
    KG_T(0x2913) if (SF==OF) goto L_291e; /* jcc 0x291e */
    KG_T(0x2915) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x2917) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2918) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2919) R[1]=(R[1]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov cx, wes:[bx] */
    KG_T(0x291c) goto L_2950; /* jmp 0x2950 */
 L_291e:
    KG_T(0x291e) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x2921) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2922) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2923) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2924) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x2927) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2928) t=(R[0]&0xffffUL); v=0x64UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x64 */
    KG_T(0x292b) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; CF=CF?(u<=t):(u<t); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0x292e) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x292f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2930) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x2932) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2933) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2934) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x2937) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2938) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2939) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x293a) ; /* nop  */
    KG_T(0x293b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x293c) PUSH16(0x293fUL); { IP=0xd906; return 1; } /* call 0xd906 */
  case 0x293f:
    KG_T(0x293f) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2940) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2941) ; /* nop  */
    KG_T(0x2942) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2943) PUSH16(0x2946UL); { IP=0xd86c; return 1; } /* call 0xd86c */
  case 0x2946:
    KG_T(0x2946) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x2948) if (SF!=OF) goto L_294e; /* jcc 0x294e */
    KG_T(0x294a) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x294c) goto L_2950; /* jmp 0x2950 */
 L_294e:
    KG_T(0x294e) R[1]=(R[1]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov cx, si */
 L_2950:
    KG_T(0x2950) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff2UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff2] */
    KG_T(0x2953) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),u); /* add wss:[bp+0xfff2], 0x2 */
    KG_T(0x2957) WW(SB[0]+((R[3])&0xffffUL),(R[1]&0xffffUL)); /* mov wes:[bx], cx */
    KG_T(0x295a) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x295d) if (!ZF) goto L_290d; /* jcc 0x290d */
  case 0x295f:
    KG_T(0x295f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2960) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2961) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2963) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2964) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2966:
    KG_T(0x2966) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2967) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2969) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x296c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x296d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x296e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x2971) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x63eaUL))&0xffffUL); /* mov di, wds:[0x63ea] */
    KG_T(0x2975) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x2978) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x297a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x297d) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x297f) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x2981) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2983) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2985) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2986) if (ZF) goto L_2992; /* jcc 0x2992 */
    KG_T(0x2988) t=(R[6]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x5 */
    KG_T(0x298b) if (ZF) goto L_2992; /* jcc 0x2992 */
    KG_T(0x298d) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3 */
    KG_T(0x2990) if (!ZF) goto L_2995; /* jcc 0x2995 */
 L_2992:
    KG_T(0x2992) goto L_2a44; /* jmp 0x2a44 */
 L_2995:
    KG_T(0x2995) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2997) if (ZF) goto L_299c; /* jcc 0x299c */
    KG_T(0x2999) { IP=0x2a72; return 1; } /* jmp 0x2a72 */
 L_299c:
    KG_T(0x299c) WW(SB[3]+0x63ecUL,(R[6]&0xffffUL)); /* mov wds:[0x63ec], si */
    KG_T(0x29a0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x365eUL))&0xffffUL); /* mov ax, wds:[0x365e] */
    KG_T(0x29a3) WW(SB[3]+0x5ceaUL,(R[0]&0xffffUL)); /* mov wds:[0x5cea], ax */
    KG_T(0x29a6) t=(R[0]&0xffffUL); v=0x6eUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x6e */
    KG_T(0x29a9) if (!CF) goto L_29c7; /* jcc 0x29c7 */
    KG_T(0x29ab) WB(SB[3]+0x3648UL,0xd1UL); /* mov bds:[0x3648], 0xd1 */
    KG_T(0x29b0) WB(SB[3]+0x364aUL,0x0UL); /* mov bds:[0x364a], 0x0 */
    KG_T(0x29b5) t=(R[0]&0xffffUL); v=0x42UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x42 */
    KG_T(0x29b8) if (!CF) goto L_29be; /* jcc 0x29be */
    KG_T(0x29ba) R[0]=(R[0]&0xffffff00UL)|((0x42UL)&0xffUL); /* mov al, 0x42 */
    KG_T(0x29bc) goto L_29c1; /* jmp 0x29c1 */
 L_29be:
    KG_T(0x29be) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5ceaUL))&0xffUL); /* mov al, bds:[0x5cea] */
 L_29c1:
    KG_T(0x29c1) WB(SB[3]+0x364bUL,(R[0]&0xffUL)); /* mov bds:[0x364b], al */
    KG_T(0x29c4) { IP=0x2dd7; return 1; } /* jmp 0x2dd7 */
 L_29c7:
    KG_T(0x29c7) u=((R[7]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x29c8) if (!ZF) goto L_29e8; /* jcc 0x29e8 */
    KG_T(0x29ca) WB(SB[3]+0x3648UL,0xd1UL); /* mov bds:[0x3648], 0xd1 */
    KG_T(0x29cf) WB(SB[3]+0x364aUL,0x0UL); /* mov bds:[0x364a], 0x0 */
    KG_T(0x29d4) WB(SB[3]+0x364bUL,0x42UL); /* mov bds:[0x364b], 0x42 */
    KG_T(0x29d9) t=RW(SB[3]+0x5ceaUL); v=0x42UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x5ceaUL,u); /* sub wds:[0x5cea], 0x42 */
    KG_T(0x29de) R[0]=(R[0]&0xffff0000UL)|((0x3648UL)&0xffffUL); /* mov ax, 0x3648 */
    KG_T(0x29e1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x29e2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x29e3) ; /* nop  */
    KG_T(0x29e4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x29e5) PUSH16(0x29e8UL); { IP=0x3442; return 1; } /* call 0x3442 */
  case 0x29e8: L_29e8:
    KG_T(0x29e8) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x29ea) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x29ed) R[7]=(R[7]&0xffff0000UL)|((0x3648UL)&0xffffUL); /* mov di, 0x3648 */
    KG_T(0x29f0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x29f1) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x29f2) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x29f4) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x29f5) WB(SB[3]+0x3648UL,0xd1UL); /* mov bds:[0x3648], 0xd1 */
    KG_T(0x29fa) WB(SB[3]+0x364bUL,0x6eUL); /* mov bds:[0x364b], 0x6e */
    KG_T(0x29ff) t=RW(SB[3]+0x5ceaUL); v=0x6eUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x5cea], 0x6e */
    KG_T(0x2a04) if ((CF||ZF)) goto L_2a23; /* jcc 0x2a23 */
 L_2a06:
    KG_T(0x2a06) t=RB(SB[3]+0x63c0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63c0], 0x0 */
    KG_T(0x2a0b) if (!ZF) goto L_2a23; /* jcc 0x2a23 */
    KG_T(0x2a0d) R[0]=(R[0]&0xffff0000UL)|((0x3648UL)&0xffffUL); /* mov ax, 0x3648 */
    KG_T(0x2a10) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2a11) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2a12) ; /* nop  */
    KG_T(0x2a13) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2a14) PUSH16(0x2a17UL); { IP=0x3442; return 1; } /* call 0x3442 */
  case 0x2a17:
    KG_T(0x2a17) t=RW(SB[3]+0x5ceaUL); v=0x6eUL; u=(t-v)&0xffffUL; WW(SB[3]+0x5ceaUL,u); /* sub wds:[0x5cea], 0x6e */
    KG_T(0x2a1c) t=RW(SB[3]+0x5ceaUL); v=0x6eUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x5cea], 0x6e */
    KG_T(0x2a21) if ((!CF&&!ZF)) goto L_2a06; /* jcc 0x2a06 */
 L_2a23:
    KG_T(0x2a23) t=RW(SB[3]+0x5ceaUL); v=0x6eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5cea], 0x6e */
    KG_T(0x2a28) if (!CF) goto L_2a3b; /* jcc 0x2a3b */
    KG_T(0x2a2a) t=RW(SB[3]+0x5ceaUL); v=0x42UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5cea], 0x42 */
    KG_T(0x2a2f) if (!CF) goto L_2a35; /* jcc 0x2a35 */
    KG_T(0x2a31) R[0]=(R[0]&0xffffff00UL)|((0x42UL)&0xffUL); /* mov al, 0x42 */
    KG_T(0x2a33) goto L_2a38; /* jmp 0x2a38 */
 L_2a35:
    KG_T(0x2a35) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5ceaUL))&0xffUL); /* mov al, bds:[0x5cea] */
 L_2a38:
    KG_T(0x2a38) WB(SB[3]+0x364bUL,(R[0]&0xffUL)); /* mov bds:[0x364b], al */
 L_2a3b:
    KG_T(0x2a3b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x365eUL))&0xffffUL); /* mov ax, wds:[0x365e] */
    KG_T(0x2a3e) WW(SB[3]+0x5ceaUL,(R[0]&0xffffUL)); /* mov wds:[0x5cea], ax */
    KG_T(0x2a41) { IP=0x2dd7; return 1; } /* jmp 0x2dd7 */
 L_2a44:
    KG_T(0x2a44) R[1]=(R[1]&0xffffff00UL)|((0x9UL)&0xffUL); /* mov cl, 0x9 */
    KG_T(0x2a46) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x2] */
    KG_T(0x2a4a) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2a4c) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x2a50) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x2a52) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x2a54) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x2a56) WW(SB[3]+0x467cUL,(R[0]&0xffffUL)); /* mov wds:[0x467c], ax */
    KG_T(0x2a59) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2a5b) if (ZF) { IP=0x2a6c; return 1; } /* jcc 0x2a6c */
    KG_T(0x2a5d) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x4 */
    KG_T(0x2a60) if (ZF) { IP=0x2a6c; return 1; } /* jcc 0x2a6c */
    KG_T(0x2a62) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2a64) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2a66) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xdb4UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xdb4] */
    KG_T(0x2a6a) { IP=0x2a6f; return 1; } /* jmp 0x2a6f */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_19(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2a6c:
    KG_T(0x2a6c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x665eUL))&0xffffUL); /* mov ax, wds:[0x665e] */
  case 0x2a6f:
    KG_T(0x2a6f) WW(SB[3]+0x63ecUL,(R[0]&0xffffUL)); /* mov wds:[0x63ec], ax */
  case 0x2a72:
    KG_T(0x2a72) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x467cUL))&0xffffUL); /* mov bx, wds:[0x467c] */
    KG_T(0x2a76) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2a78) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xdaeUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xdae] */
    KG_T(0x2a7c) WW(SB[3]+0x63eaUL,(R[0]&0xffffUL)); /* mov wds:[0x63ea], ax */
    KG_T(0x2a7f) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2a80) if (!ZF) goto L_2ac0; /* jcc 0x2ac0 */
    KG_T(0x2a82) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x2a83) if (ZF) goto L_2a9e; /* jcc 0x2a9e */
    KG_T(0x2a85) WB(SB[3]+0x364aUL,0x0UL); /* mov bds:[0x364a], 0x0 */
    KG_T(0x2a8a) WB(SB[3]+0x3648UL,0xd1UL); /* mov bds:[0x3648], 0xd1 */
    KG_T(0x2a8f) WB(SB[3]+0x364bUL,0x42UL); /* mov bds:[0x364b], 0x42 */
    KG_T(0x2a94) R[0]=(R[0]&0xffff0000UL)|((0x3648UL)&0xffffUL); /* mov ax, 0x3648 */
    KG_T(0x2a97) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2a98) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2a99) ; /* nop  */
    KG_T(0x2a9a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2a9b) PUSH16(0x2a9eUL); { IP=0x3442; return 1; } /* call 0x3442 */
  case 0x2a9e: L_2a9e:
    KG_T(0x2a9e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x7240UL))&0xffffUL); /* mov ax, wds:[0x7240] */
    KG_T(0x2aa1) WW(SB[3]+0x5ceaUL,(R[0]&0xffffUL)); /* mov wds:[0x5cea], ax */
    KG_T(0x2aa4) t=(R[0]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xff */
    KG_T(0x2aa7) if ((CF||ZF)) goto L_2ab1; /* jcc 0x2ab1 */
    KG_T(0x2aa9) WW(SB[3]+0x5ceaUL,0xffUL); /* mov wds:[0x5cea], 0xff */
    KG_T(0x2aaf) goto L_2ae2; /* jmp 0x2ae2 */
 L_2ab1:
    KG_T(0x2ab1) t=RW(SB[3]+0x5ceaUL); v=0x14UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x5cea], 0x14 */
    KG_T(0x2ab6) if (!CF) goto L_2ae2; /* jcc 0x2ae2 */
    KG_T(0x2ab8) WW(SB[3]+0x5ceaUL,0x14UL); /* mov wds:[0x5cea], 0x14 */
    KG_T(0x2abe) goto L_2ae2; /* jmp 0x2ae2 */
 L_2ac0:
    KG_T(0x2ac0) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x2ac1) if (!ZF) goto L_2adc; /* jcc 0x2adc */
    KG_T(0x2ac3) WB(SB[3]+0x364aUL,0x0UL); /* mov bds:[0x364a], 0x0 */
    KG_T(0x2ac8) WB(SB[3]+0x3648UL,0xd1UL); /* mov bds:[0x3648], 0xd1 */
    KG_T(0x2acd) WB(SB[3]+0x364bUL,0x42UL); /* mov bds:[0x364b], 0x42 */
    KG_T(0x2ad2) R[0]=(R[0]&0xffff0000UL)|((0x3648UL)&0xffffUL); /* mov ax, 0x3648 */
    KG_T(0x2ad5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2ad6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2ad7) ; /* nop  */
    KG_T(0x2ad8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2ad9) PUSH16(0x2adcUL); { IP=0x3442; return 1; } /* call 0x3442 */
  case 0x2adc: L_2adc:
    KG_T(0x2adc) WW(SB[3]+0x5ceaUL,0x6eUL); /* mov wds:[0x5cea], 0x6e */
 L_2ae2:
    KG_T(0x2ae2) t=RW(SB[3]+0x63ecUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x63ec], 0x30 */
    KG_T(0x2ae7) if (SF!=OF) goto L_2af0; /* jcc 0x2af0 */
    KG_T(0x2ae9) WB(SB[3]+0x3648UL,0xd1UL); /* mov bds:[0x3648], 0xd1 */
    KG_T(0x2aee) goto L_2b00; /* jmp 0x2b00 */
 L_2af0:
    KG_T(0x2af0) t=RW(SB[3]+0x63ecUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x63ec], 0x20 */
    KG_T(0x2af5) if (!ZF) goto L_2afb; /* jcc 0x2afb */
    KG_T(0x2af7) R[0]=(R[0]&0xffffff00UL)|((0xe1UL)&0xffUL); /* mov al, 0xe1 */
    KG_T(0x2af9) goto L_2afd; /* jmp 0x2afd */
 L_2afb:
    KG_T(0x2afb) R[0]=(R[0]&0xffffff00UL)|((0xd1UL)&0xffUL); /* mov al, 0xd1 */
 L_2afd:
    KG_T(0x2afd) WB(SB[3]+0x3648UL,(R[0]&0xffUL)); /* mov bds:[0x3648], al */
 L_2b00:
    KG_T(0x2b00) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5ceaUL))&0xffUL); /* mov al, bds:[0x5cea] */
    KG_T(0x2b03) WB(SB[3]+0x364bUL,(R[0]&0xffUL)); /* mov bds:[0x364b], al */
    KG_T(0x2b06) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2b08) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a0aUL))&0xffffUL); /* mov ax, wds:[0x5a0a] */
    KG_T(0x2b0b) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x2b0d) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x2b0f) WB(SB[3]+0x3649UL,(R[0]&0xffUL)); /* mov bds:[0x3649], al */
    KG_T(0x2b12) t=RB(SB[3]+0x59baUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x59ba], 0x0 */
    KG_T(0x2b17) if (ZF) goto L_2b29; /* jcc 0x2b29 */
    KG_T(0x2b19) R[7]=(R[7]&0xffff0000UL)|((0x6660UL)&0xffffUL); /* mov di, 0x6660 */
    KG_T(0x2b1c) R[6]=(R[6]&0xffff0000UL)|((0x663aUL)&0xffffUL); /* mov si, 0x663a */
 L_2b1f:
    KG_T(0x2b1f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2b20) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2b21) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x2b24) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x2b26) { IP=0x2d69; return 1; } /* jmp 0x2d69 */
 L_2b29:
    KG_T(0x2b29) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x365eUL))&0xffffUL); /* mov ax, wds:[0x365e] */
    KG_T(0x2b2c) t=RW(SB[3]+0x5ceaUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x5cea], ax */
    KG_T(0x2b30) if (CF) goto L_2b3a; /* jcc 0x2b3a */
    KG_T(0x2b32) R[7]=(R[7]&0xffff0000UL)|((0x6660UL)&0xffffUL); /* mov di, 0x6660 */
    KG_T(0x2b35) R[6]=(R[6]&0xffff0000UL)|((0x5a2aUL)&0xffffUL); /* mov si, 0x5a2a */
    KG_T(0x2b38) goto L_2b1f; /* jmp 0x2b1f */
 L_2b3a:
    KG_T(0x2b3a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x2b3d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x2b40) u=((R[0]&0xffUL))&(0x70UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x2b42) t=(R[0]&0xffUL); v=0x10UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x10 */
    KG_T(0x2b44) if (!ZF) goto L_2b49; /* jcc 0x2b49 */
    KG_T(0x2b46) { IP=0x2d69; return 1; } /* jmp 0x2d69 */
 L_2b49:
    KG_T(0x2b49) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5ceaUL))&0xffffUL); /* mov ax, wds:[0x5cea] */
    KG_T(0x2b4c) PUSH16(0x2b4fUL); { IP=0x2f7c; return 1; } /* call 0x2f7c */
  case 0x2b4f:
    KG_T(0x2b4f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x365eUL))&0xffffUL); /* mov cx, wds:[0x365e] */
    KG_T(0x2b53) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* sar cx, 0x1 */
    KG_T(0x2b55) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* sar cx, 0x1 */
    KG_T(0x2b57) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x2b59) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5ceaUL))&0xffffUL); /* mov ax, wds:[0x5cea] */
    KG_T(0x2b5c) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x2b5e) t=(R[0]&0xffffUL); v=RW(SB[3]+0x365eUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x365e] */
    KG_T(0x2b62) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x2b64) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; } /* shr ax, cl */
    KG_T(0x2b66) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x2b67) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x2b69) PUSH16(0x2b6cUL); { IP=0x2f7c; return 1; } /* call 0x2f7c */
  case 0x2b6c:
    KG_T(0x2b6c) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x2b6e) t=(R[6]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x80 */
    KG_T(0x2b72) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0x2b75) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5a2aUL))&0xffffUL); /* mov si, wds:[0x5a2a] */
    KG_T(0x2b79) t=(R[6]&0xffffUL); v=RW(SB[3]+0x6660UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x6660] */
    KG_T(0x2b7d) if (!SF) goto L_2b96; /* jcc 0x2b96 */
    KG_T(0x2b7f) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2b81) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2b83) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2b86) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x98e] */
    KG_T(0x2b8a) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2b8d) PUSH16(0x2b90UL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2b90:
    KG_T(0x2b90) t=RW(SB[3]+0x6660UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x6660UL,u); /* sub wds:[0x6660], ax */
    KG_T(0x2b94) goto L_2ba7; /* jmp 0x2ba7 */
 L_2b96:
    KG_T(0x2b96) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2b99) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x98e] */
    KG_T(0x2b9d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2ba0) PUSH16(0x2ba3UL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2ba3:
    KG_T(0x2ba3) t=RW(SB[3]+0x6660UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x6660UL,u); /* add wds:[0x6660], ax */
 L_2ba7:
    KG_T(0x2ba7) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5a2cUL))&0xffffUL); /* mov si, wds:[0x5a2c] */
    KG_T(0x2bab) t=(R[6]&0xffffUL); v=RW(SB[3]+0x6662UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x6662] */
    KG_T(0x2baf) if (!SF) goto L_2bc8; /* jcc 0x2bc8 */
    KG_T(0x2bb1) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2bb3) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2bb5) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2bb8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x98e] */
    KG_T(0x2bbc) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2bbf) PUSH16(0x2bc2UL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2bc2:
    KG_T(0x2bc2) t=RW(SB[3]+0x6662UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x6662UL,u); /* sub wds:[0x6662], ax */
    KG_T(0x2bc6) goto L_2bd9; /* jmp 0x2bd9 */
 L_2bc8:
    KG_T(0x2bc8) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2bcb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x98e] */
    KG_T(0x2bcf) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2bd2) PUSH16(0x2bd5UL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2bd5:
    KG_T(0x2bd5) t=RW(SB[3]+0x6662UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x6662UL,u); /* add wds:[0x6662], ax */
 L_2bd9:
    KG_T(0x2bd9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5a2eUL))&0xffffUL); /* mov si, wds:[0x5a2e] */
    KG_T(0x2bdd) t=(R[6]&0xffffUL); v=RW(SB[3]+0x6664UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x6664] */
    KG_T(0x2be1) if (!SF) goto L_2bfa; /* jcc 0x2bfa */
    KG_T(0x2be3) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2be5) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2be7) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2bea) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x98e] */
    KG_T(0x2bee) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2bf1) PUSH16(0x2bf4UL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2bf4:
    KG_T(0x2bf4) t=RW(SB[3]+0x6664UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x6664UL,u); /* sub wds:[0x6664], ax */
    KG_T(0x2bf8) goto L_2c0b; /* jmp 0x2c0b */
 L_2bfa:
    KG_T(0x2bfa) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2bfd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x98e] */
    KG_T(0x2c01) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2c04) PUSH16(0x2c07UL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2c07:
    KG_T(0x2c07) t=RW(SB[3]+0x6664UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x6664UL,u); /* add wds:[0x6664], ax */
 L_2c0b:
    KG_T(0x2c0b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5a30UL))&0xffffUL); /* mov si, wds:[0x5a30] */
    KG_T(0x2c0f) t=(R[6]&0xffffUL); v=RW(SB[3]+0x6666UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x6666] */
    KG_T(0x2c13) if (!SF) goto L_2c2c; /* jcc 0x2c2c */
    KG_T(0x2c15) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2c17) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2c19) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2c1c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x98e] */
    KG_T(0x2c20) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2c23) PUSH16(0x2c26UL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2c26:
    KG_T(0x2c26) t=RW(SB[3]+0x6666UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x6666UL,u); /* sub wds:[0x6666], ax */
    KG_T(0x2c2a) goto L_2c3d; /* jmp 0x2c3d */
 L_2c2c:
    KG_T(0x2c2c) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2c2f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x98e] */
    KG_T(0x2c33) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2c36) PUSH16(0x2c39UL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2c39:
    KG_T(0x2c39) t=RW(SB[3]+0x6666UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x6666UL,u); /* add wds:[0x6666], ax */
 L_2c3d:
    KG_T(0x2c3d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5a32UL))&0xffffUL); /* mov si, wds:[0x5a32] */
    KG_T(0x2c41) t=(R[6]&0xffffUL); v=RW(SB[3]+0x6668UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x6668] */
    KG_T(0x2c45) if (!SF) goto L_2c5e; /* jcc 0x2c5e */
    KG_T(0x2c47) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2c49) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2c4b) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2c4e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x98e] */
    KG_T(0x2c52) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2c55) PUSH16(0x2c58UL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2c58:
    KG_T(0x2c58) t=RW(SB[3]+0x6668UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x6668UL,u); /* sub wds:[0x6668], ax */
    KG_T(0x2c5c) goto L_2c6f; /* jmp 0x2c6f */
 L_2c5e:
    KG_T(0x2c5e) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2c61) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x98e] */
    KG_T(0x2c65) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2c68) PUSH16(0x2c6bUL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2c6b:
    KG_T(0x2c6b) t=RW(SB[3]+0x6668UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x6668UL,u); /* add wds:[0x6668], ax */
 L_2c6f:
    KG_T(0x2c6f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5a34UL))&0xffffUL); /* mov si, wds:[0x5a34] */
    KG_T(0x2c73) t=(R[6]&0xffffUL); v=RW(SB[3]+0x666aUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x666a] */
    KG_T(0x2c77) if (!SF) goto L_2c90; /* jcc 0x2c90 */
    KG_T(0x2c79) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2c7b) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2c7d) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2c80) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x98e] */
    KG_T(0x2c84) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2c87) PUSH16(0x2c8aUL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2c8a:
    KG_T(0x2c8a) t=RW(SB[3]+0x666aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x666aUL,u); /* sub wds:[0x666a], ax */
    KG_T(0x2c8e) goto L_2ca1; /* jmp 0x2ca1 */
 L_2c90:
    KG_T(0x2c90) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2c93) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x98e] */
    KG_T(0x2c97) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2c9a) PUSH16(0x2c9dUL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2c9d:
    KG_T(0x2c9d) t=RW(SB[3]+0x666aUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x666aUL,u); /* add wds:[0x666a], ax */
 L_2ca1:
    KG_T(0x2ca1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5a36UL))&0xffffUL); /* mov si, wds:[0x5a36] */
    KG_T(0x2ca5) t=(R[6]&0xffffUL); v=RW(SB[3]+0x666cUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x666c] */
    KG_T(0x2ca9) if (!SF) { IP=0x2cc2; return 1; } /* jcc 0x2cc2 */
    KG_T(0x2cab) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2cad) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2caf) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2cb2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x98e] */
    KG_T(0x2cb6) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2cb9) PUSH16(0x2cbcUL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_20(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2cbc:
    KG_T(0x2cbc) t=RW(SB[3]+0x666cUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x666cUL,u); /* sub wds:[0x666c], ax */
    KG_T(0x2cc0) goto L_2cd3; /* jmp 0x2cd3 */
  case 0x2cc2:
    KG_T(0x2cc2) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2cc5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x98e] */
    KG_T(0x2cc9) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2ccc) PUSH16(0x2ccfUL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2ccf:
    KG_T(0x2ccf) t=RW(SB[3]+0x666cUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x666cUL,u); /* add wds:[0x666c], ax */
 L_2cd3:
    KG_T(0x2cd3) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5a38UL))&0xffffUL); /* mov si, wds:[0x5a38] */
    KG_T(0x2cd7) t=(R[6]&0xffffUL); v=RW(SB[3]+0x666eUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x666e] */
    KG_T(0x2cdb) if (!SF) goto L_2cf4; /* jcc 0x2cf4 */
    KG_T(0x2cdd) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2cdf) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2ce1) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2ce4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x98e] */
    KG_T(0x2ce8) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2ceb) PUSH16(0x2ceeUL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2cee:
    KG_T(0x2cee) t=RW(SB[3]+0x666eUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x666eUL,u); /* sub wds:[0x666e], ax */
    KG_T(0x2cf2) goto L_2d05; /* jmp 0x2d05 */
 L_2cf4:
    KG_T(0x2cf4) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2cf7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x98e] */
    KG_T(0x2cfb) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2cfe) PUSH16(0x2d01UL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2d01:
    KG_T(0x2d01) t=RW(SB[3]+0x666eUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x666eUL,u); /* add wds:[0x666e], ax */
 L_2d05:
    KG_T(0x2d05) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5a3aUL))&0xffffUL); /* mov si, wds:[0x5a3a] */
    KG_T(0x2d09) t=(R[6]&0xffffUL); v=RW(SB[3]+0x6670UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x6670] */
    KG_T(0x2d0d) if (!SF) goto L_2d26; /* jcc 0x2d26 */
    KG_T(0x2d0f) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2d11) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2d13) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2d16) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x98e] */
    KG_T(0x2d1a) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2d1d) PUSH16(0x2d20UL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2d20:
    KG_T(0x2d20) t=RW(SB[3]+0x6670UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x6670UL,u); /* sub wds:[0x6670], ax */
    KG_T(0x2d24) goto L_2d37; /* jmp 0x2d37 */
 L_2d26:
    KG_T(0x2d26) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2d29) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x98e] */
    KG_T(0x2d2d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2d30) PUSH16(0x2d33UL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2d33:
    KG_T(0x2d33) t=RW(SB[3]+0x6670UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x6670UL,u); /* add wds:[0x6670], ax */
 L_2d37:
    KG_T(0x2d37) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5a3cUL))&0xffffUL); /* mov si, wds:[0x5a3c] */
    KG_T(0x2d3b) t=(R[6]&0xffffUL); v=RW(SB[3]+0x6672UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x6672] */
    KG_T(0x2d3f) if (!SF) goto L_2d58; /* jcc 0x2d58 */
    KG_T(0x2d41) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2d43) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2d45) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2d48) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x98e] */
    KG_T(0x2d4c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2d4f) PUSH16(0x2d52UL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2d52:
    KG_T(0x2d52) t=RW(SB[3]+0x6672UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x6672UL,u); /* sub wds:[0x6672], ax */
    KG_T(0x2d56) goto L_2d69; /* jmp 0x2d69 */
 L_2d58:
    KG_T(0x2d58) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2d5b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x98e] */
    KG_T(0x2d5f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2d62) PUSH16(0x2d65UL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2d65:
    KG_T(0x2d65) t=RW(SB[3]+0x6672UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x6672UL,u); /* add wds:[0x6672], ax */
  case 0x2d69: L_2d69:
    KG_T(0x2d69) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6660UL))&0xffffUL); /* mov ax, wds:[0x6660] */
    KG_T(0x2d6c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2d6e) WB(SB[3]+0x364cUL,(R[0]&0xffUL)); /* mov bds:[0x364c], al */
    KG_T(0x2d71) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6662UL))&0xffffUL); /* mov ax, wds:[0x6662] */
    KG_T(0x2d74) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2d76) WB(SB[3]+0x364dUL,(R[0]&0xffUL)); /* mov bds:[0x364d], al */
    KG_T(0x2d79) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6664UL))&0xffffUL); /* mov ax, wds:[0x6664] */
    KG_T(0x2d7c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2d7e) WB(SB[3]+0x364eUL,(R[0]&0xffUL)); /* mov bds:[0x364e], al */
    KG_T(0x2d81) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6666UL))&0xffffUL); /* mov ax, wds:[0x6666] */
    KG_T(0x2d84) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2d86) WB(SB[3]+0x364fUL,(R[0]&0xffUL)); /* mov bds:[0x364f], al */
    KG_T(0x2d89) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6668UL))&0xffffUL); /* mov ax, wds:[0x6668] */
    KG_T(0x2d8c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2d8e) WB(SB[3]+0x3650UL,(R[0]&0xffUL)); /* mov bds:[0x3650], al */
    KG_T(0x2d91) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x666aUL))&0xffffUL); /* mov ax, wds:[0x666a] */
    KG_T(0x2d94) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2d96) WB(SB[3]+0x3651UL,(R[0]&0xffUL)); /* mov bds:[0x3651], al */
    KG_T(0x2d99) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x666cUL))&0xffffUL); /* mov ax, wds:[0x666c] */
    KG_T(0x2d9c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2d9e) WB(SB[3]+0x3652UL,(R[0]&0xffUL)); /* mov bds:[0x3652], al */
    KG_T(0x2da1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x666eUL))&0xffffUL); /* mov ax, wds:[0x666e] */
    KG_T(0x2da4) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2da6) WB(SB[3]+0x3653UL,(R[0]&0xffUL)); /* mov bds:[0x3653], al */
    KG_T(0x2da9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6670UL))&0xffffUL); /* mov ax, wds:[0x6670] */
    KG_T(0x2dac) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2dae) WB(SB[3]+0x3654UL,(R[0]&0xffUL)); /* mov bds:[0x3654], al */
    KG_T(0x2db1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6672UL))&0xffffUL); /* mov ax, wds:[0x6672] */
    KG_T(0x2db4) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2db6) WB(SB[3]+0x3655UL,(R[0]&0xffUL)); /* mov bds:[0x3655], al */
    KG_T(0x2db9) u=(RB(SB[3]+0x6660UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x6660], 0x1 */
    KG_T(0x2dbe) if (ZF) goto L_2dc5; /* jcc 0x2dc5 */
    KG_T(0x2dc0) u=(RB(SB[3]+0x3649UL))|(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x3649UL,u); /* or bds:[0x3649], 0x80 */
 L_2dc5:
    KG_T(0x2dc5) ; /* nop  */
    KG_T(0x2dc6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2dc7) PUSH16(0x2dcaUL); goto L_2de0; /* call 0x2de0 */
  case 0x2dca:
    KG_T(0x2dca) WB(SB[3]+0x364aUL,(R[0]&0xffUL)); /* mov bds:[0x364a], al */
    KG_T(0x2dcd) ; /* nop  */
    KG_T(0x2dce) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2dcf) PUSH16(0x2dd2UL); { IP=0x2f9c; return 1; } /* call 0x2f9c */
  case 0x2dd2:
    KG_T(0x2dd2) WB(SB[3]+0x59baUL,0x0UL); /* mov bds:[0x59ba], 0x0 */
  case 0x2dd7:
    KG_T(0x2dd7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2dd8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2dd9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2ddb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2ddc) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2de0: L_2de0:
    KG_T(0x2de0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2de1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2de3) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x2de6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2de7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2de8) t=RW(SB[3]+0x63eaUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x63ea], 0x0 */
    KG_T(0x2ded) if (ZF) goto L_2df3; /* jcc 0x2df3 */
    KG_T(0x2def) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x2df1) goto L_2df7; /* jmp 0x2df7 */
 L_2df3:
    KG_T(0x2df3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x59a6UL))&0xffffUL); /* mov dx, wds:[0x59a6] */
 L_2df7:
    KG_T(0x2df7) R[1]=(R[1]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov cl, 0x8 */
    KG_T(0x2df9) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x6682UL))&0xffffUL); /* mov di, wds:[0x6682] */
    KG_T(0x2dfd) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x2dff) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2e01) t=(R[7]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, dx */
    KG_T(0x2e03) t=(R[7]&0xffffUL); v=RW(SB[3]+0x59bcUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wds:[0x59bc] */
    KG_T(0x2e07) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x6686UL))&0xffffUL); /* mov si, wds:[0x6686] */
    KG_T(0x2e0b) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x2e0d) if (ZF) goto L_2e8e; /* jcc 0x2e8e */
    KG_T(0x2e0f) t=RB(SB[3]+0x59baUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x59ba], 0x0 */
    KG_T(0x2e14) if (!ZF) goto L_2e8e; /* jcc 0x2e8e */
    KG_T(0x2e16) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2e18) if (SF==OF) goto L_2e57; /* jcc 0x2e57 */
    KG_T(0x2e1a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5ceaUL))&0xffffUL); /* mov ax, wds:[0x5cea] */
    KG_T(0x2e1d) PUSH16(0x2e20UL); { IP=0x2f7c; return 1; } /* call 0x2f7c */
  case 0x2e20:
    KG_T(0x2e20) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2e22) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5ceaUL))&0xffffUL); /* mov ax, wds:[0x5cea] */
    KG_T(0x2e25) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4678UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4678] */
    KG_T(0x2e29) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x2e2b) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2e2d) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; } /* shr ax, cl */
    KG_T(0x2e2f) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x2e30) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2e33) PUSH16(0x2e36UL); { IP=0x2f7c; return 1; } /* call 0x2f7c */
  case 0x2e36:
    KG_T(0x2e36) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2e38) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2e3a) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x2e3c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x2e3f) PUSH16(0x2e42UL); { IP=0x2f7c; return 1; } /* call 0x2f7c */
  case 0x2e42:
    KG_T(0x2e42) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0x2e45) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wss:[bp+0xfffc] */
    KG_T(0x2e48) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x2e4a) PUSH16(0x2e4dUL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2e4d:
    KG_T(0x2e4d) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2e4f) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2e51) t=RW(SB[3]+0x6682UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x6682UL,u); /* sub wds:[0x6682], ax */
    KG_T(0x2e55) goto L_2e8e; /* jmp 0x2e8e */
 L_2e57:
    KG_T(0x2e57) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5ceaUL))&0xffffUL); /* mov ax, wds:[0x5cea] */
    KG_T(0x2e5a) PUSH16(0x2e5dUL); { IP=0x2f7c; return 1; } /* call 0x2f7c */
  case 0x2e5d:
    KG_T(0x2e5d) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2e5f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5ceaUL))&0xffffUL); /* mov ax, wds:[0x5cea] */
    KG_T(0x2e62) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4678UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4678] */
    KG_T(0x2e66) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x2e68) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2e6a) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; } /* shr ax, cl */
    KG_T(0x2e6c) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x2e6d) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x2e70) PUSH16(0x2e73UL); { IP=0x2f7c; return 1; } /* call 0x2f7c */
  case 0x2e73:
    KG_T(0x2e73) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2e75) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2e77) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x2e79) PUSH16(0x2e7cUL); { IP=0x2f7c; return 1; } /* call 0x2f7c */
  case 0x2e7c:
    KG_T(0x2e7c) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wss:[bp+0xfffa] */
    KG_T(0x2e7f) v=(R[6]&0xffffUL); u=(0-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* neg si */
    KG_T(0x2e81) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0x2e83) PUSH16(0x2e86UL); { IP=0x2f5c; return 1; } /* call 0x2f5c */
  case 0x2e86:
    KG_T(0x2e86) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2e88) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2e8a) t=RW(SB[3]+0x6682UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+0x6682UL,u); /* add wds:[0x6682], ax */
 L_2e8e:
    KG_T(0x2e8e) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2e90) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2e91) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2e92) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2e94) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2e95) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2e98:
    KG_T(0x2e98) R[0]=(R[0]&0xffff0000UL)|((0x4686UL)&0xffffUL); /* mov ax, 0x4686 */
    KG_T(0x2e9b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2e9c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2e9d) ; /* nop  */
    KG_T(0x2e9e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2e9f) PUSH16(0x2ea2UL); { IP=0x3072; return 1; } /* call 0x3072 */
  case 0x2ea2:
    KG_T(0x2ea2) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x2ea5) if (ZF) goto L_2eb4; /* jcc 0x2eb4 */
    KG_T(0x2ea7) R[0]=(R[0]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov ax, 0x20 */
  case 0x2eaa:
    KG_T(0x2eaa) ; /* nop  */
    KG_T(0x2eab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2eac) PUSH16(0x2eafUL); { IP=0x37bc; return 1; } /* call 0x37bc */
  case 0x2eaf:
    KG_T(0x2eaf) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x2eb2) { IP=0x2ede; return 1; } /* jmp 0x2ede */
 L_2eb4:
    KG_T(0x2eb4) u=(RB(SB[3]+0x59feUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x59fe], 0x1 */
    KG_T(0x2eb9) if (ZF) goto L_2ecc; /* jcc 0x2ecc */
    KG_T(0x2ebb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4686UL))&0xffUL); /* mov bl, bds:[0x4686] */
    KG_T(0x2ebf) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2ec1) R[0]=(R[0]&0xffff0000UL)|((0x73UL)&0xffffUL); /* mov ax, 0x73 */
    KG_T(0x2ec4) R[2]=(R[2]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov dx, 0x1 */
    KG_T(0x2ec7) ; /* nop  */
    KG_T(0x2ec8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2ec9) PUSH16(0x2eccUL); { IP=0x27ee; return 1; } /* call 0x27ee */
  case 0x2ecc: L_2ecc:
    KG_T(0x2ecc) ; /* nop  */
    KG_T(0x2ecd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2ece) PUSH16(0x2ed1UL); { IP=0x2ee0; return 1; } /* call 0x2ee0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_21(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2ed1:
    KG_T(0x2ed1) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x2ed4) if (!ZF) goto L_2edb; /* jcc 0x2edb */
    KG_T(0x2ed6) R[0]=(R[0]&0xffff0000UL)|((0x21UL)&0xffffUL); /* mov ax, 0x21 */
    KG_T(0x2ed9) { IP=0x2eaa; return 1; } /* jmp 0x2eaa */
 L_2edb:
    KG_T(0x2edb) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
  case 0x2ede:
    KG_T(0x2ede) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2ee0:
    KG_T(0x2ee0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2ee1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2ee3) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x2ee6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2ee7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2ee8) t=RB(SB[3]+0x4688UL); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4688], 0x7f */
    KG_T(0x2eed) if (ZF) goto L_2ef8; /* jcc 0x2ef8 */
    KG_T(0x2eef) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[3]+0x4688UL))&0xffUL)<<8); /* mov ah, bds:[0x4688] */
    KG_T(0x2ef3) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2ef5) WW(SB[3]+0x6682UL,(R[0]&0xffffUL)); /* mov wds:[0x6682], ax */
 L_2ef8:
    KG_T(0x2ef8) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x4689UL))&0xffUL); /* mov cl, bds:[0x4689] */
    KG_T(0x2efc) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x2efe) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x468aUL))&0xffffUL); /* mov ax, wds:[0x468a] */
    KG_T(0x2f01) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x2f04) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x2f06) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x2f09) if (!ZF) goto L_2f49; /* jcc 0x2f49 */
 L_2f0b:
    KG_T(0x2f0b) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2f0d) ; /* nop  */
    KG_T(0x2f0e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2f0f) PUSH16(0x2f12UL); { IP=0x30c8; return 1; } /* call 0x30c8 */
  case 0x2f12:
    KG_T(0x2f12) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2f14) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2f17) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x2f19) if (ZF) goto L_2f3c; /* jcc 0x2f3c */
    KG_T(0x2f1b) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x2f1e) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x2] */
    KG_T(0x2f22) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x2f24) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x2f27) if (!ZF) goto L_2f49; /* jcc 0x2f49 */
    KG_T(0x2f29) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[si+0x4] */
    KG_T(0x2f2d) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], ax */
    KG_T(0x2f30) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x3] */
    KG_T(0x2f34) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2f35) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x2f38) if (ZF) goto L_2f0b; /* jcc 0x2f0b */
    KG_T(0x2f3a) goto L_2f49; /* jmp 0x2f49 */
 L_2f3c:
    KG_T(0x2f3c) R[0]=(R[0]&0xffff0000UL)|((0x22UL)&0xffffUL); /* mov ax, 0x22 */
    KG_T(0x2f3f) ; /* nop  */
    KG_T(0x2f40) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2f41) PUSH16(0x2f44UL); { IP=0x37bc; return 1; } /* call 0x37bc */
  case 0x2f44:
    KG_T(0x2f44) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x2f47) goto L_2f56; /* jmp 0x2f56 */
 L_2f49:
    KG_T(0x2f49) WW(SB[3]+0x6686UL,(R[1]&0xffffUL)); /* mov wds:[0x6686], cx */
    KG_T(0x2f4d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x2f50) WW(SB[3]+0x4678UL,(R[0]&0xffffUL)); /* mov wds:[0x4678], ax */
    KG_T(0x2f53) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2f56:
    KG_T(0x2f56) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2f57) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2f58) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2f5a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2f5b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2f5c: L_2f5c:
    KG_T(0x2f5c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2f5d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2f5f) u=(((R[3]>>8)&0xffUL))&(0xffUL); ZF=(u)==0; /* test bh, 0xff */
    KG_T(0x2f62) if (ZF) goto L_2f71; /* jcc 0x2f71 */
    KG_T(0x2f64) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0x2f66) if (SF==OF) goto L_2f6c; /* jcc 0x2f6c */
    KG_T(0x2f68) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2f6a) goto L_2f79; /* jmp 0x2f79 */
 L_2f6c:
    KG_T(0x2f6c) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0x2f6f) goto L_2f79; /* jmp 0x2f79 */
 L_2f71:
    KG_T(0x2f71) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x2f73) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x2f75) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0xb8eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0xb8e] */
 L_2f79:
    KG_T(0x2f79) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2f7a) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x2f7c: L_2f7c:
    KG_T(0x2f7c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2f7d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2f7f) u=(((R[3]>>8)&0xffUL))&(0xffUL); ZF=(u)==0; /* test bh, 0xff */
    KG_T(0x2f82) if (ZF) goto L_2f91; /* jcc 0x2f91 */
    KG_T(0x2f84) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0x2f86) if (SF==OF) goto L_2f8c; /* jcc 0x2f8c */
    KG_T(0x2f88) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2f8a) goto L_2f99; /* jmp 0x2f99 */
 L_2f8c:
    KG_T(0x2f8c) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0x2f8f) goto L_2f99; /* jmp 0x2f99 */
 L_2f91:
    KG_T(0x2f91) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x2f93) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x2f95) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x98eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x98e] */
 L_2f99:
    KG_T(0x2f99) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2f9a) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x2f9c:
    KG_T(0x2f9c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2f9d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2f9f) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x2fa2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2fa3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2fa4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5ceaUL))&0xffffUL); /* mov ax, wds:[0x5cea] */
    KG_T(0x2fa7) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x2fa9) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4672UL); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4672] */
    KG_T(0x2fad) t=(R[2]&0xffffUL); v=RW(SB[3]+0x4674UL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, wds:[0x4674] */
    KG_T(0x2fb1) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2fb3) ; /* nop  */
    KG_T(0x2fb4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2fb5) PUSH16(0x2fb8UL); { IP=0xd96e; return 1; } /* call 0xd96e */
  case 0x2fb8:
    KG_T(0x2fb8) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x2fbb) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2fbe) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x2fc0) if (!ZF) goto L_2fc7; /* jcc 0x2fc7 */
    KG_T(0x2fc2) t=(R[0]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xff */
    KG_T(0x2fc5) if ((CF||ZF)) goto L_2fda; /* jcc 0x2fda */
 L_2fc7:
    KG_T(0x2fc7) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
    KG_T(0x2fcc) R[0]=(R[0]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov al, 0x4 */
    KG_T(0x2fce) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2fcf) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x2fd2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2fd3) ; /* nop  */
    KG_T(0x2fd4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2fd5) PUSH16(0x2fd8UL); { IP=0xd950; return 1; } /* call 0xd950 */
  case 0x2fd8:
    KG_T(0x2fd8) goto L_2fdf; /* jmp 0x2fdf */
 L_2fda:
    KG_T(0x2fda) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffa], 0x0 */
 L_2fdf:
    KG_T(0x2fdf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5ceaUL))&0xffffUL); /* mov ax, wds:[0x5cea] */
    KG_T(0x2fe2) PUSH16(0x2fe5UL); goto L_2f7c; /* call 0x2f7c */
  case 0x2fe5:
    KG_T(0x2fe5) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2fe7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x2fea) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x2feb) PUSH16(0x2feeUL); goto L_2f7c; /* call 0x2f7c */
  case 0x2fee:
    KG_T(0x2fee) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, ax */
    KG_T(0x2ff0) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x2ff2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x63b6UL))&0xffffUL); /* mov si, wds:[0x63b6] */
    KG_T(0x2ff6) t=(R[6]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr si, cl */
    KG_T(0x2ff8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a0aUL))&0xffffUL); /* mov ax, wds:[0x5a0a] */
    KG_T(0x2ffb) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x2ffd) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x2fff) if (!SF) goto L_3033; /* jcc 0x3033 */
    KG_T(0x3001) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x3005) if (ZF) goto L_301a; /* jcc 0x301a */
    KG_T(0x3007) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3009) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x300b) PUSH16(0x300eUL); goto L_2f7c; /* call 0x2f7c */
  case 0x300e:
    KG_T(0x300e) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x3010) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x3013) PUSH16(0x3016UL); goto L_2f5c; /* call 0x2f5c */
  case 0x3016:
    KG_T(0x3016) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x3018) goto L_302d; /* jmp 0x302d */
 L_301a:
    KG_T(0x301a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x301c) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x301e) PUSH16(0x3021UL); goto L_2f7c; /* call 0x2f7c */
  case 0x3021:
    KG_T(0x3021) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x3023) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x3026) PUSH16(0x3029UL); goto L_2f5c; /* call 0x2f5c */
  case 0x3029:
    KG_T(0x3029) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x302b) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
 L_302d:
    KG_T(0x302d) t=RW(SB[3]+0x5a0aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a0aUL,u); /* sub wds:[0x5a0a], ax */
    KG_T(0x3031) goto L_3063; /* jmp 0x3063 */
 L_3033:
    KG_T(0x3033) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x3035) if ((ZF||(SF!=OF))) goto L_3063; /* jcc 0x3063 */
    KG_T(0x3037) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x303b) if (ZF) goto L_304e; /* jcc 0x304e */
    KG_T(0x303d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x303f) PUSH16(0x3042UL); goto L_2f7c; /* call 0x2f7c */
  case 0x3042:
    KG_T(0x3042) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x3044) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x3047) PUSH16(0x304aUL); goto L_2f5c; /* call 0x2f5c */
  case 0x304a:
    KG_T(0x304a) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x304c) goto L_305f; /* jmp 0x305f */
 L_304e:
    KG_T(0x304e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3050) PUSH16(0x3053UL); goto L_2f7c; /* call 0x2f7c */
  case 0x3053:
    KG_T(0x3053) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x3055) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x3058) PUSH16(0x305bUL); goto L_2f5c; /* call 0x2f5c */
  case 0x305b:
    KG_T(0x305b) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x305d) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
 L_305f:
    KG_T(0x305f) t=RW(SB[3]+0x5a0aUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a0aUL,u); /* add wds:[0x5a0a], ax */
 L_3063:
    KG_T(0x3063) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a0bUL))&0xffUL); /* mov al, bds:[0x5a0b] */
    KG_T(0x3066) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3068) WW(SB[3]+0x7240UL,(R[0]&0xffffUL)); /* mov wds:[0x7240], ax */
    KG_T(0x306b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x306c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x306d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x306f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3070) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3072:
    KG_T(0x3072) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3073) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3075) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x3078) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3079) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x307a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x307c) ; /* nop  */
    KG_T(0x307d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x307e) PUSH16(0x3081UL); { IP=0x30c8; return 1; } /* call 0x30c8 */
  case 0x3081:
    KG_T(0x3081) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x3084) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x3086) if (!ZF) goto L_3095; /* jcc 0x3095 */
    KG_T(0x3088) R[0]=(R[0]&0xffff0000UL)|((0x26UL)&0xffffUL); /* mov ax, 0x26 */
    KG_T(0x308b) ; /* nop  */
    KG_T(0x308c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x308d) PUSH16(0x3090UL); { IP=0x37bc; return 1; } /* call 0x37bc */
  case 0x3090:
    KG_T(0x3090) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x3093) goto L_30af; /* jmp 0x30af */
 L_3095:
    KG_T(0x3095) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x3098) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3099) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x309b) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x309d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x30a0) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x30a1) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x30a2) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x30a3) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x30a4) u=(RW(SB[3]+0x6626UL)+1)&0xffffUL; WW(SB[3]+0x6626UL,u); /* inc wds:[0x6626] */
    KG_T(0x30a8) u=(RW(SB[3]+0x5720UL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x5720UL,u); /* dec wds:[0x5720] */
    KG_T(0x30ac) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_30af:
    KG_T(0x30af) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x30b0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x30b1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x30b3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x30b4) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_22(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x30b8:
    KG_T(0x30b8) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x30bb) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6626UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x6626] */
    KG_T(0x30bf) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x30c1) t=(R[0]&0xffffUL); v=0x3672UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3672 */
    KG_T(0x30c4) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x30c6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x30c8:
    KG_T(0x30c8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x30c9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x30ca) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x30cc) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_30ce:
    KG_T(0x30ce) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x30d1) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6626UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x6626] */
    KG_T(0x30d5) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x30d7) if ((ZF||(SF!=OF))) goto L_30ec; /* jcc 0x30ec */
    KG_T(0x30d9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6626UL))&0xffffUL); /* mov ax, wds:[0x6626] */
    KG_T(0x30dc) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x30de) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x30e1) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x30e3) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x30e5) t=RW(SB[3]+((R[3]+0x3676UL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x3676], 0xffff */
    KG_T(0x30ea) if (!ZF) goto L_30fa; /* jcc 0x30fa */
 L_30ec:
    KG_T(0x30ec) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x30ee) ; /* nop  */
    KG_T(0x30ef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x30f0) PUSH16(0x30f3UL); goto L_31a2; /* call 0x31a2 */
  case 0x30f3:
    KG_T(0x30f3) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x30f5) if (ZF) goto L_3109; /* jcc 0x3109 */
    KG_T(0x30f7) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x30f8) goto L_30ce; /* jmp 0x30ce */
 L_30fa:
    KG_T(0x30fa) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x30fc) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6626UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x6626] */
    KG_T(0x3100) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x3102) t=(R[0]&0xffffUL); v=0x3672UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3672 */
    KG_T(0x3105) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x3107) goto L_3114; /* jmp 0x3114 */
 L_3109:
    KG_T(0x3109) R[0]=(R[0]&0xffff0000UL)|((0x28UL)&0xffffUL); /* mov ax, 0x28 */
    KG_T(0x310c) ; /* nop  */
    KG_T(0x310d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x310e) PUSH16(0x3111UL); { IP=0x37bc; return 1; } /* call 0x37bc */
  case 0x3111:
    KG_T(0x3111) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x3113) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_3114:
    KG_T(0x3114) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3115) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3116) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3118:
    KG_T(0x3118) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3119) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x311b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x311c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x311d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a20UL))&0xffffUL); /* mov ax, wds:[0x5a20] */
    KG_T(0x3120) t=RW(SB[3]+0x4706UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4706], ax */
    KG_T(0x3124) if (!ZF) goto L_3132; /* jcc 0x3132 */
    KG_T(0x3126) R[0]=(R[0]&0xffff0000UL)|((0x29UL)&0xffffUL); /* mov ax, 0x29 */
    KG_T(0x3129) ; /* nop  */
    KG_T(0x312a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x312b) PUSH16(0x312eUL); { IP=0x37bc; return 1; } /* call 0x37bc */
  case 0x312e:
    KG_T(0x312e) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x3130) goto L_314b; /* jmp 0x314b */
 L_3132:
    KG_T(0x3132) R[0]=(R[0]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov ax, 0x6 */
    KG_T(0x3135) IMUL1(16,RW(SB[3]+0x5a20UL)); /* imul wds:[0x5a20] */
    KG_T(0x3139) t=(R[0]&0xffffUL); v=0x44e0UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x44e0 */
    KG_T(0x313c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x313e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x3141) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3142) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3143) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3144) u=(RW(SB[3]+0x5a20UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x5a20UL,u); /* inc wds:[0x5a20] */
    KG_T(0x3148) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_314b:
    KG_T(0x314b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x314c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x314d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x314f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3150) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3154:
    KG_T(0x3154) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3155) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3157) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x315a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x315b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x315c) ; /* nop  */
    KG_T(0x315d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x315e) PUSH16(0x3161UL); goto L_3226; /* call 0x3226 */
  case 0x3161:
    KG_T(0x3161) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x3164) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x3167) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x3169) if (ZF) goto L_318f; /* jcc 0x318f */
    KG_T(0x316b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x316e) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfffc] */
    KG_T(0x3171) if (ZF) goto L_318f; /* jcc 0x318f */
    KG_T(0x3173) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x3176) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x3179) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x317a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x317c) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x317e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x3181) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3182) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3183) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3184) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3185) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x3186) u=(RW(SB[3]+0x5a1eUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x5a1eUL,u); /* inc wds:[0x5a1e] */
    KG_T(0x318a) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x318d) goto L_319a; /* jmp 0x319a */
 L_318f:
    KG_T(0x318f) R[0]=(R[0]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov ax, 0xc */
    KG_T(0x3192) ; /* nop  */
    KG_T(0x3193) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3194) PUSH16(0x3197UL); { IP=0x37bc; return 1; } /* call 0x37bc */
  case 0x3197:
    KG_T(0x3197) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
 L_319a:
    KG_T(0x319a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x319b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x319c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x319e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x319f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x31a2: L_31a2:
    KG_T(0x31a2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x31a3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x31a5) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x31a8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x31a9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x31aa) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x31ac) if ((ZF||(SF!=OF))) goto L_31c5; /* jcc 0x31c5 */
    KG_T(0x31ae) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x5a1eUL))&0xffffUL); /* mov cx, wds:[0x5a1e] */
    KG_T(0x31b2) t=RW(SB[3]+0x4698UL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4698], cx */
    KG_T(0x31b6) if (!ZF) goto L_31c5; /* jcc 0x31c5 */
    KG_T(0x31b8) R[0]=(R[0]&0xffff0000UL)|((0xdUL)&0xffffUL); /* mov ax, 0xd */
 L_31bb:
    KG_T(0x31bb) ; /* nop  */
    KG_T(0x31bc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x31bd) PUSH16(0x31c0UL); { IP=0x37bc; return 1; } /* call 0x37bc */
  case 0x31c0:
    KG_T(0x31c0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x31c2) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x31c3) goto L_3220; /* jmp 0x3220 */
 L_31c5:
    KG_T(0x31c5) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x31c7) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x31c9) if (SF==OF) goto L_31cf; /* jcc 0x31cf */
    KG_T(0x31cb) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x31cd) goto L_3211; /* jmp 0x3211 */
 L_31cf:
    KG_T(0x31cf) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_31d1:
    KG_T(0x31d1) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x31d3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5a1eUL))&0xffffUL); /* mov bx, wds:[0x5a1e] */
    KG_T(0x31d7) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x31d9) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
    KG_T(0x31dc) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x31de) t=RW(SB[3]+((R[3]+0x3fd8UL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x3fd8], 0xffff */
    KG_T(0x31e3) if (!ZF) goto L_3205; /* jcc 0x3205 */
    KG_T(0x31e5) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x31e8) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x31ea) u=(RB(SB[3]+((R[3]+0x3fddUL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x3fdd], 0xf0 */
    KG_T(0x31ef) if (!ZF) goto L_3205; /* jcc 0x3205 */
    KG_T(0x31f1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x31f4) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x31f6) t=(R[0]&0xffffUL); v=0x3fd6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3fd6 */
    KG_T(0x31f9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x31fa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x31fb) ; /* nop  */
    KG_T(0x31fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x31fd) PUSH16(0x3200UL); { IP=0x23d8; return 1; } /* call 0x23d8 */
  case 0x3200:
    KG_T(0x3200) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x3203) if (!ZF) goto L_320c; /* jcc 0x320c */
 L_3205:
    KG_T(0x3205) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3206) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, di */
    KG_T(0x3208) if ((ZF||(SF!=OF))) goto L_31d1; /* jcc 0x31d1 */
    KG_T(0x320a) goto L_3211; /* jmp 0x3211 */
 L_320c:
    KG_T(0x320c) R[0]=(R[0]&0xffff0000UL)|((0xeUL)&0xffffUL); /* mov ax, 0xe */
    KG_T(0x320f) goto L_31bb; /* jmp 0x31bb */
 L_3211:
    KG_T(0x3211) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x3213) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a1eUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x5a1e] */
    KG_T(0x3217) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x3219) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x321b) t=(R[0]&0xffffUL); v=0x3fd6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3fd6 */
    KG_T(0x321e) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
 L_3220:
    KG_T(0x3220) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3221) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3222) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3224) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3225) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3226: L_3226:
    KG_T(0x3226) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a1eUL))&0xffffUL); /* mov ax, wds:[0x5a1e] */
    KG_T(0x3229) t=RW(SB[3]+0x4698UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4698], ax */
    KG_T(0x322d) if (!ZF) goto L_3234; /* jcc 0x3234 */
  case 0x322f:
    KG_T(0x322f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x3231) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x3232) { IP=0x3273; return 1; } /* jmp 0x3273 */
 L_3234:
    KG_T(0x3234) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x3236) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x3238) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x323a) t=RW(SB[3]+((R[3]+0x3fd8UL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x3fd8], 0xffff */
    KG_T(0x323f) if (!ZF) { IP=0x3267; return 1; } /* jcc 0x3267 */
    KG_T(0x3241) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x3243) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x3245) u=(RB(SB[3]+((R[3]+0x3fddUL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x3fdd], 0xf0 */
    KG_T(0x324a) if (!ZF) { IP=0x3267; return 1; } /* jcc 0x3267 */
    KG_T(0x324c) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x324e) t=(R[0]&0xffffUL); v=0x3fd6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3fd6 */
    KG_T(0x3251) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3252) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3253) ; /* nop  */
    KG_T(0x3254) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3255) PUSH16(0x3258UL); { IP=0x23d8; return 1; } /* call 0x23d8 */
  case 0x3258:
    KG_T(0x3258) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x325b) if (ZF) { IP=0x3267; return 1; } /* jcc 0x3267 */
    KG_T(0x325d) R[0]=(R[0]&0xffff0000UL)|((0x11UL)&0xffffUL); /* mov ax, 0x11 */
    KG_T(0x3260) ; /* nop  */
    KG_T(0x3261) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3262) PUSH16(0x3265UL); { IP=0x37bc; return 1; } /* call 0x37bc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_23(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3265:
    KG_T(0x3265) { IP=0x322f; return 1; } /* jmp 0x322f */
  case 0x3267:
    KG_T(0x3267) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a1eUL))&0xffffUL); /* mov ax, wds:[0x5a1e] */
    KG_T(0x326a) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x326c) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x326e) t=(R[0]&0xffffUL); v=0x3fd6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3fd6 */
    KG_T(0x3271) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
  case 0x3273:
    KG_T(0x3273) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3274:
    KG_T(0x3274) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3275) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3277) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x327a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x327b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x327c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x327f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3282) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x3284) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x3286) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x3288) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x328a) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x328b) if (ZF) goto L_32a1; /* jcc 0x32a1 */
    KG_T(0x328d) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x328e) if (ZF) goto L_32bc; /* jcc 0x32bc */
    KG_T(0x3290) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3291) if (ZF) goto L_32a1; /* jcc 0x32a1 */
    KG_T(0x3293) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3294) if (ZF) goto L_32bc; /* jcc 0x32bc */
    KG_T(0x3296) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3297) if (ZF) goto L_32a1; /* jcc 0x32a1 */
    KG_T(0x3299) WW(SB[3]+0x59eeUL,0xffffUL); /* mov wds:[0x59ee], 0xffff */
    KG_T(0x329f) goto L_32cf; /* jmp 0x32cf */
 L_32a1:
    KG_T(0x32a1) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x32a3) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x2] */
    KG_T(0x32a7) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+0x1] */
    KG_T(0x32ab) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x32ad) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x32af) u=(((R[0]>>8)&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* and ah, 0x1 */
    KG_T(0x32b2) WW(SB[3]+0x59eeUL,(R[0]&0xffffUL)); /* mov wds:[0x59ee], ax */
    KG_T(0x32b5) ; /* nop  */
    KG_T(0x32b6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x32b7) PUSH16(0x32baUL); goto L_33c6; /* call 0x33c6 */
  case 0x32ba:
    KG_T(0x32ba) goto L_32cf; /* jmp 0x32cf */
 L_32bc:
    KG_T(0x32bc) R[7]=(R[7]&0xffff0000UL)|((0x663aUL)&0xffffUL); /* mov di, 0x663a */
    KG_T(0x32bf) R[6]=(R[6]&0xffff0000UL)|((0x5a2aUL)&0xffffUL); /* mov si, 0x5a2a */
    KG_T(0x32c2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x32c3) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x32c4) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x32c7) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x32c9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x723aUL))&0xffffUL); /* mov ax, wds:[0x723a] */
    KG_T(0x32cc) WW(SB[3]+0x59eeUL,(R[0]&0xffffUL)); /* mov wds:[0x59ee], ax */
 L_32cf:
    KG_T(0x32cf) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x32d2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x32d5) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x32d7) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x32d9) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x32db) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x32dd) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x32de) if (ZF) goto L_32f6; /* jcc 0x32f6 */
    KG_T(0x32e0) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x32e1) if (SF!=OF) goto L_32ee; /* jcc 0x32ee */
    KG_T(0x32e3) if (OF) goto L_32ee; /* jcc 0x32ee */
    KG_T(0x32e5) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); ZF=(u)==0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x32e6) if ((ZF||(SF!=OF))) goto L_330b; /* jcc 0x330b */
    KG_T(0x32e8) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x32e9) if (ZF) goto L_332a; /* jcc 0x332a */
    KG_T(0x32eb) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x32ec) if (ZF) goto L_3338; /* jcc 0x3338 */
 L_32ee:
    KG_T(0x32ee) WW(SB[3]+0x723aUL,0xffffUL); /* mov wds:[0x723a], 0xffff */
    KG_T(0x32f4) goto L_3351; /* jmp 0x3351 */
 L_32f6:
    KG_T(0x32f6) R[7]=(R[7]&0xffff0000UL)|((0x5a2aUL)&0xffffUL); /* mov di, 0x5a2a */
    KG_T(0x32f9) R[6]=(R[6]&0xffff0000UL)|((0x663aUL)&0xffffUL); /* mov si, 0x663a */
    KG_T(0x32fc) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x32fd) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x32fe) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x3301) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x3303) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59eeUL))&0xffffUL); /* mov ax, wds:[0x59ee] */
    KG_T(0x3306) WW(SB[3]+0x723aUL,(R[0]&0xffffUL)); /* mov wds:[0x723a], ax */
    KG_T(0x3309) goto L_3351; /* jmp 0x3351 */
 L_330b:
    KG_T(0x330b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x667cUL))&0xffffUL); /* mov ax, wds:[0x667c] */
    KG_T(0x330e) u=((R[0]&0xffffUL))|(RW(SB[3]+0x667aUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x667a] */
    KG_T(0x3312) if (!ZF) goto L_331a; /* jcc 0x331a */
    KG_T(0x3314) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x3317) goto L_33be; /* jmp 0x33be */
 L_331a:
    KG_T(0x331a) t=RW(SB[3]+0x667aUL); v=RW(SB[3]+((0x667aUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x667a] */
    KG_T(0x331e) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x3320) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x2] */
    KG_T(0x3324) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+0x1] */
    KG_T(0x3328) goto L_3342; /* jmp 0x3342 */
 L_332a:
    KG_T(0x332a) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x332c) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x332e) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[si+0x2] */
    KG_T(0x3332) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x1] */
    KG_T(0x3336) goto L_3342; /* jmp 0x3342 */
 L_3338:
    KG_T(0x3338) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x333a) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x4] */
    KG_T(0x333e) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+0x3] */
 L_3342:
    KG_T(0x3342) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x3344) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x3346) u=(((R[0]>>8)&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* and ah, 0x1 */
    KG_T(0x3349) WW(SB[3]+0x723aUL,(R[0]&0xffffUL)); /* mov wds:[0x723a], ax */
    KG_T(0x334c) ; /* nop  */
    KG_T(0x334d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x334e) PUSH16(0x3351UL); goto L_33d6; /* call 0x33d6 */
  case 0x3351: L_3351:
    KG_T(0x3351) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3354) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx], 0x70 */
    KG_T(0x3358) if (ZF) goto L_33b6; /* jcc 0x33b6 */
    KG_T(0x335a) t=RW(SB[3]+0x5a0eUL); v=0xffb0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5a0e], 0xffb0 */
    KG_T(0x335f) if (SF==OF) goto L_33b6; /* jcc 0x33b6 */
    KG_T(0x3361) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x3363) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_3367:
    KG_T(0x3367) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x336a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x336c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x336e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x663aUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x663a] */
    KG_T(0x3372) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x5a2aUL)&0xffffUL)); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, wds:[bx+0x5a2a] */
    KG_T(0x3376) if (!SF) goto L_337c; /* jcc 0x337c */
    KG_T(0x3378) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, dx */
    KG_T(0x337a) goto L_337e; /* jmp 0x337e */
 L_337c:
    KG_T(0x337c) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
 L_337e:
    KG_T(0x337e) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x3381) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x9UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x9 */
    KG_T(0x3385) if ((CF||ZF)) goto L_3367; /* jcc 0x3367 */
    KG_T(0x3387) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
    KG_T(0x3389) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
    KG_T(0x338b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x338d) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x338f) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x3391) t=(R[6]&0xffffUL); v=RW(SB[3]+0x365eUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wds:[0x365e] */
    KG_T(0x3395) if ((ZF||(SF!=OF))) goto L_33b6; /* jcc 0x33b6 */
    KG_T(0x3397) t=(R[6]&0xffffUL); v=RW(SB[3]+0x365eUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x365e] */
    KG_T(0x339b) t=RW(SB[3]+0x365eUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x365eUL,u); /* add wds:[0x365e], si */
    KG_T(0x339f) t=RW(SB[3]+0x4696UL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4696UL,u); /* add wds:[0x4696], si */
    KG_T(0x33a3) t=RW(SB[3]+0x4676UL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4676UL,u); /* add wds:[0x4676], si */
    KG_T(0x33a7) t=RW(SB[3]+0x4678UL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4678UL,u); /* add wds:[0x4678], si */
    KG_T(0x33ab) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x33ad) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x33ae) t=RW(SB[3]+0x4672UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; WW(SB[3]+0x4672UL,u); /* add wds:[0x4672], ax */
    KG_T(0x33b2) t=RW(SB[3]+0x4674UL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); WW(SB[3]+0x4674UL,u); /* adc wds:[0x4674], dx */
 L_33b6:
    KG_T(0x33b6) WB(SB[3]+0x59baUL,0x1UL); /* mov bds:[0x59ba], 0x1 */
    KG_T(0x33bb) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_33be:
    KG_T(0x33be) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x33bf) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x33c0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x33c2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x33c3) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x33c6: L_33c6:
    KG_T(0x33c6) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x33c8) R[0]=(R[0]&0xffff0000UL)|((0x663aUL)&0xffffUL); /* mov ax, 0x663a */
    KG_T(0x33cb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x33cc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x33cd) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x33cf) ; /* nop  */
    KG_T(0x33d0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x33d1) PUSH16(0x33d4UL); goto L_33e6; /* call 0x33e6 */
  case 0x33d4:
    KG_T(0x33d4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x33d6: L_33d6:
    KG_T(0x33d6) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x33d8) R[0]=(R[0]&0xffff0000UL)|((0x5a2aUL)&0xffffUL); /* mov ax, 0x5a2a */
    KG_T(0x33db) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x33dc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x33dd) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x33df) ; /* nop  */
    KG_T(0x33e0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x33e1) PUSH16(0x33e4UL); goto L_33e6; /* call 0x33e6 */
  case 0x33e4:
    KG_T(0x33e4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x33e6: L_33e6:
    KG_T(0x33e6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x33e7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x33e9) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x33ec) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x33ed) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x33ee) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x33ef) R[0]=(R[0]&0xffff0000UL)|((0x1c2UL)&0xffffUL); /* mov ax, 0x1c2 */
    KG_T(0x33f2) IMUL1(16,RW(SB[3]+0x59b6UL)); /* imul wds:[0x59b6] */
    KG_T(0x33f6) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff6] */
    KG_T(0x33f9) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x33fc) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x33fe) t=(R[0]&0xffffUL); v=0xee6cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xee6c */
    KG_T(0x3401) R[1]=(R[1]&0xffff0000UL)|((0x258UL)&0xffffUL); /* mov cx, 0x258 */
    KG_T(0x3404) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x3406) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffa], cx */
    KG_T(0x3409) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x340b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x340e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x3411) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x3414) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
    KG_T(0x3417) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x3419) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
 L_341c:
    KG_T(0x341c) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x341f) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x3421) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3423) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3426) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x3427) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x3429) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x342c) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x342e) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x342f) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x3430) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x3433) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3434) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0x3437) if (SF!=OF) goto L_341c; /* jcc 0x341c */
    KG_T(0x3439) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x343a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x343b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x343d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x343e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

