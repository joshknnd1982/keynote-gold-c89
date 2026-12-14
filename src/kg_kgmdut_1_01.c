/* Generated from the original Keynote Gold Multimedia machine code of KGMDUT.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMDUT code segment 1, chunks 12-23 */

int kg_c02c8_12(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1ab5:
    KG_T(0x1ab5) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x1ab8) if (ZF) goto L_1abd; /* jcc 0x1abd */
    KG_T(0x1aba) goto L_1c5d; /* jmp 0x1c5d */
  case 0x1abd: L_1abd:
    KG_T(0x1abd) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x1ac1) if (!ZF) goto L_1ad1; /* jcc 0x1ad1 */
    KG_T(0x1ac3) t=RW(SB[3]+0x4dccUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dcc], 0x0 */
    KG_T(0x1ac8) if (!ZF) goto L_1ad1; /* jcc 0x1ad1 */
    KG_T(0x1aca) t=RB(SB[3]+0x4dc8UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4dc8], 0x1 */
    KG_T(0x1acf) if (!ZF) { IP=0x1a8c; return 1; } /* jcc 0x1a8c */
 L_1ad1:
    KG_T(0x1ad1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4dc9UL))&0xffUL); /* mov al, bds:[0x4dc9] */
    KG_T(0x1ad4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1ad6) WW(SB[3]+0x6660UL,(R[0]&0xffffUL)); /* mov wds:[0x6660], ax */
    KG_T(0x1ad9) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x1adb) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x1add) WW(SB[3]+0x4e2aUL,(R[0]&0xffffUL)); /* mov wds:[0x4e2a], ax */
  case 0x1ae0:
    KG_T(0x1ae0) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0x1ae4) if (ZF) goto L_1b0c; /* jcc 0x1b0c */
    KG_T(0x1ae6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x1ae9) t=RW(SB[3]+0x4dcaUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x4dcaUL,u); /* sub wds:[0x4dca], ax */
    KG_T(0x1aed) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff6], 0x0 */
    KG_T(0x1af2) t=RW(SB[3]+0x4dcaUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4dca], 0xffff */
    KG_T(0x1af7) if (SF==OF) goto L_1b07; /* jcc 0x1b07 */
    KG_T(0x1af9) WW(SB[3]+0x4dcaUL,0xffffUL); /* mov wds:[0x4dca], 0xffff */
    KG_T(0x1aff) R[0]=(R[0]&0xffff0000UL)|((0x1bUL)&0xffffUL); /* mov ax, 0x1b */
    KG_T(0x1b02) ; /* nop  */
    KG_T(0x1b03) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1b04) PUSH16(0x1b07UL); { IP=0x30e0; return 1; } /* call 0x30e0 */
  case 0x1b07: L_1b07:
    KG_T(0x1b07) ; /* nop  */
    KG_T(0x1b08) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1b09) PUSH16(0x1b0cUL); goto L_1c8a; /* call 0x1c8a */
  case 0x1b0c: L_1b0c:
    KG_T(0x1b0c) t=RW(SB[3]+0x3a94UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3a94], 0x0 */
    KG_T(0x1b11) if ((!ZF&&(SF==OF))) goto L_1b29; /* jcc 0x1b29 */
    KG_T(0x1b13) if (SF!=OF) goto L_1b1c; /* jcc 0x1b1c */
    KG_T(0x1b15) t=RW(SB[3]+0x3a92UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3a92], 0x0 */
    KG_T(0x1b1a) if (!ZF) goto L_1b29; /* jcc 0x1b29 */
 L_1b1c:
    KG_T(0x1b1c) ; /* nop  */
    KG_T(0x1b1d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1b1e) PUSH16(0x1b21UL); goto L_1c8a; /* call 0x1c8a */
  case 0x1b21:
    KG_T(0x1b21) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x1b24) if (!ZF) goto L_1b29; /* jcc 0x1b29 */
    KG_T(0x1b26) goto L_1c63; /* jmp 0x1c63 */
 L_1b29:
    KG_T(0x1b29) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
 L_1b2c:
    KG_T(0x1b2c) t=RW(SB[3]+0x2a7eUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x2a7e], 0x0 */
    KG_T(0x1b31) if ((!ZF&&(SF==OF))) goto L_1b5c; /* jcc 0x1b5c */
    KG_T(0x1b33) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x1b36) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1b37) ; /* nop  */
    KG_T(0x1b38) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1b39) PUSH16(0x1b3cUL); { IP=0x2ed6; return 1; } /* call 0x2ed6 */
  case 0x1b3c:
    KG_T(0x1b3c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1b3e) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x1b41) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x1b43) if (!ZF) goto L_1b48; /* jcc 0x1b48 */
    KG_T(0x1b45) goto L_1c69; /* jmp 0x1c69 */
 L_1b48:
    KG_T(0x1b48) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x1b4b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1b4c) ; /* nop  */
    KG_T(0x1b4d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1b4e) PUSH16(0x1b51UL); { IP=0x2bac; return 1; } /* call 0x2bac */
  case 0x1b51:
    KG_T(0x1b51) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x1b54) if (!ZF) goto L_1b2c; /* jcc 0x1b2c */
    KG_T(0x1b56) R[0]=(R[0]&0xffff0000UL)|((0x1eUL)&0xffffUL); /* mov ax, 0x1e */
    KG_T(0x1b59) { IP=0x19a5; return 1; } /* jmp 0x19a5 */
 L_1b5c:
    KG_T(0x1b5c) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x1b5f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1b60) ; /* nop  */
    KG_T(0x1b61) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1b62) PUSH16(0x1b65UL); { IP=0x229e; return 1; } /* call 0x229e */
  case 0x1b65:
    KG_T(0x1b65) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a7eUL))&0xffffUL); /* mov ax, wds:[0x2a7e] */
    KG_T(0x1b68) t=RW(SB[3]+0x510aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x510a], ax */
    KG_T(0x1b6c) if ((ZF||(SF!=OF))) goto L_1b98; /* jcc 0x1b98 */
    KG_T(0x1b6e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x510aUL))&0xffffUL); /* mov bx, wds:[0x510a] */
    KG_T(0x1b72) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, ax */
    KG_T(0x1b74) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x510aUL))&0xffffUL); /* mov ax, wds:[0x510a] */
    KG_T(0x1b77) WW(SB[3]+0x2a7eUL,(R[0]&0xffffUL)); /* mov wds:[0x2a7e], ax */
    KG_T(0x1b7a) t=RW(SB[3]+0x3a96UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3a96UL,u); /* add wds:[0x3a96], bx */
    KG_T(0x1b7e) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x1b80) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1b81) t=RW(SB[3]+0x3a92UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; WW(SB[3]+0x3a92UL,u); /* add wds:[0x3a92], ax */
    KG_T(0x1b85) t=RW(SB[3]+0x3a94UL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; WW(SB[3]+0x3a94UL,u); /* adc wds:[0x3a94], dx */
    KG_T(0x1b89) t=RW(SB[3]+0x3a98UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3a98UL,u); /* add wds:[0x3a98], bx */
    KG_T(0x1b8d) t=RW(SB[3]+0x580aUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x580a], 0x0 */
    KG_T(0x1b92) if (ZF) goto L_1b98; /* jcc 0x1b98 */
    KG_T(0x1b94) t=RW(SB[3]+0x3ab6UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3ab6UL,u); /* add wds:[0x3ab6], bx */
 L_1b98:
    KG_T(0x1b98) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x510aUL))&0xffffUL); /* mov ax, wds:[0x510a] */
    KG_T(0x1b9b) t=RW(SB[3]+0x2a7eUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x2a7eUL,u); /* sub wds:[0x2a7e], ax */
    KG_T(0x1b9f) t=RW(SB[3]+0x580aUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x580a], 0x0 */
    KG_T(0x1ba4) if (ZF) goto L_1baa; /* jcc 0x1baa */
    KG_T(0x1ba6) t=RW(SB[3]+0x3ab6UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x3ab6UL,u); /* sub wds:[0x3ab6], ax */
 L_1baa:
    KG_T(0x1baa) t=RW(SB[3]+0x3a98UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x3a98UL,u); /* sub wds:[0x3a98], ax */
    KG_T(0x1bae) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x1bb0) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1bb1) t=RW(SB[3]+0x3a92UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; WW(SB[3]+0x3a92UL,u); /* sub wds:[0x3a92], ax */
    KG_T(0x1bb5) t=RW(SB[3]+0x3a94UL); v=(R[2]&0xffffUL); u=(t-v-CF)&0xffffUL; WW(SB[3]+0x3a94UL,u); /* sbb wds:[0x3a94], dx */
    KG_T(0x1bb9) t=RW(SB[3]+0x3a96UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x3a96UL,u); /* sub wds:[0x3a96], ax */
    KG_T(0x1bbd) t=(R[1]&0xffffUL); v=0x34UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, 0x34 */
    KG_T(0x1bc0) if (!CF) goto L_1c03; /* jcc 0x1c03 */
    KG_T(0x1bc2) t=RW(SB[3]+0x580aUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x580a], 0x0 */
    KG_T(0x1bc7) if (ZF) goto L_1c03; /* jcc 0x1c03 */
    KG_T(0x1bc9) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x1bcb) t=(R[3]&0xffffUL); v=0x34UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, 0x34 */
    KG_T(0x1bce) if (!CF) goto L_1c03; /* jcc 0x1c03 */
    KG_T(0x1bd0) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
 L_1bd3:
    KG_T(0x1bd3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a7eUL))&0xffffUL); /* mov ax, wds:[0x2a7e] */
    KG_T(0x1bd6) t=RW(SB[3]+0x510aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x510a], ax */
    KG_T(0x1bda) if (SF==OF) goto L_1c03; /* jcc 0x1c03 */
    KG_T(0x1bdc) u=(RB(SB[3]+0x2a68UL)+1)&0xffUL; WB(SB[3]+0x2a68UL,u); /* inc bds:[0x2a68] */
    KG_T(0x1be0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x510aUL))&0xffffUL); /* mov ax, wds:[0x510a] */
    KG_T(0x1be3) t=RW(SB[3]+0x3a98UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x3a98UL,u); /* sub wds:[0x3a98], ax */
    KG_T(0x1be7) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1be8) t=RW(SB[3]+0x3a92UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; WW(SB[3]+0x3a92UL,u); /* sub wds:[0x3a92], ax */
    KG_T(0x1bec) t=RW(SB[3]+0x3a94UL); v=(R[2]&0xffffUL); u=(t-v-CF)&0xffffUL; WW(SB[3]+0x3a94UL,u); /* sbb wds:[0x3a94], dx */
    KG_T(0x1bf0) t=RW(SB[3]+0x3a96UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x3a96UL,u); /* sub wds:[0x3a96], ax */
    KG_T(0x1bf4) t=RW(SB[3]+0x3ab6UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x3ab6UL,u); /* sub wds:[0x3ab6], ax */
    KG_T(0x1bf8) t=RW(SB[3]+0x2a7eUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x2a7eUL,u); /* sub wds:[0x2a7e], ax */
    KG_T(0x1bfc) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x1bfe) t=(R[3]&0xffffUL); v=0x34UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, 0x34 */
    KG_T(0x1c01) if (CF) goto L_1bd3; /* jcc 0x1bd3 */
 L_1c03:
    KG_T(0x1c03) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x1c06) t=RW(SB[3]+0x3a94UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3a94], 0x0 */
    KG_T(0x1c0b) if ((!ZF&&(SF==OF))) goto L_1c37; /* jcc 0x1c37 */
    KG_T(0x1c0d) if (SF!=OF) goto L_1c16; /* jcc 0x1c16 */
    KG_T(0x1c0f) t=RW(SB[3]+0x3a92UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x3a92], 0x0 */
    KG_T(0x1c14) if (!ZF) goto L_1c37; /* jcc 0x1c37 */
 L_1c16:
    KG_T(0x1c16) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3ab6UL))&0xffffUL); /* mov ax, wds:[0x3ab6] */
    KG_T(0x1c19) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1c1a) t=(R[0]&0xffffUL); v=RW(SB[3]+0x3a92UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x3a92] */
    KG_T(0x1c1e) if (!ZF) goto L_1c37; /* jcc 0x1c37 */
    KG_T(0x1c20) t=(R[2]&0xffffUL); v=RW(SB[3]+0x3a94UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, wds:[0x3a94] */
    KG_T(0x1c24) if (!ZF) goto L_1c37; /* jcc 0x1c37 */
    KG_T(0x1c26) t=RW(SB[3]+0x3a96UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3a96], 0x0 */
    KG_T(0x1c2b) if ((ZF||(SF!=OF))) goto L_1c37; /* jcc 0x1c37 */
    KG_T(0x1c2d) ; /* nop  */
    KG_T(0x1c2e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1c2f) PUSH16(0x1c32UL); goto L_1c8a; /* call 0x1c8a */
  case 0x1c32:
    KG_T(0x1c32) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x1c35) if (ZF) goto L_1c6f; /* jcc 0x1c6f */
 L_1c37:
    KG_T(0x1c37) t=RB(SB[3]+0x57e0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57e0], 0x0 */
    KG_T(0x1c3c) if (!ZF) goto L_1c75; /* jcc 0x1c75 */
    KG_T(0x1c3e) R[0]=(R[0]&0xffff0000UL)|((0x2a68UL)&0xffffUL); /* mov ax, 0x2a68 */
    KG_T(0x1c41) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1c42) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1c43) ; /* nop  */
    KG_T(0x1c44) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1c45) PUSH16(0x1c48UL); { IP=0x2d5e; return 1; } /* call 0x2d5e */
  case 0x1c48:
    KG_T(0x1c48) { IP=0x19ca; return 1; } /* jmp 0x19ca */
  case 0x1c4b:
    KG_T(0x1c4b) R[0]=(R[0]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov ax, 0x17 */
    KG_T(0x1c4e) { IP=0x19a5; return 1; } /* jmp 0x19a5 */
  case 0x1c51:
    KG_T(0x1c51) R[0]=(R[0]&0xffff0000UL)|((0x18UL)&0xffffUL); /* mov ax, 0x18 */
    KG_T(0x1c54) { IP=0x19a5; return 1; } /* jmp 0x19a5 */
  case 0x1c57:
    KG_T(0x1c57) R[0]=(R[0]&0xffff0000UL)|((0x19UL)&0xffffUL); /* mov ax, 0x19 */
    KG_T(0x1c5a) { IP=0x19a5; return 1; } /* jmp 0x19a5 */
 L_1c5d:
    KG_T(0x1c5d) R[0]=(R[0]&0xffff0000UL)|((0x1aUL)&0xffffUL); /* mov ax, 0x1a */
    KG_T(0x1c60) { IP=0x19a5; return 1; } /* jmp 0x19a5 */
 L_1c63:
    KG_T(0x1c63) R[0]=(R[0]&0xffff0000UL)|((0x1cUL)&0xffffUL); /* mov ax, 0x1c */
    KG_T(0x1c66) { IP=0x19a5; return 1; } /* jmp 0x19a5 */
 L_1c69:
    KG_T(0x1c69) R[0]=(R[0]&0xffff0000UL)|((0x1dUL)&0xffffUL); /* mov ax, 0x1d */
    KG_T(0x1c6c) { IP=0x19a5; return 1; } /* jmp 0x19a5 */
 L_1c6f:
    KG_T(0x1c6f) R[0]=(R[0]&0xffff0000UL)|((0x1fUL)&0xffffUL); /* mov ax, 0x1f */
    KG_T(0x1c72) { IP=0x19a5; return 1; } /* jmp 0x19a5 */
 L_1c75:
    KG_T(0x1c75) R[0]=(R[0]&0xffff0000UL)|((0x4dc8UL)&0xffffUL); /* mov ax, 0x4dc8 */
    KG_T(0x1c78) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1c79) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1c7a) ; /* nop  */
    KG_T(0x1c7b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1c7c) PUSH16(0x1c7fUL); { IP=0x2a50; return 1; } /* call 0x2a50 */
  case 0x1c7f:
    KG_T(0x1c7f) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x1c82) if (ZF) goto L_1c75; /* jcc 0x1c75 */
  case 0x1c84:
    KG_T(0x1c84) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1c85) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1c86) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1c88) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1c89) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1c8a: L_1c8a:
    KG_T(0x1c8a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1c8b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1c8d) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x1c90) t=RW(SB[3]+0x4dcaUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dca], 0xffff */
    KG_T(0x1c95) if (!ZF) { IP=0x1cc9; return 1; } /* jcc 0x1cc9 */
    KG_T(0x1c97) t=RW(SB[3]+0x3ab6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3ab6], 0x0 */
    KG_T(0x1c9c) if ((ZF||(SF!=OF))) goto L_1cad; /* jcc 0x1cad */
    KG_T(0x1c9e) R[0]=(R[0]&0xffff0000UL)|((0x55UL)&0xffffUL); /* mov ax, 0x55 */
    KG_T(0x1ca1) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1ca2) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1ca3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1ca4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4dccUL))&0xffffUL); /* mov ax, wds:[0x4dcc] */
    KG_T(0x1ca7) IMUL1(16,RW(SB[3]+0x3ab6UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x3ab6] */
    KG_T(0x1cab) goto L_1cba; /* jmp 0x1cba */
 L_1cad:
    KG_T(0x1cad) R[0]=(R[0]&0xffff0000UL)|((0x55UL)&0xffffUL); /* mov ax, 0x55 */
    KG_T(0x1cb0) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1cb1) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1cb2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1cb3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4dccUL))&0xffffUL); /* mov ax, wds:[0x4dcc] */
    KG_T(0x1cb6) IMUL1(16,RW(SB[3]+0x3a96UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x3a96] */
 L_1cba:
    KG_T(0x1cba) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1cbb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1cbc) ; /* nop  */
    KG_T(0x1cbd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1cbe) PUSH16(0x1cc1UL); { IP=0xc8c4; return 1; } /* call 0xc8c4 */
  case 0x1cc1:
    KG_T(0x1cc1) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x1cc4) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x1cc7) { IP=0x1d18; return 1; } /* jmp 0x1d18 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_13(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1cc9:
    KG_T(0x1cc9) t=RW(SB[3]+0x4dcaUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4dca], 0x0 */
    KG_T(0x1cce) if (SF==OF) goto L_1cd3; /* jcc 0x1cd3 */
    KG_T(0x1cd0) goto L_1d68; /* jmp 0x1d68 */
 L_1cd3:
    KG_T(0x1cd3) t=RW(SB[3]+0x4dccUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dcc], 0x0 */
    KG_T(0x1cd8) if (!ZF) goto L_1cee; /* jcc 0x1cee */
    KG_T(0x1cda) t=RW(SB[3]+0x4dcaUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dca], 0x0 */
    KG_T(0x1cdf) if (!ZF) goto L_1cee; /* jcc 0x1cee */
    KG_T(0x1ce1) t=RW(SB[3]+0x3ab6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3ab6], 0x0 */
    KG_T(0x1ce6) if ((ZF||(SF!=OF))) goto L_1cee; /* jcc 0x1cee */
    KG_T(0x1ce8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3ab6UL))&0xffffUL); /* mov ax, wds:[0x3ab6] */
    KG_T(0x1ceb) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1cec) { IP=0x1cc1; return 1; } /* jmp 0x1cc1 */
 L_1cee:
    KG_T(0x1cee) R[0]=(R[0]&0xffff0000UL)|((0xa7UL)&0xffffUL); /* mov ax, 0xa7 */
    KG_T(0x1cf1) IMUL1(16,RW(SB[3]+0x4dccUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x4dcc] */
    KG_T(0x1cf5) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x1cf7) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x1cf9) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x1cfb) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x1cfd) R[0]=(R[0]&0xffff0000UL)|((0x377UL)&0xffffUL); /* mov ax, 0x377 */
    KG_T(0x1d00) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x1d02) IMUL1(16,RW(SB[3]+0x4dcaUL)); /* imul wds:[0x4dca] */
    KG_T(0x1d06) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0x1d08) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* adc bx, dx */
    KG_T(0x1d0a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3a96UL))&0xffffUL); /* mov ax, wds:[0x3a96] */
    KG_T(0x1d0d) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1d0e) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0x1d10) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* adc bx, dx */
    KG_T(0x1d12) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x1d15) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
  case 0x1d18:
    KG_T(0x1d18) ; /* nop  */
    KG_T(0x1d19) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1d1a) PUSH16(0x1d1dUL); { IP=0xc30c; return 1; } /* call 0xc30c */
  case 0x1d1d:
    KG_T(0x1d1d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x1d20) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x1d23) WW(SB[3]+0x3a92UL,(R[0]&0xffffUL)); /* mov wds:[0x3a92], ax */
    KG_T(0x1d26) WW(SB[3]+0x3a94UL,(R[2]&0xffffUL)); /* mov wds:[0x3a94], dx */
    KG_T(0x1d2a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4dc8UL))&0xffUL); /* mov al, bds:[0x4dc8] */
    KG_T(0x1d2d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1d2f) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x1d31) if (!ZF) goto L_1d48; /* jcc 0x1d48 */
    KG_T(0x1d33) WB(SB[3]+0x4dc8UL,0x2UL); /* mov bds:[0x4dc8], 0x2 */
    KG_T(0x1d38) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4dc9UL))&0xffUL); /* mov al, bds:[0x4dc9] */
    KG_T(0x1d3b) WW(SB[3]+0x4e2aUL,(R[0]&0xffffUL)); /* mov wds:[0x4e2a], ax */
    KG_T(0x1d3e) WW(SB[3]+0x6660UL,(R[0]&0xffffUL)); /* mov wds:[0x6660], ax */
    KG_T(0x1d41) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x1d43) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x1d45) WW(SB[3]+0x4e2aUL,(R[0]&0xffffUL)); /* mov wds:[0x4e2a], ax */
 L_1d48:
    KG_T(0x1d48) t=RB(SB[3]+0x4e02UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e02], 0x0 */
    KG_T(0x1d4d) if (!ZF) goto L_1d54; /* jcc 0x1d54 */
    KG_T(0x1d4f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e2aUL))&0xffffUL); /* mov ax, wds:[0x4e2a] */
    KG_T(0x1d52) goto L_1d60; /* jmp 0x1d60 */
 L_1d54:
    KG_T(0x1d54) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e03UL))&0xffUL); /* mov al, bds:[0x4e03] */
    KG_T(0x1d57) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1d59) WW(SB[3]+0x57d6UL,(R[0]&0xffffUL)); /* mov wds:[0x57d6], ax */
    KG_T(0x1d5c) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x1d5e) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
 L_1d60:
    KG_T(0x1d60) WW(SB[3]+0x57d6UL,(R[0]&0xffffUL)); /* mov wds:[0x57d6], ax */
    KG_T(0x1d63) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x1d66) goto L_1d6b; /* jmp 0x1d6b */
 L_1d68:
    KG_T(0x1d68) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
 L_1d6b:
    KG_T(0x1d6b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1d6d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1d6e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1d70:
    KG_T(0x1d70) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1d71) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1d73) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0x1d76) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1d77) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1d78) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1d7b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1d7e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wes:[di+0x6] */
    KG_T(0x1d82) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1d84) LSEG(0,RW(SB[3]+0x2938UL)); /* mov es, wds:[0x2938] */
    KG_T(0x1d88) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x9858UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x9858] */
    KG_T(0x1d8d) t=(R[0]&0xffffUL); v=0x3a98UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3a98 */
    KG_T(0x1d90) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x1d93) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x308UL); /* mov wss:[bp+0xfff4], 0x308 */
    KG_T(0x1d98) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e22UL))&0xffffUL); /* mov ax, wds:[0x4e22] */
    KG_T(0x1d9b) t=RW(SB[3]+0x4e16UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4e16], ax */
    KG_T(0x1d9f) if (ZF) goto L_1dac; /* jcc 0x1dac */
    KG_T(0x1da1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e16UL))&0xffffUL); /* mov ax, wds:[0x4e16] */
    KG_T(0x1da4) WW(SB[3]+0x4e22UL,(R[0]&0xffffUL)); /* mov wds:[0x4e22], ax */
    KG_T(0x1da7) ; /* nop  */
    KG_T(0x1da8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1da9) PUSH16(0x1dacUL); { IP=0x21f0; return 1; } /* call 0x21f0 */
  case 0x1dac: L_1dac:
    KG_T(0x1dac) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1dae) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0x1db1) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x1db4) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x1db7) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1dba) t=RW(SB[0]+((R[7])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[di], ax */
    KG_T(0x1dbd) if ((!ZF&&(SF==OF))) goto L_1dc2; /* jcc 0x1dc2 */
    KG_T(0x1dbf) goto L_1ed0; /* jmp 0x1ed0 */
 L_1dc2:
    KG_T(0x1dc2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b40UL))&0xffffUL); /* mov ax, wds:[0x4b40] */
    KG_T(0x1dc5) ; /* nop  */
    KG_T(0x1dc6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1dc7) PUSH16(0x1dcaUL); { IP=0x29f0; return 1; } /* call 0x29f0 */
  case 0x1dca:
    KG_T(0x1dca) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x1dcd) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x1dd0) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x1dd2) if (!ZF) goto L_1dd7; /* jcc 0x1dd7 */
    KG_T(0x1dd4) goto L_1ebe; /* jmp 0x1ebe */
 L_1dd7:
    KG_T(0x1dd7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x1dda) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x1ddd) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
 L_1de0:
    KG_T(0x1de0) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x1de3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x1de6) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x1de8) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0x1dea) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1ded) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffa] */
    KG_T(0x1df0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x1] */
    KG_T(0x1df4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1df6) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x1df8) R[3]=(R[3]&0xffffff00UL)|(((R[1]&0xffUL))&0xffUL); /* mov bl, cl */
    KG_T(0x1dfa) u=((R[3]&0xffffUL))&(0xfUL); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* and bx, 0xf */
    KG_T(0x1dfd) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1dff) MUL1(16,RW(SB[3]+((R[3]+0x6662UL)&0xffffUL))); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* mul wds:[bx+0x6662] */
    KG_T(0x1e03) R[1]=(R[1]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov cl, 0x6 */
    KG_T(0x1e05) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x1e07) R[1]=(R[1]&0xffff0000UL)|((0x35UL)&0xffffUL); /* mov cx, 0x35 */
    KG_T(0x1e0a) MUL1(16,(R[1]&0xffffUL)); /* mul cx */
    KG_T(0x1e0c) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x1e0e) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  /* shr di, 0x1 */
    KG_T(0x1e10) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shr di, 0x1 */
    KG_T(0x1e12) ; /* nop  */
    KG_T(0x1e13) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1e14) PUSH16(0x1e17UL); { IP=0xc30c; return 1; } /* call 0xc30c */
  case 0x1e17:
    KG_T(0x1e17) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x1e1a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1e1b) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x1e1d) ; /* nop  */
    KG_T(0x1e1e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1e1f) PUSH16(0x1e22UL); { IP=0x1f32; return 1; } /* call 0x1f32 */
  case 0x1e22:
    KG_T(0x1e22) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x1e25) if (!ZF) goto L_1e2a; /* jcc 0x1e2a */
    KG_T(0x1e27) goto L_1ecb; /* jmp 0x1ecb */
 L_1e2a:
    KG_T(0x1e2a) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], di */
    KG_T(0x1e2d) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x1e30) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1e31) ; /* nop  */
    KG_T(0x1e32) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1e33) PUSH16(0x1e36UL); { IP=0x1eea; return 1; } /* call 0x1eea */
  case 0x1e36:
    KG_T(0x1e36) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x1e38) if (ZF) goto L_1e3d; /* jcc 0x1e3d */
    KG_T(0x1e3a) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),u); /* add wss:[bp+0xfff0], di */
 L_1e3d:
    KG_T(0x1e3d) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x1e40) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x1e43) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x1e45) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x1e47) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x1e49) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1e4b) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x1e4e) if ((!CF&&!ZF)) goto L_1e6f; /* jcc 0x1e6f */
    KG_T(0x1e50) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x1e52) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x1e53) IP=(unsigned)RW(SB[1]+((R[3]+0x1e58UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x1e58] */
  case 0x1e64:
    KG_T(0x1e64) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1e65) goto L_1e6f; /* jmp 0x1e6f */
  case 0x1e67:
    KG_T(0x1e67) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x1e6a) goto L_1e6f; /* jmp 0x1e6f */
  case 0x1e6c:
    KG_T(0x1e6c) t=(R[6]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x5 */
 L_1e6f:
    KG_T(0x1e6f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x1e73) if (!ZF) goto L_1e78; /* jcc 0x1e78 */
    KG_T(0x1e75) goto L_1de0; /* jmp 0x1de0 */
 L_1e78:
    KG_T(0x1e78) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x1e7b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5a46UL))&0xffffUL); /* mov bx, wds:[0x5a46] */
    KG_T(0x1e7f) t=(R[3]&0xffffUL); v=RW(SB[3]+0x4b40UL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wds:[0x4b40] */
    KG_T(0x1e83) t=(R[3]&0xffffUL); v=0x190UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, 0x190 */
    KG_T(0x1e87) if (SF!=OF) goto L_1e8f; /* jcc 0x1e8f */
    KG_T(0x1e89) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xfe70UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xfe70] */
    KG_T(0x1e8d) goto L_1e91; /* jmp 0x1e91 */
 L_1e8f:
    KG_T(0x1e8f) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_1e91:
    KG_T(0x1e91) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x1e94) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x1e97) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x1e99) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1e9b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x1e9e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff6] */
    KG_T(0x1ea1) WW(SB[3]+((R[6]+0x2a96UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x2a96], ax */
    KG_T(0x1ea5) u=(RW(SB[3]+0x4b40UL)+1)&0xffffUL; WW(SB[3]+0x4b40UL,u); /* inc wds:[0x4b40] */
    KG_T(0x1ea9) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* inc wss:[bp+0xffee] */
    KG_T(0x1eac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0x1eaf) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x1eb2) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x1eb5) if ((ZF||(SF!=OF))) goto L_1eba; /* jcc 0x1eba */
    KG_T(0x1eb7) goto L_1dc2; /* jmp 0x1dc2 */
 L_1eba:
    KG_T(0x1eba) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x1ebc) goto L_1ed0; /* jmp 0x1ed0 */
 L_1ebe:
    KG_T(0x1ebe) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_1ec1:
    KG_T(0x1ec1) ; /* nop  */
    KG_T(0x1ec2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1ec3) PUSH16(0x1ec6UL); { IP=0x30e0; return 1; } /* call 0x30e0 */
  case 0x1ec6:
    KG_T(0x1ec6) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x1ec9) goto L_1ee1; /* jmp 0x1ee1 */
 L_1ecb:
    KG_T(0x1ecb) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x1ece) goto L_1ec1; /* jmp 0x1ec1 */
 L_1ed0:
    KG_T(0x1ed0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x1ed3) WW(SB[0]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[di+0x2], ax */
    KG_T(0x1ed7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x1eda) WW(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[di+0x4], ax */
    KG_T(0x1ede) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_1ee1:
    KG_T(0x1ee1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1ee2) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1ee3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1ee5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1ee6) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_14(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1eea:
    KG_T(0x1eea) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1eeb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1eed) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1eee) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1eef) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x1ef2) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x1ef4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x1ef7) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x1ef9) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x1efb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1efd) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x1eff) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0x1f01) if (!ZF) goto L_1f07; /* jcc 0x1f07 */
    KG_T(0x1f03) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1f05) goto L_1f27; /* jmp 0x1f27 */
 L_1f07:
    KG_T(0x1f07) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2 */
    KG_T(0x1f0a) if (!ZF) goto L_1f11; /* jcc 0x1f11 */
    KG_T(0x1f0c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a9eUL))&0xffffUL); /* mov ax, wds:[0x5a9e] */
    KG_T(0x1f0f) goto L_1f2a; /* jmp 0x1f2a */
 L_1f11:
    KG_T(0x1f11) R[3]=(R[3]&0xffff00ffUL)|(((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov bh, bes:[si+0x2] */
    KG_T(0x1f15) t=(R[3]&0xffUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* sub bl, bl */
    KG_T(0x1f17) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x1] */
    KG_T(0x1f1b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1f1d) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x1f1f) R[1]=(R[1]&0xffffff00UL)|((0x9UL)&0xffUL); /* mov cl, 0x9 */
    KG_T(0x1f21) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr bx, cl */
    KG_T(0x1f23) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xdc6UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xdc6] */
 L_1f27:
    KG_T(0x1f27) WW(SB[3]+0x5a9eUL,(R[0]&0xffffUL)); /* mov wds:[0x5a9e], ax */
 L_1f2a:
    KG_T(0x1f2a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1f2b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1f2c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1f2e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1f2f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1f32:
    KG_T(0x1f32) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1f33) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1f35) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1f36) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1f37) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1f38) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x1f3b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x1f3e) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x1f40) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x65eeUL))&0xffffUL); /* mov bx, wds:[0x65ee] */
    KG_T(0x1f44) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shl bx, cl */
    KG_T(0x1f46) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1f47) R[7]=(R[7]&0xffff0000UL)|((((R[3]+0x65f0UL)&0xffffUL))&0xffffUL); /* lea di, wds:[bx+0x65f0] */
    KG_T(0x1f4b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1f4d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1f4e) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1f4f) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x1f51) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1f52) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1f53) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x1f54) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1f55) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x1f58) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x65eeUL))&0xffffUL); /* mov bx, wds:[0x65ee] */
    KG_T(0x1f5c) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x1f5e) WW(SB[3]+((R[3]+0x65f6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x65f6], ax */
    KG_T(0x1f62) u=(RW(SB[3]+0x65eeUL)+1)&0xffffUL; WW(SB[3]+0x65eeUL,u); /* inc wds:[0x65ee] */
    KG_T(0x1f66) t=RW(SB[3]+0x65eeUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x65ee], 0xc */
    KG_T(0x1f6b) if (SF!=OF) goto L_1f73; /* jcc 0x1f73 */
    KG_T(0x1f6d) WW(SB[3]+0x65eeUL,0x0UL); /* mov wds:[0x65ee], 0x0 */
 L_1f73:
    KG_T(0x1f73) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x65ecUL))&0xffffUL); /* mov ax, wds:[0x65ec] */
    KG_T(0x1f76) t=RW(SB[3]+0x65eeUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x65ee], ax */
    KG_T(0x1f7a) if (!ZF) goto L_1f89; /* jcc 0x1f89 */
    KG_T(0x1f7c) R[0]=(R[0]&0xffff0000UL)|((0x13UL)&0xffffUL); /* mov ax, 0x13 */
    KG_T(0x1f7f) ; /* nop  */
    KG_T(0x1f80) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1f81) PUSH16(0x1f84UL); { IP=0x30e0; return 1; } /* call 0x30e0 */
  case 0x1f84:
    KG_T(0x1f84) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x1f87) goto L_1f8c; /* jmp 0x1f8c */
 L_1f89:
    KG_T(0x1f89) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_1f8c:
    KG_T(0x1f8c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1f8d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1f8e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1f90) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1f91) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1f94: L_1f94:
    KG_T(0x1f94) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1f95) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1f96) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x1f98) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x1f9a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x65ecUL))&0xffffUL); /* mov ax, wds:[0x65ec] */
    KG_T(0x1f9d) t=RW(SB[3]+0x65eeUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x65ee], ax */
    KG_T(0x1fa1) if (SF!=OF) goto L_1fa7; /* jcc 0x1fa7 */
    KG_T(0x1fa3) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1fa5) goto L_1faa; /* jmp 0x1faa */
 L_1fa7:
    KG_T(0x1fa7) R[0]=(R[0]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov ax, 0xc */
 L_1faa:
    KG_T(0x1faa) t=(R[0]&0xffffUL); v=RW(SB[3]+0x65ecUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x65ec] */
    KG_T(0x1fae) t=(R[0]&0xffffUL); v=RW(SB[3]+0x65eeUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x65ee] */
    KG_T(0x1fb2) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x1fb4) if ((!ZF&&(SF==OF))) goto L_1fde; /* jcc 0x1fde */
 L_1fb6:
    KG_T(0x1fb6) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x1fb8) ; /* nop  */
    KG_T(0x1fb9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1fba) PUSH16(0x1fbdUL); { IP=0x2ada; return 1; } /* call 0x2ada */
  case 0x1fbd:
    KG_T(0x1fbd) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x1fbf) if (ZF) goto L_1fee; /* jcc 0x1fee */
    KG_T(0x1fc1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1fc2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x65ecUL))&0xffffUL); /* mov ax, wds:[0x65ec] */
    KG_T(0x1fc5) t=RW(SB[3]+0x65eeUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x65ee], ax */
    KG_T(0x1fc9) if (SF!=OF) goto L_1fcf; /* jcc 0x1fcf */
    KG_T(0x1fcb) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1fcd) goto L_1fd2; /* jmp 0x1fd2 */
 L_1fcf:
    KG_T(0x1fcf) R[0]=(R[0]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov ax, 0xc */
 L_1fd2:
    KG_T(0x1fd2) t=(R[0]&0xffffUL); v=RW(SB[3]+0x65ecUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x65ec] */
    KG_T(0x1fd6) t=(R[0]&0xffffUL); v=RW(SB[3]+0x65eeUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x65ee] */
    KG_T(0x1fda) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x1fdc) if ((ZF||(SF!=OF))) goto L_1fb6; /* jcc 0x1fb6 */
 L_1fde:
    KG_T(0x1fde) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x65ecUL))&0xffffUL); /* mov bx, wds:[0x65ec] */
    KG_T(0x1fe2) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x1fe4) t=(R[3]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp bx, 0xc */
    KG_T(0x1fe7) if (SF!=OF) goto L_1ffb; /* jcc 0x1ffb */
    KG_T(0x1fe9) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xfff4] */
    KG_T(0x1fec) goto L_1ffd; /* jmp 0x1ffd */
 L_1fee:
    KG_T(0x1fee) R[0]=(R[0]&0xffff0000UL)|((0x14UL)&0xffffUL); /* mov ax, 0x14 */
    KG_T(0x1ff1) ; /* nop  */
    KG_T(0x1ff2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1ff3) PUSH16(0x1ff6UL); { IP=0x30e0; return 1; } /* call 0x30e0 */
  case 0x1ff6:
    KG_T(0x1ff6) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1ff8) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1ff9) goto L_2006; /* jmp 0x2006 */
 L_1ffb:
    KG_T(0x1ffb) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_1ffd:
    KG_T(0x1ffd) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x1fff) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2001) t=(R[0]&0xffffUL); v=0x65f0UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x65f0 */
    KG_T(0x2004) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
 L_2006:
    KG_T(0x2006) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2007) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2008) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x200a:
    KG_T(0x200a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x200b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x200d) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x2010) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2011) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x65ecUL))&0xffffUL); /* mov ax, wds:[0x65ec] */
    KG_T(0x2014) t=RW(SB[3]+0x65eeUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x65ee], ax */
    KG_T(0x2018) if (!ZF) goto L_2027; /* jcc 0x2027 */
    KG_T(0x201a) R[0]=(R[0]&0xffff0000UL)|((0x15UL)&0xffffUL); /* mov ax, 0x15 */
    KG_T(0x201d) ; /* nop  */
    KG_T(0x201e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x201f) PUSH16(0x2022UL); { IP=0x30e0; return 1; } /* call 0x30e0 */
  case 0x2022:
    KG_T(0x2022) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2024) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2025) goto L_2083; /* jmp 0x2083 */
 L_2027:
    KG_T(0x2027) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2029) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x202b) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x202d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x65f6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x65f6] */
    KG_T(0x2031) t=RW(SB[3]+0x2a7eUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x2a7eUL,u); /* add wds:[0x2a7e], ax */
    KG_T(0x2035) t=(R[3]&0xffffUL); v=0x65f0UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x65f0 */
    KG_T(0x2039) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x203b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x203e) u=(RW(SB[3]+0x65ecUL)+1)&0xffffUL; WW(SB[3]+0x65ecUL,u); /* inc wds:[0x65ec] */
    KG_T(0x2042) t=RW(SB[3]+0x65ecUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x65ec], 0xc */
    KG_T(0x2047) if (SF!=OF) goto L_204f; /* jcc 0x204f */
    KG_T(0x2049) WW(SB[3]+0x65ecUL,0x0UL); /* mov wds:[0x65ec], 0x0 */
 L_204f:
    KG_T(0x204f) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x2052) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x2055) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x2057) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2059) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x205b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x205d) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x205e) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x205f) if (SF!=OF) goto L_2066; /* jcc 0x2066 */
    KG_T(0x2061) if (OF) goto L_2066; /* jcc 0x2066 */
    KG_T(0x2063) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2064) if ((ZF||(SF!=OF))) goto L_2070; /* jcc 0x2070 */
 L_2066:
    KG_T(0x2066) WW(SB[3]+0x5a9aUL,(R[3]&0xffffUL)); /* mov wds:[0x5a9a], bx */
    KG_T(0x206a) WW(SB[3]+0x5a9cUL,(unsigned long)SR[0]); /* mov wds:[0x5a9c], es */
    KG_T(0x206e) goto L_207e; /* jmp 0x207e */
 L_2070:
    KG_T(0x2070) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2072) ; /* nop  */
    KG_T(0x2073) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2074) PUSH16(0x2077UL); goto L_1f94; /* call 0x1f94 */
  case 0x2077:
    KG_T(0x2077) WW(SB[3]+0x5a9aUL,(R[0]&0xffffUL)); /* mov wds:[0x5a9a], ax */
    KG_T(0x207a) WW(SB[3]+0x5a9cUL,(R[2]&0xffffUL)); /* mov wds:[0x5a9c], dx */
 L_207e:
    KG_T(0x207e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2080) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
 L_2083:
    KG_T(0x2083) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2084) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2086) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2087) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x20be:
    KG_T(0x20be) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x20bf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x20c1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x20c2) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x20c5) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x20c8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[bx+0x2] */
    KG_T(0x20cc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x6] */
    KG_T(0x20d0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x20d2) t=(R[0]&0xffffUL); v=0x76UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x76 */
    KG_T(0x20d5) if (!ZF) goto L_20da; /* jcc 0x20da */
    KG_T(0x20d7) { IP=0x2167; return 1; } /* jmp 0x2167 */
 L_20da:
    KG_T(0x20da) if ((!CF&&!ZF)) goto L_20ec; /* jcc 0x20ec */
    KG_T(0x20dc) t=(R[0]&0xffUL); v=0x65UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x65 */
    KG_T(0x20de) if (ZF) { IP=0x20fe; return 1; } /* jcc 0x20fe */
    KG_T(0x20e0) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x20e2) if (ZF) { IP=0x212a; return 1; } /* jcc 0x212a */
    KG_T(0x20e4) t=(R[0]&0xffUL); v=0xbUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xb */
    KG_T(0x20e6) if (ZF) { IP=0x2144; return 1; } /* jcc 0x2144 */
    KG_T(0x20e8) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x20ea) if (ZF) { IP=0x214d; return 1; } /* jcc 0x214d */
 L_20ec:
    KG_T(0x20ec) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x6] */
    KG_T(0x20f0) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x20f2) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffffUL); /* mov bx, wes:[bx+0x4] */
  case 0x20f6:
    KG_T(0x20f6) ; /* nop  */
    KG_T(0x20f7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x20f8) PUSH16(0x20fbUL); { IP=0x2188; return 1; } /* call 0x2188 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_15(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x20fb:
    KG_T(0x20fb) goto L_2180; /* jmp 0x2180 */
  case 0x20fe:
    KG_T(0x20fe) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2100) t=(R[6]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  } /* shl si, cl */
    KG_T(0x2102) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2104) if ((ZF||(SF!=OF))) goto L_211b; /* jcc 0x211b */
    KG_T(0x2106) WW(SB[3]+0x5a7eUL,(R[6]&0xffffUL)); /* mov wds:[0x5a7e], si */
    KG_T(0x210a) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0x210d) if ((ZF||(SF!=OF))) goto L_2180; /* jcc 0x2180 */
    KG_T(0x210f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x6] */
    KG_T(0x2113) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0x2] */
 L_2117:
    KG_T(0x2117) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x2119) { IP=0x20f6; return 1; } /* jmp 0x20f6 */
 L_211b:
    KG_T(0x211b) WW(SB[3]+0x5a7eUL,0x30UL); /* mov wds:[0x5a7e], 0x30 */
    KG_T(0x2121) R[2]=(R[2]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov dx, 0x3 */
    KG_T(0x2124) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x6] */
    KG_T(0x2128) goto L_2117; /* jmp 0x2117 */
  case 0x212a:
    KG_T(0x212a) t=(R[6]&0xffffUL); v=0xffbaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffba */
    KG_T(0x212d) if (SF!=OF) goto L_213c; /* jcc 0x213c */
    KG_T(0x212f) t=(R[6]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x14 */
    KG_T(0x2132) if ((!ZF&&(SF==OF))) goto L_213c; /* jcc 0x213c */
    KG_T(0x2134) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x10UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x10] */
    KG_T(0x2137) WW(SB[3]+0x4ddcUL,(R[0]&0xffffUL)); /* mov wds:[0x4ddc], ax */
    KG_T(0x213a) goto L_2180; /* jmp 0x2180 */
 L_213c:
    KG_T(0x213c) WW(SB[3]+0x4ddcUL,0x10UL); /* mov wds:[0x4ddc], 0x10 */
    KG_T(0x2142) goto L_2180; /* jmp 0x2180 */
  case 0x2144:
    KG_T(0x2144) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2146) ; /* nop  */
    KG_T(0x2147) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2148) PUSH16(0x214bUL); goto L_21f0; /* call 0x21f0 */
  case 0x214b:
    KG_T(0x214b) goto L_2180; /* jmp 0x2180 */
  case 0x214d:
    KG_T(0x214d) t=(R[6]&0xffffUL); v=0xffbaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffba */
    KG_T(0x2150) if (SF!=OF) goto L_215f; /* jcc 0x215f */
    KG_T(0x2152) t=(R[6]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x14 */
    KG_T(0x2155) if ((!ZF&&(SF==OF))) goto L_215f; /* jcc 0x215f */
    KG_T(0x2157) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffee] */
    KG_T(0x215a) WW(SB[3]+0x4dc6UL,(R[0]&0xffffUL)); /* mov wds:[0x4dc6], ax */
    KG_T(0x215d) goto L_2180; /* jmp 0x2180 */
 L_215f:
    KG_T(0x215f) WW(SB[3]+0x4dc6UL,0xffeeUL); /* mov wds:[0x4dc6], 0xffee */
    KG_T(0x2165) goto L_2180; /* jmp 0x2180 */
  case 0x2167:
    KG_T(0x2167) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2169) if ((ZF||(SF!=OF))) goto L_2176; /* jcc 0x2176 */
    KG_T(0x216b) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3 */
    KG_T(0x216e) if ((!ZF&&(SF==OF))) goto L_2176; /* jcc 0x2176 */
    KG_T(0x2170) WW(SB[3]+0x4dd6UL,(R[6]&0xffffUL)); /* mov wds:[0x4dd6], si */
    KG_T(0x2174) goto L_2180; /* jmp 0x2180 */
 L_2176:
    KG_T(0x2176) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2178) if (!ZF) goto L_2180; /* jcc 0x2180 */
    KG_T(0x217a) WW(SB[3]+0x4dd6UL,0x1UL); /* mov wds:[0x4dd6], 0x1 */
 L_2180:
    KG_T(0x2180) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2181) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2183) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2184) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2188:
    KG_T(0x2188) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2189) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x218b) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0x218e) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x218f) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2190) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2191) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2192) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2193) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xffee] */
    KG_T(0x2196) R[6]=(R[6]&0xffff0000UL)|((0x2a68UL)&0xffffUL); /* mov si, 0x2a68 */
    KG_T(0x2199) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x219a) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x219b) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x219e) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x21a0) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x21a1) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x21a3) R[3]=(R[3]&0xffff0000UL)|((0x2a68UL)&0xffffUL); /* mov bx, 0x2a68 */
    KG_T(0x21a6) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x21a9) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x21ab) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x21ac) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x21ad) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x21af) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x21b0) WB(SB[3]+0x2a68UL,0xffUL); /* mov bds:[0x2a68], 0xff */
    KG_T(0x21b5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffe8] */
    KG_T(0x21b8) WB(SB[3]+0x2a69UL,(R[0]&0xffUL)); /* mov bds:[0x2a69], al */
    KG_T(0x21bb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffebUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffeb] */
    KG_T(0x21be) WB(SB[3]+0x2a6aUL,(R[0]&0xffUL)); /* mov bds:[0x2a6a], al */
    KG_T(0x21c1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffea] */
    KG_T(0x21c4) WB(SB[3]+0x2a6bUL,(R[0]&0xffUL)); /* mov bds:[0x2a6b], al */
    KG_T(0x21c7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffedUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffed] */
    KG_T(0x21ca) WB(SB[3]+0x2a6cUL,(R[0]&0xffUL)); /* mov bds:[0x2a6c], al */
    KG_T(0x21cd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffec] */
    KG_T(0x21d0) WB(SB[3]+0x2a6dUL,(R[0]&0xffUL)); /* mov bds:[0x2a6d], al */
    KG_T(0x21d3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x21d4) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x21d5) ; /* nop  */
    KG_T(0x21d6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x21d7) PUSH16(0x21daUL); { IP=0x2d5e; return 1; } /* call 0x2d5e */
  case 0x21da:
    KG_T(0x21da) R[0]=(R[0]&0xffff0000UL)|((0x2a68UL)&0xffffUL); /* mov ax, 0x2a68 */
    KG_T(0x21dd) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x21df) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffee] */
    KG_T(0x21e2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x21e3) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x21e4) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x21e7) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x21e9) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x21ea) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x21eb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x21ec) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x21ee) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x21ef) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x21f0: L_21f0:
    KG_T(0x21f0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x21f1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x21f3) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0x21f6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x21f7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x21f8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x21f9) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x21fb) R[0]=(R[0]&0xffff0000UL)|((0xda6UL)&0xffffUL); /* mov ax, 0xda6 */
    KG_T(0x21fe) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x2200) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2202) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x2204) R[0]=(R[0]&0xffff0000UL)|((0x6662UL)&0xffffUL); /* mov ax, 0x6662 */
    KG_T(0x2207) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2209) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x220b) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; CF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x220d) if (!ZF) goto L_2227; /* jcc 0x2227 */
    KG_T(0x220f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x10UL); /* mov bss:[bp+0xffff], 0x10 */
 L_2213:
    KG_T(0x2213) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x2215) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2216) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2217) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x221a) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0x221c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x221d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x221e) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x2221) if (!ZF) goto L_2213; /* jcc 0x2213 */
    KG_T(0x2223) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x2224) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2225) goto L_2297; /* jmp 0x2297 */
 L_2227:
    KG_T(0x2227) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff6], ds */
    KG_T(0x222a) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
    KG_T(0x222d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x222e) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x222f) t=(R[1]&0xffffUL); v=0xff9cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp cx, 0xff9c */
    KG_T(0x2232) if (SF==OF) goto L_2237; /* jcc 0x2237 */
    KG_T(0x2234) R[1]=(R[1]&0xffff0000UL)|((0xff9cUL)&0xffffUL); /* mov cx, 0xff9c */
 L_2237:
    KG_T(0x2237) WW(SB[3]+0x4e2eUL,(R[1]&0xffffUL)); /* mov wds:[0x4e2e], cx */
    KG_T(0x223b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x10UL); /* mov bss:[bp+0xffff], 0x10 */
    KG_T(0x223f) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff2], cx */
 L_2242:
    KG_T(0x2242) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x2245) t=RW(SB[0]+((R[7])&0xffffUL)); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; CF=t<v; /* cmp wes:[di], 0xc */
    KG_T(0x2249) if (SF==OF) goto L_2254; /* jcc 0x2254 */
    KG_T(0x224b) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x224d) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x224e) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x224f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov cx, wes:[bx] */
    KG_T(0x2252) goto L_2288; /* jmp 0x2288 */
 L_2254:
    KG_T(0x2254) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x2257) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2258) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2259) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x225a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x225d) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x225e) t=(R[0]&0xffffUL); v=0x64UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x64 */
    KG_T(0x2261) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; CF=CF?(u<=t):(u<t); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0x2264) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2265) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2266) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x2268) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2269) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x226a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x226d) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x226e) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x226f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2270) ; /* nop  */
    KG_T(0x2271) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2272) PUSH16(0x2275UL); { IP=0xc95e; return 1; } /* call 0xc95e */
  case 0x2275:
    KG_T(0x2275) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2276) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2277) ; /* nop  */
    KG_T(0x2278) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2279) PUSH16(0x227cUL); { IP=0xc8c4; return 1; } /* call 0xc8c4 */
  case 0x227c:
    KG_T(0x227c) t=(R[0]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; CF=t<v; /* cmp ax, 0xc */
    KG_T(0x227f) if (SF!=OF) goto L_2285; /* jcc 0x2285 */
    KG_T(0x2281) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2283) goto L_2288; /* jmp 0x2288 */
 L_2285:
    KG_T(0x2285) R[1]=(R[1]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov cx, 0xc */
 L_2288:
    KG_T(0x2288) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x228b) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x228d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x228e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x228f) WW(SB[0]+((R[3])&0xffffUL),(R[1]&0xffffUL)); /* mov wes:[bx], cx */
    KG_T(0x2292) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x2295) if (!ZF) goto L_2242; /* jcc 0x2242 */
 L_2297:
    KG_T(0x2297) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2298) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2299) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x229b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x229c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x229e:
    KG_T(0x229e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x229f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x22a1) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x22a4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x22a5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x22a6) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x22a9) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x580aUL))&0xffffUL); /* mov di, wds:[0x580a] */
    KG_T(0x22ad) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x22b0) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x22b2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x22b5) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x22b7) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x22b9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x22bb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x22bd) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x22be) if (ZF) goto L_22ca; /* jcc 0x22ca */
    KG_T(0x22c0) t=(R[6]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x5 */
    KG_T(0x22c3) if (ZF) goto L_22ca; /* jcc 0x22ca */
    KG_T(0x22c5) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3 */
    KG_T(0x22c8) if (!ZF) { IP=0x22cd; return 1; } /* jcc 0x22cd */
 L_22ca:
    KG_T(0x22ca) { IP=0x237c; return 1; } /* jmp 0x237c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_16(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x22cd:
    KG_T(0x22cd) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x22cf) if (ZF) goto L_22d4; /* jcc 0x22d4 */
    KG_T(0x22d1) goto L_23aa; /* jmp 0x23aa */
 L_22d4:
    KG_T(0x22d4) WW(SB[3]+0x580cUL,(R[6]&0xffffUL)); /* mov wds:[0x580c], si */
    KG_T(0x22d8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a7eUL))&0xffffUL); /* mov ax, wds:[0x2a7e] */
    KG_T(0x22db) WW(SB[3]+0x510aUL,(R[0]&0xffffUL)); /* mov wds:[0x510a], ax */
    KG_T(0x22de) t=(R[0]&0xffffUL); v=0x68UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x68 */
    KG_T(0x22e1) if (!CF) goto L_22ff; /* jcc 0x22ff */
    KG_T(0x22e3) WB(SB[3]+0x2a68UL,0xd1UL); /* mov bds:[0x2a68], 0xd1 */
    KG_T(0x22e8) WB(SB[3]+0x2a6aUL,0x0UL); /* mov bds:[0x2a6a], 0x0 */
    KG_T(0x22ed) t=(R[0]&0xffffUL); v=0x3eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x3e */
    KG_T(0x22f0) if (!CF) goto L_22f6; /* jcc 0x22f6 */
    KG_T(0x22f2) R[0]=(R[0]&0xffffff00UL)|((0x3eUL)&0xffUL); /* mov al, 0x3e */
    KG_T(0x22f4) goto L_22f9; /* jmp 0x22f9 */
 L_22f6:
    KG_T(0x22f6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x510aUL))&0xffUL); /* mov al, bds:[0x510a] */
 L_22f9:
    KG_T(0x22f9) WB(SB[3]+0x2a6bUL,(R[0]&0xffUL)); /* mov bds:[0x2a6b], al */
    KG_T(0x22fc) { IP=0x270f; return 1; } /* jmp 0x270f */
 L_22ff:
    KG_T(0x22ff) u=((R[7]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x2300) if (!ZF) goto L_2320; /* jcc 0x2320 */
    KG_T(0x2302) WB(SB[3]+0x2a68UL,0xd1UL); /* mov bds:[0x2a68], 0xd1 */
    KG_T(0x2307) WB(SB[3]+0x2a6aUL,0x0UL); /* mov bds:[0x2a6a], 0x0 */
    KG_T(0x230c) WB(SB[3]+0x2a6bUL,0x3eUL); /* mov bds:[0x2a6b], 0x3e */
    KG_T(0x2311) t=RW(SB[3]+0x510aUL); v=0x3eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x510aUL,u); /* sub wds:[0x510a], 0x3e */
    KG_T(0x2316) R[0]=(R[0]&0xffff0000UL)|((0x2a68UL)&0xffffUL); /* mov ax, 0x2a68 */
    KG_T(0x2319) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x231a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x231b) ; /* nop  */
    KG_T(0x231c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x231d) PUSH16(0x2320UL); { IP=0x2d5e; return 1; } /* call 0x2d5e */
  case 0x2320: L_2320:
    KG_T(0x2320) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2322) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x2325) R[7]=(R[7]&0xffff0000UL)|((0x2a68UL)&0xffffUL); /* mov di, 0x2a68 */
    KG_T(0x2328) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2329) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x232a) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x232c) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x232d) WB(SB[3]+0x2a68UL,0xd1UL); /* mov bds:[0x2a68], 0xd1 */
    KG_T(0x2332) WB(SB[3]+0x2a6bUL,0x68UL); /* mov bds:[0x2a6b], 0x68 */
    KG_T(0x2337) t=RW(SB[3]+0x510aUL); v=0x68UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x510a], 0x68 */
    KG_T(0x233c) if ((CF||ZF)) goto L_235b; /* jcc 0x235b */
 L_233e:
    KG_T(0x233e) t=RB(SB[3]+0x57e0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57e0], 0x0 */
    KG_T(0x2343) if (!ZF) goto L_235b; /* jcc 0x235b */
    KG_T(0x2345) R[0]=(R[0]&0xffff0000UL)|((0x2a68UL)&0xffffUL); /* mov ax, 0x2a68 */
    KG_T(0x2348) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2349) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x234a) ; /* nop  */
    KG_T(0x234b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x234c) PUSH16(0x234fUL); { IP=0x2d5e; return 1; } /* call 0x2d5e */
  case 0x234f:
    KG_T(0x234f) t=RW(SB[3]+0x510aUL); v=0x68UL; u=(t-v)&0xffffUL; WW(SB[3]+0x510aUL,u); /* sub wds:[0x510a], 0x68 */
    KG_T(0x2354) t=RW(SB[3]+0x510aUL); v=0x68UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x510a], 0x68 */
    KG_T(0x2359) if ((!CF&&!ZF)) goto L_233e; /* jcc 0x233e */
 L_235b:
    KG_T(0x235b) t=RW(SB[3]+0x510aUL); v=0x68UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x510a], 0x68 */
    KG_T(0x2360) if (!CF) goto L_2373; /* jcc 0x2373 */
    KG_T(0x2362) t=RW(SB[3]+0x510aUL); v=0x3eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x510a], 0x3e */
    KG_T(0x2367) if (!CF) goto L_236d; /* jcc 0x236d */
    KG_T(0x2369) R[0]=(R[0]&0xffffff00UL)|((0x3eUL)&0xffUL); /* mov al, 0x3e */
    KG_T(0x236b) goto L_2370; /* jmp 0x2370 */
 L_236d:
    KG_T(0x236d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x510aUL))&0xffUL); /* mov al, bds:[0x510a] */
 L_2370:
    KG_T(0x2370) WB(SB[3]+0x2a6bUL,(R[0]&0xffUL)); /* mov bds:[0x2a6b], al */
 L_2373:
    KG_T(0x2373) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a7eUL))&0xffffUL); /* mov ax, wds:[0x2a7e] */
    KG_T(0x2376) WW(SB[3]+0x510aUL,(R[0]&0xffffUL)); /* mov wds:[0x510a], ax */
    KG_T(0x2379) { IP=0x270f; return 1; } /* jmp 0x270f */
  case 0x237c:
    KG_T(0x237c) R[1]=(R[1]&0xffffff00UL)|((0x9UL)&0xffUL); /* mov cl, 0x9 */
    KG_T(0x237e) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x2] */
    KG_T(0x2382) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2384) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x2388) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x238a) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x238c) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x238e) WW(SB[3]+0x3a9cUL,(R[0]&0xffffUL)); /* mov wds:[0x3a9c], ax */
    KG_T(0x2391) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2393) if (ZF) goto L_23a4; /* jcc 0x23a4 */
    KG_T(0x2395) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x4 */
    KG_T(0x2398) if (ZF) goto L_23a4; /* jcc 0x23a4 */
    KG_T(0x239a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x239c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x239e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xdccUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xdcc] */
    KG_T(0x23a2) goto L_23a7; /* jmp 0x23a7 */
 L_23a4:
    KG_T(0x23a4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a7eUL))&0xffffUL); /* mov ax, wds:[0x5a7e] */
 L_23a7:
    KG_T(0x23a7) WW(SB[3]+0x580cUL,(R[0]&0xffffUL)); /* mov wds:[0x580c], ax */
 L_23aa:
    KG_T(0x23aa) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x3a9cUL))&0xffffUL); /* mov bx, wds:[0x3a9c] */
    KG_T(0x23ae) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x23b0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xdc6UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xdc6] */
    KG_T(0x23b4) WW(SB[3]+0x580aUL,(R[0]&0xffffUL)); /* mov wds:[0x580a], ax */
    KG_T(0x23b7) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x23b8) if (!ZF) goto L_23f8; /* jcc 0x23f8 */
    KG_T(0x23ba) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x23bb) if (ZF) goto L_23d6; /* jcc 0x23d6 */
    KG_T(0x23bd) WB(SB[3]+0x2a6aUL,0x0UL); /* mov bds:[0x2a6a], 0x0 */
    KG_T(0x23c2) WB(SB[3]+0x2a68UL,0xd1UL); /* mov bds:[0x2a68], 0xd1 */
    KG_T(0x23c7) WB(SB[3]+0x2a6bUL,0x3eUL); /* mov bds:[0x2a6b], 0x3e */
    KG_T(0x23cc) R[0]=(R[0]&0xffff0000UL)|((0x2a68UL)&0xffffUL); /* mov ax, 0x2a68 */
    KG_T(0x23cf) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x23d0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x23d1) ; /* nop  */
    KG_T(0x23d2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x23d3) PUSH16(0x23d6UL); { IP=0x2d5e; return 1; } /* call 0x2d5e */
  case 0x23d6: L_23d6:
    KG_T(0x23d6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6660UL))&0xffffUL); /* mov ax, wds:[0x6660] */
    KG_T(0x23d9) WW(SB[3]+0x510aUL,(R[0]&0xffffUL)); /* mov wds:[0x510a], ax */
    KG_T(0x23dc) t=(R[0]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xff */
    KG_T(0x23df) if ((CF||ZF)) goto L_23e9; /* jcc 0x23e9 */
    KG_T(0x23e1) WW(SB[3]+0x510aUL,0xffUL); /* mov wds:[0x510a], 0xff */
    KG_T(0x23e7) goto L_241a; /* jmp 0x241a */
 L_23e9:
    KG_T(0x23e9) t=RW(SB[3]+0x510aUL); v=0x14UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x510a], 0x14 */
    KG_T(0x23ee) if (!CF) goto L_241a; /* jcc 0x241a */
    KG_T(0x23f0) WW(SB[3]+0x510aUL,0x14UL); /* mov wds:[0x510a], 0x14 */
    KG_T(0x23f6) goto L_241a; /* jmp 0x241a */
 L_23f8:
    KG_T(0x23f8) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x23f9) if (!ZF) goto L_2414; /* jcc 0x2414 */
    KG_T(0x23fb) WB(SB[3]+0x2a6aUL,0x0UL); /* mov bds:[0x2a6a], 0x0 */
    KG_T(0x2400) WB(SB[3]+0x2a68UL,0xd1UL); /* mov bds:[0x2a68], 0xd1 */
    KG_T(0x2405) WB(SB[3]+0x2a6bUL,0x3eUL); /* mov bds:[0x2a6b], 0x3e */
    KG_T(0x240a) R[0]=(R[0]&0xffff0000UL)|((0x2a68UL)&0xffffUL); /* mov ax, 0x2a68 */
    KG_T(0x240d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x240e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x240f) ; /* nop  */
    KG_T(0x2410) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2411) PUSH16(0x2414UL); { IP=0x2d5e; return 1; } /* call 0x2d5e */
  case 0x2414: L_2414:
    KG_T(0x2414) WW(SB[3]+0x510aUL,0x68UL); /* mov wds:[0x510a], 0x68 */
 L_241a:
    KG_T(0x241a) t=RW(SB[3]+0x580cUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x580c], 0x30 */
    KG_T(0x241f) if (SF!=OF) goto L_2428; /* jcc 0x2428 */
    KG_T(0x2421) WB(SB[3]+0x2a68UL,0xd1UL); /* mov bds:[0x2a68], 0xd1 */
    KG_T(0x2426) goto L_2438; /* jmp 0x2438 */
 L_2428:
    KG_T(0x2428) t=RW(SB[3]+0x580cUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x580c], 0x20 */
    KG_T(0x242d) if (!ZF) goto L_2433; /* jcc 0x2433 */
    KG_T(0x242f) R[0]=(R[0]&0xffffff00UL)|((0xe1UL)&0xffUL); /* mov al, 0xe1 */
    KG_T(0x2431) goto L_2435; /* jmp 0x2435 */
 L_2433:
    KG_T(0x2433) R[0]=(R[0]&0xffffff00UL)|((0xd1UL)&0xffUL); /* mov al, 0xd1 */
 L_2435:
    KG_T(0x2435) WB(SB[3]+0x2a68UL,(R[0]&0xffUL)); /* mov bds:[0x2a68], al */
 L_2438:
    KG_T(0x2438) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x510aUL))&0xffUL); /* mov al, bds:[0x510a] */
    KG_T(0x243b) WB(SB[3]+0x2a6bUL,(R[0]&0xffUL)); /* mov bds:[0x2a6b], al */
    KG_T(0x243e) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2440) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e2aUL))&0xffffUL); /* mov ax, wds:[0x4e2a] */
    KG_T(0x2443) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x2445) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x2447) WB(SB[3]+0x2a69UL,(R[0]&0xffUL)); /* mov bds:[0x2a69], al */
    KG_T(0x244a) t=RB(SB[3]+0x4ddaUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4dda], 0x0 */
    KG_T(0x244f) if (ZF) goto L_2461; /* jcc 0x2461 */
    KG_T(0x2451) R[7]=(R[7]&0xffff0000UL)|((0x5a80UL)&0xffffUL); /* mov di, 0x5a80 */
    KG_T(0x2454) R[6]=(R[6]&0xffff0000UL)|((0x5a5aUL)&0xffffUL); /* mov si, 0x5a5a */
 L_2457:
    KG_T(0x2457) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2458) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2459) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x245c) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x245e) { IP=0x26a1; return 1; } /* jmp 0x26a1 */
 L_2461:
    KG_T(0x2461) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a7eUL))&0xffffUL); /* mov ax, wds:[0x2a7e] */
    KG_T(0x2464) t=RW(SB[3]+0x510aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x510a], ax */
    KG_T(0x2468) if (CF) goto L_2472; /* jcc 0x2472 */
    KG_T(0x246a) R[7]=(R[7]&0xffff0000UL)|((0x5a80UL)&0xffffUL); /* mov di, 0x5a80 */
    KG_T(0x246d) R[6]=(R[6]&0xffff0000UL)|((0x4e4aUL)&0xffffUL); /* mov si, 0x4e4a */
    KG_T(0x2470) goto L_2457; /* jmp 0x2457 */
 L_2472:
    KG_T(0x2472) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x2475) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x2478) u=((R[0]&0xffUL))&(0x70UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x247a) t=(R[0]&0xffUL); v=0x10UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x10 */
    KG_T(0x247c) if (!ZF) goto L_2481; /* jcc 0x2481 */
    KG_T(0x247e) { IP=0x26a1; return 1; } /* jmp 0x26a1 */
 L_2481:
    KG_T(0x2481) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x510aUL))&0xffffUL); /* mov ax, wds:[0x510a] */
    KG_T(0x2484) PUSH16(0x2487UL); { IP=0x28b4; return 1; } /* call 0x28b4 */
  case 0x2487:
    KG_T(0x2487) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x2a7eUL))&0xffffUL); /* mov cx, wds:[0x2a7e] */
    KG_T(0x248b) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* sar cx, 0x1 */
    KG_T(0x248d) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* sar cx, 0x1 */
    KG_T(0x248f) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x2491) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x510aUL))&0xffffUL); /* mov ax, wds:[0x510a] */
    KG_T(0x2494) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x2496) t=(R[0]&0xffffUL); v=RW(SB[3]+0x2a7eUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x2a7e] */
    KG_T(0x249a) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x249c) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; } /* shr ax, cl */
    KG_T(0x249e) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x249f) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x24a1) PUSH16(0x24a4UL); { IP=0x28b4; return 1; } /* call 0x28b4 */
  case 0x24a4:
    KG_T(0x24a4) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x24a6) t=(R[6]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x80 */
    KG_T(0x24aa) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0x24ad) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e4aUL))&0xffffUL); /* mov si, wds:[0x4e4a] */
    KG_T(0x24b1) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a80UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a80] */
    KG_T(0x24b5) if (!SF) goto L_24ce; /* jcc 0x24ce */
    KG_T(0x24b7) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x24b9) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x24bb) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x24be) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x9a6] */
    KG_T(0x24c2) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x24c5) PUSH16(0x24c8UL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x24c8:
    KG_T(0x24c8) t=RW(SB[3]+0x5a80UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a80UL,u); /* sub wds:[0x5a80], ax */
    KG_T(0x24cc) goto L_24df; /* jmp 0x24df */
 L_24ce:
    KG_T(0x24ce) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x24d1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x9a6] */
    KG_T(0x24d5) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x24d8) PUSH16(0x24dbUL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x24db:
    KG_T(0x24db) t=RW(SB[3]+0x5a80UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a80UL,u); /* add wds:[0x5a80], ax */
 L_24df:
    KG_T(0x24df) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e4cUL))&0xffffUL); /* mov si, wds:[0x4e4c] */
    KG_T(0x24e3) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a82UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a82] */
    KG_T(0x24e7) if (!SF) { IP=0x2500; return 1; } /* jcc 0x2500 */
    KG_T(0x24e9) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x24eb) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x24ed) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x24f0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x9a6] */
    KG_T(0x24f4) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x24f7) PUSH16(0x24faUL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x24fa:
    KG_T(0x24fa) t=RW(SB[3]+0x5a82UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a82UL,u); /* sub wds:[0x5a82], ax */
    KG_T(0x24fe) { IP=0x2511; return 1; } /* jmp 0x2511 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_17(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2500:
    KG_T(0x2500) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2503) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x9a6] */
    KG_T(0x2507) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x250a) PUSH16(0x250dUL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x250d:
    KG_T(0x250d) t=RW(SB[3]+0x5a82UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a82UL,u); /* add wds:[0x5a82], ax */
  case 0x2511:
    KG_T(0x2511) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e4eUL))&0xffffUL); /* mov si, wds:[0x4e4e] */
    KG_T(0x2515) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a84UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a84] */
    KG_T(0x2519) if (!SF) goto L_2532; /* jcc 0x2532 */
    KG_T(0x251b) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x251d) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x251f) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2522) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x9a6] */
    KG_T(0x2526) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2529) PUSH16(0x252cUL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x252c:
    KG_T(0x252c) t=RW(SB[3]+0x5a84UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a84UL,u); /* sub wds:[0x5a84], ax */
    KG_T(0x2530) goto L_2543; /* jmp 0x2543 */
 L_2532:
    KG_T(0x2532) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2535) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x9a6] */
    KG_T(0x2539) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x253c) PUSH16(0x253fUL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x253f:
    KG_T(0x253f) t=RW(SB[3]+0x5a84UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a84UL,u); /* add wds:[0x5a84], ax */
 L_2543:
    KG_T(0x2543) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e50UL))&0xffffUL); /* mov si, wds:[0x4e50] */
    KG_T(0x2547) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a86UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a86] */
    KG_T(0x254b) if (!SF) goto L_2564; /* jcc 0x2564 */
    KG_T(0x254d) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x254f) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2551) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2554) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x9a6] */
    KG_T(0x2558) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x255b) PUSH16(0x255eUL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x255e:
    KG_T(0x255e) t=RW(SB[3]+0x5a86UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a86UL,u); /* sub wds:[0x5a86], ax */
    KG_T(0x2562) goto L_2575; /* jmp 0x2575 */
 L_2564:
    KG_T(0x2564) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2567) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x9a6] */
    KG_T(0x256b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x256e) PUSH16(0x2571UL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x2571:
    KG_T(0x2571) t=RW(SB[3]+0x5a86UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a86UL,u); /* add wds:[0x5a86], ax */
 L_2575:
    KG_T(0x2575) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e52UL))&0xffffUL); /* mov si, wds:[0x4e52] */
    KG_T(0x2579) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a88UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a88] */
    KG_T(0x257d) if (!SF) goto L_2596; /* jcc 0x2596 */
    KG_T(0x257f) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2581) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2583) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2586) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x9a6] */
    KG_T(0x258a) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x258d) PUSH16(0x2590UL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x2590:
    KG_T(0x2590) t=RW(SB[3]+0x5a88UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a88UL,u); /* sub wds:[0x5a88], ax */
    KG_T(0x2594) goto L_25a7; /* jmp 0x25a7 */
 L_2596:
    KG_T(0x2596) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2599) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x9a6] */
    KG_T(0x259d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x25a0) PUSH16(0x25a3UL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x25a3:
    KG_T(0x25a3) t=RW(SB[3]+0x5a88UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a88UL,u); /* add wds:[0x5a88], ax */
 L_25a7:
    KG_T(0x25a7) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e54UL))&0xffffUL); /* mov si, wds:[0x4e54] */
    KG_T(0x25ab) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a8aUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a8a] */
    KG_T(0x25af) if (!SF) goto L_25c8; /* jcc 0x25c8 */
    KG_T(0x25b1) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x25b3) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x25b5) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x25b8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x9a6] */
    KG_T(0x25bc) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x25bf) PUSH16(0x25c2UL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x25c2:
    KG_T(0x25c2) t=RW(SB[3]+0x5a8aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a8aUL,u); /* sub wds:[0x5a8a], ax */
    KG_T(0x25c6) goto L_25d9; /* jmp 0x25d9 */
 L_25c8:
    KG_T(0x25c8) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x25cb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x9a6] */
    KG_T(0x25cf) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x25d2) PUSH16(0x25d5UL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x25d5:
    KG_T(0x25d5) t=RW(SB[3]+0x5a8aUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a8aUL,u); /* add wds:[0x5a8a], ax */
 L_25d9:
    KG_T(0x25d9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e56UL))&0xffffUL); /* mov si, wds:[0x4e56] */
    KG_T(0x25dd) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a8cUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a8c] */
    KG_T(0x25e1) if (!SF) goto L_25fa; /* jcc 0x25fa */
    KG_T(0x25e3) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x25e5) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x25e7) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x25ea) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x9a6] */
    KG_T(0x25ee) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x25f1) PUSH16(0x25f4UL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x25f4:
    KG_T(0x25f4) t=RW(SB[3]+0x5a8cUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a8cUL,u); /* sub wds:[0x5a8c], ax */
    KG_T(0x25f8) goto L_260b; /* jmp 0x260b */
 L_25fa:
    KG_T(0x25fa) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x25fd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x9a6] */
    KG_T(0x2601) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2604) PUSH16(0x2607UL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x2607:
    KG_T(0x2607) t=RW(SB[3]+0x5a8cUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a8cUL,u); /* add wds:[0x5a8c], ax */
 L_260b:
    KG_T(0x260b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e58UL))&0xffffUL); /* mov si, wds:[0x4e58] */
    KG_T(0x260f) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a8eUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a8e] */
    KG_T(0x2613) if (!SF) goto L_262c; /* jcc 0x262c */
    KG_T(0x2615) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2617) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2619) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
  case 0x261c:
    KG_T(0x261c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x9a6] */
    KG_T(0x2620) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2623) PUSH16(0x2626UL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x2626:
    KG_T(0x2626) t=RW(SB[3]+0x5a8eUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a8eUL,u); /* sub wds:[0x5a8e], ax */
    KG_T(0x262a) goto L_263d; /* jmp 0x263d */
 L_262c:
    KG_T(0x262c) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x262f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x9a6] */
    KG_T(0x2633) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2636) PUSH16(0x2639UL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x2639:
    KG_T(0x2639) t=RW(SB[3]+0x5a8eUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a8eUL,u); /* add wds:[0x5a8e], ax */
 L_263d:
    KG_T(0x263d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e5aUL))&0xffffUL); /* mov si, wds:[0x4e5a] */
    KG_T(0x2641) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a90UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a90] */
    KG_T(0x2645) if (!SF) goto L_265e; /* jcc 0x265e */
    KG_T(0x2647) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2649) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x264b) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x264e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x9a6] */
    KG_T(0x2652) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2655) PUSH16(0x2658UL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x2658:
    KG_T(0x2658) t=RW(SB[3]+0x5a90UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a90UL,u); /* sub wds:[0x5a90], ax */
    KG_T(0x265c) goto L_266f; /* jmp 0x266f */
 L_265e:
    KG_T(0x265e) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2661) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x9a6] */
    KG_T(0x2665) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2668) PUSH16(0x266bUL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x266b:
    KG_T(0x266b) t=RW(SB[3]+0x5a90UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a90UL,u); /* add wds:[0x5a90], ax */
 L_266f:
    KG_T(0x266f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e5cUL))&0xffffUL); /* mov si, wds:[0x4e5c] */
    KG_T(0x2673) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a92UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a92] */
    KG_T(0x2677) if (!SF) goto L_2690; /* jcc 0x2690 */
    KG_T(0x2679) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x267b) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x267d) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2680) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x9a6] */
    KG_T(0x2684) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2687) PUSH16(0x268aUL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x268a:
    KG_T(0x268a) t=RW(SB[3]+0x5a92UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a92UL,u); /* sub wds:[0x5a92], ax */
    KG_T(0x268e) goto L_26a1; /* jmp 0x26a1 */
 L_2690:
    KG_T(0x2690) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2693) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x9a6] */
    KG_T(0x2697) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x269a) PUSH16(0x269dUL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x269d:
    KG_T(0x269d) t=RW(SB[3]+0x5a92UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a92UL,u); /* add wds:[0x5a92], ax */
  case 0x26a1: L_26a1:
    KG_T(0x26a1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a80UL))&0xffffUL); /* mov ax, wds:[0x5a80] */
    KG_T(0x26a4) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x26a6) WB(SB[3]+0x2a6cUL,(R[0]&0xffUL)); /* mov bds:[0x2a6c], al */
    KG_T(0x26a9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a82UL))&0xffffUL); /* mov ax, wds:[0x5a82] */
    KG_T(0x26ac) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x26ae) WB(SB[3]+0x2a6dUL,(R[0]&0xffUL)); /* mov bds:[0x2a6d], al */
    KG_T(0x26b1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a84UL))&0xffffUL); /* mov ax, wds:[0x5a84] */
    KG_T(0x26b4) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x26b6) WB(SB[3]+0x2a6eUL,(R[0]&0xffUL)); /* mov bds:[0x2a6e], al */
    KG_T(0x26b9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a86UL))&0xffffUL); /* mov ax, wds:[0x5a86] */
    KG_T(0x26bc) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x26be) WB(SB[3]+0x2a6fUL,(R[0]&0xffUL)); /* mov bds:[0x2a6f], al */
    KG_T(0x26c1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a88UL))&0xffffUL); /* mov ax, wds:[0x5a88] */
    KG_T(0x26c4) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x26c6) WB(SB[3]+0x2a70UL,(R[0]&0xffUL)); /* mov bds:[0x2a70], al */
    KG_T(0x26c9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a8aUL))&0xffffUL); /* mov ax, wds:[0x5a8a] */
    KG_T(0x26cc) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x26ce) WB(SB[3]+0x2a71UL,(R[0]&0xffUL)); /* mov bds:[0x2a71], al */
    KG_T(0x26d1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a8cUL))&0xffffUL); /* mov ax, wds:[0x5a8c] */
    KG_T(0x26d4) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x26d6) WB(SB[3]+0x2a72UL,(R[0]&0xffUL)); /* mov bds:[0x2a72], al */
    KG_T(0x26d9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a8eUL))&0xffffUL); /* mov ax, wds:[0x5a8e] */
    KG_T(0x26dc) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x26de) WB(SB[3]+0x2a73UL,(R[0]&0xffUL)); /* mov bds:[0x2a73], al */
    KG_T(0x26e1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a90UL))&0xffffUL); /* mov ax, wds:[0x5a90] */
    KG_T(0x26e4) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x26e6) WB(SB[3]+0x2a74UL,(R[0]&0xffUL)); /* mov bds:[0x2a74], al */
    KG_T(0x26e9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a92UL))&0xffffUL); /* mov ax, wds:[0x5a92] */
    KG_T(0x26ec) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x26ee) WB(SB[3]+0x2a75UL,(R[0]&0xffUL)); /* mov bds:[0x2a75], al */
    KG_T(0x26f1) u=(RB(SB[3]+0x5a80UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x5a80], 0x1 */
    KG_T(0x26f6) if (ZF) goto L_26fd; /* jcc 0x26fd */
    KG_T(0x26f8) u=(RB(SB[3]+0x2a69UL))|(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x2a69UL,u); /* or bds:[0x2a69], 0x80 */
 L_26fd:
    KG_T(0x26fd) ; /* nop  */
    KG_T(0x26fe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x26ff) PUSH16(0x2702UL); goto L_2718; /* call 0x2718 */
  case 0x2702:
    KG_T(0x2702) WB(SB[3]+0x2a6aUL,(R[0]&0xffUL)); /* mov bds:[0x2a6a], al */
    KG_T(0x2705) ; /* nop  */
    KG_T(0x2706) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2707) PUSH16(0x270aUL); { IP=0x28d4; return 1; } /* call 0x28d4 */
  case 0x270a:
    KG_T(0x270a) WB(SB[3]+0x4ddaUL,0x0UL); /* mov bds:[0x4dda], 0x0 */
  case 0x270f:
    KG_T(0x270f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2710) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2711) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2713) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2714) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2718: L_2718:
    KG_T(0x2718) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2719) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x271b) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x271e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x271f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2720) t=RW(SB[3]+0x580aUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x580a], 0x0 */
    KG_T(0x2725) if (ZF) goto L_272b; /* jcc 0x272b */
    KG_T(0x2727) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x2729) goto L_272f; /* jmp 0x272f */
 L_272b:
    KG_T(0x272b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4dc6UL))&0xffffUL); /* mov dx, wds:[0x4dc6] */
 L_272f:
    KG_T(0x272f) R[1]=(R[1]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov cl, 0x8 */
    KG_T(0x2731) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x5aa2UL))&0xffffUL); /* mov di, wds:[0x5aa2] */
    KG_T(0x2735) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x2737) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2739) t=(R[7]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, dx */
    KG_T(0x273b) t=(R[7]&0xffffUL); v=RW(SB[3]+0x4ddcUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wds:[0x4ddc] */
    KG_T(0x273f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5aa6UL))&0xffffUL); /* mov si, wds:[0x5aa6] */
    KG_T(0x2743) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x2745) if (ZF) { IP=0x27c6; return 1; } /* jcc 0x27c6 */
    KG_T(0x2747) t=RB(SB[3]+0x4ddaUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4dda], 0x0 */
    KG_T(0x274c) if (!ZF) { IP=0x27c6; return 1; } /* jcc 0x27c6 */
    KG_T(0x274e) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2750) if (SF==OF) { IP=0x278f; return 1; } /* jcc 0x278f */
    KG_T(0x2752) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x510aUL))&0xffffUL); /* mov ax, wds:[0x510a] */
    KG_T(0x2755) PUSH16(0x2758UL); { IP=0x28b4; return 1; } /* call 0x28b4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_18(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2758:
    KG_T(0x2758) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x275a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x510aUL))&0xffffUL); /* mov ax, wds:[0x510a] */
    KG_T(0x275d) t=(R[0]&0xffffUL); v=RW(SB[3]+0x3a98UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x3a98] */
    KG_T(0x2761) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x2763) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2765) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; } /* shr ax, cl */
    KG_T(0x2767) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x2768) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x276b) PUSH16(0x276eUL); goto L_28b4; /* call 0x28b4 */
  case 0x276e:
    KG_T(0x276e) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2770) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2772) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x2774) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x2777) PUSH16(0x277aUL); goto L_28b4; /* call 0x28b4 */
  case 0x277a:
    KG_T(0x277a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0x277d) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wss:[bp+0xfffc] */
    KG_T(0x2780) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x2782) PUSH16(0x2785UL); goto L_2894; /* call 0x2894 */
  case 0x2785:
    KG_T(0x2785) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2787) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2789) t=RW(SB[3]+0x5aa2UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x5aa2UL,u); /* sub wds:[0x5aa2], ax */
    KG_T(0x278d) goto L_27c6; /* jmp 0x27c6 */
  case 0x278f:
    KG_T(0x278f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x510aUL))&0xffffUL); /* mov ax, wds:[0x510a] */
    KG_T(0x2792) PUSH16(0x2795UL); goto L_28b4; /* call 0x28b4 */
  case 0x2795:
    KG_T(0x2795) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2797) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x510aUL))&0xffffUL); /* mov ax, wds:[0x510a] */
    KG_T(0x279a) t=(R[0]&0xffffUL); v=RW(SB[3]+0x3a98UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x3a98] */
    KG_T(0x279e) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x27a0) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x27a2) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; } /* shr ax, cl */
    KG_T(0x27a4) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x27a5) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x27a8) PUSH16(0x27abUL); goto L_28b4; /* call 0x28b4 */
  case 0x27ab:
    KG_T(0x27ab) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x27ad) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x27af) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x27b1) PUSH16(0x27b4UL); goto L_28b4; /* call 0x28b4 */
  case 0x27b4:
    KG_T(0x27b4) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wss:[bp+0xfffa] */
    KG_T(0x27b7) v=(R[6]&0xffffUL); u=(0-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* neg si */
    KG_T(0x27b9) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0x27bb) PUSH16(0x27beUL); goto L_2894; /* call 0x2894 */
  case 0x27be:
    KG_T(0x27be) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x27c0) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x27c2) t=RW(SB[3]+0x5aa2UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+0x5aa2UL,u); /* add wds:[0x5aa2], ax */
  case 0x27c6: L_27c6:
    KG_T(0x27c6) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x27c8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x27c9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x27ca) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x27cc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x27cd) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x27d0:
    KG_T(0x27d0) R[0]=(R[0]&0xffff0000UL)|((0x3aa6UL)&0xffffUL); /* mov ax, 0x3aa6 */
    KG_T(0x27d3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x27d4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x27d5) ; /* nop  */
    KG_T(0x27d6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x27d7) PUSH16(0x27daUL); { IP=0x29aa; return 1; } /* call 0x29aa */
  case 0x27da:
    KG_T(0x27da) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x27dd) if (ZF) goto L_27ec; /* jcc 0x27ec */
    KG_T(0x27df) R[0]=(R[0]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov ax, 0x20 */
 L_27e2:
    KG_T(0x27e2) ; /* nop  */
    KG_T(0x27e3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x27e4) PUSH16(0x27e7UL); { IP=0x30e0; return 1; } /* call 0x30e0 */
  case 0x27e7:
    KG_T(0x27e7) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x27ea) goto L_2816; /* jmp 0x2816 */
 L_27ec:
    KG_T(0x27ec) u=(RB(SB[3]+0x4e1eUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4e1e], 0x1 */
    KG_T(0x27f1) if (ZF) goto L_2804; /* jcc 0x2804 */
    KG_T(0x27f3) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x3aa6UL))&0xffUL); /* mov bl, bds:[0x3aa6] */
    KG_T(0x27f7) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x27f9) R[0]=(R[0]&0xffff0000UL)|((0x73UL)&0xffffUL); /* mov ax, 0x73 */
    KG_T(0x27fc) R[2]=(R[2]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov dx, 0x1 */
    KG_T(0x27ff) ; /* nop  */
    KG_T(0x2800) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2801) PUSH16(0x2804UL); { IP=0x2188; return 1; } /* call 0x2188 */
  case 0x2804: L_2804:
    KG_T(0x2804) ; /* nop  */
    KG_T(0x2805) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2806) PUSH16(0x2809UL); goto L_2818; /* call 0x2818 */
  case 0x2809:
    KG_T(0x2809) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x280c) if (!ZF) goto L_2813; /* jcc 0x2813 */
    KG_T(0x280e) R[0]=(R[0]&0xffff0000UL)|((0x21UL)&0xffffUL); /* mov ax, 0x21 */
    KG_T(0x2811) goto L_27e2; /* jmp 0x27e2 */
 L_2813:
    KG_T(0x2813) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2816:
    KG_T(0x2816) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2818: L_2818:
    KG_T(0x2818) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2819) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x281b) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x281e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x281f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2820) t=RB(SB[3]+0x3aa8UL); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3aa8], 0x7f */
    KG_T(0x2825) if (ZF) goto L_2830; /* jcc 0x2830 */
    KG_T(0x2827) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[3]+0x3aa8UL))&0xffUL)<<8); /* mov ah, bds:[0x3aa8] */
    KG_T(0x282b) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x282d) WW(SB[3]+0x5aa2UL,(R[0]&0xffffUL)); /* mov wds:[0x5aa2], ax */
 L_2830:
    KG_T(0x2830) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x3aa9UL))&0xffUL); /* mov cl, bds:[0x3aa9] */
    KG_T(0x2834) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x2836) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3aaaUL))&0xffffUL); /* mov ax, wds:[0x3aaa] */
    KG_T(0x2839) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x283c) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x283e) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x2841) if (!ZF) goto L_2881; /* jcc 0x2881 */
 L_2843:
    KG_T(0x2843) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2845) ; /* nop  */
    KG_T(0x2846) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2847) PUSH16(0x284aUL); { IP=0x2a00; return 1; } /* call 0x2a00 */
  case 0x284a:
    KG_T(0x284a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x284c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x284f) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x2851) if (ZF) goto L_2874; /* jcc 0x2874 */
    KG_T(0x2853) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x2856) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x2] */
    KG_T(0x285a) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x285c) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x285f) if (!ZF) goto L_2881; /* jcc 0x2881 */
    KG_T(0x2861) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[si+0x4] */
    KG_T(0x2865) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], ax */
    KG_T(0x2868) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x3] */
    KG_T(0x286c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x286d) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x2870) if (ZF) goto L_2843; /* jcc 0x2843 */
    KG_T(0x2872) goto L_2881; /* jmp 0x2881 */
 L_2874:
    KG_T(0x2874) R[0]=(R[0]&0xffff0000UL)|((0x22UL)&0xffffUL); /* mov ax, 0x22 */
    KG_T(0x2877) ; /* nop  */
    KG_T(0x2878) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2879) PUSH16(0x287cUL); { IP=0x30e0; return 1; } /* call 0x30e0 */
  case 0x287c:
    KG_T(0x287c) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x287f) goto L_288e; /* jmp 0x288e */
 L_2881:
    KG_T(0x2881) WW(SB[3]+0x5aa6UL,(R[1]&0xffffUL)); /* mov wds:[0x5aa6], cx */
    KG_T(0x2885) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x2888) WW(SB[3]+0x3a98UL,(R[0]&0xffffUL)); /* mov wds:[0x3a98], ax */
    KG_T(0x288b) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_288e:
    KG_T(0x288e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x288f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2890) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2892) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2893) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2894: L_2894:
    KG_T(0x2894) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2895) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2897) u=(((R[3]>>8)&0xffUL))&(0xffUL); ZF=(u)==0; /* test bh, 0xff */
    KG_T(0x289a) if (ZF) goto L_28a9; /* jcc 0x28a9 */
    KG_T(0x289c) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0x289e) if (SF==OF) goto L_28a4; /* jcc 0x28a4 */
    KG_T(0x28a0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x28a2) goto L_28b1; /* jmp 0x28b1 */
 L_28a4:
    KG_T(0x28a4) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0x28a7) goto L_28b1; /* jmp 0x28b1 */
 L_28a9:
    KG_T(0x28a9) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x28ab) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x28ad) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0xba6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0xba6] */
 L_28b1:
    KG_T(0x28b1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x28b2) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x28b4: L_28b4:
    KG_T(0x28b4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x28b5) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x28b7) u=(((R[3]>>8)&0xffUL))&(0xffUL); ZF=(u)==0; /* test bh, 0xff */
    KG_T(0x28ba) if (ZF) goto L_28c9; /* jcc 0x28c9 */
    KG_T(0x28bc) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0x28be) if (SF==OF) goto L_28c4; /* jcc 0x28c4 */
    KG_T(0x28c0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x28c2) goto L_28d1; /* jmp 0x28d1 */
 L_28c4:
    KG_T(0x28c4) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0x28c7) goto L_28d1; /* jmp 0x28d1 */
 L_28c9:
    KG_T(0x28c9) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x28cb) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x28cd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x9a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x9a6] */
 L_28d1:
    KG_T(0x28d1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x28d2) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x28d4:
    KG_T(0x28d4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x28d5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x28d7) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x28da) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x28db) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x28dc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x510aUL))&0xffffUL); /* mov ax, wds:[0x510a] */
    KG_T(0x28df) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x28e1) t=(R[0]&0xffffUL); v=RW(SB[3]+0x3a92UL); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x3a92] */
    KG_T(0x28e5) t=(R[2]&0xffffUL); v=RW(SB[3]+0x3a94UL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, wds:[0x3a94] */
    KG_T(0x28e9) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x28eb) ; /* nop  */
    KG_T(0x28ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x28ed) PUSH16(0x28f0UL); { IP=0xc9ba; return 1; } /* call 0xc9ba */
  case 0x28f0:
    KG_T(0x28f0) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x28f3) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x28f6) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x28f8) if (!ZF) goto L_28ff; /* jcc 0x28ff */
    KG_T(0x28fa) t=(R[0]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xff */
    KG_T(0x28fd) if ((CF||ZF)) goto L_2912; /* jcc 0x2912 */
 L_28ff:
    KG_T(0x28ff) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
    KG_T(0x2904) R[0]=(R[0]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov al, 0x4 */
    KG_T(0x2906) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2907) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x290a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x290b) ; /* nop  */
    KG_T(0x290c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x290d) PUSH16(0x2910UL); { IP=0xc99c; return 1; } /* call 0xc99c */
  case 0x2910:
    KG_T(0x2910) goto L_2917; /* jmp 0x2917 */
 L_2912:
    KG_T(0x2912) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffa], 0x0 */
 L_2917:
    KG_T(0x2917) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x510aUL))&0xffffUL); /* mov ax, wds:[0x510a] */
    KG_T(0x291a) PUSH16(0x291dUL); goto L_28b4; /* call 0x28b4 */
  case 0x291d:
    KG_T(0x291d) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x291f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x2922) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x2923) PUSH16(0x2926UL); goto L_28b4; /* call 0x28b4 */
  case 0x2926:
    KG_T(0x2926) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, ax */
    KG_T(0x2928) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x292a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x57d6UL))&0xffffUL); /* mov si, wds:[0x57d6] */
    KG_T(0x292e) t=(R[6]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr si, cl */
    KG_T(0x2930) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e2aUL))&0xffffUL); /* mov ax, wds:[0x4e2a] */
    KG_T(0x2933) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x2935) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x2937) if (!SF) { IP=0x296b; return 1; } /* jcc 0x296b */
    KG_T(0x2939) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x293d) if (ZF) { IP=0x2952; return 1; } /* jcc 0x2952 */
    KG_T(0x293f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2941) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x2943) PUSH16(0x2946UL); goto L_28b4; /* call 0x28b4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_19(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2946:
    KG_T(0x2946) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x2948) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x294b) PUSH16(0x294eUL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x294e:
    KG_T(0x294e) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x2950) goto L_2965; /* jmp 0x2965 */
  case 0x2952:
    KG_T(0x2952) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2954) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x2956) PUSH16(0x2959UL); { IP=0x28b4; return 1; } /* call 0x28b4 */
  case 0x2959:
    KG_T(0x2959) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x295b) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x295e) PUSH16(0x2961UL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x2961:
    KG_T(0x2961) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x2963) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
 L_2965:
    KG_T(0x2965) t=RW(SB[3]+0x4e2aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x4e2aUL,u); /* sub wds:[0x4e2a], ax */
    KG_T(0x2969) goto L_299b; /* jmp 0x299b */
  case 0x296b:
    KG_T(0x296b) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x296d) if ((ZF||(SF!=OF))) goto L_299b; /* jcc 0x299b */
    KG_T(0x296f) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x2973) if (ZF) goto L_2986; /* jcc 0x2986 */
    KG_T(0x2975) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2977) PUSH16(0x297aUL); { IP=0x28b4; return 1; } /* call 0x28b4 */
  case 0x297a:
    KG_T(0x297a) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x297c) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x297f) PUSH16(0x2982UL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x2982:
    KG_T(0x2982) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x2984) goto L_2997; /* jmp 0x2997 */
 L_2986:
    KG_T(0x2986) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2988) PUSH16(0x298bUL); { IP=0x28b4; return 1; } /* call 0x28b4 */
  case 0x298b:
    KG_T(0x298b) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x298d) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x2990) PUSH16(0x2993UL); { IP=0x2894; return 1; } /* call 0x2894 */
  case 0x2993:
    KG_T(0x2993) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x2995) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
 L_2997:
    KG_T(0x2997) t=RW(SB[3]+0x4e2aUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4e2aUL,u); /* add wds:[0x4e2a], ax */
 L_299b:
    KG_T(0x299b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e2bUL))&0xffUL); /* mov al, bds:[0x4e2b] */
    KG_T(0x299e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x29a0) WW(SB[3]+0x6660UL,(R[0]&0xffffUL)); /* mov wds:[0x6660], ax */
    KG_T(0x29a3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x29a4) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x29a5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x29a7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x29a8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x29aa:
    KG_T(0x29aa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x29ab) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x29ad) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x29b0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x29b1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x29b2) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x29b4) ; /* nop  */
    KG_T(0x29b5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x29b6) PUSH16(0x29b9UL); goto L_2a00; /* call 0x2a00 */
  case 0x29b9:
    KG_T(0x29b9) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x29bc) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x29be) if (!ZF) goto L_29cd; /* jcc 0x29cd */
    KG_T(0x29c0) R[0]=(R[0]&0xffff0000UL)|((0x26UL)&0xffffUL); /* mov ax, 0x26 */
    KG_T(0x29c3) ; /* nop  */
    KG_T(0x29c4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x29c5) PUSH16(0x29c8UL); { IP=0x30e0; return 1; } /* call 0x30e0 */
  case 0x29c8:
    KG_T(0x29c8) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x29cb) goto L_29e7; /* jmp 0x29e7 */
 L_29cd:
    KG_T(0x29cd) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x29d0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x29d1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x29d3) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x29d5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x29d8) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x29d9) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x29da) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x29db) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x29dc) u=(RW(SB[3]+0x5a46UL)+1)&0xffffUL; WW(SB[3]+0x5a46UL,u); /* inc wds:[0x5a46] */
    KG_T(0x29e0) u=(RW(SB[3]+0x4b40UL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4b40UL,u); /* dec wds:[0x4b40] */
    KG_T(0x29e4) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_29e7:
    KG_T(0x29e7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x29e8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x29e9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x29eb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x29ec) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x29f0:
    KG_T(0x29f0) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x29f3) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a46UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x5a46] */
    KG_T(0x29f7) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x29f9) t=(R[0]&0xffffUL); v=0x2a92UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2a92 */
    KG_T(0x29fc) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x29fe) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2a00: L_2a00:
    KG_T(0x2a00) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2a01) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2a02) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x2a04) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_2a06:
    KG_T(0x2a06) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3aa4UL))&0xffffUL); /* mov ax, wds:[0x3aa4] */
    KG_T(0x2a09) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a46UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5a46] */
    KG_T(0x2a0d) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x2a0f) if ((ZF||(SF!=OF))) goto L_2a24; /* jcc 0x2a24 */
    KG_T(0x2a11) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a46UL))&0xffffUL); /* mov ax, wds:[0x5a46] */
    KG_T(0x2a14) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x2a16) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x2a19) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x2a1b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2a1d) t=RW(SB[3]+((R[3]+0x2a96UL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x2a96], 0xffff */
    KG_T(0x2a22) if (!ZF) goto L_2a32; /* jcc 0x2a32 */
 L_2a24:
    KG_T(0x2a24) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2a26) ; /* nop  */
    KG_T(0x2a27) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2a28) PUSH16(0x2a2bUL); goto L_2ada; /* call 0x2ada */
  case 0x2a2b:
    KG_T(0x2a2b) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x2a2d) if (ZF) goto L_2a41; /* jcc 0x2a41 */
    KG_T(0x2a2f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2a30) goto L_2a06; /* jmp 0x2a06 */
 L_2a32:
    KG_T(0x2a32) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2a34) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a46UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x5a46] */
    KG_T(0x2a38) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x2a3a) t=(R[0]&0xffffUL); v=0x2a92UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2a92 */
    KG_T(0x2a3d) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x2a3f) goto L_2a4c; /* jmp 0x2a4c */
 L_2a41:
    KG_T(0x2a41) R[0]=(R[0]&0xffff0000UL)|((0x28UL)&0xffffUL); /* mov ax, 0x28 */
    KG_T(0x2a44) ; /* nop  */
    KG_T(0x2a45) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2a46) PUSH16(0x2a49UL); { IP=0x30e0; return 1; } /* call 0x30e0 */
  case 0x2a49:
    KG_T(0x2a49) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2a4b) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_2a4c:
    KG_T(0x2a4c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2a4d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2a4e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2a50:
    KG_T(0x2a50) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2a51) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2a53) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2a54) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2a55) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e40UL))&0xffffUL); /* mov ax, wds:[0x4e40] */
    KG_T(0x2a58) t=RW(SB[3]+0x3b26UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3b26], ax */
    KG_T(0x2a5c) if (!ZF) goto L_2a6a; /* jcc 0x2a6a */
    KG_T(0x2a5e) R[0]=(R[0]&0xffff0000UL)|((0x29UL)&0xffffUL); /* mov ax, 0x29 */
    KG_T(0x2a61) ; /* nop  */
    KG_T(0x2a62) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2a63) PUSH16(0x2a66UL); { IP=0x30e0; return 1; } /* call 0x30e0 */
  case 0x2a66:
    KG_T(0x2a66) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2a68) goto L_2a83; /* jmp 0x2a83 */
 L_2a6a:
    KG_T(0x2a6a) R[0]=(R[0]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov ax, 0x6 */
    KG_T(0x2a6d) IMUL1(16,RW(SB[3]+0x4e40UL)); /* imul wds:[0x4e40] */
    KG_T(0x2a71) t=(R[0]&0xffffUL); v=0x3900UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3900 */
    KG_T(0x2a74) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2a76) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x2a79) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2a7a) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2a7b) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2a7c) u=(RW(SB[3]+0x4e40UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4e40UL,u); /* inc wds:[0x4e40] */
    KG_T(0x2a80) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2a83:
    KG_T(0x2a83) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2a84) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2a85) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2a87) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2a88) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2a8c:
    KG_T(0x2a8c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2a8d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2a8f) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x2a92) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2a93) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2a94) ; /* nop  */
    KG_T(0x2a95) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2a96) PUSH16(0x2a99UL); { IP=0x2b5e; return 1; } /* call 0x2b5e */
  case 0x2a99:
    KG_T(0x2a99) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x2a9c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2a9f) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x2aa1) if (ZF) goto L_2ac7; /* jcc 0x2ac7 */
    KG_T(0x2aa3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x2aa6) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfffc] */
    KG_T(0x2aa9) if (ZF) goto L_2ac7; /* jcc 0x2ac7 */
    KG_T(0x2aab) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x2aae) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x2ab1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2ab2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2ab4) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x2ab6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x2ab9) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2aba) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2abb) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2abc) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2abd) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2abe) u=(RW(SB[3]+0x4e3eUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4e3eUL,u); /* inc wds:[0x4e3e] */
    KG_T(0x2ac2) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x2ac5) goto L_2ad2; /* jmp 0x2ad2 */
 L_2ac7:
    KG_T(0x2ac7) R[0]=(R[0]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov ax, 0xc */
    KG_T(0x2aca) ; /* nop  */
    KG_T(0x2acb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2acc) PUSH16(0x2acfUL); { IP=0x30e0; return 1; } /* call 0x30e0 */
  case 0x2acf:
    KG_T(0x2acf) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
 L_2ad2:
    KG_T(0x2ad2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2ad3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2ad4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2ad6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2ad7) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2ada: L_2ada:
    KG_T(0x2ada) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2adb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2add) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x2ae0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2ae1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2ae2) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2ae4) if ((ZF||(SF!=OF))) { IP=0x2afd; return 1; } /* jcc 0x2afd */
    KG_T(0x2ae6) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x4e3eUL))&0xffffUL); /* mov cx, wds:[0x4e3e] */
    KG_T(0x2aea) t=RW(SB[3]+0x3ab8UL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3ab8], cx */
    KG_T(0x2aee) if (!ZF) { IP=0x2afd; return 1; } /* jcc 0x2afd */
    KG_T(0x2af0) R[0]=(R[0]&0xffff0000UL)|((0xdUL)&0xffffUL); /* mov ax, 0xd */
  case 0x2af3:
    KG_T(0x2af3) ; /* nop  */
    KG_T(0x2af4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2af5) PUSH16(0x2af8UL); { IP=0x30e0; return 1; } /* call 0x30e0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_20(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2af8:
    KG_T(0x2af8) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2afa) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2afb) goto L_2b58; /* jmp 0x2b58 */
  case 0x2afd:
    KG_T(0x2afd) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x2aff) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2b01) if (SF==OF) goto L_2b07; /* jcc 0x2b07 */
    KG_T(0x2b03) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2b05) goto L_2b49; /* jmp 0x2b49 */
 L_2b07:
    KG_T(0x2b07) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_2b09:
    KG_T(0x2b09) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2b0b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4e3eUL))&0xffffUL); /* mov bx, wds:[0x4e3e] */
    KG_T(0x2b0f) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x2b11) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
    KG_T(0x2b14) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x2b16) t=RW(SB[3]+((R[3]+0x33f8UL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x33f8], 0xffff */
    KG_T(0x2b1b) if (!ZF) goto L_2b3d; /* jcc 0x2b3d */
    KG_T(0x2b1d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x2b20) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x2b22) u=(RB(SB[3]+((R[3]+0x33fdUL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x33fd], 0xf0 */
    KG_T(0x2b27) if (!ZF) goto L_2b3d; /* jcc 0x2b3d */
    KG_T(0x2b29) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x2b2c) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2b2e) t=(R[0]&0xffffUL); v=0x33f6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x33f6 */
    KG_T(0x2b31) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2b32) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2b33) ; /* nop  */
    KG_T(0x2b34) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2b35) PUSH16(0x2b38UL); { IP=0x1d70; return 1; } /* call 0x1d70 */
  case 0x2b38:
    KG_T(0x2b38) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x2b3b) if (!ZF) goto L_2b44; /* jcc 0x2b44 */
 L_2b3d:
    KG_T(0x2b3d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2b3e) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, di */
    KG_T(0x2b40) if ((ZF||(SF!=OF))) goto L_2b09; /* jcc 0x2b09 */
    KG_T(0x2b42) goto L_2b49; /* jmp 0x2b49 */
 L_2b44:
    KG_T(0x2b44) R[0]=(R[0]&0xffff0000UL)|((0xeUL)&0xffffUL); /* mov ax, 0xe */
    KG_T(0x2b47) { IP=0x2af3; return 1; } /* jmp 0x2af3 */
 L_2b49:
    KG_T(0x2b49) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2b4b) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e3eUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4e3e] */
    KG_T(0x2b4f) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2b51) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2b53) t=(R[0]&0xffffUL); v=0x33f6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x33f6 */
    KG_T(0x2b56) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
 L_2b58:
    KG_T(0x2b58) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2b59) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2b5a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2b5c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2b5d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2b5e:
    KG_T(0x2b5e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e3eUL))&0xffffUL); /* mov ax, wds:[0x4e3e] */
    KG_T(0x2b61) t=RW(SB[3]+0x3ab8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3ab8], ax */
    KG_T(0x2b65) if (!ZF) goto L_2b6c; /* jcc 0x2b6c */
 L_2b67:
    KG_T(0x2b67) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2b69) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2b6a) goto L_2bab; /* jmp 0x2bab */
 L_2b6c:
    KG_T(0x2b6c) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2b6e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2b70) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x2b72) t=RW(SB[3]+((R[3]+0x33f8UL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x33f8], 0xffff */
    KG_T(0x2b77) if (!ZF) goto L_2b9f; /* jcc 0x2b9f */
    KG_T(0x2b79) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2b7b) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x2b7d) u=(RB(SB[3]+((R[3]+0x33fdUL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x33fd], 0xf0 */
    KG_T(0x2b82) if (!ZF) goto L_2b9f; /* jcc 0x2b9f */
    KG_T(0x2b84) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2b86) t=(R[0]&0xffffUL); v=0x33f6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x33f6 */
    KG_T(0x2b89) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2b8a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2b8b) ; /* nop  */
    KG_T(0x2b8c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2b8d) PUSH16(0x2b90UL); { IP=0x1d70; return 1; } /* call 0x1d70 */
  case 0x2b90:
    KG_T(0x2b90) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x2b93) if (ZF) goto L_2b9f; /* jcc 0x2b9f */
    KG_T(0x2b95) R[0]=(R[0]&0xffff0000UL)|((0x11UL)&0xffffUL); /* mov ax, 0x11 */
    KG_T(0x2b98) ; /* nop  */
    KG_T(0x2b99) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2b9a) PUSH16(0x2b9dUL); { IP=0x30e0; return 1; } /* call 0x30e0 */
  case 0x2b9d:
    KG_T(0x2b9d) goto L_2b67; /* jmp 0x2b67 */
 L_2b9f:
    KG_T(0x2b9f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e3eUL))&0xffffUL); /* mov ax, wds:[0x4e3e] */
    KG_T(0x2ba2) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2ba4) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2ba6) t=(R[0]&0xffffUL); v=0x33f6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x33f6 */
    KG_T(0x2ba9) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
 L_2bab:
    KG_T(0x2bab) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2bac:
    KG_T(0x2bac) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2bad) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2baf) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x2bb2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2bb3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2bb4) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x2bb7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x2bba) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x2bbc) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2bbe) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x2bc0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2bc2) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2bc3) if (ZF) goto L_2bd9; /* jcc 0x2bd9 */
    KG_T(0x2bc5) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2bc6) if (ZF) goto L_2bf4; /* jcc 0x2bf4 */
    KG_T(0x2bc8) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2bc9) if (ZF) goto L_2bd9; /* jcc 0x2bd9 */
    KG_T(0x2bcb) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2bcc) if (ZF) goto L_2bf4; /* jcc 0x2bf4 */
    KG_T(0x2bce) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2bcf) if (ZF) goto L_2bd9; /* jcc 0x2bd9 */
    KG_T(0x2bd1) WW(SB[3]+0x4e0eUL,0xffffUL); /* mov wds:[0x4e0e], 0xffff */
    KG_T(0x2bd7) goto L_2c07; /* jmp 0x2c07 */
 L_2bd9:
    KG_T(0x2bd9) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2bdb) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x2] */
    KG_T(0x2bdf) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+0x1] */
    KG_T(0x2be3) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x2be5) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x2be7) u=(((R[0]>>8)&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* and ah, 0x1 */
    KG_T(0x2bea) WW(SB[3]+0x4e0eUL,(R[0]&0xffffUL)); /* mov wds:[0x4e0e], ax */
    KG_T(0x2bed) ; /* nop  */
    KG_T(0x2bee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2bef) PUSH16(0x2bf2UL); { IP=0x2ce2; return 1; } /* call 0x2ce2 */
  case 0x2bf2:
    KG_T(0x2bf2) goto L_2c07; /* jmp 0x2c07 */
 L_2bf4:
    KG_T(0x2bf4) R[7]=(R[7]&0xffff0000UL)|((0x5a5aUL)&0xffffUL); /* mov di, 0x5a5a */
    KG_T(0x2bf7) R[6]=(R[6]&0xffff0000UL)|((0x4e4aUL)&0xffffUL); /* mov si, 0x4e4a */
    KG_T(0x2bfa) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2bfb) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2bfc) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x2bff) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x2c01) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x665aUL))&0xffffUL); /* mov ax, wds:[0x665a] */
    KG_T(0x2c04) WW(SB[3]+0x4e0eUL,(R[0]&0xffffUL)); /* mov wds:[0x4e0e], ax */
 L_2c07:
    KG_T(0x2c07) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x2c0a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x2c0d) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x2c0f) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2c11) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x2c13) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2c15) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2c16) if (ZF) goto L_2c2e; /* jcc 0x2c2e */
    KG_T(0x2c18) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2c19) if (SF!=OF) goto L_2c26; /* jcc 0x2c26 */
    KG_T(0x2c1b) if (OF) goto L_2c26; /* jcc 0x2c26 */
    KG_T(0x2c1d) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); ZF=(u)==0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2c1e) if ((ZF||(SF!=OF))) goto L_2c43; /* jcc 0x2c43 */
    KG_T(0x2c20) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2c21) if (ZF) goto L_2c47; /* jcc 0x2c47 */
    KG_T(0x2c23) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2c24) if (ZF) goto L_2c53; /* jcc 0x2c53 */
 L_2c26:
    KG_T(0x2c26) WW(SB[3]+0x665aUL,0xffffUL); /* mov wds:[0x665a], 0xffff */
    KG_T(0x2c2c) goto L_2c6c; /* jmp 0x2c6c */
 L_2c2e:
    KG_T(0x2c2e) R[7]=(R[7]&0xffff0000UL)|((0x4e4aUL)&0xffffUL); /* mov di, 0x4e4a */
    KG_T(0x2c31) R[6]=(R[6]&0xffff0000UL)|((0x5a5aUL)&0xffffUL); /* mov si, 0x5a5a */
    KG_T(0x2c34) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2c35) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2c36) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x2c39) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x2c3b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e0eUL))&0xffffUL); /* mov ax, wds:[0x4e0e] */
    KG_T(0x2c3e) WW(SB[3]+0x665aUL,(R[0]&0xffffUL)); /* mov wds:[0x665a], ax */
    KG_T(0x2c41) goto L_2c6c; /* jmp 0x2c6c */
 L_2c43:
    KG_T(0x2c43) t=RW(SB[3]+0x5a9aUL); v=RW(SB[3]+((0x5a9aUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a9a] */
 L_2c47:
    KG_T(0x2c47) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x2] */
    KG_T(0x2c4b) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2c4d) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+0x1] */
    KG_T(0x2c51) goto L_2c5d; /* jmp 0x2c5d */
 L_2c53:
    KG_T(0x2c53) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2c55) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x4] */
    KG_T(0x2c59) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+0x3] */
 L_2c5d:
    KG_T(0x2c5d) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x2c5f) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x2c61) u=(((R[0]>>8)&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* and ah, 0x1 */
    KG_T(0x2c64) WW(SB[3]+0x665aUL,(R[0]&0xffffUL)); /* mov wds:[0x665a], ax */
    KG_T(0x2c67) ; /* nop  */
    KG_T(0x2c68) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2c69) PUSH16(0x2c6cUL); { IP=0x2cf2; return 1; } /* call 0x2cf2 */
  case 0x2c6c: L_2c6c:
    KG_T(0x2c6c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x2c6f) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx], 0x70 */
    KG_T(0x2c73) if (ZF) goto L_2cd1; /* jcc 0x2cd1 */
    KG_T(0x2c75) t=RW(SB[3]+0x4e2eUL); v=0xffb0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4e2e], 0xffb0 */
    KG_T(0x2c7a) if (SF==OF) goto L_2cd1; /* jcc 0x2cd1 */
    KG_T(0x2c7c) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x2c7e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_2c82:
    KG_T(0x2c82) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x2c85) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2c87) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2c89) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x5a5aUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x5a5a] */
    KG_T(0x2c8d) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4e4aUL)&0xffffUL)); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, wds:[bx+0x4e4a] */
    KG_T(0x2c91) if (!SF) goto L_2c97; /* jcc 0x2c97 */
    KG_T(0x2c93) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, dx */
    KG_T(0x2c95) goto L_2c99; /* jmp 0x2c99 */
 L_2c97:
    KG_T(0x2c97) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
 L_2c99:
    KG_T(0x2c99) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x2c9c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x9UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x9 */
    KG_T(0x2ca0) if ((CF||ZF)) goto L_2c82; /* jcc 0x2c82 */
    KG_T(0x2ca2) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
    KG_T(0x2ca4) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
    KG_T(0x2ca6) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2ca8) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x2caa) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x2cac) t=(R[6]&0xffffUL); v=RW(SB[3]+0x2a7eUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wds:[0x2a7e] */
    KG_T(0x2cb0) if ((ZF||(SF!=OF))) goto L_2cd1; /* jcc 0x2cd1 */
    KG_T(0x2cb2) t=(R[6]&0xffffUL); v=RW(SB[3]+0x2a7eUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x2a7e] */
    KG_T(0x2cb6) t=RW(SB[3]+0x2a7eUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x2a7eUL,u); /* add wds:[0x2a7e], si */
    KG_T(0x2cba) t=RW(SB[3]+0x3ab6UL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3ab6UL,u); /* add wds:[0x3ab6], si */
    KG_T(0x2cbe) t=RW(SB[3]+0x3a96UL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3a96UL,u); /* add wds:[0x3a96], si */
    KG_T(0x2cc2) t=RW(SB[3]+0x3a98UL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3a98UL,u); /* add wds:[0x3a98], si */
    KG_T(0x2cc6) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2cc8) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2cc9) t=RW(SB[3]+0x3a92UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; WW(SB[3]+0x3a92UL,u); /* add wds:[0x3a92], ax */
    KG_T(0x2ccd) t=RW(SB[3]+0x3a94UL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); WW(SB[3]+0x3a94UL,u); /* adc wds:[0x3a94], dx */
 L_2cd1:
    KG_T(0x2cd1) WB(SB[3]+0x4ddaUL,0x1UL); /* mov bds:[0x4dda], 0x1 */
    KG_T(0x2cd6) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x2cd9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2cda) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2cdb) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2cdd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2cde) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_21(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2ce2:
    KG_T(0x2ce2) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2ce4) R[0]=(R[0]&0xffff0000UL)|((0x5a5aUL)&0xffffUL); /* mov ax, 0x5a5a */
    KG_T(0x2ce7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2ce8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2ce9) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x2ceb) ; /* nop  */
    KG_T(0x2cec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2ced) PUSH16(0x2cf0UL); goto L_2d02; /* call 0x2d02 */
  case 0x2cf0:
    KG_T(0x2cf0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2cf2:
    KG_T(0x2cf2) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2cf4) R[0]=(R[0]&0xffff0000UL)|((0x4e4aUL)&0xffffUL); /* mov ax, 0x4e4a */
    KG_T(0x2cf7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2cf8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2cf9) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x2cfb) ; /* nop  */
    KG_T(0x2cfc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2cfd) PUSH16(0x2d00UL); goto L_2d02; /* call 0x2d02 */
  case 0x2d00:
    KG_T(0x2d00) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2d02: L_2d02:
    KG_T(0x2d02) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2d03) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2d05) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x2d08) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2d09) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2d0a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2d0b) R[0]=(R[0]&0xffff0000UL)|((0x1f4UL)&0xffffUL); /* mov ax, 0x1f4 */
    KG_T(0x2d0e) IMUL1(16,RW(SB[3]+0x4dd6UL)); /* imul wds:[0x4dd6] */
    KG_T(0x2d12) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff6] */
    KG_T(0x2d15) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x2d18) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x2d1a) t=(R[0]&0xffffUL); v=0xec78UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xec78 */
    KG_T(0x2d1d) R[1]=(R[1]&0xffff0000UL)|((0x308UL)&0xffffUL); /* mov cx, 0x308 */
    KG_T(0x2d20) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2d22) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffa], cx */
    KG_T(0x2d25) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x2d27) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x2d2a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x2d2d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2d30) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
    KG_T(0x2d33) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2d35) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
 L_2d38:
    KG_T(0x2d38) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x2d3b) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x2d3d) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x2d3f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x2d42) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x2d43) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x2d45) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x2d48) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x2d4a) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2d4b) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2d4c) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x2d4f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2d50) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0x2d53) if (SF!=OF) goto L_2d38; /* jcc 0x2d38 */
    KG_T(0x2d55) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2d56) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2d57) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2d59) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2d5a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2d5e:
    KG_T(0x2d5e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2d5f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2d61) ; /* nop  */
    KG_T(0x2d62) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2d63) PUSH16(0x2d66UL); goto L_2d8c; /* call 0x2d8c */
  case 0x2d66:
    KG_T(0x2d66) u=(RB(SB[3]+0x4e12UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4e12], 0x1 */
    KG_T(0x2d6b) if (ZF) goto L_2d7b; /* jcc 0x2d7b */
    KG_T(0x2d6d) t=RB(SB[3]+0x2a68UL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a68], 0xff */
    KG_T(0x2d72) if (!ZF) goto L_2d86; /* jcc 0x2d86 */
    KG_T(0x2d74) t=RB(SB[3]+0x2a69UL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a69], 0xff */
    KG_T(0x2d79) if (!ZF) goto L_2d86; /* jcc 0x2d86 */
 L_2d7b:
    KG_T(0x2d7b) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x2d7e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x2d81) ; /* nop  */
    KG_T(0x2d82) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2d83) PUSH16(0x2d86UL); { IP=0xc3c0; return 1; } /* call 0xc3c0 */
  case 0x2d86: L_2d86:
    KG_T(0x2d86) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2d88) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2d89) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2d8c: L_2d8c:
    KG_T(0x2d8c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2d8d) t=RB(SB[3]+0x2a68UL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a68], 0xff */
    KG_T(0x2d92) if (ZF) goto L_2d9e; /* jcc 0x2d9e */
    KG_T(0x2d94) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x2a6aUL))&0xffUL); /* mov al, bds:[0x2a6a] */
    KG_T(0x2d97) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x2d98) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2d9a) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x2d9c) if (!ZF) goto L_2da1; /* jcc 0x2da1 */
 L_2d9e:
    KG_T(0x2d9e) goto L_2ed4; /* jmp 0x2ed4 */
 L_2da1:
    KG_T(0x2da1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a6cUL))&0xffUL); /* mov bl, bds:[0x2a6c] */
    KG_T(0x2da5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2da7) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2da9) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x7a4UL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x7a4] */
    KG_T(0x2dad) u=(RB(SB[3]+0x2a69UL))&(0x80UL); ZF=(u)==0; /* test bds:[0x2a69], 0x80 */
    KG_T(0x2db2) if (ZF) goto L_2dc6; /* jcc 0x2dc6 */
    KG_T(0x2db4) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a6cUL))&0xffUL); /* mov bl, bds:[0x2a6c] */
    KG_T(0x2db8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2dba) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2dbc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x7a6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x7a6] */
    KG_T(0x2dc0) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x2dc2) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x2dc4) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
 L_2dc6:
    KG_T(0x2dc6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a6dUL))&0xffUL); /* mov bl, bds:[0x2a6d] */
    KG_T(0x2dca) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2dcc) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2dce) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x7a4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x7a4] */
    KG_T(0x2dd2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a6eUL))&0xffUL); /* mov bl, bds:[0x2a6e] */
    KG_T(0x2dd6) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2dd8) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2dda) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x7a4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x7a4] */
    KG_T(0x2dde) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a6fUL))&0xffUL); /* mov bl, bds:[0x2a6f] */
    KG_T(0x2de2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2de4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2de6) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x7a4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x7a4] */
    KG_T(0x2dea) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a70UL))&0xffUL); /* mov bl, bds:[0x2a70] */
    KG_T(0x2dee) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2df0) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2df2) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x7a4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x7a4] */
    KG_T(0x2df6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a71UL))&0xffUL); /* mov bl, bds:[0x2a71] */
    KG_T(0x2dfa) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2dfc) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2dfe) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x7a4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x7a4] */
    KG_T(0x2e02) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a72UL))&0xffUL); /* mov bl, bds:[0x2a72] */
    KG_T(0x2e06) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2e08) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2e0a) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x7a4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x7a4] */
    KG_T(0x2e0e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a73UL))&0xffUL); /* mov bl, bds:[0x2a73] */
    KG_T(0x2e12) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2e14) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2e16) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x7a4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x7a4] */
    KG_T(0x2e1a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a74UL))&0xffUL); /* mov bl, bds:[0x2a74] */
    KG_T(0x2e1e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2e20) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2e22) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x2e24) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x7a4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x7a4] */
    KG_T(0x2e28) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x2a75UL))&0xffUL); /* mov bl, bds:[0x2a75] */
    KG_T(0x2e2c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2e2e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2e30) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x7a4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x7a4] */
    KG_T(0x2e34) t=(R[2]&0xffffUL); v=0x10UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, 0x10 */
    KG_T(0x2e37) t=(R[2]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  } /* sar dx, cl */
    KG_T(0x2e39) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, dx */
    KG_T(0x2e3b) u=(RB(SB[3]+0x2a68UL))&(0x20UL); ZF=(u)==0; /* test bds:[0x2a68], 0x20 */
    KG_T(0x2e40) if (ZF) goto L_2eb8; /* jcc 0x2eb8 */
    KG_T(0x2e42) u=(RB(SB[3]+0x2a68UL))&(0x10UL); ZF=(u)==0; /* test bds:[0x2a68], 0x10 */
    KG_T(0x2e47) if (ZF) goto L_2e55; /* jcc 0x2e55 */
    KG_T(0x2e49) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x2a68UL))&0xffUL); /* mov al, bds:[0x2a68] */
    KG_T(0x2e4c) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x2e4e) u=((R[0]&0xffUL))|(0xe0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0xe0 */
    KG_T(0x2e50) WB(SB[3]+0x2a68UL,(R[0]&0xffUL)); /* mov bds:[0x2a68], al */
    KG_T(0x2e53) goto L_2eb8; /* jmp 0x2eb8 */
 L_2e55:
    KG_T(0x2e55) t=RB(SB[3]+0x2a6bUL); v=0x68UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x2a6b], 0x68 */
    KG_T(0x2e5a) if (!ZF) goto L_2e68; /* jcc 0x2e68 */
    KG_T(0x2e5c) WB(SB[3]+0x2a68UL,0xe8UL); /* mov bds:[0x2a68], 0xe8 */
    KG_T(0x2e61) WB(SB[3]+0x2a6bUL,0xdUL); /* mov bds:[0x2a6b], 0xd */
    KG_T(0x2e66) goto L_2eb3; /* jmp 0x2eb3 */
 L_2e68:
    KG_T(0x2e68) t=RB(SB[3]+0x2a6bUL); v=0xa0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a6b], 0xa0 */
    KG_T(0x2e6d) if ((CF||ZF)) goto L_2e7c; /* jcc 0x2e7c */
    KG_T(0x2e6f) WB(SB[3]+0x2a68UL,0xeeUL); /* mov bds:[0x2a68], 0xee */
    KG_T(0x2e74) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
 L_2e76:
    KG_T(0x2e76) t=RB(SB[3]+0x2a6bUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); WB(SB[3]+0x2a6bUL,u);  } /* shr bds:[0x2a6b], cl */
    KG_T(0x2e7a) goto L_2eb3; /* jmp 0x2eb3 */
 L_2e7c:
    KG_T(0x2e7c) t=RB(SB[3]+0x2a6bUL); v=0x50UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a6b], 0x50 */
    KG_T(0x2e81) if ((CF||ZF)) goto L_2e8c; /* jcc 0x2e8c */
    KG_T(0x2e83) WB(SB[3]+0x2a68UL,0xe8UL); /* mov bds:[0x2a68], 0xe8 */
    KG_T(0x2e88) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2e8a) goto L_2e76; /* jmp 0x2e76 */
 L_2e8c:
    KG_T(0x2e8c) t=RB(SB[3]+0x2a6bUL); v=0x28UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a6b], 0x28 */
    KG_T(0x2e91) if ((CF||ZF)) goto L_2e9c; /* jcc 0x2e9c */
    KG_T(0x2e93) WB(SB[3]+0x2a68UL,0xe4UL); /* mov bds:[0x2a68], 0xe4 */
    KG_T(0x2e98) R[1]=(R[1]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov cl, 0x2 */
    KG_T(0x2e9a) goto L_2e76; /* jmp 0x2e76 */
 L_2e9c:
    KG_T(0x2e9c) t=RB(SB[3]+0x2a6bUL); v=0x14UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x2a6b], 0x14 */
    KG_T(0x2ea1) if ((CF||ZF)) goto L_2eae; /* jcc 0x2eae */
    KG_T(0x2ea3) WB(SB[3]+0x2a68UL,0xe2UL); /* mov bds:[0x2a68], 0xe2 */
    KG_T(0x2ea8) t=RB(SB[3]+0x2a6bUL); w=(0x1UL&0x1fUL); u=SHR8(t,w); WB(SB[3]+0x2a6bUL,u);  /* shr bds:[0x2a6b], 0x1 */
    KG_T(0x2eac) goto L_2eb3; /* jmp 0x2eb3 */
 L_2eae:
    KG_T(0x2eae) WB(SB[3]+0x2a68UL,0xe1UL); /* mov bds:[0x2a68], 0xe1 */
 L_2eb3:
    KG_T(0x2eb3) WB(SB[3]+0x2a69UL,0x0UL); /* mov bds:[0x2a69], 0x0 */
 L_2eb8:
    KG_T(0x2eb8) u=((R[6]&0xffffUL))&(0xff00UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test si, 0xff00 */
    KG_T(0x2ebc) if (ZF) goto L_2ecf; /* jcc 0x2ecf */
    KG_T(0x2ebe) t=(R[6]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xff */
    KG_T(0x2ec2) if ((ZF||(SF!=OF))) goto L_2ec9; /* jcc 0x2ec9 */
    KG_T(0x2ec4) R[6]=(R[6]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov si, 0xff */
    KG_T(0x2ec7) goto L_2ecf; /* jmp 0x2ecf */
 L_2ec9:
    KG_T(0x2ec9) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2ecb) if (SF==OF) goto L_2ecf; /* jcc 0x2ecf */
    KG_T(0x2ecd) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
 L_2ecf:
    KG_T(0x2ecf) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2ed1) WB(SB[3]+0x2a6aUL,(R[0]&0xffUL)); /* mov bds:[0x2a6a], al */
 L_2ed4:
    KG_T(0x2ed4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2ed5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2ed6:
    KG_T(0x2ed6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2ed7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2ed9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x2edc) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx], 0x80 */
    KG_T(0x2ee0) if (ZF) { IP=0x2f04; return 1; } /* jcc 0x2f04 */
    KG_T(0x2ee2) u=(RW(SB[3]+0x4dceUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4dceUL,u); /* dec wds:[0x4dce] */
    KG_T(0x2ee6) if (!SF) { IP=0x2ef5; return 1; } /* jcc 0x2ef5 */
    KG_T(0x2ee8) R[0]=(R[0]&0xffff0000UL)|((0x24UL)&0xffffUL); /* mov ax, 0x24 */
  case 0x2eeb:
    KG_T(0x2eeb) ; /* nop  */
    KG_T(0x2eec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2eed) PUSH16(0x2ef0UL); { IP=0x30e0; return 1; } /* call 0x30e0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_22(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2ef0:
    KG_T(0x2ef0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2ef2) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2ef3) goto L_2f09; /* jmp 0x2f09 */
  case 0x2ef5:
    KG_T(0x2ef5) ; /* nop  */
    KG_T(0x2ef6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2ef7) PUSH16(0x2efaUL); { IP=0x27d0; return 1; } /* call 0x27d0 */
  case 0x2efa:
    KG_T(0x2efa) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x2efd) if (ZF) goto L_2f04; /* jcc 0x2f04 */
    KG_T(0x2eff) R[0]=(R[0]&0xffff0000UL)|((0x25UL)&0xffffUL); /* mov ax, 0x25 */
    KG_T(0x2f02) { IP=0x2eeb; return 1; } /* jmp 0x2eeb */
  case 0x2f04: L_2f04:
    KG_T(0x2f04) ; /* nop  */
    KG_T(0x2f05) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2f06) PUSH16(0x2f09UL); { IP=0x200a; return 1; } /* call 0x200a */
  case 0x2f09: L_2f09:
    KG_T(0x2f09) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2f0b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2f0c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2f10:
    KG_T(0x2f10) WW(SB[3]+0x4dd6UL,0x1UL); /* mov wds:[0x4dd6], 0x1 */
    KG_T(0x2f16) R[0]=(R[0]&0xffff0000UL)|((0x30UL)&0xffffUL); /* mov ax, 0x30 */
    KG_T(0x2f19) WW(SB[3]+0x5a7eUL,(R[0]&0xffffUL)); /* mov wds:[0x5a7e], ax */
    KG_T(0x2f1c) WW(SB[3]+0x580cUL,(R[0]&0xffffUL)); /* mov wds:[0x580c], ax */
    KG_T(0x2f1f) WW(SB[3]+0x4ddcUL,0x10UL); /* mov wds:[0x4ddc], 0x10 */
    KG_T(0x2f25) WW(SB[3]+0x4dc6UL,0xffeeUL); /* mov wds:[0x4dc6], 0xffee */
    KG_T(0x2f2b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2f2d) WW(SB[3]+0x3a9cUL,(R[0]&0xffffUL)); /* mov wds:[0x3a9c], ax */
    KG_T(0x2f30) WW(SB[3]+0x4e2eUL,(R[0]&0xffffUL)); /* mov wds:[0x4e2e], ax */
    KG_T(0x2f33) WW(SB[3]+0x4e1eUL,(R[0]&0xffffUL)); /* mov wds:[0x4e1e], ax */
    KG_T(0x2f36) WW(SB[3]+0x4e16UL,(R[0]&0xffffUL)); /* mov wds:[0x4e16], ax */
    KG_T(0x2f39) WW(SB[3]+0x4e22UL,(R[0]&0xffffUL)); /* mov wds:[0x4e22], ax */
    KG_T(0x2f3c) ; /* nop  */
    KG_T(0x2f3d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2f3e) PUSH16(0x2f41UL); { IP=0x21f0; return 1; } /* call 0x21f0 */
  case 0x2f41:
    KG_T(0x2f41) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2f42:
    KG_T(0x2f42) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2f43) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2f45) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x2f48) R[7]=(R[7]&0xffff0000UL)|((0x2a68UL)&0xffffUL); /* mov di, 0x2a68 */
    KG_T(0x2f4b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2f4c) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2f4d) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x2f4f) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x2f50) WB(SB[3]+0x2a68UL,0xd1UL); /* mov bds:[0x2a68], 0xd1 */
    KG_T(0x2f55) WB(SB[3]+0x2a6bUL,0xffUL); /* mov bds:[0x2a6b], 0xff */
    KG_T(0x2f5a) ; /* nop  */
    KG_T(0x2f5b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2f5c) PUSH16(0x2f5fUL); goto L_2f62; /* call 0x2f62 */
  case 0x2f5f:
    KG_T(0x2f5f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2f60) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2f62: L_2f62:
    KG_T(0x2f62) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2f63) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2f65) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x2f68) R[7]=(R[7]&0xffff0000UL)|((0x4dc8UL)&0xffffUL); /* mov di, 0x4dc8 */
    KG_T(0x2f6b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2f6c) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2f6d) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x2f6f) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x2f72) R[7]=(R[7]&0xffff0000UL)|((0x4e02UL)&0xffffUL); /* mov di, 0x4e02 */
    KG_T(0x2f75) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x2f77) R[1]=(R[1]&0xffffff00UL)|((0x3eUL)&0xffUL); /* mov cl, 0x3e */
    KG_T(0x2f79) WB(SB[3]+0x4dc9UL,(R[1]&0xffUL)); /* mov bds:[0x4dc9], cl */
    KG_T(0x2f7d) WB(SB[3]+0x4e03UL,(R[1]&0xffUL)); /* mov bds:[0x4e03], cl */
    KG_T(0x2f81) R[1]=(R[1]&0xffff0000UL)|((0x3eUL)&0xffffUL); /* mov cx, 0x3e */
    KG_T(0x2f84) WW(SB[3]+0x4e2aUL,(R[1]&0xffffUL)); /* mov wds:[0x4e2a], cx */
    KG_T(0x2f88) WW(SB[3]+0x57d6UL,(R[1]&0xffffUL)); /* mov wds:[0x57d6], cx */
    KG_T(0x2f8c) WW(SB[3]+0x6660UL,(R[1]&0xffffUL)); /* mov wds:[0x6660], cx */
    KG_T(0x2f90) WW(SB[3]+0x3b26UL,(R[0]&0xffffUL)); /* mov wds:[0x3b26], ax */
    KG_T(0x2f93) WW(SB[3]+0x4e40UL,(R[0]&0xffffUL)); /* mov wds:[0x4e40], ax */
    KG_T(0x2f96) WW(SB[3]+0x4dceUL,(R[0]&0xffffUL)); /* mov wds:[0x4dce], ax */
    KG_T(0x2f99) WW(SB[3]+0x4b40UL,(R[0]&0xffffUL)); /* mov wds:[0x4b40], ax */
    KG_T(0x2f9c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2f9d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2f9e:
    KG_T(0x2f9e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2f9f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2fa1) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x2fa2) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2fa3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2fa4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2fa5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2fa6) ; /* nop  */
    KG_T(0x2fa7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2fa8) PUSH16(0x2fabUL); { IP=0xc30c; return 1; } /* call 0xc30c */
  case 0x2fab:
    KG_T(0x2fab) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x3ab8UL))&0xffffUL); /* mov si, wds:[0x3ab8] */
    KG_T(0x2faf) t=(R[6]&0xffffUL); v=0x9fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x9f */
    KG_T(0x2fb3) if (SF!=OF) goto L_2fbf; /* jcc 0x2fbf */
    KG_T(0x2fb5) R[0]=(R[0]&0xffff0000UL)|((0x2aUL)&0xffffUL); /* mov ax, 0x2a */
    KG_T(0x2fb8) ; /* nop  */
    KG_T(0x2fb9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2fba) PUSH16(0x2fbdUL); { IP=0x30e0; return 1; } /* call 0x30e0 */
  case 0x2fbd:
    KG_T(0x2fbd) goto L_3009; /* jmp 0x3009 */
 L_2fbf:
    KG_T(0x2fbf) u=(RW(SB[3]+0x3ab8UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x3ab8UL,u); /* inc wds:[0x3ab8] */
    KG_T(0x2fc3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x2fc6) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2fc8) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2fca) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x2fcc) WW(SB[3]+((R[3]+0x33fcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x33fc], ax */
    KG_T(0x2fd0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x2fd3) WW(SB[3]+((R[3]+0x33f6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x33f6], ax */
    KG_T(0x2fd7) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x2fd9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x2fdc) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2fde) u=(RB(SB[3]+((R[7]+0x33fdUL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[di+0x33fd], 0xf0 */
    KG_T(0x2fe3) if (!ZF) goto L_2ffa; /* jcc 0x2ffa */
    KG_T(0x2fe5) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0x2fe7) if (!ZF) goto L_2ffa; /* jcc 0x2ffa */
    KG_T(0x2fe9) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x2fec) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2fee) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shl bx, cl */
    KG_T(0x2ff0) WW(SB[3]+((R[3]+0x33f8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x33f8], ax */
    KG_T(0x2ff4) WW(SB[3]+((R[3]+0x33faUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x33fa], ax */
    KG_T(0x2ff8) goto L_3009; /* jmp 0x3009 */
 L_2ffa:
    KG_T(0x2ffa) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2ffc) t=(R[6]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shl si, cl */
    KG_T(0x2ffe) WW(SB[3]+((R[6]+0x33f8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wds:[si+0x33f8], bx */
    KG_T(0x3002) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x3005) WW(SB[3]+((R[6]+0x33faUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x33fa], ax */
 L_3009:
    KG_T(0x3009) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x300a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x300b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x300d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x300e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x3012:
    KG_T(0x3012) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3013) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3015) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x3018) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x3019) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x301a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x301b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x301c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x301d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x3aa4UL))&0xffffUL); /* mov si, wds:[0x3aa4] */
    KG_T(0x3021) t=(R[6]&0xffffUL); v=0x18fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x18f */
    KG_T(0x3025) if (SF!=OF) goto L_3031; /* jcc 0x3031 */
    KG_T(0x3027) R[0]=(R[0]&0xffff0000UL)|((0x2bUL)&0xffffUL); /* mov ax, 0x2b */
    KG_T(0x302a) ; /* nop  */
    KG_T(0x302b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x302c) PUSH16(0x302fUL); { IP=0x30e0; return 1; } /* call 0x30e0 */
  case 0x302f:
    KG_T(0x302f) goto L_306a; /* jmp 0x306a */
 L_3031:
    KG_T(0x3031) u=(RW(SB[3]+0x3aa4UL)+1)&0xffffUL; WW(SB[3]+0x3aa4UL,u); /* inc wds:[0x3aa4] */
    KG_T(0x3035) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3037) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x303a) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x303c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x303e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x3041) WB(SB[3]+((R[3]+0x2a92UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x2a92], al */
    KG_T(0x3045) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x3048) t=(R[0]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xff */
    KG_T(0x304b) if ((ZF||(SF!=OF))) goto L_3050; /* jcc 0x3050 */
    KG_T(0x304d) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
 L_3050:
    KG_T(0x3050) WB(SB[3]+((R[3]+0x2a93UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x2a93], al */
    KG_T(0x3054) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
    KG_T(0x3057) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x3059) WB(SB[3]+((R[3]+0x2a94UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x2a94], al */
    KG_T(0x305d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x6] */
    KG_T(0x3060) WB(SB[3]+((R[3]+0x2a95UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x2a95], al */
    KG_T(0x3064) WW(SB[3]+((R[3]+0x2a96UL)&0xffffUL),0xffffUL); /* mov wds:[bx+0x2a96], 0xffff */
 L_306a:
    KG_T(0x306a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x306b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x306c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x306e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x306f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x3072:
    KG_T(0x3072) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3073) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3075) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x3076) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x3077) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3078) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3079) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x307b) ; /* nop  */
    KG_T(0x307c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x307d) PUSH16(0x3080UL); { IP=0xc30c; return 1; } /* call 0xc30c */
  case 0x3080:
    KG_T(0x3080) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x3b26UL))&0xffffUL); /* mov si, wds:[0x3b26] */
    KG_T(0x3084) t=(R[6]&0xffffUL); v=0x3fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3f */
    KG_T(0x3087) if (SF!=OF) goto L_3093; /* jcc 0x3093 */
    KG_T(0x3089) R[0]=(R[0]&0xffff0000UL)|((0x2cUL)&0xffffUL); /* mov ax, 0x2c */
    KG_T(0x308c) ; /* nop  */
    KG_T(0x308d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x308e) PUSH16(0x3091UL); { IP=0x30e0; return 1; } /* call 0x30e0 */
  case 0x3091:
    KG_T(0x3091) goto L_30bb; /* jmp 0x30bb */
 L_3093:
    KG_T(0x3093) u=(RW(SB[3]+0x3b26UL)+1)&0xffffUL; WW(SB[3]+0x3b26UL,u); /* inc wds:[0x3b26] */
    KG_T(0x3097) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3099) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x309c) IMUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul cx */
    KG_T(0x309e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x30a0) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x30a2) WB(SB[3]+((R[3]+0x3900UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x3900], al */
    KG_T(0x30a6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x30a9) WB(SB[3]+((R[3]+0x3901UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x3901], al */
    KG_T(0x30ad) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x30b0) WW(SB[3]+((R[3]+0x3902UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x3902], ax */
    KG_T(0x30b4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x30b7) WW(SB[3]+((R[3]+0x3904UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x3904], ax */
 L_30bb:
    KG_T(0x30bb) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x30bc) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x30bd) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x30bf) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x30c0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x30c4:
    KG_T(0x30c4) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x30c6) WW(SB[3]+0x65eeUL,(R[0]&0xffffUL)); /* mov wds:[0x65ee], ax */
    KG_T(0x30c9) WW(SB[3]+0x65ecUL,(R[0]&0xffffUL)); /* mov wds:[0x65ec], ax */
    KG_T(0x30cc) WW(SB[3]+0x3aa4UL,(R[0]&0xffffUL)); /* mov wds:[0x3aa4], ax */
    KG_T(0x30cf) WW(SB[3]+0x5a46UL,(R[0]&0xffffUL)); /* mov wds:[0x5a46], ax */
    KG_T(0x30d2) WW(SB[3]+0x3b26UL,(R[0]&0xffffUL)); /* mov wds:[0x3b26], ax */
    KG_T(0x30d5) WW(SB[3]+0x4e40UL,(R[0]&0xffffUL)); /* mov wds:[0x4e40], ax */
    KG_T(0x30d8) WW(SB[3]+0x3ab8UL,(R[0]&0xffffUL)); /* mov wds:[0x3ab8], ax */
    KG_T(0x30db) WW(SB[3]+0x4e3eUL,(R[0]&0xffffUL)); /* mov wds:[0x4e3e], ax */
    KG_T(0x30de) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_23(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x30e0:
    KG_T(0x30e0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x30e1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x30e2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x30e4) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x30e6) R[3]=(R[3]&0xffff0000UL)|((0x2a68UL)&0xffffUL); /* mov bx, 0x2a68 */
    KG_T(0x30e9) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x30ec) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x30ee) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x30ef) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x30f0) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x30f2) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x30f3) WB(SB[3]+0x2a68UL,0xd1UL); /* mov bds:[0x2a68], 0xd1 */
    KG_T(0x30f8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x30f9) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x30fa) ; /* nop  */
    KG_T(0x30fb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x30fc) PUSH16(0x30ffUL); { IP=0x2d5e; return 1; } /* call 0x2d5e */
  case 0x30ff:
    KG_T(0x30ff) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3100) ; /* nop  */
    KG_T(0x3101) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3102) PUSH16(0x3105UL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0x3105:
    KG_T(0x3105) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x3106) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3107) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3108) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x310a:
    KG_T(0x310a) WB(SB[3]+0x4e68UL,0x0UL); /* mov bds:[0x4e68], 0x0 */
    KG_T(0x310f) WB(SB[3]+0x4e1cUL,0x4UL); /* mov bds:[0x4e1c], 0x4 */
    KG_T(0x3114) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3116:
    KG_T(0x3116) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3117) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3118) R[7]=(R[7]&0xffff0000UL)|((0x5a48UL)&0xffffUL); /* mov di, 0x5a48 */
    KG_T(0x311b) R[6]=(R[6]&0xffff0000UL)|((0x2daUL)&0xffffUL); /* mov si, 0x2da */
    KG_T(0x311e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x311f) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3120) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3121) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3122) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3123) WB(SB[3]+0x3ab4UL,0x4UL); /* mov bds:[0x3ab4], 0x4 */
    KG_T(0x3128) WB(SB[3]+0x5810UL,0x2UL); /* mov bds:[0x5810], 0x2 */
    KG_T(0x312d) WB(SB[3]+0x4b42UL,0x0UL); /* mov bds:[0x4b42], 0x0 */
    KG_T(0x3132) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3133) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3134) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3136:
    KG_T(0x3136) WW(SB[3]+0x5a54UL,0x62b1UL); /* mov wds:[0x5a54], 0x62b1 */
    KG_T(0x313c) WW(SB[3]+0x5a56UL,(unsigned long)SR[3]); /* mov wds:[0x5a56], ds */
    KG_T(0x3140) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x3143) WW(SB[3]+0x57dcUL,(R[0]&0xffffUL)); /* mov wds:[0x57dc], ax */
    KG_T(0x3146) WW(SB[3]+0x57d0UL,(R[0]&0xffffUL)); /* mov wds:[0x57d0], ax */
    KG_T(0x3149) R[0]=(R[0]&0xffff0000UL)|((0x5a48UL)&0xffffUL); /* mov ax, 0x5a48 */
    KG_T(0x314c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x314d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x314e) R[0]=(R[0]&0xffff0000UL)|((0x4dc0UL)&0xffffUL); /* mov ax, 0x4dc0 */
    KG_T(0x3151) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3152) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3153) ; /* nop  */
    KG_T(0x3154) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3155) PUSH16(0x3158UL); { IP=0x36a6; return 1; } /* call 0x36a6 */
  case 0x3158:
    KG_T(0x3158) R[0]=(R[0]&0xffff0000UL)|((0x2e0UL)&0xffffUL); /* mov ax, 0x2e0 */
    KG_T(0x315b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x315c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x315d) ; /* nop  */
    KG_T(0x315e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x315f) PUSH16(0x3162UL); goto L_318e; /* call 0x318e */
  case 0x3162:
    KG_T(0x3162) WB(SB[3]+0x5a94UL,0x0UL); /* mov bds:[0x5a94], 0x0 */
    KG_T(0x3167) WB(SB[3]+0x62bbUL,0x4cUL); /* mov bds:[0x62bb], 0x4c */
    KG_T(0x316c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x316e:
    KG_T(0x316e) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x3172) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x65 */
    KG_T(0x3176) if (!ZF) goto L_317c; /* jcc 0x317c */
    KG_T(0x3178) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x317a) goto L_317e; /* jmp 0x317e */
 L_317c:
    KG_T(0x317c) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_317e:
    KG_T(0x317e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x318e: L_318e:
    KG_T(0x318e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x318f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3191) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x3194) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3195) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3196) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x63UL); /* mov wss:[bp+0xfffc], 0x63 */
    KG_T(0x319b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x319e) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7e */
    KG_T(0x31a2) if (ZF) goto L_31a7; /* jcc 0x31a7 */
    KG_T(0x31a4) goto L_331a; /* jmp 0x331a */
 L_31a7:
    KG_T(0x31a7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x31ab) t=(R[0]&0xffffUL); v=0xbUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xb */
    KG_T(0x31ae) t=(R[0]&0xffffUL); v=0x15UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x15 */
    KG_T(0x31b1) if ((!CF&&!ZF)) goto L_3201; /* jcc 0x3201 */
    KG_T(0x31b3) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x31b5) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x31b6) IP=(unsigned)RW(SB[1]+((R[3]+0x31bbUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x31bb] */
  case 0x31e7:
    KG_T(0x31e7) WB(SB[3]+0x5810UL,0x1UL); /* mov bds:[0x5810], 0x1 */
    KG_T(0x31ec) WB(SB[3]+0x62baUL,0x3UL); /* mov bds:[0x62ba], 0x3 */
    KG_T(0x31f1) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
 L_31f6:
    KG_T(0x31f6) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff6] */
    KG_T(0x31f9) R[6]=(R[6]&0xffff0000UL)|((0x2d4UL)&0xffffUL); /* mov si, 0x2d4 */
 L_31fc:
    KG_T(0x31fc) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x31fd) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x31fe) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x31ff) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3200) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
  case 0x3201: L_3201:
    KG_T(0x3201) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x63UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffc], 0x63 */
    KG_T(0x3205) if (!ZF) goto L_320a; /* jcc 0x320a */
    KG_T(0x3207) goto L_331a; /* jmp 0x331a */
 L_320a:
    KG_T(0x320a) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x7eUL); /* mov bss:[bp+0xfff9], 0x7e */
 L_320e:
    KG_T(0x320e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x3211) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0x3214) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x3216) if (!ZF) goto L_321b; /* jcc 0x321b */
    KG_T(0x3218) goto L_330d; /* jmp 0x330d */
 L_321b:
    KG_T(0x321b) u=(RW(SB[3]+0x5a54UL)+1)&0xffffUL; WW(SB[3]+0x5a54UL,u); /* inc wds:[0x5a54] */
    KG_T(0x321f) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x3223) WB(SB[0]+((R[3])&0xffffUL),0x38UL); /* mov bes:[bx], 0x38 */
    KG_T(0x3227) goto L_320e; /* jmp 0x320e */
  case 0x3229:
    KG_T(0x3229) WB(SB[3]+0x5810UL,0x2UL); /* mov bds:[0x5810], 0x2 */
    KG_T(0x322e) WB(SB[3]+0x62baUL,0x1UL); /* mov bds:[0x62ba], 0x1 */
    KG_T(0x3233) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x7UL); /* mov wss:[bp+0xfffc], 0x7 */
    KG_T(0x3238) goto L_325a; /* jmp 0x325a */
  case 0x323a:
    KG_T(0x323a) WB(SB[3]+0x5810UL,0x3UL); /* mov bds:[0x5810], 0x3 */
    KG_T(0x323f) WB(SB[3]+0x62baUL,0x5UL); /* mov bds:[0x62ba], 0x5 */
    KG_T(0x3244) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x3249) goto L_31f6; /* jmp 0x31f6 */
  case 0x324b:
    KG_T(0x324b) WB(SB[3]+0x5810UL,0x1UL); /* mov bds:[0x5810], 0x1 */
    KG_T(0x3250) WB(SB[3]+0x62baUL,0x3UL); /* mov bds:[0x62ba], 0x3 */
    KG_T(0x3255) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
 L_325a:
    KG_T(0x325a) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff6] */
    KG_T(0x325d) R[6]=(R[6]&0xffff0000UL)|((0x2daUL)&0xffffUL); /* mov si, 0x2da */
    KG_T(0x3260) goto L_31fc; /* jmp 0x31fc */
  case 0x3262:
    KG_T(0x3262) WB(SB[3]+0x62baUL,0x1UL); /* mov bds:[0x62ba], 0x1 */
 L_3267:
    KG_T(0x3267) WB(SB[3]+0x5810UL,0x0UL); /* mov bds:[0x5810], 0x0 */
    KG_T(0x326c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x326f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3270) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3271) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x3274) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3275) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3276) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3279) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0x327d) ; /* nop  */
    KG_T(0x327e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x327f) PUSH16(0x3282UL); { IP=0x3734; return 1; } /* call 0x3734 */
  case 0x3282:
    KG_T(0x3282) goto L_3201; /* jmp 0x3201 */
  case 0x3285:
    KG_T(0x3285) WB(SB[3]+0x62baUL,0x2UL); /* mov bds:[0x62ba], 0x2 */
    KG_T(0x328a) goto L_3267; /* jmp 0x3267 */
  case 0x328c:
    KG_T(0x328c) WB(SB[3]+0x62baUL,0x3UL); /* mov bds:[0x62ba], 0x3 */
    KG_T(0x3291) goto L_3267; /* jmp 0x3267 */
  case 0x3293:
    KG_T(0x3293) WB(SB[3]+0x62baUL,0x4UL); /* mov bds:[0x62ba], 0x4 */
    KG_T(0x3298) goto L_3267; /* jmp 0x3267 */
  case 0x329a:
    KG_T(0x329a) WB(SB[3]+0x62baUL,0x5UL); /* mov bds:[0x62ba], 0x5 */
    KG_T(0x329f) goto L_3267; /* jmp 0x3267 */
  case 0x32a1:
    KG_T(0x32a1) WB(SB[3]+0x62baUL,0x6UL); /* mov bds:[0x62ba], 0x6 */
    KG_T(0x32a6) goto L_3267; /* jmp 0x3267 */
  case 0x32a8:
    KG_T(0x32a8) WB(SB[3]+0x62baUL,0x7UL); /* mov bds:[0x62ba], 0x7 */
    KG_T(0x32ad) goto L_3267; /* jmp 0x3267 */
  case 0x32af:
    KG_T(0x32af) WB(SB[3]+0x62baUL,0x8UL); /* mov bds:[0x62ba], 0x8 */
    KG_T(0x32b4) goto L_3267; /* jmp 0x3267 */
  case 0x32b6:
    KG_T(0x32b6) WB(SB[3]+0x62baUL,0x9UL); /* mov bds:[0x62ba], 0x9 */
    KG_T(0x32bb) goto L_3267; /* jmp 0x3267 */
  case 0x32bd:
    KG_T(0x32bd) u=(RB(SB[3]+0x5a94UL))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x5a94], 0x2 */
    KG_T(0x32c2) if (!ZF) goto L_32d3; /* jcc 0x32d3 */
    KG_T(0x32c4) WB(SB[3]+0x5a94UL,0x2UL); /* mov bds:[0x5a94], 0x2 */
    KG_T(0x32c9) { IP=0x33c2; return 1; } /* jmp 0x33c2 */
  case 0x32cc:
    KG_T(0x32cc) u=(RB(SB[3]+0x5a94UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x5a94], 0x1 */
    KG_T(0x32d1) if (ZF) goto L_32db; /* jcc 0x32db */
 L_32d3:
    KG_T(0x32d3) u=(RB(SB[3]+0x5a94UL))|(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x5a94UL,u); /* or bds:[0x5a94], 0x4 */
    KG_T(0x32d8) { IP=0x33c2; return 1; } /* jmp 0x33c2 */
 L_32db:
    KG_T(0x32db) WB(SB[3]+0x5a94UL,0x1UL); /* mov bds:[0x5a94], 0x1 */
    KG_T(0x32e0) { IP=0x33c2; return 1; } /* jmp 0x33c2 */
  case 0x32e3:
    KG_T(0x32e3) WB(SB[3]+0x5a94UL,0x12UL); /* mov bds:[0x5a94], 0x12 */
    KG_T(0x32e8) goto L_3201; /* jmp 0x3201 */
  case 0x32eb:
    KG_T(0x32eb) WB(SB[3]+0x5a94UL,0x22UL); /* mov bds:[0x5a94], 0x22 */
    KG_T(0x32f0) goto L_3201; /* jmp 0x3201 */
  case 0x32f3:
    KG_T(0x32f3) WB(SB[3]+0x5a94UL,0x82UL); /* mov bds:[0x5a94], 0x82 */
    KG_T(0x32f8) goto L_3201; /* jmp 0x3201 */
  case 0x32fb:
    KG_T(0x32fb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x32fe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0x3302) WB(SB[3]+0x62bbUL,(R[0]&0xffUL)); /* mov bds:[0x62bb], al */
    KG_T(0x3305) u=(RB(SB[3]+0x62bbUL))|(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x62bbUL,u); /* or bds:[0x62bb], 0x80 */
    KG_T(0x330a) { IP=0x33c2; return 1; } /* jmp 0x33c2 */
 L_330d:
    KG_T(0x330d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x3310) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3311) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3312) ; /* nop  */
    KG_T(0x3313) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3314) PUSH16(0x3317UL); { IP=0x35b2; return 1; } /* call 0x35b2 */
  case 0x3317:
    KG_T(0x3317) { IP=0x33c2; return 1; } /* jmp 0x33c2 */
 L_331a:
    KG_T(0x331a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4dc2UL))&0xffffUL); /* mov ax, wds:[0x4dc2] */
    KG_T(0x331d) u=((R[0]&0xffffUL))|(RW(SB[3]+0x4dc0UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x4dc0] */
    KG_T(0x3321) if (!ZF) goto L_3332; /* jcc 0x3332 */
    KG_T(0x3323) R[0]=(R[0]&0xffff0000UL)|((0x2ceUL)&0xffffUL); /* mov ax, 0x2ce */
    KG_T(0x3326) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3327) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3328) R[0]=(R[0]&0xffff0000UL)|((0x4dc0UL)&0xffffUL); /* mov ax, 0x4dc0 */
    KG_T(0x332b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x332c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x332d) ; /* nop  */
    KG_T(0x332e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x332f) PUSH16(0x3332UL); { IP=0x36a6; return 1; } /* call 0x36a6 */
  case 0x3332: L_3332:
    KG_T(0x3332) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a54UL))&0xffffUL); /* mov ax, wds:[0x5a54] */
    KG_T(0x3335) t=(R[0]&0xffffUL); v=0x2bUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2b */
    KG_T(0x3338) t=(R[0]&0xffffUL); v=0x63e6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x63e6 */
    KG_T(0x333b) if (CF) { IP=0x334f; return 1; } /* jcc 0x334f */
    KG_T(0x333d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xffff], 0x7c */
    KG_T(0x3341) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0x3344) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3345) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3346) ; /* nop  */
    KG_T(0x3347) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3348) PUSH16(0x334bUL); { IP=0x34b6; return 1; } /* call 0x34b6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

