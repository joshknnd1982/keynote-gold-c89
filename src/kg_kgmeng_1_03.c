/* Generated from the original Keynote Gold Multimedia machine code of KGMENG.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMENG code segment 1, chunks 36-47 */

int kg_c00e0_36(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4c91:
    KG_T(0x4c91) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x4 */
    KG_T(0x4c95) if (ZF) goto L_4cc8; /* jcc 0x4cc8 */
    KG_T(0x4c97) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff68] */
    KG_T(0x4c9b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4c9d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x4ca0) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x4ca2) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x4ca5) if (SF!=OF) goto L_4cb5; /* jcc 0x4cb5 */
    KG_T(0x4ca7) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4caa) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff68] */
    KG_T(0x4cae) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4cb0) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x4cb2) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4cb3) goto L_4cb8; /* jmp 0x4cb8 */
 L_4cb5:
    KG_T(0x4cb5) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_4cb8:
    KG_T(0x4cb8) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4cba) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4cbc) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4cbe) t=RW(SB[2]+((R[5]+R[7]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff6e] */
    KG_T(0x4cc2) WB(SB[0]+((R[3])&0xffffUL),0x37UL); /* mov bes:[bx], 0x37 */
    KG_T(0x4cc6) goto L_4cf7; /* jmp 0x4cf7 */
 L_4cc8:
    KG_T(0x4cc8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff68] */
    KG_T(0x4ccc) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4cce) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x4cd1) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x4cd3) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x4cd6) if (SF!=OF) goto L_4ce6; /* jcc 0x4ce6 */
    KG_T(0x4cd8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4cdb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff68] */
    KG_T(0x4cdf) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4ce1) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x4ce3) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4ce4) goto L_4ce9; /* jmp 0x4ce9 */
 L_4ce6:
    KG_T(0x4ce6) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_4ce9:
    KG_T(0x4ce9) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4ceb) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4ced) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4cef) t=RW(SB[2]+((R[5]+R[7]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff6e] */
    KG_T(0x4cf3) WB(SB[0]+((R[3])&0xffffUL),0x36UL); /* mov bes:[bx], 0x36 */
  case 0x4cf7: L_4cf7:
    KG_T(0x4cf7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff68UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff68] */
    KG_T(0x4cfb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4cfd) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x4d00) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x4d02) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x4d03) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
  case 0x4d06:
    KG_T(0x4d06) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x4d09) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x4d0c) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff4], 0x0 */
    KG_T(0x4d10) if (ZF) goto L_4d15; /* jcc 0x4d15 */
    KG_T(0x4d12) { IP=0x4fa7; return 1; } /* jmp 0x4fa7 */
 L_4d15:
    KG_T(0x4d15) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x4d17) if (!ZF) goto L_4d1c; /* jcc 0x4d1c */
    KG_T(0x4d19) { IP=0x4fa7; return 1; } /* jmp 0x4fa7 */
 L_4d1c:
    KG_T(0x4d1c) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x1 */
    KG_T(0x4d1f) if (!ZF) goto L_4d6f; /* jcc 0x4d6f */
    KG_T(0x4d21) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff2], 0x0 */
    KG_T(0x4d26) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4d28) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x4d2a) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4d2c) t=RW(SB[2]+((R[5]+R[6]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff6e] */
    KG_T(0x4d30) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x4d33) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4d35) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x2 */
    KG_T(0x4d3a) if (ZF) goto L_4d3f; /* jcc 0x4d3f */
    KG_T(0x4d3c) { IP=0x4fa7; return 1; } /* jmp 0x4fa7 */
 L_4d3f:
    KG_T(0x4d3f) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x4d43) if (ZF) goto L_4d54; /* jcc 0x4d54 */
    KG_T(0x4d45) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4d48) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4d4a) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4d4c) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4d4e) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x4d50) t=(R[0]&0xffUL); v=0x32UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x32 */
    KG_T(0x4d52) goto L_4d61; /* jmp 0x4d61 */
 L_4d54:
    KG_T(0x4d54) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4d57) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4d59) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4d5b) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4d5d) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x4d5f) t=(R[0]&0xffUL); v=0x37UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x37 */
 L_4d61:
    KG_T(0x4d61) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4d64) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4d66) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4d68) t=RW(SB[2]+((R[5]+R[6]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff6e] */
    KG_T(0x4d6c) { IP=0x4fa4; return 1; } /* jmp 0x4fa4 */
 L_4d6f:
    KG_T(0x4d6f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff6] */
    KG_T(0x4d72) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x4d75) if ((ZF||(SF!=OF))) goto L_4d97; /* jcc 0x4d97 */
    KG_T(0x4d77) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4d79) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x4d7b) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4d7d) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xff6e] */
 L_4d81:
    KG_T(0x4d81) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[bx] */
    KG_T(0x4d83) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x76UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x76 */
    KG_T(0x4d87) if (!ZF) goto L_4d97; /* jcc 0x4d97 */
    KG_T(0x4d89) u=(RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* dec wss:[bp+0xfffa] */
    KG_T(0x4d8c) t=(R[3]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, 0x4 */
    KG_T(0x4d8f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x4d93) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp bx, ax */
    KG_T(0x4d95) if ((!CF&&!ZF)) goto L_4d81; /* jcc 0x4d81 */
 L_4d97:
    KG_T(0x4d97) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffa], 0x1 */
    KG_T(0x4d9b) if ((ZF||(SF!=OF))) goto L_4db7; /* jcc 0x4db7 */
    KG_T(0x4d9d) R[3]=(R[3]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+0xff72] */
    KG_T(0x4da1) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_4da4:
    KG_T(0x4da4) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[bx] */
    KG_T(0x4da6) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x76UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x76 */
    KG_T(0x4daa) if (!ZF) goto L_4db4; /* jcc 0x4db4 */
    KG_T(0x4dac) t=(R[3]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x4 */
    KG_T(0x4daf) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x4db0) t=(R[1]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp cx, di */
    KG_T(0x4db2) if (SF!=OF) goto L_4da4; /* jcc 0x4da4 */
 L_4db4:
    KG_T(0x4db4) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff6], cx */
 L_4db7:
    KG_T(0x4db7) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff0], 0x0 */
    KG_T(0x4dbb) if (!ZF) goto L_4dc0; /* jcc 0x4dc0 */
    KG_T(0x4dbd) { IP=0x4ed5; return 1; } /* jmp 0x4ed5 */
 L_4dc0:
    KG_T(0x4dc0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4dc3) R[7]=(R[7]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov di, 0x4 */
    KG_T(0x4dc6) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xfff6] */
    KG_T(0x4dc9) if (SF==OF) goto L_4dce; /* jcc 0x4dce */
    KG_T(0x4dcb) { IP=0x4ed5; return 1; } /* jmp 0x4ed5 */
 L_4dce:
    KG_T(0x4dce) R[1]=(R[1]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov cx, si */
    KG_T(0x4dd0) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, si */
    KG_T(0x4dd2) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0x4dd4) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff6e] */
    KG_T(0x4dd8) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
  case 0x4dda:
    KG_T(0x4dda) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4ddc) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx] */
    KG_T(0x4dde) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4de0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4de3) t=(R[0]&0xffffUL); v=0x76UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x76 */
    KG_T(0x4de6) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x4de9) if ((!CF&&!ZF)) goto L_4dff; /* jcc 0x4dff */
    KG_T(0x4deb) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x4ded) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x4dee) IP=(unsigned)RW(SB[1]+((R[3]+0x4df3UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x4df3] */
 L_4dff:
    KG_T(0x4dff) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x2 */
    KG_T(0x4e02) if (!ZF) goto L_4e0a; /* jcc 0x4e0a */
    KG_T(0x4e04) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))&(0x22UL); ZF=(u)==0; /* test bss:[bp+si+0xffd6], 0x22 */
    KG_T(0x4e08) if (ZF) goto L_4e0d; /* jcc 0x4e0d */
 L_4e0a:
    KG_T(0x4e0a) { IP=0x4ec8; return 1; } /* jmp 0x4ec8 */
 L_4e0d:
    KG_T(0x4e0d) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x4e11) if (ZF) goto L_4e22; /* jcc 0x4e22 */
    KG_T(0x4e13) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4e16) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4e18) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4e1a) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4e1c) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x4e1e) t=(R[0]&0xffUL); v=0x32UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x32 */
    KG_T(0x4e20) goto L_4e2f; /* jmp 0x4e2f */
 L_4e22:
    KG_T(0x4e22) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4e25) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4e27) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4e29) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4e2b) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x4e2d) t=(R[0]&0xffUL); v=0x37UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x37 */
 L_4e2f:
    KG_T(0x4e2f) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4e31) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx] */
    KG_T(0x4e33) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x4e36) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+si+0xffd6], 0x10 */
    KG_T(0x4e3a) u=(RB(SB[2]+((R[5]+R[6]+0xffd5UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[6]+0xffd5UL)&0xffffUL),u); /* or bss:[bp+si+0xffd5], 0x1 */
    KG_T(0x4e3e) u=(RB(SB[2]+((R[5]+R[6]+0xffd7UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[6]+0xffd7UL)&0xffffUL),u); /* or bss:[bp+si+0xffd7], 0x1 */
    KG_T(0x4e42) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff4], si */
    KG_T(0x4e45) { IP=0x4ec8; return 1; } /* jmp 0x4ec8 */
  case 0x4e48:
    KG_T(0x4e48) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x2 */
    KG_T(0x4e4b) if (!ZF) { IP=0x4ec8; return 1; } /* jcc 0x4ec8 */
  case 0x4e4d:
    KG_T(0x4e4d) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x4e50) { IP=0x4ec8; return 1; } /* jmp 0x4ec8 */
  case 0x4e52:
    KG_T(0x4e52) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))&(0x22UL); ZF=(u)==0; /* test bss:[bp+si+0xffd6], 0x22 */
    KG_T(0x4e56) if (!ZF) { IP=0x4ec8; return 1; } /* jcc 0x4ec8 */
    KG_T(0x4e58) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x4e5c) if (ZF) goto L_4e6d; /* jcc 0x4e6d */
    KG_T(0x4e5e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4e61) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4e63) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4e65) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4e67) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x4e69) t=(R[0]&0xffUL); v=0x32UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x32 */
    KG_T(0x4e6b) goto L_4e7a; /* jmp 0x4e7a */
 L_4e6d:
    KG_T(0x4e6d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4e70) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4e72) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4e74) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4e76) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x4e78) t=(R[0]&0xffUL); v=0x37UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x37 */
 L_4e7a:
    KG_T(0x4e7a) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4e7c) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx] */
    KG_T(0x4e7e) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x4e81) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff4], si */
    KG_T(0x4e84) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+si+0xffd6], 0x10 */
    KG_T(0x4e88) u=(RB(SB[2]+((R[5]+R[6]+0xffd5UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[6]+0xffd5UL)&0xffffUL),u); /* or bss:[bp+si+0xffd5], 0x1 */
    KG_T(0x4e8c) u=(RB(SB[2]+((R[5]+R[6]+0xffd7UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[6]+0xffd7UL)&0xffffUL),u); /* or bss:[bp+si+0xffd7], 0x1 */
    KG_T(0x4e90) R[7]=(R[7]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov di, 0x4 */
    KG_T(0x4e93) { IP=0x4ec8; return 1; } /* jmp 0x4ec8 */
  case 0x4e95:
    KG_T(0x4e95) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x4e97) { IP=0x4ec8; return 1; } /* jmp 0x4ec8 */
  case 0x4e99:
    KG_T(0x4e99) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x4e9d) if (ZF) { IP=0x4ec3; return 1; } /* jcc 0x4ec3 */
    KG_T(0x4e9f) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+si+0xffd6], 0x2 */
    KG_T(0x4ea3) if (!ZF) { IP=0x4ec3; return 1; } /* jcc 0x4ec3 */
    KG_T(0x4ea5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4ea8) u=((R[0]&0xffUL))&(0x1UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1 */
    KG_T(0x4eaa) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4eac) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4eae) u=((R[0]&0xffUL))&(0x2UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x2 */
    KG_T(0x4eb0) t=(R[0]&0xffUL); v=0x33UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x33 */
    KG_T(0x4eb2) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4eb4) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx] */
    KG_T(0x4eb6) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x4eb9) { IP=0x4ec3; return 1; } /* jmp 0x4ec3 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_37(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4ebb:
    KG_T(0x4ebb) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4ebd) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx] */
    KG_T(0x4ebf) WB(SB[0]+((R[3])&0xffffUL),0x33UL); /* mov bes:[bx], 0x33 */
  case 0x4ec3:
    KG_T(0x4ec3) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x4ec5) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffa], si */
  case 0x4ec8:
    KG_T(0x4ec8) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x4ec9) t=(R[1]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, 0x4 */
    KG_T(0x4ecc) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x4ecd) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xfff6] */
    KG_T(0x4ed0) if (SF!=OF) goto L_4ed5; /* jcc 0x4ed5 */
    KG_T(0x4ed2) { IP=0x4dda; return 1; } /* jmp 0x4dda */
  case 0x4ed5: L_4ed5:
    KG_T(0x4ed5) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff4], 0x0 */
    KG_T(0x4ed9) if (ZF) goto L_4ede; /* jcc 0x4ede */
    KG_T(0x4edb) goto L_4fa7; /* jmp 0x4fa7 */
 L_4ede:
    KG_T(0x4ede) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0x4ee1) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff6] */
    KG_T(0x4ee4) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x4ee6) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x4ee7) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x4ee8) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, di */
    KG_T(0x4eea) if (SF==OF) goto L_4f14; /* jcc 0x4f14 */
    KG_T(0x4eec) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x4eed) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x4eee) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, cx */
    KG_T(0x4ef0) if ((ZF||(SF!=OF))) goto L_4f16; /* jcc 0x4f16 */
    KG_T(0x4ef2) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x4ef4) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x4ef6) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4ef8) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xff6e] */
 L_4efc:
    KG_T(0x4efc) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+di+0xffd6], 0x2 */
    KG_T(0x4f00) if (!ZF) goto L_4f0a; /* jcc 0x4f0a */
    KG_T(0x4f02) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[bx] */
    KG_T(0x4f04) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x76UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x76 */
    KG_T(0x4f08) if (!ZF) goto L_4f16; /* jcc 0x4f16 */
 L_4f0a:
    KG_T(0x4f0a) t=(R[3]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, 0x4 */
    KG_T(0x4f0d) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x4f0e) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, cx */
    KG_T(0x4f10) if ((!ZF&&(SF==OF))) goto L_4efc; /* jcc 0x4efc */
    KG_T(0x4f12) goto L_4f16; /* jmp 0x4f16 */
 L_4f14:
    KG_T(0x4f14) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
 L_4f16:
    KG_T(0x4f16) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffc], di */
    KG_T(0x4f19) if ((ZF||(SF!=OF))) goto L_4f46; /* jcc 0x4f46 */
    KG_T(0x4f1b) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x4f1d) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x4f1f) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4f21) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff6e] */
    KG_T(0x4f25) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x4f27) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffc] */
 L_4f2a:
    KG_T(0x4f2a) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+di+0xffd6], 0x2 */
    KG_T(0x4f2e) if (!ZF) goto L_4f3e; /* jcc 0x4f3e */
    KG_T(0x4f30) t=RW(SB[3]+((R[6])&0xffffUL)); v=RW(SB[3]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[si] */
    KG_T(0x4f32) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x4f35) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4f37) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x2 */
    KG_T(0x4f3c) if (ZF) goto L_4f46; /* jcc 0x4f46 */
 L_4f3e:
    KG_T(0x4f3e) t=(R[6]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x4 */
    KG_T(0x4f41) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x4f42) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp di, cx */
    KG_T(0x4f44) if (SF!=OF) goto L_4f2a; /* jcc 0x4f2a */
 L_4f46:
    KG_T(0x4f46) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+di+0xffd6], 0x2 */
    KG_T(0x4f4a) if (!ZF) goto L_4fa7; /* jcc 0x4fa7 */
    KG_T(0x4f4c) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x4f4e) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x4f50) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4f52) t=RW(SB[2]+((R[5]+R[6]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff6e] */
    KG_T(0x4f56) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x4f59) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4f5b) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x2 */
    KG_T(0x4f60) if (!ZF) goto L_4fa7; /* jcc 0x4fa7 */
    KG_T(0x4f62) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+di+0xffd6], 0x10 */
    KG_T(0x4f66) u=(RB(SB[2]+((R[5]+R[7]+0xffd5UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[7]+0xffd5UL)&0xffffUL),u); /* or bss:[bp+di+0xffd5], 0x1 */
    KG_T(0x4f6a) u=(RB(SB[2]+((R[5]+R[7]+0xffd7UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[7]+0xffd7UL)&0xffffUL),u); /* or bss:[bp+di+0xffd7], 0x1 */
    KG_T(0x4f6e) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x4f72) if (ZF) goto L_4f8d; /* jcc 0x4f8d */
    KG_T(0x4f74) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x4f76) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x4f78) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4f7a) t=RW(SB[2]+((R[5]+R[6]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff6e] */
    KG_T(0x4f7e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4f81) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4f83) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4f85) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4f87) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x4f89) t=(R[0]&0xffUL); v=0x32UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x32 */
    KG_T(0x4f8b) goto L_4fa4; /* jmp 0x4fa4 */
 L_4f8d:
    KG_T(0x4f8d) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x4f8f) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x4f91) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4f93) t=RW(SB[2]+((R[5]+R[6]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff6e] */
    KG_T(0x4f97) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4f9a) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4f9c) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4f9e) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4fa0) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x4fa2) t=(R[0]&0xffUL); v=0x37UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x37 */
  case 0x4fa4: L_4fa4:
    KG_T(0x4fa4) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
  case 0x4fa7: L_4fa7:
    KG_T(0x4fa7) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x4fab) if ((ZF||(SF!=OF))) goto L_5013; /* jcc 0x5013 */
    KG_T(0x4fad) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
    KG_T(0x4fb0) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4fb2) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4fb4) R[6]=(R[6]&0xffff0000UL)|((((R[5]+R[7]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+di+0xff6e] */
    KG_T(0x4fb8) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
 L_4fbb:
    KG_T(0x4fbb) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x4fbf) if (ZF) goto L_4fed; /* jcc 0x4fed */
    KG_T(0x4fc1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff6e] */
    KG_T(0x4fc5) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, ax */
    KG_T(0x4fc7) if (ZF) goto L_4fed; /* jcc 0x4fed */
    KG_T(0x4fc9) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0x14UL); ZF=(u)==0; /* test bss:[bp+di+0xffd6], 0x14 */
    KG_T(0x4fcd) if (!ZF) goto L_4fed; /* jcc 0x4fed */
    KG_T(0x4fcf) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+di+0xffd6], 0x1 */
    KG_T(0x4fd3) if (ZF) goto L_4fdb; /* jcc 0x4fdb */
    KG_T(0x4fd5) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bss:[bp+di+0xffd6], 0x8 */
    KG_T(0x4fd9) if (ZF) goto L_4fed; /* jcc 0x4fed */
 L_4fdb:
    KG_T(0x4fdb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4fde) u=((R[0]&0xffUL))&(0x1UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1 */
    KG_T(0x4fe0) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4fe2) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4fe4) u=((R[0]&0xffUL))&(0x2UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x2 */
    KG_T(0x4fe6) t=(R[0]&0xffUL); v=0x33UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x33 */
    KG_T(0x4fe8) t=RW(SB[3]+((R[6])&0xffffUL)); v=RW(SB[3]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[si] */
    KG_T(0x4fea) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_4fed:
    KG_T(0x4fed) t=RW(SB[3]+((R[6])&0xffffUL)); v=RW(SB[3]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[si] */
    KG_T(0x4fef) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x4ff3) if (ZF) goto L_5001; /* jcc 0x5001 */
    KG_T(0x4ff5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4ff8) ; /* nop  */
    KG_T(0x4ff9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4ffa) PUSH16(0x4ffdUL); { IP=0x0b68; return 1; } /* call 0xb68 */
  case 0x4ffd:
    KG_T(0x4ffd) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4fff) if (ZF) goto L_5007; /* jcc 0x5007 */
 L_5001:
    KG_T(0x5001) t=RW(SB[3]+((R[6])&0xffffUL)); v=RW(SB[3]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[si] */
    KG_T(0x5003) WB(SB[0]+((R[3])&0xffffUL),0x32UL); /* mov bes:[bx], 0x32 */
 L_5007:
    KG_T(0x5007) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x5008) t=(R[6]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x4 */
    KG_T(0x500b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff6e] */
    KG_T(0x500f) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, ax */
    KG_T(0x5011) if (!ZF) goto L_4fbb; /* jcc 0x4fbb */
 L_5013:
    KG_T(0x5013) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5014) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5015) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5017) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5018) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x501c:
    KG_T(0x501c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x501d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x501f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x5022) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5023) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5024) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x5028) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x502a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x502c) u=(RB(SB[2]+((R[3]+0xf76UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bss:[bx+0xf76], 0x8 */
    KG_T(0x5032) if (ZF) goto L_505f; /* jcc 0x505f */
    KG_T(0x5034) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5037) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x503a) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x503d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x503f) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x3], al */
    KG_T(0x5043) WB(SB[0]+((R[6]+0x5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x5], al */
    KG_T(0x5047) WB(SB[0]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x4], al */
    KG_T(0x504b) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x2], al */
    KG_T(0x504f) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x1], al */
    KG_T(0x5053) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x5055) WB(SB[2]+0x4b3cUL,(R[0]&0xffUL)); /* mov bss:[0x4b3c], al */
    KG_T(0x5059) WB(SB[2]+0x4e52UL,(R[0]&0xffUL)); /* mov bss:[0x4e52], al */
    KG_T(0x505d) goto L_50bf; /* jmp 0x50bf */
 L_505f:
    KG_T(0x505f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x5062) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5064) u=(RB(SB[2]+((R[3]+0xf76UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bss:[bx+0xf76], 0x4 */
    KG_T(0x506a) if (ZF) goto L_509e; /* jcc 0x509e */
    KG_T(0x506c) t=RB(SB[2]+0x4e52UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[0x4e52], bh */
    KG_T(0x5071) if (ZF) goto L_5084; /* jcc 0x5084 */
    KG_T(0x5073) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x5075) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5078) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x507c) WB(SB[2]+0x4e52UL,0x0UL); /* mov bss:[0x4e52], 0x0 */
    KG_T(0x5082) goto L_50bf; /* jmp 0x50bf */
 L_5084:
    KG_T(0x5084) t=RB(SB[2]+0x4b3cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[0x4b3c], 0x0 */
    KG_T(0x508a) if (ZF) goto L_50bf; /* jcc 0x50bf */
    KG_T(0x508c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x508f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5092) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x5096) WB(SB[2]+0x4b3cUL,0x0UL); /* mov bss:[0x4b3c], 0x0 */
    KG_T(0x509c) goto L_50bf; /* jmp 0x50bf */
 L_509e:
    KG_T(0x509e) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x5cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffc], 0x5c */
    KG_T(0x50a2) if (!ZF) goto L_50bf; /* jcc 0x50bf */
    KG_T(0x50a4) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dss:[bp+0x6] */
    KG_T(0x50a7) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x4eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x4e */
    KG_T(0x50aa) if (ZF) goto L_50b1; /* jcc 0x50b1 */
    KG_T(0x50ac) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx], 0x4d */
    KG_T(0x50af) if (!ZF) goto L_50bf; /* jcc 0x50bf */
 L_50b1:
    KG_T(0x50b1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x50b3) WB(SB[2]+0x4b3cUL,(R[0]&0xffUL)); /* mov bss:[0x4b3c], al */
    KG_T(0x50b7) WB(SB[2]+0x4e52UL,(R[0]&0xffUL)); /* mov bss:[0x4e52], al */
    KG_T(0x50bb) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_50bf:
    KG_T(0x50bf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x50c2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x50c3) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x50c4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x50c5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x50c7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x50c8) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_38(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x50cc:
    KG_T(0x50cc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x50cd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x50cf) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x50d2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x50d3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x50d4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x50d5) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x50d9) t=RB(SB[3]+0x4deaUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4dea], 0x0 */
    KG_T(0x50de) if (ZF) goto L_50e3; /* jcc 0x50e3 */
    KG_T(0x50e0) goto L_5226; /* jmp 0x5226 */
 L_50e3:
    KG_T(0x50e3) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x50e5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x50e7) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xef8], 0x1 */
    KG_T(0x50ec) if (ZF) goto L_50f1; /* jcc 0x50f1 */
    KG_T(0x50ee) goto L_519e; /* jmp 0x519e */
 L_50f1:
    KG_T(0x50f1) ; /* nop  */
    KG_T(0x50f2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x50f3) PUSH16(0x50f6UL); { IP=0x0b96; return 1; } /* call 0xb96 */
  case 0x50f6:
    KG_T(0x50f6) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x50f8) if (!ZF) goto L_5106; /* jcc 0x5106 */
    KG_T(0x50fa) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x50fd) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x50ff) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x10 */
    KG_T(0x5104) if (ZF) goto L_5109; /* jcc 0x5109 */
 L_5106:
    KG_T(0x5106) goto L_519e; /* jmp 0x519e */
 L_5109:
    KG_T(0x5109) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x510e) if (!ZF) goto L_511f; /* jcc 0x511f */
    KG_T(0x5110) t=(R[3]&0xffUL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x4c */
    KG_T(0x5113) if (ZF) goto L_511f; /* jcc 0x511f */
    KG_T(0x5115) t=(R[3]&0xffUL); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x49 */
    KG_T(0x5118) if (ZF) goto L_511f; /* jcc 0x511f */
    KG_T(0x511a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x511d) goto L_5123; /* jmp 0x5123 */
 L_511f:
    KG_T(0x511f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_5123:
    KG_T(0x5123) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x5127) if (ZF) goto L_514f; /* jcc 0x514f */
    KG_T(0x5129) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x512c) R[7]=(R[7]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov di, wes:[bx] */
    KG_T(0x512f) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x5132) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x5135) WW(SB[3]+0x3b18UL,(R[0]&0xffffUL)); /* mov wds:[0x3b18], ax */
    KG_T(0x5138) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x513b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x513e) WW(SB[3]+0x57c8UL,(R[0]&0xffffUL)); /* mov wds:[0x57c8], ax */
    KG_T(0x5141) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x5144) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x5147) WW(SB[3]+0x4decUL,(R[0]&0xffffUL)); /* mov wds:[0x4dec], ax */
    KG_T(0x514a) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x514d) goto L_51b3; /* jmp 0x51b3 */
 L_514f:
    KG_T(0x514f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x5152) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5154) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xf76], 0x2 */
    KG_T(0x5159) if (!ZF) goto L_51c6; /* jcc 0x51c6 */
    KG_T(0x515b) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x515d) ; /* nop  */
    KG_T(0x515e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x515f) PUSH16(0x5162UL); { IP=0x0b68; return 1; } /* call 0xb68 */
  case 0x5162:
    KG_T(0x5162) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5164) if (!ZF) goto L_51c6; /* jcc 0x51c6 */
    KG_T(0x5166) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x5169) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x516b) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x4 */
    KG_T(0x5170) if (ZF) goto L_519e; /* jcc 0x519e */
    KG_T(0x5172) t=RW(SB[3]+0x57c8UL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x57c8], 0xffff */
    KG_T(0x5177) if (ZF) goto L_5188; /* jcc 0x5188 */
    KG_T(0x5179) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x57c8UL))&0xffffUL); /* mov di, wds:[0x57c8] */
    KG_T(0x517d) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x5180) WW(SB[3]+0x3b18UL,(R[0]&0xffffUL)); /* mov wds:[0x3b18], ax */
    KG_T(0x5183) WW(SB[3]+0x57c8UL,(R[0]&0xffffUL)); /* mov wds:[0x57c8], ax */
    KG_T(0x5186) goto L_51b3; /* jmp 0x51b3 */
 L_5188:
    KG_T(0x5188) t=RW(SB[3]+0x4decUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4dec], 0xffff */
    KG_T(0x518d) if (!ZF) goto L_5192; /* jcc 0x5192 */
    KG_T(0x518f) goto L_5226; /* jmp 0x5226 */
 L_5192:
    KG_T(0x5192) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x4decUL))&0xffffUL); /* mov di, wds:[0x4dec] */
    KG_T(0x5196) WW(SB[3]+0x4decUL,0xffffUL); /* mov wds:[0x4dec], 0xffff */
    KG_T(0x519c) goto L_51b3; /* jmp 0x51b3 */
 L_519e:
    KG_T(0x519e) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x51a1) R[7]=(R[7]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov di, wes:[bx] */
    KG_T(0x51a4) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x51a7) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x51aa) WW(SB[3]+0x4decUL,(R[0]&0xffffUL)); /* mov wds:[0x4dec], ax */
    KG_T(0x51ad) WW(SB[3]+0x57c8UL,(R[0]&0xffffUL)); /* mov wds:[0x57c8], ax */
    KG_T(0x51b0) WW(SB[3]+0x3b18UL,(R[0]&0xffffUL)); /* mov wds:[0x3b18], ax */
 L_51b3:
    KG_T(0x51b3) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x51b6) t=RW(SB[0]+((R[3])&0xffffUL)); v=0x64UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], 0x64 */
    KG_T(0x51ba) if (SF!=OF) goto L_51d9; /* jcc 0x51d9 */
    KG_T(0x51bc) WW(SB[0]+((R[3])&0xffffUL),(R[7]&0xffffUL)); /* mov wes:[bx], di */
    KG_T(0x51bf) WB(SB[3]+0x4deaUL,0x1UL); /* mov bds:[0x4dea], 0x1 */
    KG_T(0x51c4) goto L_5226; /* jmp 0x5226 */
 L_51c6:
    KG_T(0x51c6) t=RW(SB[3]+0x3b18UL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3b18], 0xffff */
    KG_T(0x51cb) if (ZF) goto L_5226; /* jcc 0x5226 */
    KG_T(0x51cd) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x3b18UL))&0xffffUL); /* mov di, wds:[0x3b18] */
    KG_T(0x51d1) WW(SB[3]+0x3b18UL,0xffffUL); /* mov wds:[0x3b18], 0xffff */
    KG_T(0x51d7) goto L_51b3; /* jmp 0x51b3 */
 L_51d9:
    KG_T(0x51d9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x51dc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x51df) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x51e1) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x51e4) WB(SB[0]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x2], al */
    KG_T(0x51e8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x51ec) if (ZF) goto L_5226; /* jcc 0x5226 */
    KG_T(0x51ee) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x51f0) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x51f3) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4decUL))&0xffffUL); /* mov si, wds:[0x4dec] */
    KG_T(0x51f7) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x2], 0x0 */
    KG_T(0x51fc) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x51fe) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x51ff) u=((R[3]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x5200) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4decUL))&0xffffUL); /* mov si, wds:[0x4dec] */
    KG_T(0x5204) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+si] */
    KG_T(0x5207) R[2]=(R[2]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov dx, bx */
    KG_T(0x5209) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x520b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x57c8UL))&0xffffUL); /* mov si, wds:[0x57c8] */
    KG_T(0x520f) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[1]&0xffUL)); /* mov bes:[bx+si+0x2], cl */
    KG_T(0x5213) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x5215) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x57c8UL))&0xffffUL); /* mov si, wds:[0x57c8] */
    KG_T(0x5219) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+si] */
    KG_T(0x521c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x521e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x3b18UL))&0xffffUL); /* mov si, wds:[0x3b18] */
    KG_T(0x5222) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[1]&0xffUL)); /* mov bes:[bx+si+0x2], cl */
 L_5226:
    KG_T(0x5226) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5227) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5228) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x522a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x522b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x5230:
    KG_T(0x5230) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5231) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5233) t=(R[4]&0xffffUL); v=0x7cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x7c */
    KG_T(0x5236) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5237) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5238) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x523b) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x523e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x523f) R[0]=(R[0]&0xffff0000UL)|((0x3aacUL)&0xffffUL); /* mov ax, 0x3aac */
    KG_T(0x5242) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5243) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5244) ; /* nop  */
    KG_T(0x5245) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5246) PUSH16(0x5249UL); { IP=0x584a; return 1; } /* call 0x584a */
  case 0x5249:
    KG_T(0x5249) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x524a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x524b) ; /* nop  */
    KG_T(0x524c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x524d) PUSH16(0x5250UL); { IP=0x531e; return 1; } /* call 0x531e */
  case 0x5250:
    KG_T(0x5250) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5252) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x5255) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e27UL))&0xffUL); /* mov al, bds:[0x4e27] */
    KG_T(0x5258) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x525a) WW(SB[3]+0x33e4UL,(R[0]&0xffffUL)); /* mov wds:[0x33e4], ax */
    KG_T(0x525d) WW(SB[3]+0x664eUL,0x0UL); /* mov wds:[0x664e], 0x0 */
    KG_T(0x5263) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x5266) WW(SB[3]+0x65d8UL,(R[7]&0xffffUL)); /* mov wds:[0x65d8], di */
    KG_T(0x526a) WW(SB[3]+0x65daUL,(R[0]&0xffffUL)); /* mov wds:[0x65da], ax */
    KG_T(0x526d) WB(SB[3]+0x4deaUL,0x0UL); /* mov bds:[0x4dea], 0x0 */
    KG_T(0x5272) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x5274) t=(R[0]&0xffffUL); v=0x3aaeUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x3aae */
    KG_T(0x5277) WW(SB[3]+0x3a8eUL,(R[0]&0xffffUL)); /* mov wds:[0x3a8e], ax */
    KG_T(0x527a) t=(R[0]&0xffffUL); v=0x1eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x1e */
    KG_T(0x527d) if (SF==OF) { IP=0x52fb; return 1; } /* jcc 0x52fb */
    KG_T(0x527f) R[0]=(R[0]&0xffff0000UL)|((0x3aadUL)&0xffffUL); /* mov ax, 0x3aad */
    KG_T(0x5282) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5283) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5284) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xfffdUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xfffd] */
    KG_T(0x5287) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x5288) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5289) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x528c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x528d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x528e) ; /* nop  */
    KG_T(0x528f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5290) PUSH16(0x5293UL); { IP=0x5cf8; return 1; } /* call 0x5cf8 */
  case 0x5293:
    KG_T(0x5293) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5295) if (ZF) { IP=0x52fb; return 1; } /* jcc 0x52fb */
    KG_T(0x5297) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x529a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x529b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x529c) ; /* nop  */
    KG_T(0x529d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x529e) PUSH16(0x52a1UL); { IP=0x5c9e; return 1; } /* call 0x5c9e */
  case 0x52a1:
    KG_T(0x52a1) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x52a3) if (!ZF) goto L_52aa; /* jcc 0x52aa */
    KG_T(0x52a5) ; /* nop  */
    KG_T(0x52a6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x52a7) PUSH16(0x52aaUL); { IP=0x5c66; return 1; } /* call 0x5c66 */
  case 0x52aa: L_52aa:
    KG_T(0x52aa) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x52ac) WB(SB[3]+0x5a85UL,(R[0]&0xffUL)); /* mov bds:[0x5a85], al */
    KG_T(0x52af) WB(SB[3]+0x3a76UL,(R[0]&0xffUL)); /* mov bds:[0x3a76], al */
    KG_T(0x52b2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x52b5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x52b6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x52b7) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x52bb) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x52bf) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x52c1) ; /* nop  */
    KG_T(0x52c2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x52c3) PUSH16(0x52c6UL); { IP=0x5d38; return 1; } /* call 0x5d38 */
  case 0x52c6:
    KG_T(0x52c6) t=RW(SB[3]+0x33e4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x33e4], 0x0 */
    KG_T(0x52cb) if (ZF) { IP=0x530c; return 1; } /* jcc 0x530c */
    KG_T(0x52cd) ; /* nop  */
    KG_T(0x52ce) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x52cf) PUSH16(0x52d2UL); { IP=0x5622; return 1; } /* call 0x5622 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_39(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x52d2:
    KG_T(0x52d2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x52d5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x52d6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x52d7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x33e4UL))&0xffffUL); /* mov ax, wds:[0x33e4] */
    KG_T(0x52da) ; /* nop  */
    KG_T(0x52db) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x52dc) PUSH16(0x52dfUL); { IP=0x5cb4; return 1; } /* call 0x5cb4 */
  case 0x52df:
    KG_T(0x52df) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x52e2) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x52e4) if (ZF) goto L_530c; /* jcc 0x530c */
    KG_T(0x52e6) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x52e9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x52ea) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x52ee) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x52f2) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x52f4) ; /* nop  */
    KG_T(0x52f5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x52f6) PUSH16(0x52f9UL); { IP=0x5d38; return 1; } /* call 0x5d38 */
  case 0x52f9:
    KG_T(0x52f9) goto L_530c; /* jmp 0x530c */
  case 0x52fb:
    KG_T(0x52fb) ; /* nop  */
    KG_T(0x52fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x52fd) PUSH16(0x5300UL); { IP=0x5c66; return 1; } /* call 0x5c66 */
  case 0x5300:
    KG_T(0x5300) t=RW(SB[3]+0x33e4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x33e4], 0x0 */
    KG_T(0x5305) if (ZF) goto L_530c; /* jcc 0x530c */
    KG_T(0x5307) ; /* nop  */
    KG_T(0x5308) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5309) PUSH16(0x530cUL); { IP=0x5622; return 1; } /* call 0x5622 */
  case 0x530c: L_530c:
    KG_T(0x530c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x664eUL))&0xffUL); /* mov al, bds:[0x664e] */
    KG_T(0x530f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5312) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x5315) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5316) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5317) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5319) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x531a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x531e:
    KG_T(0x531e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x531f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5321) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x5324) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5325) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5326) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5329) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x532a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x532d) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x532f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x5332) WB(SB[3]+0x4e27UL,0x0UL); /* mov bds:[0x4e27], 0x0 */
    KG_T(0x5337) WB(SB[3]+0x5801UL,0x0UL); /* mov bds:[0x5801], 0x0 */
  case 0x533c:
    KG_T(0x533c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x5340) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffe], 0x0 */
    KG_T(0x5344) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x5347) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x534a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x534c) t=(R[0]&0xffffUL); v=0x79UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x79 */
    KG_T(0x534f) if (!ZF) goto L_5354; /* jcc 0x5354 */
    KG_T(0x5351) goto L_5500; /* jmp 0x5500 */
 L_5354:
    KG_T(0x5354) if ((CF||ZF)) goto L_5359; /* jcc 0x5359 */
    KG_T(0x5356) { IP=0x5588; return 1; } /* jmp 0x5588 */
 L_5359:
    KG_T(0x5359) t=(R[0]&0xffUL); v=0x64UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x64 */
    KG_T(0x535b) if (ZF) goto L_5368; /* jcc 0x5368 */
    KG_T(0x535d) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x535f) if (ZF) goto L_5398; /* jcc 0x5398 */
    KG_T(0x5361) t=(R[0]&0xffUL); v=0xcUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xc */
    KG_T(0x5363) if (ZF) goto L_53c6; /* jcc 0x53c6 */
    KG_T(0x5365) { IP=0x5588; return 1; } /* jmp 0x5588 */
 L_5368:
    KG_T(0x5368) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5369) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x65 */
    KG_T(0x536d) if (ZF) goto L_5372; /* jcc 0x5372 */
    KG_T(0x536f) { IP=0x5588; return 1; } /* jmp 0x5588 */
 L_5372:
    KG_T(0x5372) t=RW(SB[3]+0x3aaaUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3aaa], 0x1 */
    KG_T(0x5377) if ((ZF||(SF!=OF))) goto L_53ce; /* jcc 0x53ce */
    KG_T(0x5379) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x537a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x65 */
    KG_T(0x537e) if (ZF) goto L_53ce; /* jcc 0x53ce */
    KG_T(0x5380) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x5381) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5382) ; /* nop  */
    KG_T(0x5383) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5384) PUSH16(0x5387UL); { IP=0x58de; return 1; } /* call 0x58de */
  case 0x5387:
    KG_T(0x5387) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5389) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x538c) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x538e) if (ZF) goto L_53ce; /* jcc 0x53ce */
    KG_T(0x5390) u=(RB(SB[3]+0x4e27UL))|(0x80UL); WB(SB[3]+0x4e27UL,u); /* or bds:[0x4e27], 0x80 */
    KG_T(0x5395) { IP=0x5580; return 1; } /* jmp 0x5580 */
 L_5398:
    KG_T(0x5398) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5399) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x6e */
    KG_T(0x539d) if (!ZF) goto L_53ce; /* jcc 0x53ce */
    KG_T(0x539f) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x53a0) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x69 */
    KG_T(0x53a4) if (!ZF) goto L_53ce; /* jcc 0x53ce */
    KG_T(0x53a6) t=RW(SB[3]+0x3aaaUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; CF=t<v; /* cmp wds:[0x3aaa], 0x1 */
    KG_T(0x53ab) if ((ZF||(SF!=OF))) goto L_53ce; /* jcc 0x53ce */
    KG_T(0x53ad) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x53ae) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x53af) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x53b0) ; /* nop  */
    KG_T(0x53b1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x53b2) PUSH16(0x53b5UL); { IP=0x58de; return 1; } /* call 0x58de */
  case 0x53b5:
    KG_T(0x53b5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x53b7) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x53ba) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x53bc) if (ZF) goto L_53ce; /* jcc 0x53ce */
    KG_T(0x53be) u=(RB(SB[3]+0x4e27UL))|(0x40UL); WB(SB[3]+0x4e27UL,u); /* or bds:[0x4e27], 0x40 */
    KG_T(0x53c3) { IP=0x5580; return 1; } /* jmp 0x5580 */
 L_53c6:
    KG_T(0x53c6) t=RW(SB[2]+0x3aaaUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[0x3aaa], 0x0 */
    KG_T(0x53cc) if (!ZF) goto L_53d1; /* jcc 0x53d1 */
 L_53ce:
    KG_T(0x53ce) { IP=0x5588; return 1; } /* jmp 0x5588 */
 L_53d1:
    KG_T(0x53d1) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x53d2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x53d4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x53d7) t=(R[0]&0xffffUL); v=0x60UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x60 */
    KG_T(0x53da) t=(R[0]&0xffffUL); v=0x19UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x19 */
    KG_T(0x53dd) if ((!CF&&!ZF)) goto L_542f; /* jcc 0x542f */
    KG_T(0x53df) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x53e1) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x53e2) IP=(unsigned)RW(SB[1]+((R[3]+0x53e7UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x53e7] */
  case 0x541b:
    KG_T(0x541b) u=(RB(SB[2]+0x4e27UL))|(0x8UL); WB(SB[2]+0x4e27UL,u); /* or bss:[0x4e27], 0x8 */
    KG_T(0x5421) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5422) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x5424) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0x8], es */
    KG_T(0x5427) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffe], 0x1 */
  case 0x542b: L_542b:
    KG_T(0x542b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
  case 0x542f: L_542f:
    KG_T(0x542f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x5433) if (!ZF) goto L_5438; /* jcc 0x5438 */
    KG_T(0x5435) { IP=0x5588; return 1; } /* jmp 0x5588 */
 L_5438:
    KG_T(0x5438) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x543b) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x543d) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0x8], ax */
    KG_T(0x5440) u=(RB(SB[2]+0x4e27UL))|(0x10UL); WB(SB[2]+0x4e27UL,u); /* or bss:[0x4e27], 0x10 */
    KG_T(0x5446) { IP=0x5588; return 1; } /* jmp 0x5588 */
  case 0x5449:
    KG_T(0x5449) t=RW(SB[2]+0x3aaaUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[0x3aaa], 0x1 */
    KG_T(0x544f) goto L_54e0; /* jmp 0x54e0 */
  case 0x5452:
    KG_T(0x5452) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffe], 0x1 */
    KG_T(0x5456) goto L_542f; /* jmp 0x542f */
  case 0x5458:
    KG_T(0x5458) t=RW(SB[2]+0x3aaaUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[0x3aaa], 0x1 */
    KG_T(0x545e) if ((ZF||(SF!=OF))) goto L_542b; /* jcc 0x542b */
    KG_T(0x5460) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5461) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x5463) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x5465) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5466) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x5468) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x546a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x546d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x546f) t=(R[0]&0xffffUL); v=0x68UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x68 */
    KG_T(0x5472) t=(R[0]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x12 */
    KG_T(0x5475) if ((!CF&&!ZF)) goto L_54b1; /* jcc 0x54b1 */
    KG_T(0x5477) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x5479) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x547a) IP=(unsigned)RW(SB[1]+((R[3]+0x547fUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x547f] */
  case 0x54a5:
    KG_T(0x54a5) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x54a7) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x73UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x73 */
    KG_T(0x54aa) if (ZF) goto L_542f; /* jcc 0x542f */
    KG_T(0x54ac) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x63UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x63 */
    KG_T(0x54af) if (ZF) goto L_54cc; /* jcc 0x54cc */
  case 0x54b1: L_54b1:
    KG_T(0x54b1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x54b2) goto L_542f; /* jmp 0x542f */
  case 0x54b5:
    KG_T(0x54b5) u=(RW(SB[2]+0x3aaaUL)-1)&0xffffUL; WW(SB[2]+0x3aaaUL,u); /* dec wss:[0x3aaa] */
    KG_T(0x54ba) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffe], 0x1 */
    KG_T(0x54be) WB(SB[0]+((R[6])&0xffffUL),0x79UL); /* mov bes:[si], 0x79 */
    KG_T(0x54c2) goto L_542f; /* jmp 0x542f */
  case 0x54c5:
    KG_T(0x54c5) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x54c7) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x73UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x73 */
    KG_T(0x54ca) if (!ZF) goto L_54cf; /* jcc 0x54cf */
 L_54cc:
    KG_T(0x54cc) goto L_542f; /* jmp 0x542f */
 L_54cf:
    KG_T(0x54cf) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x75UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x75 */
    KG_T(0x54d2) if (!ZF) goto L_54b1; /* jcc 0x54b1 */
    KG_T(0x54d4) t=RW(SB[2]+0x3aaaUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[0x3aaa], 0x2 */
    KG_T(0x54da) if ((ZF||(SF!=OF))) goto L_54b1; /* jcc 0x54b1 */
    KG_T(0x54dc) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x54dd) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x6fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x6f */
 L_54e0:
    KG_T(0x54e0) if (ZF) goto L_54e5; /* jcc 0x54e5 */
    KG_T(0x54e2) goto L_542f; /* jmp 0x542f */
 L_54e5:
    KG_T(0x54e5) goto L_542b; /* jmp 0x542b */
  case 0x54e8:
    KG_T(0x54e8) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x54ea) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bds:[bx] */
    KG_T(0x54ec) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x54ee) R[0]=(R[0]&0xffff0000UL)|((0x158UL)&0xffffUL); /* mov ax, 0x158 */
    KG_T(0x54f1) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x54f3) u=(RB(SB[0]+((R[3]+0x1576UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x1576], 0x4 */
    KG_T(0x54f9) if (ZF) goto L_54fe; /* jcc 0x54fe */
    KG_T(0x54fb) goto L_542f; /* jmp 0x542f */
 L_54fe:
    KG_T(0x54fe) goto L_54b1; /* jmp 0x54b1 */
 L_5500:
    KG_T(0x5500) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
    KG_T(0x5503) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5504) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x6cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x6c */
    KG_T(0x5508) if (!ZF) { IP=0x556d; return 1; } /* jcc 0x556d */
    KG_T(0x550a) t=RW(SB[2]+0x3aaaUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[0x3aaa], 0x1 */
    KG_T(0x5510) if ((ZF||(SF!=OF))) { IP=0x556d; return 1; } /* jcc 0x556d */
    KG_T(0x5512) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5513) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x5515) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x5517) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5518) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x551a) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x551c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x551e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5520) t=(R[0]&0xffffUL); v=0x61UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x61 */
    KG_T(0x5523) t=(R[0]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x14 */
    KG_T(0x5526) if ((!CF&&!ZF)) { IP=0x5571; return 1; } /* jcc 0x5571 */
    KG_T(0x5528) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x552a) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x552b) IP=(unsigned)RW(SB[1]+((R[3]+0x5530UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x5530] */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_40(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x555a:
    KG_T(0x555a) u=(RW(SB[2]+0x3aaaUL)-1)&0xffffUL; WW(SB[2]+0x3aaaUL,u); /* dec wss:[0x3aaa] */
    KG_T(0x555f) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffe], 0x1 */
    KG_T(0x5563) goto L_5571; /* jmp 0x5571 */
  case 0x5565:
    KG_T(0x5565) t=RW(SB[2]+0x3aaaUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[0x3aaa], 0x2 */
    KG_T(0x556b) if ((!ZF&&(SF==OF))) goto L_5571; /* jcc 0x5571 */
  case 0x556d: L_556d:
    KG_T(0x556d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
  case 0x5571: L_5571:
    KG_T(0x5571) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5574) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x5578) if (ZF) goto L_5588; /* jcc 0x5588 */
    KG_T(0x557a) u=(RB(SB[2]+0x4e27UL))|(0x20UL); WB(SB[2]+0x4e27UL,u); /* or bss:[0x4e27], 0x20 */
  case 0x5580:
    KG_T(0x5580) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x5583) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x5585) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0x8], ax */
  case 0x5588: L_5588:
    KG_T(0x5588) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x558c) if (ZF) goto L_55f9; /* jcc 0x55f9 */
    KG_T(0x558e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x558f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5590) { IP=0x533c; return 1; } /* jmp 0x533c */
  case 0x5593:
    KG_T(0x5593) t=RW(SB[2]+0x3aaaUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[0x3aaa], 0x3 */
    KG_T(0x5599) if (SF!=OF) goto L_556d; /* jcc 0x556d */
    KG_T(0x559b) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x72UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x72 */
    KG_T(0x559f) if (!ZF) goto L_55aa; /* jcc 0x55aa */
    KG_T(0x55a1) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x55a4) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x61UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x61 */
    KG_T(0x55a8) if (ZF) goto L_556d; /* jcc 0x556d */
 L_55aa:
    KG_T(0x55aa) WB(SB[0]+((R[6])&0xffffUL),0x79UL); /* mov bes:[si], 0x79 */
    KG_T(0x55ae) WB(SB[2]+0x5801UL,0x1UL); /* mov bss:[0x5801], 0x1 */
    KG_T(0x55b4) goto L_5571; /* jmp 0x5571 */
  case 0x55b6:
    KG_T(0x55b6) t=RW(SB[2]+0x3aaaUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[0x3aaa], 0x2 */
    KG_T(0x55bc) if ((ZF||(SF!=OF))) goto L_556d; /* jcc 0x556d */
    KG_T(0x55be) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x61UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x61 */
    KG_T(0x55c2) if (!ZF) goto L_55d8; /* jcc 0x55d8 */
    KG_T(0x55c4) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x55c5) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x63UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x63 */
    KG_T(0x55c9) if (!ZF) goto L_55f3; /* jcc 0x55f3 */
    KG_T(0x55cb) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x55ce) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x69 */
    KG_T(0x55d2) if (!ZF) goto L_55f3; /* jcc 0x55f3 */
    KG_T(0x55d4) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x55d6) goto L_5571; /* jmp 0x5571 */
 L_55d8:
    KG_T(0x55d8) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x75UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x75 */
    KG_T(0x55dc) if (ZF) goto L_55f3; /* jcc 0x55f3 */
    KG_T(0x55de) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x55e1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x55e4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x55e6) R[0]=(R[0]&0xffff0000UL)|((0x158UL)&0xffffUL); /* mov ax, 0x158 */
    KG_T(0x55e9) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x55eb) u=(RB(SB[0]+((R[3]+0x1576UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bes:[bx+0x1576], 0x1 */
    KG_T(0x55f1) if (ZF) goto L_55f6; /* jcc 0x55f6 */
 L_55f3:
    KG_T(0x55f3) goto L_5571; /* jmp 0x5571 */
 L_55f6:
    KG_T(0x55f6) goto L_556d; /* jmp 0x556d */
 L_55f9:
    KG_T(0x55f9) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x55fa) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x55fb) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x55fc) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x55ff) WB(SB[0]+((R[7])&0xffffUL),0x5fUL); /* mov bes:[di], 0x5f */
    KG_T(0x5603) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x5606) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0x8], es */
    KG_T(0x5609) WB(SB[0]+((R[3])&0xffffUL),0x5fUL); /* mov bes:[bx], 0x5f */
    KG_T(0x560d) u=((R[3]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x560e) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0x8], es */
    KG_T(0x5611) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x5615) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x5617) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x5619) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x561a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x561b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x561d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x561e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5622:
    KG_T(0x5622) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5623) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5625) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x5628) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5629) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x562a) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
  case 0x562c:
    KG_T(0x562c) u=(RB(SB[3]+0x4e27UL))&(0x80UL); ZF=(u)==0; /* test bds:[0x4e27], 0x80 */
    KG_T(0x5631) if (!ZF) goto L_5636; /* jcc 0x5636 */
    KG_T(0x5633) { IP=0x5834; return 1; } /* jmp 0x5834 */
 L_5636:
    KG_T(0x5636) t=RW(SB[3]+0x65d8UL); v=RW(SB[3]+((0x65d8UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x65d8] */
    KG_T(0x563a) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x664eUL))&0xffffUL); /* mov di, wds:[0x664e] */
    KG_T(0x563e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+di+0x1] */
    KG_T(0x5642) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x5645) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x5647) u=((R[0]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, si */
    KG_T(0x5649) if (ZF) goto L_5668; /* jcc 0x5668 */
    KG_T(0x564b) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x564c) if (!ZF) goto L_5651; /* jcc 0x5651 */
    KG_T(0x564e) goto L_56f2; /* jmp 0x56f2 */
 L_5651:
    KG_T(0x5651) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5652) if (!ZF) goto L_5657; /* jcc 0x5657 */
    KG_T(0x5654) goto L_573a; /* jmp 0x573a */
 L_5657:
    KG_T(0x5657) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5658) if (SF!=OF) goto L_565c; /* jcc 0x565c */
    KG_T(0x565a) if (!OF) goto L_565f; /* jcc 0x565f */
 L_565c:
    KG_T(0x565c) { IP=0x5834; return 1; } /* jmp 0x5834 */
 L_565f:
    KG_T(0x565f) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5660) if ((!ZF&&(SF==OF))) goto L_5665; /* jcc 0x5665 */
    KG_T(0x5662) { IP=0x57ac; return 1; } /* jmp 0x57ac */
 L_5665:
    KG_T(0x5665) { IP=0x5834; return 1; } /* jmp 0x5834 */
 L_5668:
    KG_T(0x5668) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x566b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x566c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x566d) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x566e) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x566f) R[0]=(R[0]&0xffffff00UL)|((0x49UL)&0xffUL); /* mov al, 0x49 */
    KG_T(0x5671) ; /* nop  */
    KG_T(0x5672) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5673) PUSH16(0x5676UL); { IP=0x50cc; return 1; } /* call 0x50cc */
  case 0x5676:
    KG_T(0x5676) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x18UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x18 */
    KG_T(0x567a) if (ZF) goto L_56b8; /* jcc 0x56b8 */
    KG_T(0x567c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x14UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x14 */
    KG_T(0x5680) if (ZF) goto L_56b8; /* jcc 0x56b8 */
    KG_T(0x5682) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x5686) if (ZF) goto L_56e0; /* jcc 0x56e0 */
    KG_T(0x5688) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x3 */
    KG_T(0x568c) if ((CF||ZF)) goto L_56a6; /* jcc 0x56a6 */
    KG_T(0x568e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xd */
    KG_T(0x5692) if (ZF) goto L_56a6; /* jcc 0x56a6 */
    KG_T(0x5694) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x1c */
    KG_T(0x5698) if (ZF) goto L_56a6; /* jcc 0x56a6 */
    KG_T(0x569a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x16UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x16 */
    KG_T(0x569e) if (ZF) goto L_56a6; /* jcc 0x56a6 */
    KG_T(0x56a0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xbUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xb */
    KG_T(0x56a4) if (!ZF) goto L_56e0; /* jcc 0x56e0 */
 L_56a6:
    KG_T(0x56a6) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x56a9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x56aa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x56ab) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x56af) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x56b3) R[0]=(R[0]&0xffffff00UL)|((0x18UL)&0xffUL); /* mov al, 0x18 */
    KG_T(0x56b5) { IP=0x582f; return 1; } /* jmp 0x582f */
 L_56b8:
    KG_T(0x56b8) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x56bb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x56bc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x56bd) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x56c1) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x56c5) R[0]=(R[0]&0xffffff00UL)|((0x24UL)&0xffUL); /* mov al, 0x24 */
    KG_T(0x56c7) ; /* nop  */
    KG_T(0x56c8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x56c9) PUSH16(0x56ccUL); { IP=0x50cc; return 1; } /* call 0x50cc */
  case 0x56cc:
    KG_T(0x56cc) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x56cf) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x56d0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x56d1) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x56d5) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x56d9) R[0]=(R[0]&0xffffff00UL)|((0x76UL)&0xffUL); /* mov al, 0x76 */
    KG_T(0x56db) ; /* nop  */
    KG_T(0x56dc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x56dd) PUSH16(0x56e0UL); { IP=0x50cc; return 1; } /* call 0x50cc */
  case 0x56e0: L_56e0:
    KG_T(0x56e0) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x56e3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x56e4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x56e5) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x56e9) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x56ed) R[0]=(R[0]&0xffffff00UL)|((0x14UL)&0xffUL); /* mov al, 0x14 */
    KG_T(0x56ef) { IP=0x582f; return 1; } /* jmp 0x582f */
 L_56f2:
    KG_T(0x56f2) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x56f5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x56f6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x56f7) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x56f8) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x56f9) R[0]=(R[0]&0xffffff00UL)|((0x49UL)&0xffUL); /* mov al, 0x49 */
    KG_T(0x56fb) ; /* nop  */
    KG_T(0x56fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x56fd) PUSH16(0x5700UL); { IP=0x50cc; return 1; } /* call 0x50cc */
  case 0x5700:
    KG_T(0x5700) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x5703) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5704) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5705) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x5709) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x570d) R[0]=(R[0]&0xffffff00UL)|((0x29UL)&0xffUL); /* mov al, 0x29 */
    KG_T(0x570f) ; /* nop  */
    KG_T(0x5710) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5711) PUSH16(0x5714UL); { IP=0x50cc; return 1; } /* call 0x50cc */
  case 0x5714:
    KG_T(0x5714) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x5717) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5718) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5719) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x571d) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x5721) R[0]=(R[0]&0xffffff00UL)|((0x76UL)&0xffUL); /* mov al, 0x76 */
    KG_T(0x5723) ; /* nop  */
    KG_T(0x5724) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5725) PUSH16(0x5728UL); { IP=0x50cc; return 1; } /* call 0x50cc */
  case 0x5728:
    KG_T(0x5728) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x572b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x572c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x572d) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x5731) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x5735) R[0]=(R[0]&0xffffff00UL)|((0x10UL)&0xffUL); /* mov al, 0x10 */
    KG_T(0x5737) { IP=0x582f; return 1; } /* jmp 0x582f */
 L_573a:
    KG_T(0x573a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x11UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x11 */
    KG_T(0x573e) if (ZF) { IP=0x5778; return 1; } /* jcc 0x5778 */
    KG_T(0x5740) t=RB(SB[3]+0x5801UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5801], 0x0 */
    KG_T(0x5745) if (ZF) goto L_5753; /* jcc 0x5753 */
    KG_T(0x5747) t=RB(SB[0]+((R[3]+R[7]+0xfffeUL)&0xffffUL)); v=0x23UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+di+0xfffe], 0x23 */
    KG_T(0x574c) if (!ZF) goto L_5753; /* jcc 0x5753 */
    KG_T(0x574e) WB(SB[0]+((R[3]+R[7]+0xfffeUL)&0xffffUL),0x24UL); /* mov bes:[bx+di+0xfffe], 0x24 */
 L_5753:
    KG_T(0x5753) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x5756) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5757) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5758) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x575c) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x5760) R[0]=(R[0]&0xffffff00UL)|((0x49UL)&0xffUL); /* mov al, 0x49 */
    KG_T(0x5762) ; /* nop  */
    KG_T(0x5763) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5764) PUSH16(0x5767UL); { IP=0x50cc; return 1; } /* call 0x50cc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_41(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5767:
    KG_T(0x5767) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x576a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x576b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x576c) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x5770) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x5774) R[0]=(R[0]&0xffffff00UL)|((0x11UL)&0xffUL); /* mov al, 0x11 */
    KG_T(0x5776) goto L_5781; /* jmp 0x5781 */
  case 0x5778:
    KG_T(0x5778) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x577b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x577c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x577d) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x577e) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x577f) R[0]=(R[0]&0xffffff00UL)|((0x49UL)&0xffUL); /* mov al, 0x49 */
 L_5781:
    KG_T(0x5781) ; /* nop  */
    KG_T(0x5782) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5783) PUSH16(0x5786UL); { IP=0x50cc; return 1; } /* call 0x50cc */
  case 0x5786:
    KG_T(0x5786) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x5789) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x578a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x578b) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x578f) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x5793) R[0]=(R[0]&0xffffff00UL)|((0x23UL)&0xffUL); /* mov al, 0x23 */
    KG_T(0x5795) ; /* nop  */
    KG_T(0x5796) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5797) PUSH16(0x579aUL); { IP=0x50cc; return 1; } /* call 0x50cc */
  case 0x579a:
    KG_T(0x579a) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x579d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x579e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x579f) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x57a3) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x57a7) R[0]=(R[0]&0xffffff00UL)|((0x76UL)&0xffUL); /* mov al, 0x76 */
    KG_T(0x57a9) goto L_582f; /* jmp 0x582f */
  case 0x57ac:
    KG_T(0x57ac) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x57af) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x57b0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x57b1) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x57b2) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x57b3) R[0]=(R[0]&0xffffff00UL)|((0x49UL)&0xffUL); /* mov al, 0x49 */
    KG_T(0x57b5) ; /* nop  */
    KG_T(0x57b6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x57b7) PUSH16(0x57baUL); { IP=0x50cc; return 1; } /* call 0x50cc */
  case 0x57ba:
    KG_T(0x57ba) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xd */
    KG_T(0x57be) if ((!CF&&!ZF)) goto L_57f7; /* jcc 0x57f7 */
    KG_T(0x57c0) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xffff] */
    KG_T(0x57c3) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x57c6) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x57c8) u=((R[0]&0xffffUL))&(0x38c8UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test ax, 0x38c8 */
    KG_T(0x57cb) if (ZF) goto L_57f7; /* jcc 0x57f7 */
    KG_T(0x57cd) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x57d0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x57d1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x57d2) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x57d6) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x57da) R[0]=(R[0]&0xffffff00UL)|((0x29UL)&0xffUL); /* mov al, 0x29 */
    KG_T(0x57dc) ; /* nop  */
    KG_T(0x57dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x57de) PUSH16(0x57e1UL); { IP=0x50cc; return 1; } /* call 0x50cc */
  case 0x57e1:
    KG_T(0x57e1) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x57e4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x57e5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x57e6) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x57ea) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x57ee) R[0]=(R[0]&0xffffff00UL)|((0x76UL)&0xffUL); /* mov al, 0x76 */
    KG_T(0x57f0) ; /* nop  */
    KG_T(0x57f1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x57f2) PUSH16(0x57f5UL); { IP=0x50cc; return 1; } /* call 0x50cc */
  case 0x57f5:
    KG_T(0x57f5) goto L_5820; /* jmp 0x5820 */
 L_57f7:
    KG_T(0x57f7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x1c */
    KG_T(0x57fb) if ((!CF&&!ZF)) goto L_5820; /* jcc 0x5820 */
    KG_T(0x57fd) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x16UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x16 */
    KG_T(0x5801) if (!CF) goto L_580f; /* jcc 0x580f */
    KG_T(0x5803) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x1 */
    KG_T(0x5807) if (ZF) goto L_580f; /* jcc 0x580f */
    KG_T(0x5809) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2 */
    KG_T(0x580d) if (!ZF) goto L_5820; /* jcc 0x5820 */
 L_580f:
    KG_T(0x580f) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x5812) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5813) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5814) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x5818) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x581c) R[0]=(R[0]&0xffffff00UL)|((0xdUL)&0xffUL); /* mov al, 0xd */
    KG_T(0x581e) goto L_582f; /* jmp 0x582f */
 L_5820:
    KG_T(0x5820) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x5823) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5824) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5825) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x5829) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x582d) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
  case 0x582f: L_582f:
    KG_T(0x582f) ; /* nop  */
    KG_T(0x5830) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5831) PUSH16(0x5834UL); { IP=0x50cc; return 1; } /* call 0x50cc */
  case 0x5834:
    KG_T(0x5834) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5835) t=RB(SB[3]+0x4e27UL); w=(0x1UL&0x1fUL); u=SHL8(t,w); WB(SB[3]+0x4e27UL,u);  /* shl bds:[0x4e27], 0x1 */
    KG_T(0x5839) t=RB(SB[3]+0x4e27UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e27], 0x0 */
    KG_T(0x583e) if (ZF) goto L_5843; /* jcc 0x5843 */
    KG_T(0x5840) { IP=0x562c; return 1; } /* jmp 0x562c */
 L_5843:
    KG_T(0x5843) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5844) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5845) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5847) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5848) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x584a:
    KG_T(0x584a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x584b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x584d) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x5850) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5851) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5852) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0x5855) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5858) WW(SB[3]+0x3aaaUL,0x0UL); /* mov wds:[0x3aaa], 0x0 */
    KG_T(0x585e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5861) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x5863) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5864) WB(SB[0]+((R[3])&0xffffUL),0x5fUL); /* mov bes:[bx], 0x5f */
    KG_T(0x5868) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x586a) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x586b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x586e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5870) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x5873) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x5875) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5877) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x587b) if (ZF) goto L_58c4; /* jcc 0x58c4 */
 L_587d:
    KG_T(0x587d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5880) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5882) t=(R[0]&0xffffUL); v=0x79UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x79 */
    KG_T(0x5885) if (ZF) goto L_58ac; /* jcc 0x58ac */
    KG_T(0x5887) if ((!CF&&!ZF)) goto L_58b0; /* jcc 0x58b0 */
    KG_T(0x5889) t=(R[0]&0xffUL); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x27 */
    KG_T(0x588b) if (ZF) goto L_58a3; /* jcc 0x58a3 */
    KG_T(0x588d) t=(R[0]&0xffUL); v=0x3aUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3a */
    KG_T(0x588f) if (ZF) goto L_58ac; /* jcc 0x58ac */
    KG_T(0x5891) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x5893) if (ZF) goto L_58ac; /* jcc 0x58ac */
    KG_T(0x5895) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x5897) if (ZF) goto L_58ac; /* jcc 0x58ac */
    KG_T(0x5899) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0x589b) if (ZF) goto L_58ac; /* jcc 0x58ac */
    KG_T(0x589d) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0x589f) if (ZF) goto L_58ac; /* jcc 0x58ac */
    KG_T(0x58a1) goto L_58b0; /* jmp 0x58b0 */
 L_58a3:
    KG_T(0x58a3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x58a6) WB(SB[0]+((R[7])&0xffffUL),0x60UL); /* mov bes:[di], 0x60 */
    KG_T(0x58aa) goto L_58b9; /* jmp 0x58b9 */
 L_58ac:
    KG_T(0x58ac) u=(RW(SB[3]+0x3aaaUL)+1)&0xffffUL; WW(SB[3]+0x3aaaUL,u); /* inc wds:[0x3aaa] */
 L_58b0:
    KG_T(0x58b0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x58b3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x58b6) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
 L_58b9:
    KG_T(0x58b9) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x58ba) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x58bd) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x58be) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x58c2) if (!ZF) goto L_587d; /* jcc 0x587d */
 L_58c4:
    KG_T(0x58c4) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x58c6) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x58c9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x58cc) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x58d0) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x58d2) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x58d5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x58d6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x58d7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x58d9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x58da) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x58de:
    KG_T(0x58de) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x58df) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x58e1) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x58e4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x58e5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x58e6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* lds di, dss:[bp+0x6] */
    KG_T(0x58e9) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x58ed) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x58ef) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x58f1) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x58f2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x58f4) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x58f7) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x58f9) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+((R[7])&0xffffUL)))&0xffUL); /* mov cl, bds:[di] */
    KG_T(0x58fb) t=RB(SB[3]+((R[3])&0xffffUL)); v=(R[1]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], cl */
    KG_T(0x58fd) if (!ZF) goto L_591a; /* jcc 0x591a */
    KG_T(0x58ff) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x5901) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x5904) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5906) R[0]=(R[0]&0xffff0000UL)|((0x158UL)&0xffffUL); /* mov ax, 0x158 */
    KG_T(0x5909) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x590b) u=(RB(SB[0]+((R[3]+0x1576UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx+0x1576], 0x8 */
    KG_T(0x5911) if (ZF) goto L_591a; /* jcc 0x591a */
    KG_T(0x5913) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
  case 0x5915:
    KG_T(0x5915) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5916) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5917) { IP=0x5c0f; return 1; } /* jmp 0x5c0f */
 L_591a:
    KG_T(0x591a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x591d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x5920) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5922) t=(R[0]&0xffffUL); v=0x61UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x61 */
    KG_T(0x5925) t=(R[0]&0xffffUL); v=0x19UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x19 */
    KG_T(0x5928) if ((!CF&&!ZF)) { IP=0x596b; return 1; } /* jcc 0x596b */
    KG_T(0x592a) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x592c) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x592d) IP=(unsigned)RW(SB[1]+((R[3]+0x5932UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x5932] */
  case 0x5966:
    KG_T(0x5966) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5967) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5968) { IP=0x5bfc; return 1; } /* jmp 0x5bfc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_42(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x596b:
    KG_T(0x596b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x596c) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x596d) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x5970) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5971) ; /* nop  */
    KG_T(0x5972) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5973) PUSH16(0x5976UL); { IP=0x5c1a; return 1; } /* call 0x5c1a */
  case 0x5976:
    KG_T(0x5976) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x5979) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x597b) if (ZF) goto L_5984; /* jcc 0x5984 */
    KG_T(0x597d) t=RW(SB[3]+0x3aaaUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3aaa], 0x2 */
    KG_T(0x5982) if ((!ZF&&(SF==OF))) goto L_5987; /* jcc 0x5987 */
 L_5984:
    KG_T(0x5984) { IP=0x5bfc; return 1; } /* jmp 0x5bfc */
 L_5987:
    KG_T(0x5987) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x598a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x598d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x598f) t=(R[0]&0xffffUL); v=0x6dUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x6d */
    KG_T(0x5992) if (ZF) goto L_599e; /* jcc 0x599e */
    KG_T(0x5994) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5995) if (ZF) goto L_59ba; /* jcc 0x59ba */
    KG_T(0x5997) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5998) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5999) if (ZF) goto L_59f7; /* jcc 0x59f7 */
    KG_T(0x599b) { IP=0x5bfc; return 1; } /* jmp 0x5bfc */
 L_599e:
    KG_T(0x599e) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x59a1) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x6fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x6f */
    KG_T(0x59a5) if (!ZF) goto L_59b0; /* jcc 0x59b0 */
    KG_T(0x59a7) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x59aa) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x63UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x63 */
    KG_T(0x59ae) if (!ZF) goto L_59b3; /* jcc 0x59b3 */
 L_59b0:
    KG_T(0x59b0) { IP=0x5bfc; return 1; } /* jmp 0x5bfc */
 L_59b3:
    KG_T(0x59b3) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x59b7) { IP=0x5bfc; return 1; } /* jmp 0x5bfc */
 L_59ba:
    KG_T(0x59ba) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x59bd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x59c0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x59c2) t=(R[0]&0xffffUL); v=0x6fUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x6f */
    KG_T(0x59c5) if (ZF) goto L_59b3; /* jcc 0x59b3 */
    KG_T(0x59c7) if ((CF||ZF)) goto L_59cc; /* jcc 0x59cc */
    KG_T(0x59c9) { IP=0x5bfc; return 1; } /* jmp 0x5bfc */
 L_59cc:
    KG_T(0x59cc) t=(R[0]&0xffUL); v=0x61UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x61 */
    KG_T(0x59ce) if (ZF) goto L_59b3; /* jcc 0x59b3 */
    KG_T(0x59d0) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x59d2) if (ZF) goto L_59d7; /* jcc 0x59d7 */
    KG_T(0x59d4) { IP=0x5bfc; return 1; } /* jmp 0x5bfc */
 L_59d7:
    KG_T(0x59d7) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x59d8) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x76UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x76 */
    KG_T(0x59dc) if (!ZF) goto L_59b3; /* jcc 0x59b3 */
    KG_T(0x59de) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x59e1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x59e4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x59e6) LSEG(0,RW(SB[3]+0x292aUL)); /* mov es, wds:[0x292a] */
    KG_T(0x59ea) u=(RB(SB[0]+((R[3]+0x1576UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x1576], 0x4 */
 L_59f0:
    KG_T(0x59f0) if (ZF) goto L_59f5; /* jcc 0x59f5 */
    KG_T(0x59f2) { IP=0x5bfc; return 1; } /* jmp 0x5bfc */
 L_59f5:
    KG_T(0x59f5) goto L_59b3; /* jmp 0x59b3 */
 L_59f7:
    KG_T(0x59f7) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x59fa) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x69 */
    KG_T(0x59fe) if (ZF) goto L_59b3; /* jcc 0x59b3 */
    KG_T(0x5a00) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x6fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x6f */
    KG_T(0x5a04) goto L_59f0; /* jmp 0x59f0 */
  case 0x5a06:
    KG_T(0x5a06) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5a07) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5a08) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5a0b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5a0e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5a10) t=(R[0]&0xffffUL); v=0x61UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x61 */
    KG_T(0x5a13) t=(R[0]&0xffffUL); v=0x18UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x18 */
    KG_T(0x5a16) if ((!CF&&!ZF)) goto L_5a52; /* jcc 0x5a52 */
    KG_T(0x5a18) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x5a1a) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x5a1b) IP=(unsigned)RW(SB[1]+((R[3]+0x5a20UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x5a20] */
  case 0x5a52: L_5a52:
    KG_T(0x5a52) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x5a54) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x5a55) { IP=0x5c0f; return 1; } /* jmp 0x5c0f */
  case 0x5a58:
    KG_T(0x5a58) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5a59) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5a5a) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5a5d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x6e */
    KG_T(0x5a61) if (ZF) goto L_5a66; /* jcc 0x5a66 */
    KG_T(0x5a63) { IP=0x5bf8; return 1; } /* jmp 0x5bf8 */
 L_5a66:
    KG_T(0x5a66) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5a67) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x69 */
    KG_T(0x5a6b) if (ZF) goto L_5a7f; /* jcc 0x5a7f */
    KG_T(0x5a6d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x6fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x6f */
    KG_T(0x5a71) { IP=0x5bf6; return 1; } /* jmp 0x5bf6 */
  case 0x5a74:
    KG_T(0x5a74) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5a75) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5a76) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5a79) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x74 */
 L_5a7d:
    KG_T(0x5a7d) if (ZF) goto L_5a82; /* jcc 0x5a82 */
 L_5a7f:
    KG_T(0x5a7f) { IP=0x5bfc; return 1; } /* jmp 0x5bfc */
 L_5a82:
    KG_T(0x5a82) { IP=0x5bf8; return 1; } /* jmp 0x5bf8 */
  case 0x5a85:
    KG_T(0x5a85) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5a86) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5a87) WB(SB[0]+((R[7])&0xffffUL),0x79UL); /* mov bes:[di], 0x79 */
    KG_T(0x5a8b) { IP=0x5bfc; return 1; } /* jmp 0x5bfc */
  case 0x5a8e:
    KG_T(0x5a8e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5a8f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5a90) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5a93) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5a96) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5a98) t=(R[0]&0xffffUL); v=0x61UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x61 */
    KG_T(0x5a9b) t=(R[0]&0xffffUL); v=0x19UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x19 */
    KG_T(0x5a9e) if ((!CF&&!ZF)) goto L_5adc; /* jcc 0x5adc */
    KG_T(0x5aa0) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x5aa2) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x5aa3) IP=(unsigned)RW(SB[1]+((R[3]+0x5aa8UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x5aa8] */
  case 0x5adc: L_5adc:
    KG_T(0x5adc) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x5adf) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5ae0) ; /* nop  */
    KG_T(0x5ae1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5ae2) PUSH16(0x5ae5UL); { IP=0x5c1a; return 1; } /* call 0x5c1a */
  case 0x5ae5:
    KG_T(0x5ae5) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x5ae8) { IP=0x5bfc; return 1; } /* jmp 0x5bfc */
  case 0x5aeb:
    KG_T(0x5aeb) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5aee) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x5af1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5af3) R[0]=(R[0]&0xffff0000UL)|((0x158UL)&0xffffUL); /* mov ax, 0x158 */
    KG_T(0x5af6) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x5af8) u=(RB(SB[3]+((R[3]+0x1576UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x1576], 0x4 */
    KG_T(0x5afd) if (ZF) goto L_5b05; /* jcc 0x5b05 */
    KG_T(0x5aff) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x5b01) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x5b02) { IP=0x5915; return 1; } /* jmp 0x5915 */
 L_5b05:
    KG_T(0x5b05) t=RW(SB[2]+0x3aaaUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[0x3aaa], 0x2 */
    KG_T(0x5b0b) if ((ZF||(SF!=OF))) goto L_5b4b; /* jcc 0x5b4b */
    KG_T(0x5b0d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5b10) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5b12) t=(R[0]&0xffffUL); v=0x6fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6f */
    KG_T(0x5b15) if (ZF) goto L_5b25; /* jcc 0x5b25 */
    KG_T(0x5b17) if ((!CF&&!ZF)) goto L_5b21; /* jcc 0x5b21 */
    KG_T(0x5b19) t=(R[0]&0xffUL); v=0x61UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x61 */
    KG_T(0x5b1b) if (ZF) goto L_5b2a; /* jcc 0x5b2a */
    KG_T(0x5b1d) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x5b1f) if (ZF) goto L_5b25; /* jcc 0x5b25 */
 L_5b21:
    KG_T(0x5b21) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5b22) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5b23) goto L_5adc; /* jmp 0x5adc */
 L_5b25:
    KG_T(0x5b25) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5b26) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5b27) goto L_59b3; /* jmp 0x59b3 */
 L_5b2a:
    KG_T(0x5b2a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5b2b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5b2c) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5b2d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x70 */
    KG_T(0x5b31) if (!ZF) goto L_5b36; /* jcc 0x5b36 */
    KG_T(0x5b33) { IP=0x5bf8; return 1; } /* jmp 0x5bf8 */
 L_5b36:
    KG_T(0x5b36) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x6cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x6c */
    KG_T(0x5b3a) if (!ZF) goto L_5b45; /* jcc 0x5b45 */
    KG_T(0x5b3c) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x5b3f) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x63UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x63 */
    KG_T(0x5b43) if (ZF) goto L_5b48; /* jcc 0x5b48 */
 L_5b45:
    KG_T(0x5b45) goto L_59b3; /* jmp 0x59b3 */
 L_5b48:
    KG_T(0x5b48) { IP=0x5bf8; return 1; } /* jmp 0x5bf8 */
  case 0x5b4b: L_5b4b:
    KG_T(0x5b4b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5b4c) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5b4d) { IP=0x5bf8; return 1; } /* jmp 0x5bf8 */
  case 0x5b50:
    KG_T(0x5b50) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5b51) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5b52) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5b55) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x73UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x73 */
    KG_T(0x5b59) if (!ZF) goto L_5b5e; /* jcc 0x5b5e */
    KG_T(0x5b5b) { IP=0x5bfc; return 1; } /* jmp 0x5bfc */
 L_5b5e:
    KG_T(0x5b5e) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x75UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x75 */
    KG_T(0x5b62) if (ZF) goto L_5b67; /* jcc 0x5b67 */
    KG_T(0x5b64) { IP=0x5bf8; return 1; } /* jmp 0x5bf8 */
 L_5b67:
    KG_T(0x5b67) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x5b6a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x6fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x6f */
    KG_T(0x5b6e) if (!ZF) goto L_5b73; /* jcc 0x5b73 */
    KG_T(0x5b70) goto L_5a52; /* jmp 0x5a52 */
 L_5b73:
    KG_T(0x5b73) { IP=0x5bf8; return 1; } /* jmp 0x5bf8 */
  case 0x5b76:
    KG_T(0x5b76) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5b77) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5b78) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5b7b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5b7e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5b80) t=(R[0]&0xffffUL); v=0x69UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x69 */
    KG_T(0x5b83) if (ZF) goto L_5bab; /* jcc 0x5bab */
    KG_T(0x5b85) if ((CF||ZF)) goto L_5b8a; /* jcc 0x5b8a */
    KG_T(0x5b87) goto L_5adc; /* jmp 0x5adc */
 L_5b8a:
    KG_T(0x5b8a) t=(R[0]&0xffUL); v=0x61UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x61 */
    KG_T(0x5b8c) if (ZF) goto L_5b95; /* jcc 0x5b95 */
    KG_T(0x5b8e) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x5b90) if (ZF) goto L_5ba2; /* jcc 0x5ba2 */
    KG_T(0x5b92) goto L_5adc; /* jmp 0x5adc */
 L_5b95:
    KG_T(0x5b95) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5b96) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x6fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x6f */
    KG_T(0x5b9a) if (ZF) { IP=0x5bfc; return 1; } /* jcc 0x5bfc */
    KG_T(0x5b9c) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x65 */
    KG_T(0x5ba0) { IP=0x5bf6; return 1; } /* jmp 0x5bf6 */
  case 0x5ba2: L_5ba2:
    KG_T(0x5ba2) t=RW(SB[3]+0x3aaaUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3aaa], 0x3 */
    KG_T(0x5ba7) if (SF==OF) { IP=0x5bfc; return 1; } /* jcc 0x5bfc */
    KG_T(0x5ba9) { IP=0x5bf8; return 1; } /* jmp 0x5bf8 */
 L_5bab:
    KG_T(0x5bab) t=RW(SB[3]+0x3aaaUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3aaa], 0x3 */
    KG_T(0x5bb0) if (SF!=OF) { IP=0x5bf8; return 1; } /* jcc 0x5bf8 */
    KG_T(0x5bb2) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5bb3) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x76UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x76 */
    KG_T(0x5bb7) if (ZF) { IP=0x5bf8; return 1; } /* jcc 0x5bf8 */
    KG_T(0x5bb9) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x72UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x72 */
    KG_T(0x5bbd) if (!ZF) { IP=0x5bfc; return 1; } /* jcc 0x5bfc */
    KG_T(0x5bbf) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x5bc2) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x77UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x77 */
    KG_T(0x5bc6) goto L_5a7d; /* jmp 0x5a7d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_43(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5bc9:
    KG_T(0x5bc9) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5bca) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5bcb) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5bce) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x5bd1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5bd3) LSEG(0,RW(SB[3]+0x292aUL)); /* mov es, wds:[0x292a] */
    KG_T(0x5bd7) u=(RB(SB[0]+((R[3]+0x1576UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x1576], 0x4 */
    KG_T(0x5bdd) if (ZF) goto L_5bfc; /* jcc 0x5bfc */
    KG_T(0x5bdf) { IP=0x5a52; return 1; } /* jmp 0x5a52 */
  case 0x5be2:
    KG_T(0x5be2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5be3) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5be4) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5be7) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x5bea) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5bec) LSEG(0,RW(SB[3]+0x292aUL)); /* mov es, wds:[0x292a] */
    KG_T(0x5bf0) u=(RB(SB[0]+((R[3]+0x1576UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bes:[bx+0x1576], 0x1 */
  case 0x5bf6:
    KG_T(0x5bf6) if (ZF) goto L_5bfc; /* jcc 0x5bfc */
  case 0x5bf8:
    KG_T(0x5bf8) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
  case 0x5bfc: L_5bfc:
    KG_T(0x5bfc) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x5c00) if (ZF) goto L_5c0a; /* jcc 0x5c0a */
    KG_T(0x5c02) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5c03) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5c06) WB(SB[0]+((R[7])&0xffffUL),0x65UL); /* mov bes:[di], 0x65 */
 L_5c0a:
    KG_T(0x5c0a) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5c0c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
  case 0x5c0f:
    KG_T(0x5c0f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5c10) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5c11) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5c13) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5c14) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5c1a:
    KG_T(0x5c1a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5c1b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5c1d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5c1e) R[0]=(R[0]&0xffff0000UL)|((0x158UL)&0xffffUL); /* mov ax, 0x158 */
    KG_T(0x5c21) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x5c23) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x5c26) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5c28) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x5c2b) u=(RB(SB[3]+((R[3]+0x1576UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x1576], 0x4 */
    KG_T(0x5c30) if (!ZF) goto L_5c5a; /* jcc 0x5c5a */
    KG_T(0x5c32) u=(RB(SB[3]+((R[3]+0x1576UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1576], 0x1 */
    KG_T(0x5c37) if (ZF) goto L_5c56; /* jcc 0x5c56 */
    KG_T(0x5c39) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5c3a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x5c3d) u=(RB(SB[3]+((R[3]+0x1576UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1576], 0x1 */
    KG_T(0x5c42) if (ZF) goto L_5c56; /* jcc 0x5c56 */
    KG_T(0x5c44) t=(R[3]&0xffUL); v=0x75UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x75 */
    KG_T(0x5c47) if (!ZF) goto L_5c5a; /* jcc 0x5c5a */
    KG_T(0x5c49) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5c4a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x71UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x71 */
    KG_T(0x5c4e) if (ZF) goto L_5c56; /* jcc 0x5c56 */
    KG_T(0x5c50) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x67UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x67 */
    KG_T(0x5c54) if (!ZF) goto L_5c5a; /* jcc 0x5c5a */
 L_5c56:
    KG_T(0x5c56) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x5c58) goto L_5c5c; /* jmp 0x5c5c */
 L_5c5a:
    KG_T(0x5c5a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_5c5c:
    KG_T(0x5c5c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5c5d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5c5e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5c5f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5c61) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5c62) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5c66:
    KG_T(0x5c66) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5c67) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5c69) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x5c6c) WW(SB[3]+0x57c2UL,0x1UL); /* mov wds:[0x57c2], 0x1 */
    KG_T(0x5c72) goto L_5c8b; /* jmp 0x5c8b */
 L_5c74:
    KG_T(0x5c74) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x5c78) if (ZF) goto L_5c9a; /* jcc 0x5c9a */
    KG_T(0x5c7a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x5c7e) if (!ZF) goto L_5c86; /* jcc 0x5c86 */
    KG_T(0x5c80) u=(RW(SB[3]+0x57c2UL)+1)&0xffffUL; WW(SB[3]+0x57c2UL,u); /* inc wds:[0x57c2] */
    KG_T(0x5c84) goto L_5c8b; /* jmp 0x5c8b */
 L_5c86:
    KG_T(0x5c86) ; /* nop  */
    KG_T(0x5c87) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5c88) PUSH16(0x5c8bUL); { IP=0x622c; return 1; } /* call 0x622c */
  case 0x5c8b: L_5c8b:
    KG_T(0x5c8b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x57c2UL))&0xffffUL); /* mov bx, wds:[0x57c2] */
    KG_T(0x5c8f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x3aacUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x3aac] */
    KG_T(0x5c93) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x5c96) t=(R[0]&0xffUL); v=0x5fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5f */
    KG_T(0x5c98) if (!ZF) goto L_5c74; /* jcc 0x5c74 */
 L_5c9a:
    KG_T(0x5c9a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5c9c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5c9d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x5c9e:
    KG_T(0x5c9e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5c9f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5ca1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5ca4) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x54 */
    KG_T(0x5ca8) if (!ZF) goto L_5cae; /* jcc 0x5cae */
    KG_T(0x5caa) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x5cac) goto L_5cb0; /* jmp 0x5cb0 */
 L_5cae:
    KG_T(0x5cae) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_5cb0:
    KG_T(0x5cb0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5cb1) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5cb4:
    KG_T(0x5cb4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5cb5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5cb7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5cb8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5cb9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x5cbc) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x5cbe) u=((R[0]&0xffffUL))&(0xf8UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf8 */
    KG_T(0x5cc1) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x5cc3) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x5cc5) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x5cc9) if (ZF) goto L_5cec; /* jcc 0x5cec */
 L_5ccb:
    KG_T(0x5ccb) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x41 */
    KG_T(0x5ccf) if (!ZF) goto L_5cd9; /* jcc 0x5cd9 */
    KG_T(0x5cd1) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5cd3) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x1], al */
    KG_T(0x5cd7) if (ZF) goto L_5ce4; /* jcc 0x5ce4 */
 L_5cd9:
    KG_T(0x5cd9) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x5cdc) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x5ce0) if (!ZF) goto L_5ccb; /* jcc 0x5ccb */
    KG_T(0x5ce2) goto L_5cec; /* jmp 0x5cec */
 L_5ce4:
    KG_T(0x5ce4) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x3UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x3] */
    KG_T(0x5ce7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x5cea) goto L_5cef; /* jmp 0x5cef */
 L_5cec:
    KG_T(0x5cec) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x5cee) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_5cef:
    KG_T(0x5cef) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5cf0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5cf1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5cf3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5cf4) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5cf8:
    KG_T(0x5cf8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5cf9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5cfb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5cfc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x5cff) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0x5d02) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0x5d05) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, cx */
    KG_T(0x5d07) if (!ZF) goto L_5d0e; /* jcc 0x5d0e */
    KG_T(0x5d09) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0x10] */
    KG_T(0x5d0c) if (ZF) goto L_5d2e; /* jcc 0x5d2e */
 L_5d0e:
    KG_T(0x5d0e) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0x5d11) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x5d12) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5d13) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5d14) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x5d17) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x5d1a) ; /* nop  */
    KG_T(0x5d1b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5d1c) PUSH16(0x5d1fUL); { IP=0x7088; return 1; } /* call 0x7088 */
  case 0x5d1f:
    KG_T(0x5d1f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5d21) if (ZF) goto L_5d27; /* jcc 0x5d27 */
    KG_T(0x5d23) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x5d25) goto L_5d30; /* jmp 0x5d30 */
 L_5d27:
    KG_T(0x5d27) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5d2a) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
 L_5d2e:
    KG_T(0x5d2e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_5d30:
    KG_T(0x5d30) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5d31) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5d33) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5d34) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x5d38:
    KG_T(0x5d38) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5d39) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5d3b) t=(R[4]&0xffffUL); v=0xf8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xf8 */
    KG_T(0x5d3f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5d40) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5d41) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5d42) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x5d44) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x5d46) t=RB(SB[3]+0x664eUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x664e], 0x0 */
    KG_T(0x5d4b) if (ZF) goto L_5da0; /* jcc 0x5da0 */
    KG_T(0x5d4d) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0x5d50) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_5d53:
    KG_T(0x5d53) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x5d55) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5d57) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x2] */
    KG_T(0x5d5b) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[3]&0xffUL)); /* mov bss:[bp+0xfffd], bl */
    KG_T(0x5d5e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5d60) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x5d65) if (ZF) goto L_5d71; /* jcc 0x5d71 */
    KG_T(0x5d67) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5d6b) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
    KG_T(0x5d6e) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5d6f) goto L_5d94; /* jmp 0x5d94 */
 L_5d71:
    KG_T(0x5d71) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x5d74) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5d76) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x1 */
    KG_T(0x5d7b) if (ZF) goto L_5d88; /* jcc 0x5d88 */
    KG_T(0x5d7d) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5d81) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
    KG_T(0x5d84) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_5d85:
    KG_T(0x5d85) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5d86) goto L_5d97; /* jmp 0x5d97 */
 L_5d88:
    KG_T(0x5d88) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x4c */
    KG_T(0x5d8c) if (ZF) goto L_5d94; /* jcc 0x5d94 */
    KG_T(0x5d8e) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x49 */
    KG_T(0x5d92) if (!ZF) goto L_5d85; /* jcc 0x5d85 */
 L_5d94:
    KG_T(0x5d94) t=(R[6]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x4 */
 L_5d97:
    KG_T(0x5d97) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x664eUL))&0xffUL); /* mov al, bds:[0x664e] */
    KG_T(0x5d9a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5d9c) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x5d9e) if ((!ZF&&(SF==OF))) goto L_5d53; /* jcc 0x5d53 */
 L_5da0:
    KG_T(0x5da0) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5da3) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x2], 0x0 */
    KG_T(0x5da8) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5dac) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
  case 0x5daf:
    KG_T(0x5daf) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x5db2) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* inc wss:[bp+0xa] */
    KG_T(0x5db5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5db8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5dba) t=(R[0]&0xffffUL); v=0x58UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x58 */
    KG_T(0x5dbd) if (!ZF) { IP=0x5dc2; return 1; } /* jcc 0x5dc2 */
    KG_T(0x5dbf) { IP=0x616a; return 1; } /* jmp 0x616a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_44(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5dc2:
    KG_T(0x5dc2) if ((CF||ZF)) goto L_5dc7; /* jcc 0x5dc7 */
    KG_T(0x5dc4) { IP=0x618f; return 1; } /* jmp 0x618f */
 L_5dc7:
    KG_T(0x5dc7) t=(R[0]&0xffUL); v=0x43UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x43 */
    KG_T(0x5dc9) if (ZF) goto L_5df1; /* jcc 0x5df1 */
    KG_T(0x5dcb) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x5dcd) if (!ZF) goto L_5dd2; /* jcc 0x5dd2 */
    KG_T(0x5dcf) goto L_5e59; /* jmp 0x5e59 */
 L_5dd2:
    KG_T(0x5dd2) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xa */
    KG_T(0x5dd4) if (!ZF) goto L_5dd9; /* jcc 0x5dd9 */
    KG_T(0x5dd6) goto L_5e68; /* jmp 0x5e68 */
 L_5dd9:
    KG_T(0x5dd9) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x5ddb) if (!ZF) goto L_5de0; /* jcc 0x5de0 */
    KG_T(0x5ddd) goto L_5fbd; /* jmp 0x5fbd */
 L_5de0:
    KG_T(0x5de0) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x5de2) if (!ZF) goto L_5de7; /* jcc 0x5de7 */
    KG_T(0x5de4) { IP=0x60ba; return 1; } /* jmp 0x60ba */
 L_5de7:
    KG_T(0x5de7) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x5de9) if (!ZF) goto L_5dee; /* jcc 0x5dee */
    KG_T(0x5deb) { IP=0x60ce; return 1; } /* jmp 0x60ce */
 L_5dee:
    KG_T(0x5dee) { IP=0x618f; return 1; } /* jmp 0x618f */
 L_5df1:
    KG_T(0x5df1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff0a] */
    KG_T(0x5df5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5df6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5df7) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x5dfa) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x5dfd) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x5e00) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5e02) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5e05) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5e06) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x5e08) ; /* nop  */
    KG_T(0x5e09) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5e0a) PUSH16(0x5e0dUL); { IP=0x61e2; return 1; } /* call 0x61e2 */
  case 0x5e0d:
    KG_T(0x5e0d) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x5e0f) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5e13) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov si, wss:[bx+di] */
    KG_T(0x5e16) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5e19) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si+0x2] */
    KG_T(0x5e1d) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x5e20) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x5e24) ; /* nop  */
    KG_T(0x5e25) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5e26) PUSH16(0x5e29UL); { IP=0x706a; return 1; } /* call 0x706a */
  case 0x5e29:
    KG_T(0x5e29) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x5e2c) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5e30) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov si, wss:[bx+di] */
    KG_T(0x5e33) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5e36) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x2], al */
    KG_T(0x5e3a) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5e3d) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xff */
    KG_T(0x5e3f) if (ZF) goto L_5e44; /* jcc 0x5e44 */
    KG_T(0x5e41) { IP=0x6185; return 1; } /* jmp 0x6185 */
 L_5e44:
    KG_T(0x5e44) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5e48) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov si, wss:[bx+di] */
    KG_T(0x5e4b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5e4e) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x2], 0x0 */
  case 0x5e53: L_5e53:
    KG_T(0x5e53) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5e56) { IP=0x6185; return 1; } /* jmp 0x6185 */
 L_5e59:
    KG_T(0x5e59) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x5e5c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5e5f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5e62) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x5e66) goto L_5e53; /* jmp 0x5e53 */
 L_5e68:
    KG_T(0x5e68) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x5e6b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5e6d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5e70) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, ax */
    KG_T(0x5e72) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x5e76) ; /* nop  */
    KG_T(0x5e77) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5e78) PUSH16(0x5e7bUL); { IP=0x705c; return 1; } /* call 0x705c */
  case 0x5e7b:
    KG_T(0x5e7b) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x5e7d) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x5e80) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5e82) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x5e87) if (!ZF) goto L_5e8c; /* jcc 0x5e8c */
    KG_T(0x5e89) goto L_5f0e; /* jmp 0x5f0e */
 L_5e8c:
    KG_T(0x5e8c) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5e8f) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x664eUL))&0xffUL); /* mov dl, bds:[0x664e] */
    KG_T(0x5e93) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x5e95) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5e99) t=RW(SB[2]+((R[3]+R[7])&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bx+di], dx */
    KG_T(0x5e9c) if ((ZF||(SF!=OF))) goto L_5ea6; /* jcc 0x5ea6 */
    KG_T(0x5e9e) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5ea1) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
    KG_T(0x5ea4) goto L_5ed3; /* jmp 0x5ed3 */
 L_5ea6:
    KG_T(0x5ea6) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x5ea8) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x5eaa) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xff0a] */
    KG_T(0x5eae) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x5eb2) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x5eb5) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x5eb7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x5eba) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
 L_5ebd:
    KG_T(0x5ebd) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x5ec0) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x5ec1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x5ec4) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x5ec6) WB(SB[0]+((R[3]+R[6]+0x6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x6], al */
    KG_T(0x5eca) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5ecb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x5ecf) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x5ed1) if ((ZF||(SF!=OF))) goto L_5ebd; /* jcc 0x5ebd */
 L_5ed3:
    KG_T(0x5ed3) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x5ed5) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x5ed7) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xff0a] */
    KG_T(0x5edb) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0aUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0a] */
    KG_T(0x5edf) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x5ee1) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5ee4) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffd] */
    KG_T(0x5ee7) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[2]&0xffUL)); /* mov bes:[bx+si+0x2], dl */
    KG_T(0x5eeb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5eed) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov si, wds:[si] */
    KG_T(0x5eef) WB(SB[0]+((R[3]+R[6]+0x3UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x3], 0x0 */
    KG_T(0x5ef4) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5ef6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov si, wds:[si] */
    KG_T(0x5ef8) WB(SB[0]+((R[3]+R[6]+0x4UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x4], 0x0 */
    KG_T(0x5efd) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5eff) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov si, wds:[si] */
    KG_T(0x5f01) WB(SB[0]+((R[3]+R[6]+0x5UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x5], 0x0 */
    KG_T(0x5f06) t=RW(SB[3]+0x664eUL); v=0x4UL; u=(t+v)&0xffffUL; WW(SB[3]+0x664eUL,u); /* add wds:[0x664e], 0x4 */
    KG_T(0x5f0b) { IP=0x6185; return 1; } /* jmp 0x6185 */
 L_5f0e:
    KG_T(0x5f0e) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x4c */
    KG_T(0x5f12) if (ZF) goto L_5f77; /* jcc 0x5f77 */
    KG_T(0x5f14) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x49 */
    KG_T(0x5f18) if (ZF) goto L_5f77; /* jcc 0x5f77 */
    KG_T(0x5f1a) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5f1d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x664eUL))&0xffUL); /* mov al, bds:[0x664e] */
    KG_T(0x5f20) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5f22) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5f24) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5f28) t=RW(SB[2]+((R[3]+R[7])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bx+di], ax */
    KG_T(0x5f2b) if ((ZF||(SF!=OF))) goto L_5f31; /* jcc 0x5f31 */
    KG_T(0x5f2d) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x5f2f) goto L_5f5e; /* jmp 0x5f5e */
 L_5f31:
    KG_T(0x5f31) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5f33) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x5f35) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xff0a] */
    KG_T(0x5f39) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x5f3b) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x5f3f) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5f42) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x5f45) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
 L_5f48:
    KG_T(0x5f48) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x5f4b) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x5f4c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x5f4f) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x5f51) WB(SB[0]+((R[3]+R[6]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x3], al */
    KG_T(0x5f55) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5f56) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x5f5a) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x5f5c) if ((ZF||(SF!=OF))) goto L_5f48; /* jcc 0x5f48 */
 L_5f5e:
    KG_T(0x5f5e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x5f61) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x5f63) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x5f65) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0aUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0a] */
    KG_T(0x5f69) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5f6c) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x2], al */
    KG_T(0x5f70) u=(RW(SB[3]+0x664eUL)+1)&0xffffUL; WW(SB[3]+0x664eUL,u); /* inc wds:[0x664e] */
    KG_T(0x5f74) { IP=0x6185; return 1; } /* jmp 0x6185 */
 L_5f77:
    KG_T(0x5f77) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5f7a) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x5f7c) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x5f7e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x664eUL))&0xffffUL); /* mov si, wds:[0x664e] */
    KG_T(0x5f82) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x5f86) t=RW(SB[2]+((R[5]+R[7]+0xff0aUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+di+0xff0a], si */
    KG_T(0x5f8a) if ((!ZF&&(SF==OF))) goto L_5fb7; /* jcc 0x5fb7 */
    KG_T(0x5f8c) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x5f8e) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x5f90) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+di+0xff0a] */
    KG_T(0x5f94) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x5f98) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5f9b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_5f9e:
    KG_T(0x5f9e) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x5fa1) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x5fa2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x5fa5) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x5fa7) WB(SB[0]+((R[3]+R[6]+0x6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x6], al */
    KG_T(0x5fab) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5fac) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x5fb0) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x5fb2) if ((ZF||(SF!=OF))) goto L_5f9e; /* jcc 0x5f9e */
    KG_T(0x5fb4) goto L_5ed3; /* jmp 0x5ed3 */
 L_5fb7:
    KG_T(0x5fb7) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5fba) goto L_5ed3; /* jmp 0x5ed3 */
 L_5fbd:
    KG_T(0x5fbd) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5fc0) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff0a] */
    KG_T(0x5fc4) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5fc5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5fc6) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x5fc9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x5fcc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x5fcf) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5fd1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5fd4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0x5fd7) ; /* nop  */
    KG_T(0x5fd8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5fd9) PUSH16(0x5fdcUL); { IP=0x6198; return 1; } /* call 0x6198 */
  case 0x5fdc:
    KG_T(0x5fdc) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x5fdf) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x5fe2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x5fe6) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x5fe9) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5feb) if (!ZF) { IP=0x5ff3; return 1; } /* jcc 0x5ff3 */
    KG_T(0x5fed) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x36UL); /* mov bss:[bp+0xfffd], 0x36 */
    KG_T(0x5ff1) { IP=0x6009; return 1; } /* jmp 0x6009 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_45(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5ff3:
    KG_T(0x5ff3) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x5ff7) if (!ZF) goto L_5fff; /* jcc 0x5fff */
    KG_T(0x5ff9) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x35UL); /* mov bss:[bp+0xfffd], 0x35 */
    KG_T(0x5ffd) goto L_6009; /* jmp 0x6009 */
 L_5fff:
    KG_T(0x5fff) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x6003) if (!ZF) goto L_6009; /* jcc 0x6009 */
    KG_T(0x6005) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x33UL); /* mov bss:[bp+0xfffd], 0x33 */
  case 0x6009: L_6009:
    KG_T(0x6009) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x36UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x36 */
    KG_T(0x600d) if (!ZF) goto L_6058; /* jcc 0x6058 */
    KG_T(0x600f) t=RB(SB[2]+((R[5]+0xff06UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xff06], 0x0 */
    KG_T(0x6014) if (!ZF) goto L_601e; /* jcc 0x601e */
    KG_T(0x6016) WB(SB[3]+0x3a76UL,0x1UL); /* mov bds:[0x3a76], 0x1 */
    KG_T(0x601b) goto L_60a4; /* jmp 0x60a4 */
 L_601e:
    KG_T(0x601e) t=RB(SB[3]+0x3a76UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3a76], 0x0 */
    KG_T(0x6023) if (ZF) goto L_60a4; /* jcc 0x60a4 */
    KG_T(0x6025) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x6027) t=RB(SB[3]+0x664eUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x664e], bl */
    KG_T(0x602b) if (ZF) goto L_6051; /* jcc 0x6051 */
    KG_T(0x602d) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x6030) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_6033:
    KG_T(0x6033) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x6035) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x6037) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x36UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x2], 0x36 */
    KG_T(0x603c) if (!ZF) goto L_6047; /* jcc 0x6047 */
    KG_T(0x603e) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x6040) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x6042) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[si+0x2], 0x0 */
 L_6047:
    KG_T(0x6047) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x664eUL))&0xffUL); /* mov al, bds:[0x664e] */
    KG_T(0x604a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x604c) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x604d) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, bx */
    KG_T(0x604f) if ((!ZF&&(SF==OF))) goto L_6033; /* jcc 0x6033 */
 L_6051:
    KG_T(0x6051) WB(SB[3]+0x3a76UL,0x0UL); /* mov bds:[0x3a76], 0x0 */
    KG_T(0x6056) goto L_60a4; /* jmp 0x60a4 */
 L_6058:
    KG_T(0x6058) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x35 */
    KG_T(0x605c) if (!ZF) goto L_60a4; /* jcc 0x60a4 */
    KG_T(0x605e) t=RB(SB[2]+((R[5]+0xff06UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xff06], 0x0 */
    KG_T(0x6063) if (!ZF) goto L_606c; /* jcc 0x606c */
    KG_T(0x6065) WB(SB[3]+0x5a85UL,0x1UL); /* mov bds:[0x5a85], 0x1 */
    KG_T(0x606a) goto L_60a4; /* jmp 0x60a4 */
 L_606c:
    KG_T(0x606c) t=RB(SB[3]+0x5a85UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a85], 0x0 */
    KG_T(0x6071) if (ZF) goto L_60a4; /* jcc 0x60a4 */
    KG_T(0x6073) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x6075) t=RB(SB[3]+0x664eUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x664e], bl */
    KG_T(0x6079) if (ZF) goto L_609f; /* jcc 0x609f */
    KG_T(0x607b) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x607e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_6081:
    KG_T(0x6081) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x6083) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x6085) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x2], 0x35 */
    KG_T(0x608a) if (!ZF) goto L_6095; /* jcc 0x6095 */
    KG_T(0x608c) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x608e) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x6090) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[si+0x2], 0x0 */
 L_6095:
    KG_T(0x6095) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x664eUL))&0xffUL); /* mov al, bds:[0x664e] */
    KG_T(0x6098) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x609a) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x609b) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, bx */
    KG_T(0x609d) if ((!ZF&&(SF==OF))) goto L_6081; /* jcc 0x6081 */
 L_609f:
    KG_T(0x609f) WB(SB[3]+0x5a85UL,0x0UL); /* mov bds:[0x5a85], 0x0 */
 L_60a4:
    KG_T(0x60a4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x60a7) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x60aa) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x60ac) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0aUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0a] */
    KG_T(0x60b0) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x60b3) WB(SB[0]+((R[3]+R[6]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x3], al */
    KG_T(0x60b7) goto L_6185; /* jmp 0x6185 */
  case 0x60ba:
    KG_T(0x60ba) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x60bd) WW(SB[3]+0x664eUL,0x0UL); /* mov wds:[0x664e], 0x0 */
    KG_T(0x60c3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x60c6) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0x60cb) goto L_6185; /* jmp 0x6185 */
  case 0x60ce:
    KG_T(0x60ce) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x60d1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff0a] */
    KG_T(0x60d5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x60d6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x60d7) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x60da) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x60db) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x60de) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x60e0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x60e3) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x60e4) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x60e6) ; /* nop  */
    KG_T(0x60e7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x60e8) PUSH16(0x60ebUL); goto L_6198; /* call 0x6198 */
  case 0x60eb:
    KG_T(0x60eb) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x60ed) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x60f1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x60f4) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x60f7) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x60f9) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x60fb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0x60ff) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x6102) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x6106) ; /* nop  */
    KG_T(0x6107) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6108) PUSH16(0x610bUL); { IP=0x706a; return 1; } /* call 0x706a */
  case 0x610b:
    KG_T(0x610b) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x610e) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x6112) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x6115) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x6118) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x611a) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x611c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x611f) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x6123) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x6126) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xff */
    KG_T(0x6128) if (!ZF) goto L_6185; /* jcc 0x6185 */
    KG_T(0x612a) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x612e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x6131) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x6134) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x6136) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x6138) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0x613d) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x6141) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x6144) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x6146) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x3], 0x0 */
    KG_T(0x614b) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x614f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x6152) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x6154) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x4], 0x0 */
    KG_T(0x6159) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x615d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x6160) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x6162) WB(SB[0]+((R[3]+0x5UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x5], 0x0 */
    KG_T(0x6167) { IP=0x5e53; return 1; } /* jmp 0x5e53 */
  case 0x616a:
    KG_T(0x616a) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x616d) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x6170) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6171) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6172) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x6176) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x617a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x617d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x6180) ; /* nop  */
    KG_T(0x6181) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6182) PUSH16(0x6185UL); { IP=0x50cc; return 1; } /* call 0x50cc */
  case 0x6185: L_6185:
    KG_T(0x6185) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* add wss:[bp+0xa], 0x2 */
    KG_T(0x6189) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0x618c) { IP=0x5daf; return 1; } /* jmp 0x5daf */
  case 0x618f:
    KG_T(0x618f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6190) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6191) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6193) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6194) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x6198: L_6198:
    KG_T(0x6198) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6199) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x619b) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x619e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x619f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x61a0) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x61a2) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x61a4) u=((R[1]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, ax */
    KG_T(0x61a6) if ((ZF||(SF!=OF))) goto L_61d8; /* jcc 0x61d8 */
    KG_T(0x61a8) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x61aa) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x61ac) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xa] */
    KG_T(0x61af) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x61b2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x61b4) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_61b7:
    KG_T(0x61b7) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x61b8) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x61bb) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x61bc) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x61bd) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0x61c0) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0x6] */
    KG_T(0x61c3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x61c6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x2] */
    KG_T(0x61ca) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x61cc) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x61d1) if (ZF) goto L_61d4; /* jcc 0x61d4 */
    KG_T(0x61d3) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_61d4:
    KG_T(0x61d4) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x61d6) if ((!ZF&&(SF==OF))) goto L_61b7; /* jcc 0x61b7 */
 L_61d8:
    KG_T(0x61d8) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x61da) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x61db) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x61dc) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x61de) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x61df) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x61e2:
    KG_T(0x61e2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x61e3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x61e5) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x61e8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x61e9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x61ea) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x61ec) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x61ee) u=((R[1]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, ax */
    KG_T(0x61f0) if ((ZF||(SF!=OF))) goto L_6222; /* jcc 0x6222 */
    KG_T(0x61f2) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x61f4) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x61f6) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xa] */
    KG_T(0x61f9) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x61fc) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x61fe) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_6201:
    KG_T(0x6201) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x6202) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x6205) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x6206) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x6207) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0x620a) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0x6] */
    KG_T(0x620d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6210) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x2] */
    KG_T(0x6214) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6216) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x1 */
    KG_T(0x621b) if (ZF) goto L_621e; /* jcc 0x621e */
    KG_T(0x621d) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_621e:
    KG_T(0x621e) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x6220) if ((!ZF&&(SF==OF))) goto L_6201; /* jcc 0x6201 */
 L_6222:
    KG_T(0x6222) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6224) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6225) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6226) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6228) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6229) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_46(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x622c:
    KG_T(0x622c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x622d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x622f) t=(R[4]&0xffffUL); v=0x16UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x16 */
    KG_T(0x6232) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6233) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6234) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff2], 0x0 */
    KG_T(0x6239) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57c2UL))&0xffffUL); /* mov ax, wds:[0x57c2] */
    KG_T(0x623c) t=(R[0]&0xffffUL); v=0x3aacUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3aac */
    KG_T(0x623f) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0x6242) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff0], ds */
    KG_T(0x6245) WW(SB[3]+0x4b34UL,0x240UL); /* mov wds:[0x4b34], 0x240 */
    KG_T(0x624b) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfff4], 0x2 */
 L_6250:
    KG_T(0x6250) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3a8eUL))&0xffffUL); /* mov ax, wds:[0x3a8e] */
    KG_T(0x6253) t=(R[0]&0xffffUL); v=RW(SB[3]+0x57c2UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x57c2] */
    KG_T(0x6257) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff4] */
    KG_T(0x625a) if (SF!=OF) goto L_6292; /* jcc 0x6292 */
    KG_T(0x625c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x625f) WW(SB[3]+0x4e18UL,(R[0]&0xffffUL)); /* mov wds:[0x4e18], ax */
    KG_T(0x6262) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff0] */
    KG_T(0x6265) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x6268) ; /* nop  */
    KG_T(0x6269) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x626a) PUSH16(0x626dUL); { IP=0x67ce; return 1; } /* call 0x67ce */
  case 0x626d:
    KG_T(0x626d) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x6270) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x6271) if (ZF) goto L_6292; /* jcc 0x6292 */
    KG_T(0x6273) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x6276) ; /* nop  */
    KG_T(0x6277) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6278) PUSH16(0x627bUL); { IP=0x6884; return 1; } /* call 0x6884 */
  case 0x627b:
    KG_T(0x627b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x627d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x627f) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x6281) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x6283) LSEG(0,RW(SB[3]+0x292cUL)); /* mov es, wds:[0x292c] */
    KG_T(0x6287) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x628c) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x628f) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x6290) if (!ZF) goto L_6295; /* jcc 0x6295 */
 L_6292:
    KG_T(0x6292) goto L_6324; /* jmp 0x6324 */
 L_6295:
    KG_T(0x6295) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x6298) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x629a) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x629c) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x629f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x62a2) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x100UL); /* mov wss:[bp+0xfffe], 0x100 */
    KG_T(0x62a7) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x62a9) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x62ab) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x62ad) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x62af) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x2] */
    KG_T(0x62b4) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x62b8) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x62ba) if ((ZF||(SF!=OF))) goto L_62e7; /* jcc 0x62e7 */
    KG_T(0x62bc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffc] */
    KG_T(0x62bf) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_62c2:
    KG_T(0x62c2) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x62c6) if (ZF) goto L_62e4; /* jcc 0x62e4 */
    KG_T(0x62c8) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x62cb) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wes:[bx], di */
    KG_T(0x62ce) if (SF!=OF) goto L_62e4; /* jcc 0x62e4 */
    KG_T(0x62d0) if (!ZF) goto L_62d8; /* jcc 0x62d8 */
    KG_T(0x62d2) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x62d6) goto L_62e0; /* jmp 0x62e0 */
 L_62d8:
    KG_T(0x62d8) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x62d9) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x62db) if ((ZF||(SF!=OF))) goto L_62e0; /* jcc 0x62e0 */
    KG_T(0x62dd) t=(R[3]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x4 */
 L_62e0:
    KG_T(0x62e0) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x62e2) if ((!ZF&&(SF==OF))) goto L_62c2; /* jcc 0x62c2 */
 L_62e4:
    KG_T(0x62e4) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
 L_62e7:
    KG_T(0x62e7) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x62eb) if (!ZF) goto L_6324; /* jcc 0x6324 */
    KG_T(0x62ed) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0x62f0) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0x62f3) IMUL1(16,RW(SB[0]+((R[3]+0x2UL)&0xffffUL))); /* imul wes:[bx+0x2] */
    KG_T(0x62f7) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x62fa) R[1]=(R[1]&0xffff0000UL)|((0xf0UL)&0xffffUL); /* mov cx, 0xf0 */
    KG_T(0x62fd) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x62fe) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x62ff) ; /* nop  */
    KG_T(0x6300) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6301) PUSH16(0x6304UL); goto L_6394; /* call 0x6394 */
  case 0x6304:
    KG_T(0x6304) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6306) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x6309) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x630b) if (ZF) goto L_6324; /* jcc 0x6324 */
    KG_T(0x630d) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x6310) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffea], ax */
    KG_T(0x6313) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xffec], es */
    KG_T(0x6316) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x6319) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x631b) WW(SB[3]+0x4b34UL,(R[0]&0xffffUL)); /* mov wds:[0x4b34], ax */
    KG_T(0x631e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x6321) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
 L_6324:
    KG_T(0x6324) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))-1)&0xffffUL; ZF=(u)==0; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* dec wss:[bp+0xfff4] */
    KG_T(0x6327) if (ZF) goto L_632c; /* jcc 0x632c */
    KG_T(0x6329) goto L_6250; /* jmp 0x6250 */
 L_632c:
    KG_T(0x632c) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x6330) if (!ZF) goto L_6342; /* jcc 0x6342 */
    KG_T(0x6332) R[0]=(R[0]&0xffff0000UL)|((0x50UL)&0xffffUL); /* mov ax, 0x50 */
    KG_T(0x6335) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6336) ; /* nop  */
    KG_T(0x6337) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6338) PUSH16(0x633bUL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0x633b:
    KG_T(0x633b) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x633c) u=(RW(SB[3]+0x57c2UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x57c2UL,u); /* inc wds:[0x57c2] */
    KG_T(0x6340) goto L_638d; /* jmp 0x638d */
 L_6342:
    KG_T(0x6342) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x6345) t=RW(SB[3]+0x57c2UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x57c2UL,u); /* add wds:[0x57c2], ax */
    KG_T(0x6349) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffea] */
    KG_T(0x634c) LSEG(0,RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))); /* mov es, wss:[bp+0xffec] */
    KG_T(0x634f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[si+0x3] */
    KG_T(0x6353) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x6356) R[1]=(R[1]&0xffff0000UL)|((0xe8UL)&0xffffUL); /* mov cx, 0xe8 */
    KG_T(0x6359) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x635b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffe], cx */
    KG_T(0x635e) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
 L_6361:
    KG_T(0x6361) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x6363) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x6364) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x54 */
    KG_T(0x6368) if (!ZF) goto L_6361; /* jcc 0x6361 */
    KG_T(0x636a) goto L_6370; /* jmp 0x6370 */
 L_636c:
    KG_T(0x636c) u=(RW(SB[3]+0x57c2UL)+1)&0xffffUL; WW(SB[3]+0x57c2UL,u); /* inc wds:[0x57c2] */
 L_6370:
    KG_T(0x6370) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x6372) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x6373) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x29 */
    KG_T(0x6377) if (!ZF) goto L_636c; /* jcc 0x636c */
    KG_T(0x6379) LSEG(0,RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))); /* mov es, wss:[bp+0xffec] */
    KG_T(0x637c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[si+0x5] */
    KG_T(0x6380) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x6383) R[1]=(R[1]&0xffff0000UL)|((0xf8UL)&0xffffUL); /* mov cx, 0xf8 */
    KG_T(0x6386) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x6387) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6388) ; /* nop  */
    KG_T(0x6389) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x638a) PUSH16(0x638dUL); { IP=0x6842; return 1; } /* call 0x6842 */
  case 0x638d: L_638d:
    KG_T(0x638d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x638e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x638f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6391) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6392) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6394: L_6394:
    KG_T(0x6394) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6395) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6397) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x639a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x639b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x639c) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x639f) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x63a3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x63a6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x63a9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x63ab) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b34UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, wds:[0x4b34] */
    KG_T(0x63af) if (SF==OF) goto L_63b7; /* jcc 0x63b7 */
  case 0x63b1:
    KG_T(0x63b1) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x63b5) if (ZF) goto L_63ba; /* jcc 0x63ba */
 L_63b7:
    KG_T(0x63b7) { IP=0x6480; return 1; } /* jmp 0x6480 */
 L_63ba:
    KG_T(0x63ba) WW(SB[3]+0x629cUL,0x0UL); /* mov wds:[0x629c], 0x0 */
    KG_T(0x63c0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x3UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x3] */
    KG_T(0x63c4) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x63c7) R[1]=(R[1]&0xffff0000UL)|((0xe8UL)&0xffffUL); /* mov cx, 0xe8 */
    KG_T(0x63ca) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x63cc) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x63ce) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x63d0) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x63d4) if (ZF) goto L_63ef; /* jcc 0x63ef */
    KG_T(0x63d6) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
 L_63d9:
    KG_T(0x63d9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x629cUL))&0xffffUL); /* mov bx, wds:[0x629c] */
    KG_T(0x63dd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x63e0) WB(SB[3]+((R[3]+0x57d2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x57d2], al */
    KG_T(0x63e4) u=(RW(SB[3]+0x629cUL)+1)&0xffffUL; WW(SB[3]+0x629cUL,u); /* inc wds:[0x629c] */
    KG_T(0x63e8) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x63e9) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x63ed) if (!ZF) goto L_63d9; /* jcc 0x63d9 */
 L_63ef:
    KG_T(0x63ef) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x629cUL))&0xffffUL); /* mov bx, wds:[0x629c] */
    KG_T(0x63f3) WB(SB[3]+((R[3]+0x57d2UL)&0xffffUL),0x0UL); /* mov bds:[bx+0x57d2], 0x0 */
    KG_T(0x63f8) u=(RW(SB[3]+0x629cUL)+1)&0xffffUL; WW(SB[3]+0x629cUL,u); /* inc wds:[0x629c] */
    KG_T(0x63fc) WW(SB[3]+0x629cUL,0x0UL); /* mov wds:[0x629c], 0x0 */
    KG_T(0x6402) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
 L_6405:
    KG_T(0x6405) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x629cUL))&0xffffUL); /* mov bx, wds:[0x629c] */
    KG_T(0x6409) u=(RW(SB[3]+0x629cUL)+1)&0xffffUL; WW(SB[3]+0x629cUL,u); /* inc wds:[0x629c] */
    KG_T(0x640d) t=RB(SB[3]+((R[3]+0x57d2UL)&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x57d2], 0x54 */
    KG_T(0x6412) if (!ZF) goto L_6405; /* jcc 0x6405 */
    KG_T(0x6414) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e18UL))&0xffffUL); /* mov dx, wds:[0x4e18] */
    KG_T(0x6418) t=(R[2]&0xffffUL); v=RW(SB[3]+0x57c2UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[0x57c2] */
    KG_T(0x641c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x629cUL))&0xffffUL); /* mov ax, wds:[0x629c] */
    KG_T(0x641f) R[3]=(R[3]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov bx, 0x1 */
    KG_T(0x6422) ; /* nop  */
    KG_T(0x6423) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6424) PUSH16(0x6427UL); { IP=0x649a; return 1; } /* call 0x649a */
  case 0x6427:
    KG_T(0x6427) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6429) if (ZF) { IP=0x644b; return 1; } /* jcc 0x644b */
    KG_T(0x642b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x629cUL))&0xffffUL); /* mov ax, wds:[0x629c] */
    KG_T(0x642e) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x642f) u=((R[0]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6430) if (SF) { IP=0x6446; return 1; } /* jcc 0x6446 */
    KG_T(0x6432) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x629cUL))&0xffffUL); /* mov ax, wds:[0x629c] */
    KG_T(0x6435) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6436) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6437) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x57c2UL))&0xffffUL); /* mov dx, wds:[0x57c2] */
    KG_T(0x643b) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0x643c) R[3]=(R[3]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov bx, 0xffff */
    KG_T(0x643f) ; /* nop  */
    KG_T(0x6440) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6441) PUSH16(0x6444UL); { IP=0x649a; return 1; } /* call 0x649a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_47(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6444:
    KG_T(0x6444) goto L_6448; /* jmp 0x6448 */
  case 0x6446:
    KG_T(0x6446) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_6448:
    KG_T(0x6448) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
  case 0x644b:
    KG_T(0x644b) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x644f) if (!ZF) goto L_646f; /* jcc 0x646f */
    KG_T(0x6451) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6454) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffffUL); /* mov bx, wes:[di+0x1] */
    KG_T(0x6458) t=(R[3]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp bx, 0xffff */
    KG_T(0x645b) if (ZF) goto L_648d; /* jcc 0x648d */
    KG_T(0x645d) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x645f) R[1]=(R[1]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov cx, 0x7 */
    KG_T(0x6462) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x6464) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x6467) R[1]=(R[1]&0xffff0000UL)|((0xf0UL)&0xffffUL); /* mov cx, 0xf0 */
    KG_T(0x646a) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x646c) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0x8], cx */
 L_646f:
    KG_T(0x646f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6472) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x6475) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6477) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b34UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, wds:[0x4b34] */
    KG_T(0x647b) if (SF==OF) goto L_6480; /* jcc 0x6480 */
    KG_T(0x647d) { IP=0x63b1; return 1; } /* jmp 0x63b1 */
  case 0x6480: L_6480:
    KG_T(0x6480) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x6484) if (ZF) goto L_648d; /* jcc 0x648d */
    KG_T(0x6486) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6488) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x648b) goto L_6490; /* jmp 0x6490 */
 L_648d:
    KG_T(0x648d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x648f) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_6490:
    KG_T(0x6490) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6491) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6492) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6494) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6495) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x649a:
    KG_T(0x649a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x649b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x649d) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0x64a0) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x64a1) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x64a2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x64a3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x64a4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x64a5) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffa], 0x1 */
    KG_T(0x64a9) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x64ab) t=RB(SB[3]+((R[3]+0x57d2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x57d2], 0x0 */
    KG_T(0x64b0) if (ZF) goto L_64be; /* jcc 0x64be */
    KG_T(0x64b2) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
  case 0x64b4:
    KG_T(0x64b4) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0x64b6) if (SF!=OF) goto L_64be; /* jcc 0x64be */
    KG_T(0x64b8) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x64bc) if (!ZF) goto L_64c1; /* jcc 0x64c1 */
 L_64be:
    KG_T(0x64be) { IP=0x67c2; return 1; } /* jmp 0x67c2 */
 L_64c1:
    KG_T(0x64c1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x57d2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x57d2] */
    KG_T(0x64c5) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x64c8) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x3aacUL)&0xffffUL)))&0xffUL); /* mov cl, bds:[di+0x3aac] */
    KG_T(0x64cc) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfffe], cl */
    KG_T(0x64cf) t=(R[0]&0xffUL); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x29 */
    KG_T(0x64d1) if (!ZF) goto L_64d9; /* jcc 0x64d9 */
  case 0x64d3:
    KG_T(0x64d3) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* inc wss:[bp+0xffee] */
    KG_T(0x64d6) { IP=0x67b5; return 1; } /* jmp 0x67b5 */
 L_64d9:
    KG_T(0x64d9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x64dc) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x64de) ; /* nop  */
    KG_T(0x64df) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x64e0) PUSH16(0x64e3UL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0x64e3:
    KG_T(0x64e3) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x64e5) if (!ZF) goto L_64ed; /* jcc 0x64ed */
    KG_T(0x64e7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x64eb) if (!ZF) goto L_64f0; /* jcc 0x64f0 */
 L_64ed:
    KG_T(0x64ed) { IP=0x678c; return 1; } /* jmp 0x678c */
 L_64f0:
    KG_T(0x64f0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x20 */
    KG_T(0x64f4) if (!ZF) goto L_6518; /* jcc 0x6518 */
    KG_T(0x64f6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x64f9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x64fb) ; /* nop  */
    KG_T(0x64fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x64fd) PUSH16(0x6500UL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0x6500:
    KG_T(0x6500) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6502) if (!ZF) goto L_650a; /* jcc 0x650a */
    KG_T(0x6504) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x60 */
    KG_T(0x6508) if (!ZF) goto L_650d; /* jcc 0x650d */
 L_650a:
    KG_T(0x650a) { IP=0x67b1; return 1; } /* jmp 0x67b1 */
  case 0x650d: L_650d:
    KG_T(0x650d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x6510) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* add wss:[bp+0xffee], ax */
    KG_T(0x6513) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0x6515) { IP=0x67b5; return 1; } /* jmp 0x67b5 */
 L_6518:
    KG_T(0x6518) R[0]=(R[0]&0xffff0000UL)|((0x158UL)&0xffffUL); /* mov ax, 0x158 */
    KG_T(0x651b) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x651d) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x60 */
    KG_T(0x6521) if (!ZF) goto L_6529; /* jcc 0x6529 */
    KG_T(0x6523) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfff2] */
    KG_T(0x6526) { IP=0x67b5; return 1; } /* jmp 0x67b5 */
 L_6529:
    KG_T(0x6529) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x652c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x652e) t=(R[0]&0xffffUL); v=0x5eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5e */
    KG_T(0x6531) if (!ZF) goto L_6536; /* jcc 0x6536 */
    KG_T(0x6533) { IP=0x6768; return 1; } /* jmp 0x6768 */
 L_6536:
    KG_T(0x6536) if ((!CF&&!ZF)) goto L_6563; /* jcc 0x6563 */
    KG_T(0x6538) t=(R[0]&0xffUL); v=0x23UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x23 */
    KG_T(0x653a) if (ZF) goto L_6570; /* jcc 0x6570 */
    KG_T(0x653c) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x653e) if (ZF) goto L_658c; /* jcc 0x658c */
    KG_T(0x6540) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x6542) if (!ZF) goto L_6547; /* jcc 0x6547 */
    KG_T(0x6544) { IP=0x6666; return 1; } /* jmp 0x6666 */
 L_6547:
    KG_T(0x6547) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x6549) if (!ZF) goto L_654e; /* jcc 0x654e */
    KG_T(0x654b) { IP=0x6696; return 1; } /* jmp 0x6696 */
 L_654e:
    KG_T(0x654e) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x6550) if (!ZF) goto L_6555; /* jcc 0x6555 */
    KG_T(0x6552) { IP=0x66b6; return 1; } /* jmp 0x66b6 */
 L_6555:
    KG_T(0x6555) t=(R[0]&0xffUL); v=0xcUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xc */
    KG_T(0x6557) if (!ZF) goto L_655c; /* jcc 0x655c */
    KG_T(0x6559) { IP=0x66e1; return 1; } /* jmp 0x66e1 */
 L_655c:
    KG_T(0x655c) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0x655e) if (!ZF) goto L_6563; /* jcc 0x6563 */
    KG_T(0x6560) { IP=0x6722; return 1; } /* jmp 0x6722 */
 L_6563:
    KG_T(0x6563) R[0]=(R[0]&0xffff0000UL)|((0x51UL)&0xffffUL); /* mov ax, 0x51 */
    KG_T(0x6566) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6567) ; /* nop  */
    KG_T(0x6568) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6569) PUSH16(0x656cUL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0x656c:
    KG_T(0x656c) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x656d) { IP=0x67b5; return 1; } /* jmp 0x67b5 */
 L_6570:
    KG_T(0x6570) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x6573) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6575) u=(RB(SB[0]+((R[3]+0x1576UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bes:[bx+0x1576], 0x1 */
    KG_T(0x657b) if (!ZF) goto L_6580; /* jcc 0x6580 */
    KG_T(0x657d) { IP=0x67b1; return 1; } /* jmp 0x67b1 */
 L_6580:
    KG_T(0x6580) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfff2] */
  case 0x6583:
    KG_T(0x6583) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x6586) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* add wss:[bp+0xffee], ax */
    KG_T(0x6589) { IP=0x67b5; return 1; } /* jmp 0x67b5 */
 L_658c:
    KG_T(0x658c) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x6590) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x6594) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6596) t=(R[0]&0xffffUL); v=0x3aacUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3aac */
    KG_T(0x6599) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x659c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x659f) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x65a1) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x65a4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x65a6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x65a8) ; /* nop  */
    KG_T(0x65a9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x65aa) PUSH16(0x65adUL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0x65ad:
    KG_T(0x65ad) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x65af) if (ZF) goto L_65e4; /* jcc 0x65e4 */
    KG_T(0x65b1) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x65b4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_65b7:
    KG_T(0x65b7) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffb], 0x3 */
    KG_T(0x65bb) if (!CF) goto L_65e4; /* jcc 0x65e4 */
    KG_T(0x65bd) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x65c0) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x65c2) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x65c3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x65c6) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffb] */
    KG_T(0x65c9) u=((R[7]&0xffffUL))&(0xffUL); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* and di, 0xff */
    KG_T(0x65cd) WB(SB[2]+((R[5]+R[7]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+di+0xfff4], al */
    KG_T(0x65d0) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* inc bss:[bp+0xfffb] */
    KG_T(0x65d3) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x65d6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x65d9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x65db) ; /* nop  */
    KG_T(0x65dc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x65dd) PUSH16(0x65e0UL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0x65e0:
    KG_T(0x65e0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x65e2) if (!ZF) goto L_65b7; /* jcc 0x65b7 */
 L_65e4:
    KG_T(0x65e4) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x65e6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffb] */
    KG_T(0x65e9) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x65ed) WB(SB[2]+((R[5]+R[6]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfff4], al */
    KG_T(0x65f0) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
 L_65f3:
    KG_T(0x65f3) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffb], 0x3 */
    KG_T(0x65f7) if (!CF) goto L_6636; /* jcc 0x6636 */
    KG_T(0x65f9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffb] */
    KG_T(0x65fc) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x65fe) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x6600) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x6602) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x5cUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x5c] */
    KG_T(0x6606) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x5eUL)&0xffffUL)))&0xffffUL); /* mov cx, wds:[bx+0x5e] */
    KG_T(0x660a) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x660c) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff4] */
    KG_T(0x660f) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6611) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x6614) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6616) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x6618) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x661a) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x661c) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0x661e) if (ZF) goto L_6625; /* jcc 0x6625 */
    KG_T(0x6620) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x6622) t=(R[0]&0xffffUL); v=0xffffUL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0xffff */
 L_6625:
    KG_T(0x6625) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x6628) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x662a) v=(R[0]&0xffUL); u=(0-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x662c) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x662f) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* inc bss:[bp+0xfffb] */
    KG_T(0x6632) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6634) if (ZF) goto L_65f3; /* jcc 0x65f3 */
 L_6636:
    KG_T(0x6636) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x663a) if (ZF) { IP=0x665c; return 1; } /* jcc 0x665c */
    KG_T(0x663c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffb] */
    KG_T(0x663f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6641) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x6643) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x6645) t=RW(SB[3]+((R[3]+0x58UL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0x58UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[bx+0x58] */
    KG_T(0x6649) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff0] */
    KG_T(0x664c) { IP=0x664f; return 1; } /* jmp 0x664f */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

